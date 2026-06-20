#include "global.h"
#include "string_util.h"
#include "strings.h"
#include "battle.h"
#include "string_util.h"
#include "text.h"
#include "pokemon.h"
#include "random.h"
#include "party_menu.h"
#include "wild_encounter.h"
#include "pokemon_summary_screen.h"
#include "battle_setup.h"
#include "script.h"
#include "event_data.h"
#include "A File.h"
#include "constants/flags.h"
#include "constants/species.h"
#include "A Pools.h"
#include "constants/items.h"
#include "data.h"
#include "follower_npc.h"
#include "constants/vars.h"
#include "lottery_corner.h"
#include "field_message_box.h"
#include "menu.h"
#include "money.h"
#include "item.h"





extern const u16 pokepool1[];
extern const u16 pokepool1Count;

extern const u16 pokepool2[];
extern const u16 pokepool2Count;

extern const u16 pokepool3[];
extern const u16 pokepool3Count;

extern const u16 pokepool4[];
extern const u16 pokepool4Count;

extern const u16 pokepool5[];
extern const u16 pokepool5Count;

extern const u16 pokepool6[];
extern const u16 pokepool6Count;

extern const u16 pokepool7[];
extern const u16 pokepool7Count;

extern const u16 pokepool8[];
extern const u16 pokepool8Count;

extern const u16 pokepool9[];
extern const u16 pokepool9Count;

extern const u16 legendaryPoolRock[];
extern const u16 legendaryPoolRockCount;

extern const u16 legendaryPoolWater[];
extern const u16 legendaryPoolWaterCount;

extern const u16 legendaryPoolElectric[];
extern const u16 legendaryPoolElectricCount;

extern const u16 legendaryPoolFlying[];
extern const u16 legendaryPoolFlyingCount;

extern const u16 legendaryPoolFighting[];
extern const u16 legendaryPoolFightingCount;

extern const u16 legendaryPoolGrass[];
extern const u16 legendaryPoolGrassCount;

extern const u16 legendaryPoolDragon[];
extern const u16 legendaryPoolDragonCount;

extern const u16 legendaryPoolDark[];
extern const u16 legendaryPoolDarkCount;

extern const u16 legendaryPoolPsychic[];
extern const u16 legendaryPoolPsychicCount;

extern const u16 legendaryPoolFire[];
extern const u16 legendaryPoolFireCount;

extern const u16 legendaryPoolGround[];
extern const u16 legendaryPoolGroundCount;

extern const u16 legendaryPoolFairy[];
extern const u16 legendaryPoolFairyCount;

extern const u16 legendaryPoolPoison[];
extern const u16 legendaryPoolPoisonCount;

extern const u16 legendaryPoolIce[];
extern const u16 legendaryPoolIceCount;

extern const u16 legendaryPoolSteel[];
extern const u16 legendaryPoolSteelCount;

extern const u16 legendaryPoolGhost[];
extern const u16 legendaryPoolGhostCount;

extern const u16 legendaryPoolBug[];
extern const u16 legendaryPoolBugCount;

extern const u16 legendaryPoolNormal[];
extern const u16 legendaryPoolNormalCount;






//starter hook
#define STARTER_POOL_COUNT 9
#define STARTER_MON_COUNT 3


static struct {
    const u16 *pool;
    u16 count;
} sStarterPools[STARTER_POOL_COUNT];

//starter hook hooked into starter_choose.c

static u16 sStarterSpeciesChosen[STARTER_MON_COUNT];
static bool8 sStarterSpeciesInitialized = FALSE;

//randomizer hooked in battle_main.c


//nursery hook
const u8 gText_Hardy[]   = _("Hardy");
const u8 gText_Lonely[]  = _("Lonely");
const u8 gText_Brave[]   = _("Brave");
const u8 gText_Adamant[] = _("Adamant");
const u8 gText_Naughty[] = _("Naughty");
const u8 gText_Bold[]    = _("Bold");
const u8 gText_Docile[]  = _("Docile");
const u8 gText_Relaxed[] = _("Relaxed");
const u8 gText_Impish[]  = _("Impish");
const u8 gText_Lax[]     = _("Lax");
const u8 gText_Timid[]   = _("Timid");
const u8 gText_Hasty[]   = _("Hasty");
const u8 gText_Serious[] = _("Serious");
const u8 gText_Jolly[]   = _("Jolly");
const u8 gText_Naive[]   = _("Naive");
const u8 gText_Modest[]  = _("Modest");
const u8 gText_Mild[]    = _("Mild");
const u8 gText_Quiet[]   = _("Quiet");
const u8 gText_Bashful[] = _("Bashful");
const u8 gText_Rash[]    = _("Rash");
const u8 gText_Calm[]    = _("Calm");
const u8 gText_Gentle[]  = _("Gentle");
const u8 gText_Sassy[]   = _("Sassy");
const u8 gText_Careful[] = _("Careful");
const u8 gText_Quirky[]  = _("Quirky");


//vitamins hooked into party_menu.c
const u8 gText_IVStatRaisedAtk[] = _("{STR_VAR_1}'s base ATTACK stat was raised!");
const u8 gText_IVStatRaisedDef[] = _("{STR_VAR_1}'s base DEFENSE stat was raised!");
const u8 gText_IVStatRaisedSpd[] = _("{STR_VAR_1}'s base SPEED stat was raised!");
const u8 gText_IVStatRaisedSpAtk[] = _("{STR_VAR_1}'s base SP. ATK stat was raised!");
const u8 gText_IVStatRaisedSpDef[] = _("{STR_VAR_1}'s base SP. DEF stat was raised!");
const u8 gText_IVStatRaisedHP[] = _("{STR_VAR_1}'s base HP stat was raised!");




//stat switchboard located in pokemon_summary_screen.h
//battle ui hooked into battle_controller_player.c
u8 sTargetingWindowTarget = 0;// 0 = right enemy, 1 = left enemy

//starter pools
static bool8 sStarterPoolsInitialized = FALSE;

static void InitStarterPools(void)
{
    if (sStarterPoolsInitialized)
        return;

    sStarterPools[0].pool = pokepool1;
sStarterPools[0].count = pokepool1Count;

sStarterPools[1].pool = pokepool2;
sStarterPools[1].count = pokepool2Count;

sStarterPools[2].pool = pokepool3;
sStarterPools[2].count = pokepool3Count;

sStarterPools[3].pool = pokepool4;
sStarterPools[3].count = pokepool4Count;

sStarterPools[4].pool = pokepool5;
sStarterPools[4].count = pokepool5Count;

sStarterPools[5].pool = pokepool6;
sStarterPools[5].count = pokepool6Count;

sStarterPools[6].pool = pokepool7;
sStarterPools[6].count = pokepool7Count;

sStarterPools[7].pool = pokepool8;
sStarterPools[7].count = pokepool8Count;

sStarterPools[8].pool = pokepool9;
sStarterPools[8].count = pokepool9Count;

    sStarterPoolsInitialized = TRUE;
}

void SendWholePartyToPC(void)
{
    u8 i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES, NULL) != SPECIES_NONE)
        {
            if (CopyMonToPC(&gPlayerParty[i]) == MON_GIVEN_TO_PC)
                ZeroMonData(&gPlayerParty[i]);
            else
                break; // PC full, stop before deleting anything
        }
    }

    CalculatePlayerPartyCount();
}

u16 GetRandomizedStarterSpecies(u8 slot)
{
    if (slot >= STARTER_MON_COUNT)
        slot = 0;

    InitStarterPools();

    if (!sStarterSpeciesInitialized)
    {
        u8 poolIndex = Random() % STARTER_POOL_COUNT;
        const u16 *pool = sStarterPools[poolIndex].pool;
        u16 count = sStarterPools[poolIndex].count;

        for (u8 i = 0; i < STARTER_MON_COUNT; i++)
            sStarterSpeciesChosen[i] = pool[Random() % count];

        sStarterSpeciesInitialized = TRUE;
    }

    return sStarterSpeciesChosen[slot];
}

