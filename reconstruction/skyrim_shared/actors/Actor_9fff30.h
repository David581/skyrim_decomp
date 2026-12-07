// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// Actor: EXE_RTTI
// PapyrusDamageActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, RestoreActorValue, HandleHealthDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptVM9fff30, FixedName9fff30, ActorValueInfo9fff30, ActorValueTable9fff30, g_actorValueTable9fff30, Function443320, ReportActorValueErrora0e650, g_missingValueText9fff30, g_lockedValueText9fff30, IsChildActor, IsFlagSet9fff30, ActorBase9fff30, Slot001 to Slot259, unk01 to unk05, unk08, gap00, entries, flags, text: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct ScriptVM9fff30;

// The interned script string: only its text pointer is read.
struct FixedName9fff30
{
    const char* text;
};

struct ActorValueInfo9fff30
{
    std::uint8_t gap00[0x60];
    // 0x60
    std::uint32_t flags;
};

struct ActorValueTable9fff30
{
    std::uint64_t gap00;
    // 0x08, one entry per actor value
    ActorValueInfo9fff30* entries[0xA4];
};

extern ActorValueTable9fff30* g_actorValueTable9fff30;
extern const char g_missingValueText9fff30[];
extern const char g_lockedValueText9fff30[];

std::int32_t Function443320(const char* name);
void ReportActorValueErrora0e650(const char* valueName, const char* problem, ScriptVM9fff30* vm, std::uint32_t stackId);

inline bool IsFlagSet9fff30(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class Actor;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float unk01(std::int32_t av);
    virtual float unk02(std::int32_t av);
    virtual float unk03(std::int32_t av);
    virtual void unk04(std::int32_t av, float amount);
    virtual void unk05(std::int32_t av, float amount);
    // slot 6
    virtual void RestoreActorValue(std::int32_t modifier, std::int32_t av, float amount);
};

// The part of Actor before its ActorValueOwner base; the slot-0 destructor stands in for the
// first virtual of the primary table.
class ActorBase9fff30
{
public:
    virtual ~ActorBase9fff30();

    std::uint8_t unk08[0xB0];
};
static_assert(0xB8 == sizeof(ActorBase9fff30), "the ActorValueOwner part starts at 0xB8");

// Only the slots this function calls and the ActorValueOwner base at 0xB8.
class Actor : public ActorBase9fff30, public ActorValueOwner
{
public:
    static void PapyrusDamageActorValue(ScriptVM9fff30* vm, std::uint32_t stackId, Actor* actor, const FixedName9fff30& valueName, float amount);

