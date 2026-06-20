#include "global.h"
#include "main.h"
#include "menu.h"
#include "bg.h"
#include "malloc.h"
#include "palette.h"
#include "pokedex_area_region_map.h"
#include "A File.h"

static EWRAM_DATA u8 *sPokedexAreaMapBgNum = NULL;

static u8 sActiveAreaMap = 0;
// 0 = Hoenn, 1 = Kanto, 2 = Johto, 3 = Sevii	//pokedex hook

static const u16 ALIGNED(4) sPokedexAreaMap_Pal[] = INCBIN_U16("graphics/pokedex/region_map.gbapal");
static const u32 sPokedexAreaMap_Gfx[] = INCBIN_U32("graphics/pokedex/region_map.8bpp.lz");
static const u32 sPokedexAreaMap_Tilemap[] = INCBIN_U32("graphics/pokedex/region_map.bin.lz");

//affine
static const u32 sPokedexAreaMapAffine_Gfx[] = INCBIN_U32("graphics/pokedex/region_map_affine.8bpp.lz");
static const u32 sPokedexAreaMapAffine_Tilemap[] = INCBIN_U32("graphics/pokedex/region_map_affine.bin.lz");

// hook
static const u16 ALIGNED(4) sPokedexAreaMapKanto_Pal[] = INCBIN_U16("graphics/pokedex/region_map_kanto.gbapal");
static const u32 sPokedexAreaMapKanto_Gfx[] = INCBIN_U32("graphics/pokedex/region_map_kanto.8bpp.lz");
static const u32 sPokedexAreaMapKanto_Tilemap[] = INCBIN_U32("graphics/pokedex/region_map_kanto.bin.lz");

static const u16 ALIGNED(4) sPokedexAreaMapJohto_Pal[] = INCBIN_U16("graphics/pokedex/region_map_johto.gbapal");
static const u32 sPokedexAreaMapJohto_Gfx[] = INCBIN_U32("graphics/pokedex/region_map_johto.8bpp.lz");
static const u32 sPokedexAreaMapJohto_Tilemap[] = INCBIN_U32("graphics/pokedex/region_map_johto.bin.lz");

static const u16 ALIGNED(4) sPokedexAreaMapSevii_Pal[] = INCBIN_U16("graphics/pokedex/region_map_sevii.gbapal");
static const u32 sPokedexAreaMapSevii_Gfx[] = INCBIN_U32("graphics/pokedex/region_map_sevii.8bpp.lz");
static const u32 sPokedexAreaMapSevii_Tilemap[] = INCBIN_U32("graphics/pokedex/region_map_sevii.bin.lz");


//pokedex hook
u8 GetActivePokedexAreaMap(void)
{
    return sActiveAreaMap;
}
//pokedex hook

void LoadPokedexAreaMapGfx(const struct PokedexAreaMapTemplate *template)
{
    u8 mode;
    void *tilemap;
    sPokedexAreaMapBgNum = Alloc(sizeof(sPokedexAreaMapBgNum));
    mode = template->mode;
//hook
if (mode == 0)
{
    SetBgAttribute(template->bg, BG_ATTR_METRIC, 0);

if (IsPlayerInKanto())
{
    sActiveAreaMap = 1; // KANTO
    DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapKanto_Gfx, 0, template->offset, 0);
    tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapKanto_Tilemap, 0, 0, 1);
    CpuCopy32(sPokedexAreaMapKanto_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMapKanto_Pal));
}
else if (IsPlayerInJohto())
{
	sActiveAreaMap = 2; // JOHTO
    DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapJohto_Gfx, 0, template->offset, 0);
    tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapJohto_Tilemap, 0, 0, 1);
    CpuCopy32(sPokedexAreaMapJohto_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMapJohto_Pal));
}
else if (IsPlayerInSevii())
{
    sActiveAreaMap = 3; // SEVII
    DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapSevii_Gfx, 0, template->offset, 0);
    tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapSevii_Tilemap, 0, 0, 1);
    CpuCopy32(sPokedexAreaMapSevii_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMapSevii_Pal));
}
else
{
	sActiveAreaMap = 0; // HOENN (fallback)
    // fallback: Hoenn
    DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMap_Gfx, 0, template->offset, 0);
    tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMap_Tilemap, 0, 0, 1);
    CpuCopy32(sPokedexAreaMap_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMap_Pal));
}

    AddValToTilemapBuffer(tilemap, template->offset, 32, 32, FALSE);
}


//    if (mode == 0)   //original function
//    {
//        SetBgAttribute(template->bg, BG_ATTR_METRIC, 0);
//        DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMap_Gfx, 0, template->offset, 0);
//        tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMap_Tilemap, 0, 0, 1);
//        AddValToTilemapBuffer(tilemap, template->offset, 32, 32, FALSE); // template->offset is always 0, so this does nothing.
//}    
    else
    {
        // This is never reached, only a mode of 0 is given
        SetBgAttribute(template->bg, BG_ATTR_METRIC, 2);
        SetBgAttribute(template->bg, BG_ATTR_TYPE, BG_TYPE_AFFINE); // This does nothing. BG_ATTR_TYPE can't be set with this function
		
		//hook
		if (IsPlayerInKanto())
{
    DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapKanto_Gfx, 0, template->offset, 0);
    tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapKanto_Tilemap, 0, 0, 1);
    CpuCopy32(sPokedexAreaMapKanto_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMapKanto_Pal));
}
else
		//hook
        DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapAffine_Gfx, 0, template->offset, 0);
        tilemap = DecompressAndCopyTileDataToVram(template->bg, sPokedexAreaMapAffine_Tilemap, 0, 0, 1);
        AddValToTilemapBuffer(tilemap, template->offset, 64, 64, TRUE); // template->offset is always 0, so this does nothing.
    }

    ChangeBgX(template->bg, 0, BG_COORD_SET);
    ChangeBgY(template->bg, 0, BG_COORD_SET);
    SetBgAttribute(template->bg, BG_ATTR_PALETTEMODE, 1);
    CpuCopy32(sPokedexAreaMap_Pal, &gPlttBufferUnfaded[BG_PLTT_ID(7)], sizeof(sPokedexAreaMap_Pal));
	//test
CpuCopy32(sPokedexAreaMapJohto_Pal,
          &gPlttBufferUnfaded[112],
          sizeof(sPokedexAreaMapJohto_Pal));
	//test
    *sPokedexAreaMapBgNum = template->bg;
}

bool32 TryShowPokedexAreaMap(void)
{
    if (!FreeTempTileDataBuffersIfPossible())
    {
        ShowBg(*sPokedexAreaMapBgNum);
        return FALSE;
    }
    else
    {
        return TRUE;
    }
}

void FreePokedexAreaMapBgNum(void)
{
    TRY_FREE_AND_SET_NULL(sPokedexAreaMapBgNum);
}

void PokedexAreaMapChangeBgY(u32 move)
{
    ChangeBgY(*sPokedexAreaMapBgNum, move * 0x100, BG_COORD_SET);
}
