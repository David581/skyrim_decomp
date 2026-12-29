// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout, flag test and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f2.cpp:299
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::CalculateIsFacingActor, fAIMaxAngleRangeToStartSceneDialogue, fAIMaxAngleRangeMovingToStartSceneDialogue, IMovementQueryDeltas, GetMovementSpeed, GetInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::GetHeadNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESRace, NiAVObject, NiMatrix3, NiMatrix3::ToEulerAnglesXYZ, NiPoint3, MovementControllerNPC, IAnimationGraphManagerHolder, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function723560, GetUnclampedZAngle, IsMovingFast, TestFlag, FindInterface, FixedStrings, GetFixedStrings, headTrackOutOfRange, g_movementQueryDeltasName, value, boolFlags, unk008 to unk200, GetGraphVariable: GUESS(low)
// UsesHeadTrackAnims: GUESS(low); the Fallout 4 decompilation calls it QUsesHeadTrackAnims
// ActorProcess, Setting: STANDIN GUESS(low); partial view, only what this function reads
// Origin note: NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_2_o2.cpp:780 resembles Actor::TestFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }

    float GetUnclampedZAngle() const;  // compared callee: 0xedbe70

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    void ToEulerAnglesXYZ(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800, declared only

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiAVObject
{
public:
    std::uint8_t unk00[0x7C];  // 00
    NiMatrix3 worldRotate;     // 7C
    NiPoint3 worldTranslate;   // A0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");

class ActorProcess
{
public:
    NiAVObject* GetHeadNode() const;  // compared callee: 0x727440
    bool Function723560() const;      // compared callee: 0x723560; guess: the actor is tracking something with its head
};

class BSFixedString
{
public:
    const char* text;  // 0
};

// Answers questions about how an actor moves.
class IMovementQueryDeltas
{
public:
    virtual ~IMovementQueryDeltas();     // 00
    virtual float GetMovementSpeed() const;  // 01
};

extern const BSFixedString g_movementQueryDeltasName;  // 0x3350af0

class MovementControllerNPC
{
public:
    // The interface of this type that the controller has, if any.
    template <class T>
    T* GetInterface(const BSFixedString& a_name)
    {
        return static_cast<T*>(FindInterface(a_name));
    }

    virtual ~MovementControllerNPC();                          // 00
    virtual void Unk_01();                                     // 01
    virtual void Unk_02();                                     // 02
    virtual void* FindInterface(const BSFixedString& a_name);  // 03
};

class IAnimationGraphManagerHolder
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual bool GetGraphVariable(const BSFixedString& a_name, bool& a_value) const;  // 12
};

class TESRace
{
public:
    bool UsesHeadTrackAnims() const { return ((flags >> 15) & 1) != 0; }

    std::uint8_t unk000[0x108];  // 000
    std::uint32_t flags;         // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFormReferenceData : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

class TESObjectREFR : public TESFormReferenceData, public IAnimationGraphManagerHolder
{
public:
    std::uint8_t unk40[0x14];  // 40
    NiPoint3 location;         // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    bool CalculateIsFacingActor(TESObjectREFR* a_target) const;  // compared: 0x674dc0

    bool TestFlag(std::uint32_t a_bit) const { return ((boolFlags >> a_bit) & 1) != 0; }

    // Walking pace does not count.
    bool IsMovingFast() const
    {
        bool fast = false;
        if (movementController) {
            IMovementQueryDeltas* deltas = movementController->GetInterface<IMovementQueryDeltas>(g_movementQueryDeltasName);
            if (deltas) {
                fast = deltas->GetMovementSpeed() >= 5.0f;
            }
        }
        return fast;
    }

    std::uint8_t unk060[0x88];                  // 060
    std::uint32_t boolFlags;                    // 0E8
    std::uint8_t unk0EC[0xC];                   // 0EC
    ActorProcess* currentProcess;               // 0F8
    std::uint8_t unk100[0x50];                  // 100
    MovementControllerNPC* movementController;  // 150
    std::uint8_t unk158[0xA0];                  // 158
    TESRace* race;                              // 1F8
};
static_assert(offsetof(Actor, boolFlags) == 0xE8, "Actor::boolFlags offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// One number setting of the game.
struct Setting
{
    const void* unk00;  // 00
    float value;        // 08
};

extern Setting fAIMaxAngleRangeToStartSceneDialogue;
extern Setting fAIMaxAngleRangeMovingToStartSceneDialogue;

// The strings the game keeps at hand. Partial view.
struct FixedStrings
{
    std::uint8_t unk000[0x530];         // 000
    BSFixedString headTrackOutOfRange;  // 530; guess: the graph variable read below
};
static_assert(offsetof(FixedStrings, headTrackOutOfRange) == 0x530, "FixedStrings::headTrackOutOfRange offset");

FixedStrings* GetFixedStrings();  // compared callee: 0x1544f0