bool8 ClearStarterSpecies(void)
{
    sStarterSpeciesInitialized = FALSE;
    return FALSE;
}

//3v3
static struct Pokemon sSavedParty[PARTY_SIZE];
static u8 sSavedPartyCount;

void SaveFullPartyForSelectiveRestore(void)
{
    int i;

    sSavedPartyCount = gPlayerPartyCount;
    for (i = 0; i < PARTY_SIZE; i++)
        sSavedParty[i] = gPlayerParty[i];
}

void RestoreFullPartyForSelectiveRestore(void)
{
    int i;

    CpuFill32(0, gPlayerParty, sizeof(gPlayerParty));
    for (i = 0; i < PARTY_SIZE; i++)
        gPlayerParty[i] = sSavedParty[i];

    gPlayerPartyCount = sSavedPartyCount;
}

void RestoreBenchedMonsOnly(void)
{
    struct Pokemon newParty[PARTY_SIZE];
    bool8 selected[PARTY_SIZE] = {FALSE};
    int i, dst = 0;

    CpuFill32(0, newParty, sizeof(newParty));

    // Mark chosen original slots, but only if the selection values are valid.
    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE; i++)
    {
        u8 slot = gSelectedOrderFromParty[i];

        if (slot >= 1 && slot <= PARTY_SIZE)
            selected[slot - 1] = TRUE;
    }

    // Keep the current battled mons exactly as they are now.
    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE && dst < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES) != SPECIES_NONE)
            newParty[dst++] = gPlayerParty[i];
    }

    // Append the original benched mons back.
    for (i = 0; i < PARTY_SIZE && dst < PARTY_SIZE; i++)
    {
        if (!selected[i]
         && GetMonData(&sSavedParty[i], MON_DATA_SPECIES) != SPECIES_NONE)
            newParty[dst++] = sSavedParty[i];
    }

    CpuFill32(0, gPlayerParty, sizeof(gPlayerParty));
    for (i = 0; i < PARTY_SIZE; i++)
        gPlayerParty[i] = newParty[i];

    CalculatePlayerPartyCount();
}


//IV Items (vitamins)
bool8 TryApplyIVBoost(struct Pokemon *mon, u16 item)
{
    u8 statId;

    switch (item)
    {
    case ITEM_PROTEIN:
        statId = MON_DATA_ATK_IV;
        break;
    case ITEM_IRON:
        statId = MON_DATA_DEF_IV;
        break;
    case ITEM_CARBOS:
        statId = MON_DATA_SPEED_IV;
        break;
    case ITEM_CALCIUM:
        statId = MON_DATA_SPATK_IV;
        break;
    case ITEM_ZINC:
        statId = MON_DATA_SPDEF_IV;
        break;
    case ITEM_HP_UP:
        statId = MON_DATA_HP_IV;
        break;
    default:
        return FALSE;
    }
	

    u8 iv = GetMonData(mon, statId);
    if (iv >= 31)
    {
        DisplayPartyMenuMessage(gText_NoMoreLeft, TRUE);
        ScheduleBgCopyTilemapToVram(2);
        return FALSE;
    }

    iv++;
    SetMonData(mon, statId, &iv);
    CalculateMonStats(mon);
    return TRUE;
	
}
//item checker
bool8 CountMainPocketItems(void)
{
    u16 open = 0;

    for (int i = 0; i < BAG_ITEMS_COUNT; i++)
    {
        if (gBagPockets[ITEMS_POCKET].itemSlots[i].itemId == ITEM_NONE)
            open++;
    }

    ConvertIntToDecimalStringN(
        gStringVar1,
        open,
        STR_CONV_MODE_LEFT_ALIGN,
        3   // Items pocket is rarely more than 30–50 slots
    );

    return FALSE;
}

bool8 CheckMoney_Var(void)
{
    u32 amount = VarGet(VAR_0x8000);     // direct price
    gSpecialVar_Result = IsEnoughMoney(&gSaveBlock1Ptr->money, amount);
    return FALSE;
}

bool8 RemoveMoney_Var(void)
{
    u32 amount = VarGet(VAR_0x8000);     // direct price
    RemoveMoney(&gSaveBlock1Ptr->money, amount);
    return FALSE;
}

bool8 AddMoney_Var(void)
{
    u32 amount = VarGet(VAR_0x8000);     // direct price
    AddMoney(&gSaveBlock1Ptr->money, amount);
    return FALSE;
}

bool8 AccrueBondPayments(void)
{
    u32 currentDay   = VarGet(VAR_TEMP_0);
    u32 lastDay      = VarGet(VAR_BOND_LASTTIMESTAMP);
    u32 bondCount    = VarGet(VAR_BOND_COUNT);
    u32 accrued      = VarGet(VAR_BOND_PAYMENTSACCRUED);

    u32 daysPassed = 0;
    if (currentDay > lastDay)
        daysPassed = currentDay - lastDay;
    VarSet(VAR_TEMP_4, daysPassed);
    u32 earned = daysPassed * bondCount;

    accrued += earned;

    VarSet(VAR_BOND_PAYMENTSACCRUED, accrued);

    VarSet(VAR_BOND_LASTTIMESTAMP, currentDay);

    return FALSE;
}

void Addvars(void)
{
    // Convention:
    // VAR_0x8000 = destination var ID
    // VAR_0x8001 = source var ID

    u16 dstVarId = VarGet(VAR_0x8000);
    u16 srcVarId = VarGet(VAR_0x8001);

    u16 *dstPtr = GetVarPointer(dstVarId);
    *dstPtr += VarGet(srcVarId);
}


//no items
void ToggleNoBagUse(void)
{
    if (FlagGet(FLAG_SYS_NOITEMS))
    {
        FlagClear(FLAG_SYS_NOITEMS);
        FlagClear(B_FLAG_NO_BAG_USE);
    }
    else
    {
        FlagSet(FLAG_SYS_NOITEMS);
        FlagSet(B_FLAG_NO_BAG_USE);
    }
}


//follower functions
bool8 ChangeBattlePartner(void)
{
    if (!FNPC_ENABLE_NPC_FOLLOWERS || !PlayerHasFollowerNPC())
        return FALSE;

    u16 newPartner = VarGet(VAR_0x8000); // set this var in your .inc before calling
    SetFollowerNPCData(FNPC_DATA_BATTLE_PARTNER, newPartner);
    return FALSE;
}

//First mon's name
bool8 ShowFirstMonSpecies(void)
{
    u16 species = GetMonData(&gPlayerParty[0], MON_DATA_SPECIES, NULL);
    const u8 *name = GetSpeciesName(species);
    StringCopy(gStringVar1, name);
    return FALSE;
}

//stat reroll 
bool8  RerollPartyMon(void)
{
    u8 slot = gSpecialVar_0x8004;

    if (slot >= PARTY_SIZE)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];

    u16 species = GetMonData(mon, MON_DATA_SPECIES, NULL);
    u8 level = GetMonData(mon, MON_DATA_LEVEL, NULL);

    // Fully rebuild mon with random legal values
    CreateMon(
        mon,
        species,
        level,
        USE_RANDOM_IVS,
        TRUE,
        Random32(),
        OT_ID_PLAYER_ID,
        0
    );

    return FALSE;
}

//lead mons level
void GetLeadLevel(void)
{
    u8 level = GetMonData(&gPlayerParty[0], MON_DATA_LEVEL);

    VarSet(VAR_TEMP_1, level);
}
//average team
u8 AveragePlayerParty(void)
{
    u32 sum = 0;
    u32 count = 0;
    u8 avgLevel;

    // 1) Compute straight average
    for (u8 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];

        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE)
            continue;

        sum += GetMonData(mon, MON_DATA_LEVEL);
        count++;
    }

    if (count == 0)
        return FALSE;

    avgLevel = sum / count;
    if (avgLevel < 1)
        avgLevel = 1;
    if (avgLevel > MAX_LEVEL)
        avgLevel = MAX_LEVEL;

    // 2) Apply to whole party
