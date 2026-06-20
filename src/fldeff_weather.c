#include "global.h"
#include "event_data.h"
#include "field_effect.h"
#include "fldeff.h"
#include "overworld.h"
#include "script.h"
#include "task.h"
#include "constants/weather.h"
#include "A File.h"
#include "field_weather.h"
#include "party_menu.h"
#include "coord_event_weather.h"
#include "constants/field_effects.h"
#include "event_scripts.h"

// Internal field callbacks for each weather

static void FieldCallback_RainDance(void);
static void FieldCallback_SunnyDay(void);
static void FieldCallback_Sandstorm(void);
static void FieldCallback_Hail(void);

bool8 SetUpFieldMove_RainDance(void)
{
    gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
    gPostMenuFieldCallback = FieldCallback_RainDance;
    return TRUE;
}

bool8 SetUpFieldMove_SunnyDay(void)
{
    gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
    gPostMenuFieldCallback = FieldCallback_SunnyDay;
    return TRUE;
}

bool8 SetUpFieldMove_Sandstorm(void)
{
    gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
    gPostMenuFieldCallback = FieldCallback_Sandstorm;
    return TRUE;
}

bool8 SetUpFieldMove_Hail(void)
{
    gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
    gPostMenuFieldCallback = FieldCallback_Hail;
    return TRUE;
}

static void FieldCallback_RainDance(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    u8 taskId = CreateFieldMoveTask();
    gTasks[taskId].data[8] = (uintptr_t)FldEff_UseRainDance >> 16;
    gTasks[taskId].data[9] = (uintptr_t)FldEff_UseRainDance;
}

static void FieldCallback_SunnyDay(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    u8 taskId = CreateFieldMoveTask();
    gTasks[taskId].data[8] = (uintptr_t)FldEff_UseSunnyDay >> 16;
    gTasks[taskId].data[9] = (uintptr_t)FldEff_UseSunnyDay;
}

static void FieldCallback_Sandstorm(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    u8 taskId = CreateFieldMoveTask();
    gTasks[taskId].data[8] = (uintptr_t)FldEff_UseSandstorm >> 16;
    gTasks[taskId].data[9] = (uintptr_t)FldEff_UseSandstorm;
}

static void FieldCallback_Hail(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    u8 taskId = CreateFieldMoveTask();
    gTasks[taskId].data[8] = (uintptr_t)FldEff_UseHail >> 16;
    gTasks[taskId].data[9] = (uintptr_t)FldEff_UseHail;
}

bool8 FldEff_UseRainDance(void)
{
    SetWeather(WEATHER_RAIN);
    FieldEffectActiveListRemove(FLDEFF_USE_RAIN_DANCE);
    ScriptContext_SetupScript(EventScript_UseRainDance);
    return FALSE;
}

bool8 FldEff_UseSunnyDay(void)
{
    SetWeather(WEATHER_DROUGHT);
    FieldEffectActiveListRemove(FLDEFF_USE_SUNNY_DAY);
    ScriptContext_SetupScript(EventScript_UseSunnyDay);
    return FALSE;
}

bool8 FldEff_UseSandstorm(void)
{
    SetWeather(WEATHER_SANDSTORM);
    FieldEffectActiveListRemove(FLDEFF_USE_SANDSTORM);
    ScriptContext_SetupScript(EventScript_UseSandstorm);
    return FALSE;
}

bool8 FldEff_UseHail(void)
{
    SetWeather(WEATHER_HAIL);
    FieldEffectActiveListRemove(FLDEFF_USE_HAIL);
    ScriptContext_SetupScript(EventScript_UseHail);
    return FALSE;
}