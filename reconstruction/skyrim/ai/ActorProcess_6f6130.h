// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::high: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, HighProcessData::unk3C0, TESForm, TESObjectREFR, Actor, Actor::race, TESRace, TESRace::data, RACE_DATA, RACE_DATA::flags, TESRace::phonemeTargets, BSFixedString, BSFixedString::_data, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::SetGraphVariableFloat, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// HighProcessData::lipTask, LipTask: GUESS(low); the name the merged unit skyrim/ai/AIProcess_6f6030.h uses
// GraphVariableName6f6130, GraphVariableName6f6130::name: STANDIN GUESS(low); a class that holds one string, known from its destructor only
// Function246fe0: GUESS(low); the name the merged unit skyrim_shared/actors/Character_68ebb0.h uses
// g_secondsSinceLastFrame3275608: GUESS(low); the name the merged unit bsscript/GameFunctions_350030.h uses
// ActorProcess::Function6f6130, BSHandleRefObject::unk08, BSHandleRefObject::unk0C, RACE_DATA::unk00, RACE_DATA::HasFaceGenHead, RACE_DATA::kFaceGenHeadBit, LipTaskPointer, LipTaskPointer::operator=, LipTaskPointer::ptr, a_actor, a_task, a_other, BSTArray::_heapData, BSTArray::_capacity, BSTArray::unk0C, BSTArray::unk14, HighProcessData::unk000, TESObjectREFR::unk40, Actor::unkA0, TESRace::unk000, TESRace::unk10C, ActorProcess::unk00: GUESS(low)
// BSTArray::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The seconds that passed in the last frame.
extern float g_secondsSinceLastFrame3275608;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // compared callee: 0xeb1040
    ~BSFixedString();                             // compared callee: 0xeb1100

    const char* _data;  // 00
};

// The name of an animation graph variable. Its destructor, 0x1c69f0, does nothing but destroy the string.
struct GraphVariableName6f6130
{
    BSFixedString name;  // 00
};

template <class T>
class BSTArray
{
public:
    std::uint32_t size() const { return _size; }
    const T&      operator[](std::uint32_t a_index) const { return _heapData[a_index]; }

private:
    T*            _heapData;  // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<BSFixedString>) == 0x18, "BSTArray size");

struct RACE_DATA
{
    static constexpr std::uint32_t kFaceGenHeadBit = 1;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags;        // 20

    // True when the race uses generated heads.
    bool HasFaceGenHead() const { return ((flags >> kFaceGenHeadBit) & 1) != 0; }
};

class TESRace
{
public:
    std::uint8_t            unk000[0xE8];    // 000
    RACE_DATA               data;            // 0E8
    std::uint8_t            unk10C[0x354];   // 10C
    BSTArray<BSFixedString> phonemeTargets;  // 460
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "TESRace::phonemeTargets offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);  // compared callee: 0x5535a0
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x158];  // 0A0
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

struct LipTask;

// noexcept: declared so for this callee by the merged unit skyrim_shared/actors/Character_68ebb0.h; this function shows no terminate state of its own
void Function246fe0(LipTask* a_task) noexcept;  // compared callee: 0x246fe0

// Owns the task that plays the lip animation and hands a replaced one to Function246fe0.
class LipTaskPointer
{
public:
    LipTaskPointer& operator=(LipTask* a_other)
    {
        LipTask* const old = ptr;
        if (old != a_other) {
            ptr = a_other;
            Function246fe0(old);
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

private:
    LipTask* ptr;  // 00
};

struct HighProcessData
{
    std::uint8_t   unk000[0x3B8];  // 000
    LipTaskPointer lipTask;        // 3B8
    float          unk3C0;         // 3C0
};
static_assert(offsetof(HighProcessData, lipTask) == 0x3B8, "HighProcessData::lipTask offset");
static_assert(offsetof(HighProcessData, unk3C0) == 0x3C0, "HighProcessData::unk3C0 offset");

class ActorProcess
{
public:
    void Function6f6130(Actor* a_actor);

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