for (u8 i = 0; i < PARTY_SIZE; i++)
{
    struct Pokemon *mon = &gPlayerParty[i];

    if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE)
        continue;

    u16 species = GetMonData(mon, MON_DATA_SPECIES);
    u8 growthRate = gSpeciesInfo[species].growthRate;
    u32 newExp = gExperienceTables[growthRate][avgLevel];

    SetMonData(mon, MON_DATA_EXP, &newExp);
    CalculateMonStats(mon);

    u16 maxHp = GetMonData(mon, MON_DATA_MAX_HP);
    SetMonData(mon, MON_DATA_HP, &maxHp);

    u32 status = 0;
    SetMonData(mon, MON_DATA_STATUS, &status);
}

    return FALSE;
}


//Max IVs
bool8 MaximizePartyMonIVs(void)
{
    u8 slot = gSpecialVar_0x8004;

    if (slot >= PARTY_SIZE)
        return FALSE;          // cancelled selection

    struct Pokemon *mon = &gPlayerParty[slot];
    u8 maxIV = 31;

    for (u8 i = MON_DATA_HP_IV; i <= MON_DATA_SPDEF_IV; i++)
        SetMonData(mon, i, &maxIV);

    CalculateMonStats(mon);

    return FALSE;
}

//Ability Change
#define VAR_ABILITY_NUM VAR_0x8000

bool8 RerollPartyMonAbility(void)
{
    u8 slot = gSpecialVar_0x8004;

    if (slot >= PARTY_SIZE)
        return FALSE;              // cancelled selection

    struct Pokemon *mon = &gPlayerParty[slot];

    u8 abilityNum = VarGet(VAR_ABILITY_NUM);

    // Clamp to valid ability slots: 0, 1, 2
    if (abilityNum > 2)
        abilityNum = 0;

    SetMonData(mon, MON_DATA_ABILITY_NUM, &abilityNum);

    return FALSE;
}


//shiny painter
bool8 MakePartyMonShiny(void)
{
    u8 slot = gSpecialVar_0x8004;

    if (slot >= PARTY_SIZE)
        return FALSE;          // cancelled selection

    struct Pokemon *mon = &gPlayerParty[slot];
    u8 shiny = TRUE;

    SetMonData(mon, MON_DATA_IS_SHINY, &shiny);

    return FALSE;
}
//class system - sets and checks obscure flags

//Ball change
bool8 ChangePartyMonBall(void)
{
    u8 slot = gSpecialVar_0x8004;   // party slot from menu
    u16 ball = gSpecialVar_0x8005;  // item id passed from script

    if (slot >= PARTY_SIZE)
        return FALSE; // cancelled / invalid

    if (ball == ITEM_NONE)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];
    SetMonData(mon, MON_DATA_POKEBALL, &ball);

    return FALSE;
}

bool8 CheckSelectedPartyMonBall(void)
{
    u8 slot = gSpecialVar_0x8004;
    u16 requiredBall = gSpecialVar_0x8005;

    gSpecialVar_Result = FALSE;

    if (slot >= PARTY_SIZE)
        return FALSE;

    if (requiredBall == ITEM_NONE)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];

    if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE)
        return FALSE;

    u16 currentBall = GetMonData(mon, MON_DATA_POKEBALL);

    if (currentBall == requiredBall)
        gSpecialVar_Result = TRUE;

    return FALSE;
}


//class system helper functions
u16 CalcScaledStat(u8 statId, u8 base, u8 iv, u8 ev, u8 level, s8 natureMod, bool8 isHp)
{
    u16 result;

    if (isHp)
    {
        result = (((2 * base + iv + (ev / 4)) * level) / 100) + level + 10;
    }
    else
    {
        result = (((2 * base + iv + (ev / 4)) * level) / 100) + 5;
        result = result * (10 + natureMod) / 10; // natureMod: +1, 0, or -1
    }

    return result;
}

//routemod - check party count
bool8 PlayerHasFiveMons(void)
{
    u8 count = 0;
    u8 i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES) != SPECIES_NONE)
            count++;
    }

    // Write the result to the script engine variable
    gSpecialVar_Result = (count <= 5);
    return FALSE; // conventionally return FALSE for specials
}

bool8 PlayerHasFourMons(void)
{
    u8 count = 0;
    u8 i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES) != SPECIES_NONE)
            count++;
    }

    // Write the result to the script engine variable
    gSpecialVar_Result = (count <= 4);
    return FALSE; // conventionally return FALSE for specials
}

bool8 PlayerHasThreeMons(void)
{
    u8 count = 0;
    u8 i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES) != SPECIES_NONE)
            count++;
    }

    // Write the result to the script engine variable
    gSpecialVar_Result = (count <= 3);
    return FALSE; // conventionally return FALSE for specials
}


//additionally! Update in pokedex_area_screen.c for pokedex support
//Kanto hook
bool8 IsPlayerInKanto(void)
{
    switch (gMapHeader.regionMapSectionId)
    {
    case MAPSEC_PALLET_TOWN:
    case MAPSEC_ROUTE_1:
	case MAPSEC_VIRIDIAN_CITY:
	case MAPSEC_PEWTER_CITY:
	case MAPSEC_CERULEAN_CITY:
	case MAPSEC_VERMILION_CITY:
	case MAPSEC_CELADON_CITY:
	case MAPSEC_SAFFRON_CITY:
	case MAPSEC_LAVENDER_TOWN:
	case MAPSEC_SILPH_CO:
	case MAPSEC_ROCK_TUNNEL:	
	case MAPSEC_FUCHSIA_CITY:
	case MAPSEC_ROUTE_22:
	case MAPSEC_VIRIDIAN_FOREST:
	case MAPSEC_MT_MOON:
	case MAPSEC_UNDERGROUND_PATH:
	case MAPSEC_DIGLETTS_CAVE:
	case MAPSEC_ROUTE_2:
	case MAPSEC_ROUTE_3:
	case MAPSEC_ROUTE_4:
	case MAPSEC_ROUTE_24:
	case MAPSEC_ROUTE_25:
	case MAPSEC_ROUTE_5:
	case MAPSEC_ROUTE_6:
	case MAPSEC_ROUTE_7:
	case MAPSEC_ROUTE_8:
	case MAPSEC_ROUTE_9:
	case MAPSEC_ROUTE_10:
	case MAPSEC_ROUTE_11:
	case MAPSEC_ROUTE_12:
	case MAPSEC_ROUTE_13:
	case MAPSEC_ROUTE_14:
	case MAPSEC_ROUTE_15:
	case MAPSEC_ROUTE_16:
	case MAPSEC_ROUTE_17:
	case MAPSEC_ROUTE_18:
	case MAPSEC_ROUTE_19:
	case MAPSEC_ROUTE_20:
	case MAPSEC_ROUTE_21:
	case MAPSEC_ALTERING_CAVE_FRLG:
	case MAPSEC_CINNABAR_ISLAND:
	case MAPSEC_WEEPTH_CHAMBER:
        return TRUE;
    default:
        return FALSE;
    }
}
bool8 IsPlayerInJohto(void)
{
    switch (gMapHeader.regionMapSectionId)
    {
    case MAPSEC_EMBER_SPA:
    case MAPSEC_TOHJO_FALLS:
    case MAPSEC_MONEAN_CHAMBER:
    case MAPSEC_GREEN_PATH:
    case MAPSEC_DILFORD_CHAMBER:
	case MAPSEC_RIXY_CHAMBER:
	case MAPSEC_S_S_ANNE:
	case MAPSEC_POKEMON_MANSION:
	case MAPSEC_SCUFIB_CHAMBER:
	case MAPSEC_LIPTOO_CHAMBER:
	case MAPSEC_OUTCAST_ISLAND:
	case MAPSEC_BIRTH_ISLAND_FRLG:
	case MAPSEC_CANYON_ENTRANCE:
	case MAPSEC_DOTTED_HOLE:
	case MAPSEC_FIERY_PATH2:
	case MAPSEC_THREE_ISLE_PORT:
	case MAPSEC_JAGGED_PASS2:
	case MAPSEC_METEOR_FALLS2:
	case MAPSEC_NAVEL_ROCK_FRLG:
	case MAPSEC_POKEMON_TOWER:
	case MAPSEC_ONE_ISLAND:
	case MAPSEC_POWER_PLANT:
	case MAPSEC_ROCKET_HIDEOUT:
	case MAPSEC_ROCKET_WAREHOUSE:
	case MAPSEC_ROUTE_4_POKECENTER:
	case MAPSEC_ROUTE_10_POKECENTER:
	case MAPSEC_ROUTE1:
	case MAPSEC_ROUTE_23:
	case MAPSEC_SEVII_ISLE_2:
	case MAPSEC_SEVII_ISLE_3:
	case MAPSEC_SEVII_ISLE_4:
	case MAPSEC_SEVII_ISLE_6:
	case MAPSEC_SEVII_ISLE_7:
	case MAPSEC_TANOBY_CHAMBERS:
	case MAPSEC_VIAPOIS_CHAMBER:
	case MAPSEC_TANOBY_KEY:
	case MAPSEC_AQUA_HIDEOUT_OLD:
	case MAPSEC_TANOBY_RUINS:
	case MAPSEC_THREE_ISLE_PATH:
	case MAPSEC_KANTO_VICTORY_ROAD:
	case MAPSEC_CERULEAN_CAVE:
	case MAPSEC_POKEMON_LEAGUE:
        return TRUE;
    default:
        return FALSE;
    }
}

