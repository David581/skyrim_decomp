// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsActorsAIOff: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::handler::IsActorsAIOff
// TESObjectREFR, Actor: STANDIN EXE_RTTI
// BaseNpcData, ExtraDataListView, ConsoleLog35e5f0: STANDIN GUESS(low)
// TestBit35e5f0, RemoveNoRumors, UpdateNoRumors, GetDisplayName, Print, MarkChanged, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, g_consoleShowOutput35e5f0, g_consoleLog35e5f0, g_strOff35e5f0, g_strOn35e5f0, g_fmt35e5f0, unk00, unk08, bytes48, bytes71, npcFlags, baseForm, extraData, actorFlags: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit35e5f0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void MarkChanged(std::uint32_t changeFlag);
};

struct BaseNpcData
{
    std::uint8_t  unk00[0x38];
    std::uint32_t npcFlags;
};
static_assert(offsetof(BaseNpcData, npcFlags) == 0x38, "npcFlags sits at 0x38");

struct ExtraDataListView
{
    void RemoveNoRumors();
    void UpdateNoRumors(bool value);
};

class Actor : public TESObjectREFR
{
public:
    const char* GetDisplayName();

    std::uint8_t      unk08[0x38];
    BaseNpcData*      baseForm;
    std::uint8_t      bytes48[0x28];
    ExtraDataListView extraData;
    std::uint8_t      bytes71[0x77];
    std::uint32_t     actorFlags;
};
static_assert(offsetof(Actor, baseForm) == 0x40, "baseForm sits at 0x40");
static_assert(offsetof(Actor, extraData) == 0x70, "extraData sits at 0x70");
static_assert(offsetof(Actor, actorFlags) == 0xE8, "actorFlags sits at 0xE8");

struct ConsoleLog35e5f0
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput35e5f0;
extern ConsoleLog35e5f0*       g_consoleLog35e5f0;
extern const char              g_strOff35e5f0[];
extern const char              g_strOn35e5f0[];
extern const char              g_fmt35e5f0[];

// Reports whether the target actor's AI is disabled and logs the status when console output is active.
bool IsActorsAIOff(
    const void*    paramInfo,
    void*          scriptData,
    TESObjectREFR* thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x35e5f0
