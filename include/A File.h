#ifndef GUARD_A_FILE_H
#define GUARD_A_FILE_H

//pools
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

//battle ui hooked into battle_controller_player.c
extern u8 sTargetingWindowTarget;

//followers
bool8 ChangeBattlePartner(void);

//3v3
void SaveFullPartyForSelectiveRestore(void);
void RestoreBenchedMonsOnly(void);
//utility
bool8 CountMainPocketItems(void);
bool8 CheckMoney_Var(void);
bool8 RemoveMoney_Var(void);
bool8 AddMoney_Var(void);
bool8 AccrueBondPayments(void);
void Addvars(void);
bool8 GenerateDailyCurrencyQuotes(void);

// Random Wild Generator
bool8 RandSpecies(void);
bool8 RandSpecies2(void);
bool8 RandSpecies3(void);
bool8 RandSpecies4(void);
bool8 RandSpecies5(void);
bool8 RandSpecies6(void);
bool8 RandSpecies7(void);
bool8 RandSpecies8(void);
bool8 RandSpecies9(void);
bool8 RandLegendarySpeciesRock(void);
bool8 RandLegendarySpeciesWater(void);
bool8 RandLegendarySpeciesElectric(void);
bool8 RandLegendarySpeciesFlying(void);
bool8 RandLegendarySpeciesFighting(void);
bool8 RandLegendarySpeciesGrass(void);
bool8 RandLegendarySpeciesDragon(void);
bool8 RandLegendarySpeciesDark(void);
bool8 RandLegendarySpeciesPsychic(void);
bool8 RandLegendarySpeciesFire(void);
bool8 RandLegendarySpeciesGround(void);
bool8 RandLegendarySpeciesFairy(void);
bool8 RandLegendarySpeciesPoison(void);
bool8 RandLegendarySpeciesIce(void);
bool8 RandLegendarySpeciesSteel(void);
bool8 RandLegendarySpeciesGhost(void);
bool8 RandLegendarySpeciesBug(void);
bool8 RandLegendarySpeciesNormal(void);
bool8 RandomWildBattle(void);

//Display random species
void SendWholePartyToPC(void);
void GetLeadLevel(void);
bool8 ShowSpeciesName(void);
bool8 ShowSpeciesFollower(void);
bool8 ShowNatureName(void);
bool8 ShowFirstMonSpecies(void);
bool8 GenerateDailyMon1(void);
bool8 CheckDailyMonInParty1(void);
bool8 GenerateDailyMon2(void);
bool8 CheckDailyMonInParty2(void);
bool8 CheckSelectedMonMatchesVar(void);
bool8 TakeSelectedPartyMon(void);


// Reroll stats
bool8 RerollPartyMon(void);
bool8 MaximizePartyMonIVs(void);
bool8 RerollPartyMonAbility(void);
u8 AveragePlayerParty(void);

//starter pools
u16 GetRandomizedStarterSpecies(u8 slot);
//bool8 ClearStarterSpecies(void)

//IV Items
bool8 TryApplyIVBoost(struct Pokemon *mon, u16 item);
void ToggleNoBagUse(void);
//Cosmetic
bool8 MakePartyMonShiny(void);
bool8 ChangePartyMonBall(void);
bool8 CheckSelectedPartyMonBall(void);


//weather hooked into flash.inc, party_menu.c, party_menu.h
bool8 SetUpFieldMove_RainDance(void);
bool8 SetUpFieldMove_SunnyDay(void);
bool8 SetUpFieldMove_Sandstorm(void);
bool8 SetUpFieldMove_Hail(void);

bool8 FldEff_UseRainDance(void);
bool8 FldEff_UseSunnyDay(void);
bool8 FldEff_UseSandstorm(void);
bool8 FldEff_UseHail(void);

//specials are also named in pokeemerald-expansion\data\specials.inc
//TMS uncapped in pokemon.c
//EVs uncapped in pokemon.c
//Trade evolutions in gen_1_families.h etc
//KO count hooked in pokemon_summary_screen.c,  battle_main.c, use_pokeblock.c

//type chart editor in types_info.h
//text in strings.c



//class specials hooked to party_menu.c
//ascension hooked to battle_script_commands.c
//classes hooked into gift_ribbon_descriptions.h
//random
bool8 PlayerHasFiveMons(void);
bool8 PlayerHasFourMons(void);
bool8 PlayerHasThreeMons(void);

//class helpers
u16 CalcScaledStat(u8 statId, u8 base, u8 iv, u8 ev, u8 level, s8 natureMod, bool8 isHp);


//Mapping
//region /src/region_map_sections.json for registering maps against the continent
//region_map_layout.h for pokenax layout
//many places to update in region_map.c (especially for fly/heal points) and heal_locations_pkm_center.h
bool8 IsPlayerInKanto(void);
bool8 IsPlayerInJohto(void);
bool8 IsPlayerInSevii(void);
bool8 IsPlayerInHoenn(void);


//Instincts flag hooked to pokemon.c an include\pokemon.h


//follower sprites registered in object_event_graphics_info_pointers.h, object-event_graphics_info.h, event_objects.h
//follower logic in battle_tower.c
//surf dive waterfall combo in field_move_scripts.inc and field_control_avatar.c
//flag resets on white out in overworld.c
#endif // GUARD_A_FILE_H