bool8 IsPlayerInSevii(void)
{
    switch (gMapHeader.regionMapSectionId)
    {

    case MAPSEC_SEVII_ISLE_1:
    case MAPSEC_TREASURE_BEACH:
    case MAPSEC_KINDLE_ROAD:
    case MAPSEC_MT_EMBER:
    case MAPSEC_TWO_ISLAND:
    case MAPSEC_CAPE_BRINK:
    case MAPSEC_THREE_ISLAND:
    case MAPSEC_BOND_BRIDGE:
    case MAPSEC_BERRY_FOREST:
    case MAPSEC_FOUR_ISLAND:
    case MAPSEC_ICEFALL_CAVE:
    case MAPSEC_FIVE_ISLAND:
    case MAPSEC_FIVE_ISLE_MEADOW:
    case MAPSEC_MEMORIAL_PILLAR:
    case MAPSEC_RESORT_GORGEOUS:
    case MAPSEC_LOST_CAVE:
    case MAPSEC_SIX_ISLAND:
    case MAPSEC_WATER_PATH:
    case MAPSEC_RUIN_VALLEY:
    case MAPSEC_PATTERN_BUSH:
    case MAPSEC_SEVEN_ISLAND:
    case MAPSEC_SEVAULT_CANYON:
	case MAPSEC_TRAINER_TOWER:

    // Add all your Kanto MAPSEC_* values
        return TRUE;
    default:
        return FALSE;
    }
}

bool8 IsPlayerInHoenn(void)
{
    return !IsPlayerInKanto() && !IsPlayerInJohto() && !IsPlayerInSevii();
}
//kanto hook

bool8 ShowNatureName(void)
{
    static const u8 *const sNatureNames[NUM_NATURES] = {
        [NATURE_HARDY]   = gText_Hardy,
        [NATURE_LONELY]  = gText_Lonely,
        [NATURE_BRAVE]   = gText_Brave,
        [NATURE_ADAMANT] = gText_Adamant,
        [NATURE_NAUGHTY] = gText_Naughty,
        [NATURE_BOLD]    = gText_Bold,
        [NATURE_DOCILE]  = gText_Docile,
        [NATURE_RELAXED] = gText_Relaxed,
        [NATURE_IMPISH]  = gText_Impish,
        [NATURE_LAX]     = gText_Lax,
        [NATURE_TIMID]   = gText_Timid,
        [NATURE_HASTY]   = gText_Hasty,
        [NATURE_SERIOUS] = gText_Serious,
        [NATURE_JOLLY]   = gText_Jolly,
        [NATURE_NAIVE]   = gText_Naive,
        [NATURE_MODEST]  = gText_Modest,
        [NATURE_MILD]    = gText_Mild,
        [NATURE_QUIET]   = gText_Quiet,
        [NATURE_BASHFUL] = gText_Bashful,
        [NATURE_RASH]    = gText_Rash,
        [NATURE_CALM]    = gText_Calm,
        [NATURE_GENTLE]  = gText_Gentle,
        [NATURE_SASSY]   = gText_Sassy,
        [NATURE_CAREFUL] = gText_Careful,
        [NATURE_QUIRKY]  = gText_Quirky,
    };

    u8 nature = VarGet(VAR_TEMP_2);
    if (nature >= NUM_NATURES)
        nature = NATURE_HARDY;

    StringCopy(gStringVar2, sNatureNames[nature]);
    return FALSE;
}