    virtual void Slot001(); virtual void Slot002(); virtual void Slot003();
    virtual void Slot004(); virtual void Slot005(); virtual void Slot006(); virtual void Slot007();
    virtual void Slot008(); virtual void Slot009(); virtual void Slot010(); virtual void Slot011();
    virtual void Slot012(); virtual void Slot013(); virtual void Slot014(); virtual void Slot015();
    virtual void Slot016(); virtual void Slot017(); virtual void Slot018(); virtual void Slot019();
    virtual void Slot020(); virtual void Slot021(); virtual void Slot022(); virtual void Slot023();
    virtual void Slot024(); virtual void Slot025(); virtual void Slot026(); virtual void Slot027();
    virtual void Slot028(); virtual void Slot029(); virtual void Slot030(); virtual void Slot031();
    virtual void Slot032(); virtual void Slot033(); virtual void Slot034(); virtual void Slot035();
    virtual void Slot036(); virtual void Slot037(); virtual void Slot038(); virtual void Slot039();
    virtual void Slot040(); virtual void Slot041(); virtual void Slot042(); virtual void Slot043();
    virtual void Slot044(); virtual void Slot045(); virtual void Slot046(); virtual void Slot047();
    virtual void Slot048(); virtual void Slot049(); virtual void Slot050(); virtual void Slot051();
    virtual void Slot052(); virtual void Slot053(); virtual void Slot054(); virtual void Slot055();
    virtual void Slot056(); virtual void Slot057(); virtual void Slot058(); virtual void Slot059();
    virtual void Slot060(); virtual void Slot061(); virtual void Slot062(); virtual void Slot063();
    virtual void Slot064(); virtual void Slot065(); virtual void Slot066(); virtual void Slot067();
    virtual void Slot068(); virtual void Slot069(); virtual void Slot070(); virtual void Slot071();
    virtual void Slot072(); virtual void Slot073(); virtual void Slot074(); virtual void Slot075();
    virtual void Slot076(); virtual void Slot077(); virtual void Slot078(); virtual void Slot079();
    virtual void Slot080(); virtual void Slot081(); virtual void Slot082(); virtual void Slot083();
    virtual void Slot084(); virtual void Slot085(); virtual void Slot086(); virtual void Slot087();
    virtual void Slot088(); virtual void Slot089(); virtual void Slot090(); virtual void Slot091();
    virtual void Slot092(); virtual void Slot093();
    // slot 94
    virtual bool IsChildActor();
    virtual void Slot095(); virtual void Slot096(); virtual void Slot097(); virtual void Slot098();
    virtual void Slot099(); virtual void Slot100(); virtual void Slot101(); virtual void Slot102();
    virtual void Slot103(); virtual void Slot104(); virtual void Slot105(); virtual void Slot106();
    virtual void Slot107(); virtual void Slot108(); virtual void Slot109(); virtual void Slot110();
    virtual void Slot111(); virtual void Slot112(); virtual void Slot113(); virtual void Slot114();
    virtual void Slot115(); virtual void Slot116(); virtual void Slot117(); virtual void Slot118();
    virtual void Slot119(); virtual void Slot120(); virtual void Slot121(); virtual void Slot122();
    virtual void Slot123(); virtual void Slot124(); virtual void Slot125(); virtual void Slot126();
    virtual void Slot127(); virtual void Slot128(); virtual void Slot129(); virtual void Slot130();
    virtual void Slot131(); virtual void Slot132(); virtual void Slot133(); virtual void Slot134();
    virtual void Slot135(); virtual void Slot136(); virtual void Slot137(); virtual void Slot138();
    virtual void Slot139(); virtual void Slot140(); virtual void Slot141(); virtual void Slot142();
    virtual void Slot143(); virtual void Slot144(); virtual void Slot145(); virtual void Slot146();
    virtual void Slot147(); virtual void Slot148(); virtual void Slot149(); virtual void Slot150();
    virtual void Slot151(); virtual void Slot152(); virtual void Slot153(); virtual void Slot154();
    virtual void Slot155(); virtual void Slot156(); virtual void Slot157(); virtual void Slot158();
    virtual void Slot159(); virtual void Slot160(); virtual void Slot161(); virtual void Slot162();
    virtual void Slot163(); virtual void Slot164(); virtual void Slot165(); virtual void Slot166();
    virtual void Slot167(); virtual void Slot168(); virtual void Slot169(); virtual void Slot170();
    virtual void Slot171(); virtual void Slot172(); virtual void Slot173(); virtual void Slot174();
    virtual void Slot175(); virtual void Slot176(); virtual void Slot177(); virtual void Slot178();
    virtual void Slot179(); virtual void Slot180(); virtual void Slot181(); virtual void Slot182();
    virtual void Slot183(); virtual void Slot184(); virtual void Slot185(); virtual void Slot186();
    virtual void Slot187(); virtual void Slot188(); virtual void Slot189(); virtual void Slot190();
    virtual void Slot191(); virtual void Slot192(); virtual void Slot193(); virtual void Slot194();
    virtual void Slot195(); virtual void Slot196(); virtual void Slot197(); virtual void Slot198();
    virtual void Slot199(); virtual void Slot200(); virtual void Slot201(); virtual void Slot202();
    virtual void Slot203(); virtual void Slot204(); virtual void Slot205(); virtual void Slot206();
    virtual void Slot207(); virtual void Slot208(); virtual void Slot209(); virtual void Slot210();
    virtual void Slot211(); virtual void Slot212(); virtual void Slot213(); virtual void Slot214();
    virtual void Slot215(); virtual void Slot216(); virtual void Slot217(); virtual void Slot218();
    virtual void Slot219(); virtual void Slot220(); virtual void Slot221(); virtual void Slot222();
    virtual void Slot223(); virtual void Slot224(); virtual void Slot225(); virtual void Slot226();
    virtual void Slot227(); virtual void Slot228(); virtual void Slot229(); virtual void Slot230();
    virtual void Slot231(); virtual void Slot232(); virtual void Slot233(); virtual void Slot234();
    virtual void Slot235(); virtual void Slot236(); virtual void Slot237(); virtual void Slot238();
    virtual void Slot239(); virtual void Slot240(); virtual void Slot241(); virtual void Slot242();
    virtual void Slot243(); virtual void Slot244(); virtual void Slot245(); virtual void Slot246();
    virtual void Slot247(); virtual void Slot248(); virtual void Slot249(); virtual void Slot250();
    virtual void Slot251(); virtual void Slot252(); virtual void Slot253(); virtual void Slot254();
    virtual void Slot255(); virtual void Slot256(); virtual void Slot257(); virtual void Slot258();
    virtual void Slot259();
    // slot 260
    virtual void HandleHealthDamage(Actor* attacker, float damage);
};
