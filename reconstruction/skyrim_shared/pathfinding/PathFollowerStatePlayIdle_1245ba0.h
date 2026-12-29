// Source exposure: mixed (the pinned image listing and its run-time type information; names from the sibling decompilation f4_decomp and sibling symbol-file names, through merged units; through the included headers: community declarations, sibling sources, symbol names).
// Code origin: original reconstruction from the pinned image listing; the empty name follows the merged skyrim/ai/movement/MovementMessagePlayIdle_121a590.h, the read of the name the merged MovementMessagePlayIdle_121aa70.cpp beside it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStatePlayIdle (in the suffixed name), IPathFollowerState, BSPathingStreamRead, BSFixedStringCI: EXE_RTTI STANDIN; partial views
// spIdleData, eState: SYMBOLS(fo4-pdb); as in PathFollowerStatePlayIdle_1245730.h
// PathIdleData, IdleResultMovementData, MovementCorrection: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0d60.h; declared again because that header has the constructors of the first two out of line, the string as a plain BSFixedString and the points as loose numbers; the correction has the members of that header
// eCorrectionType, Correction, IdleData, DynamicAnimationFilename: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195 uses these names; taken over through that merged header
// PathFollowerTargetLookup, a_lookup: GUESS(low) STANDIN; only declared, the name is that of the merged PathFollowerStateFollowPathToParameter_1246150.h, whose class uses this argument in the same slot
// NoName1245ba0, name, Read1245ba0, ReadName1245ba0, ReadState1245ba0, a_state, parameters, times, a_name, ReadString, ReadUInt32, ReadBool, a_stream, a_size, a_rhs, a_text, a_value, present, text, stateValue: GUESS(low)
// unk00, unk0C, unk18, unk24, unk30, unk3C, unk48, unk4C, unk50, unk60, unk8C, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low); members and virtual slots whose names are unknown
// BSFixedString: from bscore/BSFixedString.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h; MemoryManager: from bscore/MemoryManager.h; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer_73cb60.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class PathFollowerTargetLookup;

// The stream a pathing object is loaded from, up to the last slot that is called here.
class BSPathingStreamRead
{
public:
    virtual bool ReadString(BSFixedString& a_text) = 0;    // 00
    virtual bool Slot01() = 0;                             // 01
    virtual bool Slot02() = 0;                             // 02
    virtual bool Slot03() = 0;                             // 03
    virtual bool ReadUInt32(std::uint32_t& a_value) = 0;   // 04
    virtual bool Slot05() = 0;                             // 05
    virtual bool Slot06() = 0;                             // 06
    virtual bool Slot07() = 0;                             // 07
    virtual bool Slot08() = 0;                             // 08
    virtual bool Slot09() = 0;                             // 09
    virtual bool ReadBool(bool& a_value) = 0;              // 0A
};

// The empty name that new names start with.
inline const BSFixedString& NoName1245ba0()
{
    // literal: OBSERVED; empty string
    static BSFixedString name("");  // data at 0x219e540
    return name;
}

// A string that is compared without regard to case.
class BSFixedStringCI : public BSFixedString
{
public:
    // Starts as the empty name.
    BSFixedStringCI() : BSFixedString(NoName1245ba0()) {}

    // Shares the text of a plain string.
    explicit BSFixedStringCI(const BSFixedString& a_rhs) : BSFixedString(a_rhs) {}

    // Takes over the text of another string.
    BSFixedStringCI& operator=(const BSFixedStringCI& a_rhs)
    {
        Copy(a_rhs);
        return *this;
    }
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

// How the movement of an idle is changed to end where it should.
struct MovementCorrection
{
    MovementCorrection();   // callee at 0x1218830
    ~MovementCorrection();  // callee at 0x1218890

    std::uint32_t eCorrectionType;   // 00
    float         parameters[0x1E];  // 04
    float         times[3];          // 7C
};
static_assert(sizeof(MovementCorrection) == 0x88, "MovementCorrection size");

// The movement that an idle animation brings, and the animation's file.
struct IdleResultMovementData
{
    // The points start at zero and the name empty; the other members are left as they are.
    IdleResultMovementData() :
        unk00(0.0f, 0.0f, 0.0f),
        unk0C(0.0f, 0.0f, 0.0f),
        unk18(0.0f, 0.0f, 0.0f),
        unk24(0.0f, 0.0f, 0.0f),
        unk30(0.0f, 0.0f, 0.0f),
        unk3C(0.0f, 0.0f, 0.0f)
    {
    }

    NiPoint3        unk00;                     // 00
    NiPoint3        unk0C;                     // 0C
    NiPoint3        unk18;                     // 18
    NiPoint3        unk24;                     // 24
    NiPoint3        unk30;                     // 30
    NiPoint3        unk3C;                     // 3C
    float           unk48;                     // 48
    float           unk4C;                     // 4C
    float           unk50;                     // 50
    BSFixedStringCI DynamicAnimationFilename;  // 58
    bool            unk60;                     // 60
};
static_assert(offsetof(IdleResultMovementData, DynamicAnimationFilename) == 0x58, "DynamicAnimationFilename offset");
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

// An idle that was picked for a path. Its owners share it by count.
struct PathIdleData : public BSIntrusiveRefCounted  // 00
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MovementCorrection     Correction;  // 04
    std::uint32_t          unk8C;       // 8C
    IdleResultMovementData IdleData;    // 90
};
static_assert(offsetof(PathIdleData, Correction) == 0x4, "PathIdleData::Correction offset");
static_assert(offsetof(PathIdleData, IdleData) == 0x90, "PathIdleData::IdleData offset");
static_assert(sizeof(PathIdleData) == 0xF8, "PathIdleData size");

// noinline: own body at 0x11d28e0, compared in the merged unmapped/support/FreeFunction_11d28e0.cpp; the image calls it out of line from the function here
template __declspec(noinline) BSTSmartPointer<PathIdleData>& BSTSmartPointer<PathIdleData>::operator=(PathIdleData* a_rhs);  // callee at 0x11d28e0

// One of the states of an agent that follows a path.
class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();                         // 00
    virtual std::uint32_t Slot01() = 0;                    // 01
    virtual void Slot02() = 0;                             // 02
    virtual void Read1245ba0(BSPathingStreamRead& a_stream, PathFollowerTargetLookup& a_lookup) = 0;  // 03
};

// The state in which an idle animation plays. The merged views of this class have the idle data as a plain pointer or lack the read.
class PathFollowerStatePlayIdle_1245ba0 : public IPathFollowerState
{
public:
    void Read1245ba0(BSPathingStreamRead& a_stream, PathFollowerTargetLookup& a_lookup) override;  // 03, compared: 0x1245ba0

    BSTSmartPointer<PathIdleData> spIdleData;  // 08
    std::uint32_t                 eState;      // 10
};
static_assert(offsetof(PathFollowerStatePlayIdle_1245ba0, spIdleData) == 0x8, "PathFollowerStatePlayIdle_1245ba0::spIdleData offset");
static_assert(sizeof(PathFollowerStatePlayIdle_1245ba0) == 0x18, "PathFollowerStatePlayIdle_1245ba0 size");