//Random Pokemon from pool
//Starters
bool8 RandSpecies(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool1[Random() % pokepool1Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}


//bounty hunting
bool8 RandSpecies2(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool2[Random() % pokepool2Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}
//birchs bag filler gens 1 - 3
bool8 RandSpecies3(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool3[Random() % pokepool3Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

//Generations

bool8 RandSpecies4(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool4[Random() % pokepool4Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

bool8 RandSpecies5(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool5[Random() % pokepool5Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

bool8 RandSpecies6(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool6[Random() % pokepool6Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

bool8 RandSpecies7(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool7[Random() % pokepool7Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

bool8 RandSpecies8(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool8[Random() % pokepool8Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

bool8 RandSpecies9(void)   // Randomly choose a species and level, store them in vars
{
    u16 species = pokepool9[Random() % pokepool9Count];
    VarSet(VAR_TEMP_0, species);   // Species
    VarSet(VAR_TEMP_1, 5);         // Level
    return FALSE;
}

//Legendaries
bool8 RandLegendarySpeciesRock(void)
{
    u16 species = legendaryPoolRock[Random() % legendaryPoolRockCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesWater(void)
{
    u16 species = legendaryPoolWater[Random() % legendaryPoolWaterCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesElectric(void)
{
    u16 species = legendaryPoolElectric[Random() % legendaryPoolElectricCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesFlying(void)
{
    u16 species = legendaryPoolFlying[Random() % legendaryPoolFlyingCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesFighting(void)
{
    u16 species = legendaryPoolFighting[Random() % legendaryPoolFightingCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesGrass(void)
{
    u16 species = legendaryPoolGrass[Random() % legendaryPoolGrassCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesDragon(void)
{
    u16 species = legendaryPoolDragon[Random() % legendaryPoolDragonCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesDark(void)
{
    u16 species = legendaryPoolDark[Random() % legendaryPoolDarkCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesPsychic(void)
{
    u16 species = legendaryPoolPsychic[Random() % legendaryPoolPsychicCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesFire(void)
{
    u16 species = legendaryPoolFire[Random() % legendaryPoolFireCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesGround(void)
{
    u16 species = legendaryPoolGround[Random() % legendaryPoolGroundCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesFairy(void)
{
    u16 species = legendaryPoolFairy[Random() % legendaryPoolFairyCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesPoison(void)
{
    u16 species = legendaryPoolPoison[Random() % legendaryPoolPoisonCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesIce(void)
{
    u16 species = legendaryPoolIce[Random() % legendaryPoolIceCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesSteel(void)
{
    u16 species = legendaryPoolSteel[Random() % legendaryPoolSteelCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesGhost(void)
{
    u16 species = legendaryPoolGhost[Random() % legendaryPoolGhostCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesBug(void)
{
    u16 species = legendaryPoolBug[Random() % legendaryPoolBugCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

bool8 RandLegendarySpeciesNormal(void)
{
    u16 species = legendaryPoolNormal[Random() % legendaryPoolNormalCount];
    
    VarSet(VAR_TEMP_0, species);   // Legendary Species
    VarSet(VAR_TEMP_1, 40);        // Legendary Level

    return FALSE;
}

//Wild battle from pool
bool8 RandomWildBattle(void)    // Use those vars to create the battle
{
    u16 species = VarGet(VAR_TEMP_0);
    u8 level = VarGet(VAR_TEMP_1);
	
	    if (species == 0 || level == 0) // Guard rail for undefined pokemon
        return FALSE;
	
    CreateWildMon(species, level);
    BattleSetup_StartWildBattle();
    return FALSE;
}


//Preview Random Wild Name

bool8 ShowSpeciesName(void)  // Show the generated wild Pokémon's name in gStringVar1
{
    u16 species = VarGet(VAR_TEMP_0); // Get species stored earlier
    const u8 *name = GetSpeciesName(species);
    StringCopy(gStringVar1, name); 
    return FALSE; // Continue script immediately
}

bool8 ShowSpeciesFollower(void)  // Alternatively, uses VAR_TEMP_1
{
    u16 species = VarGet(VAR_TEMP_1); // Get species stored earlier
    const u8 *name = GetSpeciesName(species);
    StringCopy(gStringVar1, name); 
    return FALSE; // Continue script immediately
}




//Wild Pools
const u16 pokepool1[] = {
    SPECIES_BULBASAUR,
	SPECIES_SQUIRTLE,
    SPECIES_CHARMANDER,
	SPECIES_CHIKORITA,
	SPECIES_CYNDAQUIL,
	SPECIES_TOTODILE,
	SPECIES_TREECKO,
	SPECIES_MUDKIP,
	SPECIES_TORCHIC,
	SPECIES_CHIMCHAR,
	SPECIES_PIPLUP,
	SPECIES_TURTWIG,
	SPECIES_SNIVY,
	SPECIES_TEPIG,
	SPECIES_OSHAWOTT,
	SPECIES_FROAKIE,
	SPECIES_FENNEKIN,
	SPECIES_CHESPIN,
	SPECIES_ROWLET,
	SPECIES_LITTEN,
	SPECIES_POPPLIO,
	SPECIES_GROOKEY,
	SPECIES_SCORBUNNY,
	SPECIES_SOBBLE,
	SPECIES_SPRIGATITO,
	SPECIES_FUECOCO,
	SPECIES_QUAXLY
};

const u16 pokepool1Count = ARRAY_COUNT(pokepool1);

const u16 pokepool2[] = {

SPECIES_RATTATA,
SPECIES_SENTRET,
SPECIES_ZIGZAGOON,
SPECIES_HOUNDOUR,
SPECIES_POOCHYENA,
SPECIES_PIDGEY,
SPECIES_TAILLOW,
SPECIES_SPEAROW,
SPECIES_HOOTHOOT,
SPECIES_WINGULL,
SPECIES_CATERPIE,
SPECIES_WEEDLE,
SPECIES_WURMPLE,
SPECIES_ZUBAT,
SPECIES_GEODUDE,
SPECIES_ONIX,
SPECIES_ODDISH,
SPECIES_BELLSPROUT,
SPECIES_HOPPIP,
SPECIES_GROWLITHE,
SPECIES_VULPIX,
SPECIES_ABRA,
SPECIES_PSYDUCK,
SPECIES_MAGIKARP,
SPECIES_STARYU,
SPECIES_POLIWAG,
SPECIES_HORSEA,
SPECIES_TENTACOOL,
SPECIES_EKANS,
SPECIES_PARAS,
SPECIES_VENONAT,
SPECIES_PINECO,
SPECIES_SNUBBULL,
SPECIES_DROWZEE,
SPECIES_JIGGLYPUFF,
SPECIES_SPINARAK,
SPECIES_NATU,
SPECIES_SUNKERN,
SPECIES_MAGNEMITE,
SPECIES_VOLTORB,
SPECIES_MEOWTH,
SPECIES_KOFFING,
SPECIES_GRIMER,
SPECIES_MARILL,
SPECIES_MAREEP,
SPECIES_GASTLY
};

const u16 pokepool2Count = ARRAY_COUNT(pokepool2);

const u16 pokepool3[] = {
SPECIES_SLAKOTH,
SPECIES_MAGIKARP,
SPECIES_CHARMANDER,
SPECIES_SQUIRTLE,
SPECIES_TREECKO,
SPECIES_TORCHIC,
SPECIES_HOUNDOUR,
SPECIES_ARON,
SPECIES_RALTS,
SPECIES_AERODACTYL,
SPECIES_ONIX,
SPECIES_MAREEP,
SPECIES_ABRA,
SPECIES_GASTLY,
SPECIES_SCYTHER,
SPECIES_PINSIR,
SPECIES_HERACROSS,
SPECIES_BULBASAUR,
SPECIES_SLOWPOKE,
SPECIES_KANGASKHAN,
SPECIES_SWABLU,
SPECIES_SNORUNT,
SPECIES_PIDGEY,
SPECIES_ELECTRIKE,
SPECIES_NUMEL,
SPECIES_ABSOL,
SPECIES_CARVANHA,
SPECIES_GROWLITHE,
SPECIES_TEDDIURSA,
SPECIES_SHUPPET,
SPECIES_MAGMAR,
SPECIES_TOGEPI,
SPECIES_CHANSEY,
SPECIES_HORSEA,
SPECIES_ELECTABUZZ,
SPECIES_SNORLAX,
SPECIES_FEEBAS,
SPECIES_ZUBAT,
SPECIES_MANKEY,
SPECIES_MAGNEMITE,
SPECIES_RHYHORN,
SPECIES_LAPRAS,
SPECIES_PORYGON,
SPECIES_TANGELA,
SPECIES_EXEGGCUTE,
SPECIES_CYNDAQUIL,
SPECIES_SWINUB,
SPECIES_TOTODILE,
SPECIES_SPHEAL,
SPECIES_MUDKIP,
SPECIES_CHIKORITA,
SPECIES_EEVEE,
SPECIES_SHELLDER,
SPECIES_STANTLER,
SPECIES_NOSEPASS,
SPECIES_DUSKULL,
SPECIES_STARYU,
SPECIES_MR_MIME,
SPECIES_GIRAFARIG,
SPECIES_DUNSPARCE,
SPECIES_ZIGZAGOON,
SPECIES_TRAPINCH,
SPECIES_ROSELIA,
SPECIES_TENTACOOL,
SPECIES_LICKITUNG,
SPECIES_YANMA,
SPECIES_POLIWAG,
SPECIES_GLIGAR,
SPECIES_QWILFISH,
SPECIES_SNEASEL,
SPECIES_CORSOLA,
SPECIES_MEDITITE,
SPECIES_FARFETCHD,
SPECIES_VULPIX,
SPECIES_NIDORAN_F,
SPECIES_NIDORAN_M,
SPECIES_PONYTA,
SPECIES_MACHOP,
SPECIES_MURKROW,
SPECIES_SHUCKLE,
SPECIES_PSYDUCK,
SPECIES_GRIMER,
SPECIES_PHANPY,
SPECIES_WAILMER,
SPECIES_BALTOY,
SPECIES_LILEEP,
SPECIES_GEODUDE,
SPECIES_TAUROS,
SPECIES_OMANYTE,
SPECIES_KABUTO,
SPECIES_MISDREAVUS,
SPECIES_ANORITH,
SPECIES_ODDISH,
SPECIES_BELLSPROUT,
SPECIES_VOLTORB,
SPECIES_KOFFING,
SPECIES_MILTANK,
SPECIES_WHISMUR,
SPECIES_PIKACHU,
SPECIES_MANTINE,
SPECIES_CLAMPERL,
SPECIES_RELICANTH,
SPECIES_LOTAD,
SPECIES_CLEFAIRY,
SPECIES_DROWZEE,
SPECIES_AIPOM,
SPECIES_REMORAID,
SPECIES_SEEDOT,
SPECIES_SABLEYE,
SPECIES_MAWILE,
SPECIES_CACNEA,
SPECIES_TORKOAL,
SPECIES_SEEL,
SPECIES_KRABBY,
SPECIES_MAKUHITA,
SPECIES_DODUO,
SPECIES_NATU,
SPECIES_SPOINK,
SPECIES_BARBOACH,
SPECIES_CORPHISH,
SPECIES_GULPIN,
SPECIES_PINECO,
SPECIES_SKARMORY,
SPECIES_HOPPIP,
SPECIES_CHINCHOU,
SPECIES_SHROOMISH,
SPECIES_TROPIUS,
SPECIES_SLUGMA,
SPECIES_LUNATONE,
SPECIES_SOLROCK,
SPECIES_ZANGOOSE,
SPECIES_SEVIPER,
SPECIES_NINCADA,
SPECIES_TYROGUE,
SPECIES_JYNX,
SPECIES_TAILLOW,
SPECIES_CHIMECHO,
SPECIES_SURSKIT,
SPECIES_HOOTHOOT,
SPECIES_SANDSHREW,
SPECIES_VENONAT,
SPECIES_GOLDEEN,
SPECIES_SNUBBULL,
SPECIES_EKANS,
SPECIES_SPEAROW,
SPECIES_MEOWTH,
SPECIES_WINGULL,
SPECIES_KECLEON,
SPECIES_WEEDLE,
SPECIES_JIGGLYPUFF,
SPECIES_SUNKERN,
SPECIES_WOOPER,
SPECIES_CUBONE,
SPECIES_VOLBEAT,
SPECIES_ILLUMISE,
SPECIES_DIGLETT,
SPECIES_CASTFORM,
SPECIES_MARILL,
SPECIES_POOCHYENA,
SPECIES_SENTRET,
SPECIES_RATTATA,
SPECIES_SUDOWOODO,
SPECIES_WOBBUFFET,
SPECIES_PLUSLE,
SPECIES_MINUN,
SPECIES_PARAS,
SPECIES_SPINARAK,
SPECIES_SKITTY,
SPECIES_CATERPIE,
SPECIES_WURMPLE,
SPECIES_LEDYBA,
SPECIES_SPINDA,
SPECIES_DELIBIRD,
SPECIES_LUVDISC,
SPECIES_DITTO,
SPECIES_UNOWN,
SPECIES_SMEARGLE
};

const u16 pokepool3Count = ARRAY_COUNT(pokepool3);

const u16 pokepool4[] = {
SPECIES_RIOLU,
SPECIES_SNOVER,
SPECIES_BUNEARY,
SPECIES_HIPPOPOTAS,
SPECIES_SHINX,
SPECIES_ROTOM,
SPECIES_BRONZOR,
SPECIES_SKORUPI,
SPECIES_DRIFLOON,
SPECIES_CRANIDOS,
SPECIES_SHIELDON,
SPECIES_BUIZEL,
SPECIES_CROAGUNK,
SPECIES_STARLY,
SPECIES_SPIRITOMB,
SPECIES_STUNKY,
SPECIES_SHELLOS,
SPECIES_COMBEE,
SPECIES_FINNEON,
SPECIES_CARNIVINE,
SPECIES_GLAMEOW,
SPECIES_CHERUBI,
SPECIES_BURMY,
SPECIES_CHATOT,
SPECIES_BIDOOF,
SPECIES_PACHIRISU,
SPECIES_KRICKETOT
};

const u16 pokepool4Count = ARRAY_COUNT(pokepool4);


const u16 pokepool5[] = {
SPECIES_ARCHEN,
SPECIES_PAWNIARD,
SPECIES_AUDINO,
SPECIES_DARUMAKA,
SPECIES_AXEW,
SPECIES_VANILLITE,
SPECIES_BASCULIN,
SPECIES_KLINK,
SPECIES_LITWICK,
SPECIES_SANDILE,
SPECIES_ROGGENROLA,
SPECIES_TYNAMO,
SPECIES_CRYOGONAL,
SPECIES_ZORUA,
SPECIES_MIENFOO,
SPECIES_RUFFLET,
SPECIES_VULLABY,
SPECIES_TYMPOLE,
SPECIES_DRILBUR,
SPECIES_TIMBURR,
SPECIES_CUBCHOO,
SPECIES_LILLIPUP,
SPECIES_SEWADDLE,
SPECIES_PANSAGE,
SPECIES_PANSEAR,
SPECIES_PANPOUR,
SPECIES_BLITZLE,
SPECIES_TIRTOUGA,
SPECIES_KARRABLAST,
SPECIES_SHELMET,
SPECIES_SIGILYPH,
SPECIES_GOTHITA,
SPECIES_SOLOSIS,
SPECIES_BOUFFALANT,
SPECIES_FERROSEED,
SPECIES_PIDOVE,
SPECIES_SCRAGGY,
SPECIES_MUNNA,
SPECIES_VENIPEDE,
SPECIES_DWEBBLE,
SPECIES_ELGYEM,
SPECIES_DRUDDIGON,
SPECIES_HEATMOR,
SPECIES_DURANT,
SPECIES_YAMASK,
SPECIES_GOLETT,
SPECIES_COTTONEE,
SPECIES_PETILIL,
SPECIES_FRILLISH,
SPECIES_DEERLING,
SPECIES_TRUBBISH,
SPECIES_DUCKLETT,
SPECIES_JOLTIK,
SPECIES_STUNFISK,
SPECIES_MINCCINO,
SPECIES_ALOMOMOLA,
SPECIES_THROH,
SPECIES_SAWK,
SPECIES_FOONGUS,
SPECIES_MARACTUS,
SPECIES_PURRLOIN,
SPECIES_EMOLGA,
SPECIES_WOOBAT,
SPECIES_PATRAT
};

const u16 pokepool5Count = ARRAY_COUNT(pokepool5);

const u16 pokepool6[] = {
SPECIES_FLABEBE,
SPECIES_NOIBAT,
SPECIES_SKIDDO,
SPECIES_TYRUNT,
SPECIES_AMAURA,
SPECIES_BERGMITE,
SPECIES_LITLEO,
SPECIES_BINACLE,
SPECIES_CLAUNCHER,
SPECIES_HAWLUCHA,
SPECIES_CARBINK,
SPECIES_FLETCHLING,
SPECIES_PANCHAM,
SPECIES_SKRELP,
SPECIES_PUMPKABOO,
SPECIES_INKAY,
SPECIES_HELIOPTILE,
SPECIES_SWIRLIX,
SPECIES_PHANTUMP,
SPECIES_KLEFKI,
SPECIES_ESPURR,
SPECIES_SPRITZEE,
SPECIES_DEDENNE,
SPECIES_BUNNELBY,
SPECIES_SCATTERBUG,
SPECIES_FURFROU
};

const u16 pokepool6Count = ARRAY_COUNT(pokepool6);

const u16 pokepool7[] = {
SPECIES_WISHIWASHI,
SPECIES_POIPOLE,
SPECIES_WIMPOD,
SPECIES_DHELMISE,
SPECIES_BOUNSWEET,
SPECIES_GRUBBIN,
SPECIES_MUDBRAY,
SPECIES_STUFFUL,
SPECIES_MAREANIE,
SPECIES_ORANGURU,
SPECIES_PASSIMIAN,
SPECIES_ROCKRUFF,
SPECIES_PIKIPEK,
SPECIES_COMFEY,
SPECIES_TURTONATOR,
SPECIES_DRAMPA,
SPECIES_FOMANTIS,
SPECIES_SALANDIT,
SPECIES_SANDYGAST,
SPECIES_MINIOR,
SPECIES_KOMALA,
SPECIES_CRABRAWLER,
SPECIES_ORICORIO,
SPECIES_MIMIKYU,
SPECIES_BRUXISH,
SPECIES_CUTIEFLY,
SPECIES_DEWPIDER,
SPECIES_TOGEDEMARU,
SPECIES_YUNGOOS,
SPECIES_PYUKUMUKU,
SPECIES_MORELULL
};

const u16 pokepool7Count = ARRAY_COUNT(pokepool7);

const u16 pokepool8[] = {
SPECIES_DURALUDON,
SPECIES_APPLIN,
SPECIES_SIZZLIPEDE,
SPECIES_ROLYCOLY,
SPECIES_SILICOBRA,
SPECIES_HATENNA,
SPECIES_IMPIDIMP,
SPECIES_SINISTEA,
SPECIES_BLIPBUG,
SPECIES_DRACOZOLT,
SPECIES_ARCTOZOLT,
SPECIES_DRACOVISH,
SPECIES_ARCTOVISH,
SPECIES_TOXEL,
SPECIES_CUFANT,
SPECIES_ROOKIDEE,
SPECIES_WOOLOO,
SPECIES_YAMPER,
SPECIES_ARROKUDA,
SPECIES_CHEWTLE,
SPECIES_CLOBBOPUS,
SPECIES_CRAMORANT,
SPECIES_SNOM,
SPECIES_INDEEDEE,
SPECIES_MILCERY,
SPECIES_FALINKS,
SPECIES_STONJOURNER,
SPECIES_EISCUE,
SPECIES_SKWOVET,
SPECIES_GOSSIFLEUR,
SPECIES_NICKIT,
SPECIES_MORPEKO,
SPECIES_PINCURCHIN
};

const u16 pokepool8Count = ARRAY_COUNT(pokepool8);

const u16 pokepool9[] = {
SPECIES_FINIZEN,
SPECIES_OKIDOGI,
SPECIES_MUNKIDORI,
SPECIES_FEZANDIPITI,
SPECIES_GIMMIGHOUL,
SPECIES_DONDOZO,
SPECIES_CHARCADET,
SPECIES_GLIMMET,
SPECIES_CETODDLE,
SPECIES_TOEDSCOOL,
SPECIES_SMOLIV,
SPECIES_POLTCHAGEIST,
SPECIES_TINKATINK,
SPECIES_MASCHIFF,
SPECIES_CYCLIZAR,
SPECIES_NACLI,
SPECIES_VAROOM,
SPECIES_FLAMIGO,
SPECIES_TADBULB,
SPECIES_PAWMI,
SPECIES_WATTREL,
SPECIES_LECHONK,
SPECIES_GREAVARD,
SPECIES_CAPSAKID,
SPECIES_SHROODLE,
SPECIES_BOMBIRDIER,
SPECIES_FLITTLE,
SPECIES_BRAMBLIN,
SPECIES_ORTHWORM,
SPECIES_VELUZA,
SPECIES_FIDOUGH,
SPECIES_TATSUGIRI,
SPECIES_TANDEMAUS,
SPECIES_RELLOR,
SPECIES_NYMBLE,
SPECIES_KLAWF,
SPECIES_WIGLETT,
SPECIES_SQUAWKABILLY,
SPECIES_TAROUNTULA
};

const u16 pokepool9Count = ARRAY_COUNT(pokepool9);


//lottery hook
static u32 MixSeed(u32 x)
{
    x ^= x >> 16;
    x *= 0x7feb352d;
    x ^= x >> 15;
    x *= 0x846ca68b;
    x ^= x >> 16;
    return x;
}

bool8 GenerateDailyCurrencyQuotes(void)
{
    // pull lotto entropy (persistent per day)
    u32 seedA = VarGet(VAR_POKELOT_RND1);
    u32 seedB = VarGet(VAR_POKELOT_RND2);

    // build three independent streams
    u32 h1 = MixSeed(seedA ^ 0xA5A5A5A5);
    u32 h2 = MixSeed(seedB ^ 0x5A5A5A5A);
    u32 h3 = MixSeed((seedA << 16) | seedB);

    // DOL/YEN: 4150–5049 (900 wide, midpoint ~4600)
    VarSet(VAR_DOLYEN, 4150 + (h1 % 900));

    // GLD/YEN: 55500–64499 (9000 wide, midpoint ~60000)
    VarSet(VAR_GLDYEN, 55500 + (h2 % 9000));

    // GLD/DOL: 12–14 (3 wide, midpoint ~13)
    VarSet(VAR_GLDDOL, 12 + (h3 % 3));

    // optional: cap var you already had
    VarSet(VAR_GOLDCAP, 0);

    return FALSE;
}

bool8 GenerateDailyMon1(void)
{
    // Pull the daily random seed (lower 16 bits of the lottery number)
    u16 seed = VarGet(VAR_POKELOT_RND1);

    // Pick from pokepool2
    const u16 *pool = pokepool2;
    const u16 poolCount = pokepool2Count;  // use actual count

    if (poolCount == 0)
        return FALSE;

    // Clamp index safely
    u16 index = seed % poolCount;
    u16 species = pool[index];

    // Store permanently in dedicated vars
    VarSet(VAR_DAILY_MON1, species);

    // Prepare name for dialogue display
    StringCopy(gStringVar1, GetSpeciesName(species));

    return FALSE;
}



bool8 GenerateDailyMon2(void)
{
    // Pull the daily random seed (lower 16 bits of the lottery number)
    u16 seed = VarGet(VAR_POKELOT_RND2);

    // Pick from pokepool2
    const u16 *pool = pokepool2;
    const u16 poolCount = pokepool2Count;  // use actual count

    if (poolCount == 0)
        return FALSE;

    // Clamp index safely
    u16 index = seed % poolCount;
    u16 species = pool[index];

    // Store permanently in dedicated vars
    VarSet(VAR_DAILY_MON2, species);

    // Prepare name for dialogue display
    StringCopy(gStringVar1, GetSpeciesName(species));

    return FALSE;
}

bool8 CheckDailyMonInParty1(void)
{
    u16 targetSpecies = VarGet(VAR_DAILY_MON1);
    gSpecialVar_Result = FALSE;

    u8 slot = gSpecialVar_0x8004;
    if (slot >= PARTY_SIZE)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];
    u16 species = GetMonData(mon, MON_DATA_SPECIES, NULL);

    if (species == targetSpecies)
        gSpecialVar_Result = TRUE;

    return FALSE;
}

bool8 CheckDailyMonInParty2(void)
{
    // Get the daily Pokemon species
    u16 targetSpecies = VarGet(VAR_DAILY_MON2);
    gSpecialVar_Result = FALSE;

    u8 slot = gSpecialVar_0x8004;
    if (slot >= PARTY_SIZE)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];
    u16 species = GetMonData(mon, MON_DATA_SPECIES, NULL);

    if (species == targetSpecies)
        gSpecialVar_Result = TRUE;

    return FALSE;
}

bool8 CheckSelectedMonMatchesVar(void)
{
    u16 targetSpecies = VarGet(VAR_0x8005);
    u8 slot = gSpecialVar_0x8004;

    gSpecialVar_Result = FALSE;

    if (slot >= PARTY_SIZE)
        return FALSE;

    if (GetMonData(&gPlayerParty[slot], MON_DATA_SPECIES, NULL) == targetSpecies)
        gSpecialVar_Result = TRUE;

    return FALSE;
}

bool8 TakeSelectedPartyMon(void)
{
    u8 slot = gSpecialVar_0x8004;
    u8 count = CalculatePlayerPartyCount();

    gSpecialVar_Result = FALSE;

    if (slot >= PARTY_SIZE)
        return FALSE;

    if (count <= 2)
        return FALSE;

    ZeroMonData(&gPlayerParty[slot]);

    for (u8 i = slot; i < PARTY_SIZE - 1; i++)
        gPlayerParty[i] = gPlayerParty[i + 1];

    ZeroMonData(&gPlayerParty[PARTY_SIZE - 1]);

    gPlayerPartyCount--;

    gSpecialVar_Result = TRUE;
    return FALSE;
}


const u16 legendaryPoolRock[] = {
	SPECIES_DIANCIE,
	SPECIES_REGIROCK,
	SPECIES_TERRAKION,
	SPECIES_STAKATAKA
};

const u16 legendaryPoolRockCount = ARRAY_COUNT(legendaryPoolRock);

const u16 legendaryPoolWater[] = {
	SPECIES_KYOGRE,
	SPECIES_PALKIA,
	SPECIES_MANAPHY,
	SPECIES_VOLCANION,
	SPECIES_SUICUNE,
	SPECIES_KELDEO
};

const u16 legendaryPoolWaterCount = ARRAY_COUNT(legendaryPoolWater);

//
const u16 legendaryPoolElectric[] = {
SPECIES_ZEKROM,
SPECIES_MIRAIDON,
SPECIES_ZERAORA,
SPECIES_ZAPDOS,
SPECIES_RAIKOU,
SPECIES_REGIELEKI,
SPECIES_THUNDURUS_THERIAN
};

const u16 legendaryPoolElectricCount = ARRAY_COUNT(legendaryPoolElectric);

const u16 legendaryPoolFlying[] = {
SPECIES_LUGIA,
SPECIES_HO_OH,
SPECIES_RAYQUAZA,
SPECIES_YVELTAL,
SPECIES_LANDORUS,
SPECIES_SHAYMIN,
SPECIES_MOLTRES,
SPECIES_ARTICUNO,
SPECIES_ARTICUNO_GALAR,
SPECIES_ZAPDOS,
SPECIES_ZAPDOS_GALAR,
SPECIES_MOLTRES_GALAR,
SPECIES_TORNADUS,
SPECIES_THUNDURUS,
SPECIES_ENAMORUS
};

const u16 legendaryPoolFlyingCount = ARRAY_COUNT(legendaryPoolFlying);

const u16 legendaryPoolFighting[] = {
SPECIES_KORAIDON,
SPECIES_ZAMAZENTA,
SPECIES_MARSHADOW,
SPECIES_ZAPDOS_GALAR,
SPECIES_COBALION,
SPECIES_TERRAKION,
SPECIES_KELDEO,
SPECIES_VIRIZION,
SPECIES_KUBFU
};

const u16 legendaryPoolFightingCount = ARRAY_COUNT(legendaryPoolFighting);

//bookmark

const u16 legendaryPoolGrass[] = {
SPECIES_SHAYMIN,
SPECIES_VIRIZION,
SPECIES_ZARUDE,
SPECIES_CELEBI,
SPECIES_CALYREX
};

const u16 legendaryPoolGrassCount = ARRAY_COUNT(legendaryPoolGrass);

const u16 legendaryPoolDragon[] = {
SPECIES_KORAIDON,
SPECIES_MIRAIDON,
SPECIES_ETERNATUS,
SPECIES_NECROZMA,
SPECIES_PALKIA,
SPECIES_RAYQUAZA,
SPECIES_ZYGARDE,
SPECIES_LATIAS,
SPECIES_LATIOS,
SPECIES_KYUREM,
SPECIES_DIALGA,
SPECIES_GIRATINA,
SPECIES_RESHIRAM,
SPECIES_ZEKROM,
SPECIES_REGIDRAGO
};

const u16 legendaryPoolDragonCount = ARRAY_COUNT(legendaryPoolDragon);

//bookmark

const u16 legendaryPoolDark[] = {
SPECIES_DARKRAI,
SPECIES_ZARUDE,
SPECIES_YVELTAL,
SPECIES_MOLTRES_GALAR,
SPECIES_KUBFU,
SPECIES_MOLTRES,
SPECIES_HOOPA
};

const u16 legendaryPoolDarkCount = ARRAY_COUNT(legendaryPoolDark);

const u16 legendaryPoolPsychic[] = {
SPECIES_DEOXYS,
SPECIES_MEWTWO,
SPECIES_AZELF,
SPECIES_LATIAS,
SPECIES_LATIOS,
SPECIES_LUGIA,
SPECIES_MEW,
SPECIES_JIRACHI,
SPECIES_CELEBI,
SPECIES_VICTINI,
SPECIES_ARTICUNO_GALAR,
SPECIES_UXIE,
SPECIES_COSMOG,
SPECIES_MELOETTA,
SPECIES_CRESSELIA,
SPECIES_MESPRIT,
SPECIES_NECROZMA,
SPECIES_HOOPA,
SPECIES_CALYREX
};

const u16 legendaryPoolPsychicCount = ARRAY_COUNT(legendaryPoolPsychic);

const u16 legendaryPoolFire[] = {
SPECIES_BLACEPHALON,
SPECIES_VICTINI,
SPECIES_ENTEI,
SPECIES_GROUDON,
SPECIES_RESHIRAM,
SPECIES_HO_OH,
SPECIES_MOLTRES,
SPECIES_HEATRAN,
SPECIES_VOLCANION
};

const u16 legendaryPoolFireCount = ARRAY_COUNT(legendaryPoolFire);

const u16 legendaryPoolGround[] = {
SPECIES_ZYGARDE,
SPECIES_LANDORUS,
SPECIES_GROUDON
};

const u16 legendaryPoolGroundCount = ARRAY_COUNT(legendaryPoolGround);

const u16 legendaryPoolFairy[] = {
SPECIES_ZACIAN,
SPECIES_DIANCIE,
SPECIES_ENAMORUS,
SPECIES_XERNEAS,
SPECIES_MAGEARNA
};

const u16 legendaryPoolFairyCount = ARRAY_COUNT(legendaryPoolFairy);

const u16 legendaryPoolPoison[] = {
SPECIES_ETERNATUS,
SPECIES_PECHARUNT
};

const u16 legendaryPoolPoisonCount = ARRAY_COUNT(legendaryPoolPoison);

const u16 legendaryPoolIce[] = {
SPECIES_KYUREM,
SPECIES_ARTICUNO,
SPECIES_REGICE,
SPECIES_GLASTRIER
};

const u16 legendaryPoolIceCount = ARRAY_COUNT(legendaryPoolIce);

const u16 legendaryPoolSteel[] = {
SPECIES_ZACIAN,
SPECIES_ZAMAZENTA,
SPECIES_COBALION,
SPECIES_JIRACHI,
SPECIES_DIALGA,
SPECIES_NECROZMA,
SPECIES_HEATRAN,
SPECIES_MAGEARNA,
SPECIES_REGISTEEL,
SPECIES_MELTAN,
SPECIES_HONEDGE,
SPECIES_STAKATAKA
};

const u16 legendaryPoolSteelCount = ARRAY_COUNT(legendaryPoolSteel);

const u16 legendaryPoolGhost[] = {
SPECIES_SPECTRIER,
SPECIES_MARSHADOW,
SPECIES_BLACEPHALON,
SPECIES_GIRATINA,
SPECIES_PECHARUNT,
SPECIES_NECROZMA,
SPECIES_HONEDGE,
SPECIES_HOOPA
};

const u16 legendaryPoolGhostCount = ARRAY_COUNT(legendaryPoolGhost);

const u16 legendaryPoolBug[] = {
SPECIES_GENESECT
};

const u16 legendaryPoolBugCount = ARRAY_COUNT(legendaryPoolBug);

const u16 legendaryPoolNormal[] = {
SPECIES_REGIGIGAS,
SPECIES_MELOETTA,
SPECIES_ARCEUS,
SPECIES_TYPE_NULL,
SPECIES_TERAPAGOS
};

const u16 legendaryPoolNormalCount = ARRAY_COUNT(legendaryPoolNormal);



