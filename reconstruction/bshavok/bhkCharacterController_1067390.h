// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController, bhkICharOrientationController, orientationCtrl, flags, wantState, acrobatics, gravity, unk278, unk2A8: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// bhkCharacterControllerCinfo, bhkQuadOrientationController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// MemoryManager, AutoMemContext: from the included headers, labelled there
// bhkCharacterController::Function1067390, Function1067540, CharacterPart_1067390, SetPart, a_part, part, GetFlag, SetFlag, a_flag, a_enabled, a_info, a_bit, a_size, a_block, points, groundHeights, kNumPoints, kQuadrupedBit, kOnStiltsBit, kCanPitchBit, kCanRollBit, kShapeRequiresZRotBit, kCharacterContext, g_orientationController3336e28, unk000, unk00, unk198, unk220, unk234, unk24C, unk28, unk34, unk60, unk78, unkA3, unk321, unk322, Slot00 to Slot28, priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// What a character is attached to while it moves. Only the slot up to the one used here.
class CharacterPart_1067390
{
public:
    virtual void Slot00();            // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
    virtual void Slot05();            // 05
    virtual void Slot06();            // 06
    virtual void Slot07();            // 07
    virtual void Slot08();            // 08
    virtual void Slot09();            // 09
    virtual void Slot0A();            // 0A
    virtual void Slot0B();            // 0B
    virtual void Slot0C();            // 0C
    virtual void Slot0D();            // 0D
    virtual void Slot0E();            // 0E
    virtual void Slot0F();            // 0F
    virtual void Slot10();            // 10
    virtual void Slot11();            // 11
    virtual void Slot12();            // 12
    virtual void Slot13();            // 13
    virtual void Slot14();            // 14
    virtual void Slot15();            // 15
    virtual void Slot16();            // 16
    virtual void Slot17();            // 17
    virtual void Slot18();            // 18
    virtual void Slot19();            // 19
    virtual void Slot1A();            // 1A
    virtual void Slot1B();            // 1B
    virtual void Slot1C();            // 1C
    virtual void Slot1D();            // 1D
    virtual void Slot1E();            // 1E
    virtual void Slot1F();            // 1F
    virtual void Slot20();            // 20
    virtual void Slot21();            // 21
    virtual void Slot22();            // 22
    virtual void Slot23();            // 23
    virtual void Slot24();            // 24
    virtual void Slot25();            // 25
    virtual void Slot26();            // 26
    virtual void Slot27();            // 27
    virtual void Slot28();            // 28
    virtual void SetPart(void* a_part);  // 29
};

// How a character is described when its controller is built.
class bhkCharacterControllerCinfo
{
public:
    // Whether one of the flags is set.
    bool GetFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk00[0x20];  // 00
    void*         part;         // 20
    float         acrobatics;   // 28
    float         gravity;      // 2C
    std::uint32_t wantState;    // 30
    std::uint8_t  unk34[0x28];  // 34
    std::uint32_t priority;     // 5C
    std::uint8_t  unk60[0x14];  // 60
    std::uint32_t flags;        // 74
    std::uint8_t  unk78[0x2B];  // 78
    std::uint8_t  unkA3;        // A3
};
static_assert(offsetof(bhkCharacterControllerCinfo, flags) == 0x74, "bhkCharacterControllerCinfo::flags offset");
static_assert(offsetof(bhkCharacterControllerCinfo, unkA3) == 0xA3, "bhkCharacterControllerCinfo::unkA3 offset");

// Decides which way a character faces.
class bhkICharOrientationController
{
public:
    virtual ~bhkICharOrientationController();  // 00
};

// The one for characters on four legs, which looks for the ground at four points.
class alignas(16) bhkQuadOrientationController : public bhkICharOrientationController
{
public:
    static constexpr std::uint32_t kNumPoints = 4;

    bhkQuadOrientationController();  // callee at 0x10c9c50

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 16, true); }
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, true); }

    alignas(16) float points[kNumPoints][4];  // 10
    float             groundHeights[kNumPoints];  // 50
};
static_assert(sizeof(bhkQuadOrientationController) == 0x60, "bhkQuadOrientationController size");

extern bhkICharOrientationController* g_orientationController3336e28;  // data at 0x3336e28, the one all other characters share

// Moves a character through the physics world.
class bhkCharacterController
{
public:
    void Function1067390(const bhkCharacterControllerCinfo& a_info);  // compared: 0x1067390
    void Function1067540(const bhkCharacterControllerCinfo& a_info);  // callee at 0x1067540

    // Sets or clears one of the flags.
    void SetFlag(std::uint32_t a_bit, bool a_enabled)
    {
        if (a_enabled) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    std::uint8_t                   unk000[0x190];    // 000
    bhkICharOrientationController* orientationCtrl;  // 190
    std::uint8_t                   unk198[0x80];     // 198
    std::uint32_t                  flags;            // 218
    std::uint32_t                  wantState;        // 21C
    std::uint8_t                   unk220[0x10];     // 220
    float                          acrobatics;       // 230
    std::uint8_t                   unk234[0x14];     // 234
    float                          gravity;          // 248
    std::uint8_t                   unk24C[0x24];     // 24C
    CharacterPart_1067390*         part;             // 270
    std::uint8_t                   unk278[0x2C];     // 278
    std::uint32_t                  priority;         // 2A4
    std::uint8_t                   unk2A8[0x79];     // 2A8
    std::uint8_t                   unk321;           // 321
    std::uint8_t                   unk322[0xE];      // 322
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, part) == 0x270, "bhkCharacterController::part offset");
static_assert(offsetof(bhkCharacterController, unk321) == 0x321, "bhkCharacterController::unk321 offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
