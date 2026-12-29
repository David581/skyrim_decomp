// Source exposure: mixed (community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: reworked from the unit of the same file in pull request #3553 of this project, which was reconstructed from the pinned image listing; names and the split into methods adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementControllerNPC::ForceCurrentMovementType, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_a_o2.cpp:1085 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_a_o2.cpp:1085
// MovementControllerNPC, MovementControllerAI, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor, Unk_01, Unk_02, unk150, unk1C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases stand in the order given there
// ForceCurrentMovementType, MOVEMENT_TYPE, bSetLoaded, bFullSetLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoSetAnimationDriven798500, DoSetMotionDrivenControls798570, DoSetAnimationDrivenAllowPlannerRotation7986b0, DoSetAnimationDrivenAllowControlsRotation7986e0, DoSetStaticPathing798880: GUESS(medium); the methods the sibling calls for the same movement types, with an address added
// Function798450, Function7984d0, Function7985d0, Function798710, Function798820, Function798850, Function798900: GUESS(low); callees without a known name
// kType0 to kType14, unk08, unk1CA, a_type: GUESS(low)
// MovementControllerAI, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared function reads is declared
#pragma once

#include <cstddef>
#include <cstdint>

class MovementControllerAI
{
public:
    virtual ~MovementControllerAI();  // 00

    std::uint8_t unk08[0x118];  // 008
};

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();  // 00
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();  // 00
    virtual void Unk_01() = 0;                // 01
    virtual void Unk_02() = 0;                // 02
};

class IMovementSelectIdle
{
public:
    virtual ~IMovementSelectIdle();  // 00
};

class IMovementDirectControl
{
public:
    virtual ~IMovementDirectControl();  // 00
};

class IMovementPlannerDirectControl
{
public:
    virtual ~IMovementPlannerDirectControl();  // 00
};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();  // 00
};

// Who moves the actor: its animations, the motion controls or the path planner. The types without
// a case below are not used here.
enum MOVEMENT_TYPE
{
    kType0 = 0,    // animation driven
    kType1 = 1,    // motion driven
    kType2 = 2,
    kType3 = 3,
    kType4 = 4,    // animation driven, the planner may rotate
    kType5 = 5,    // animation driven, the controls may rotate
    kType6 = 6,
    kType10 = 10,
    kType11 = 11,
    kType12 = 12,  // static pathing
    kType13 = 13,
    kType14 = 14
};

class MovementControllerNPC :
    public MovementControllerAI,           // 000
    public IMovementMessageInterface,      // 120
    public IMovementMotionDrivenControl,   // 128
    public IMovementSelectIdle,            // 130
    public IMovementDirectControl,         // 138
    public IMovementPlannerDirectControl,  // 140
    public IAnimationSetCallbackFunctor    // 148
{
public:
    void ForceCurrentMovementType(MOVEMENT_TYPE a_type);

private:
    void DoSetAnimationDriven798500();
    void DoSetMotionDrivenControls798570();
    void Function798450();
    void Function7984d0();
    void DoSetAnimationDrivenAllowPlannerRotation7986b0();
    void DoSetAnimationDrivenAllowControlsRotation7986e0();
    void Function798710();
    void Function798820();
    void Function798850();
    void DoSetStaticPathing798880();
    void Function798900();
    void Function7985d0();

    std::uint8_t  unk150[0x70];   // 150
    std::uint64_t unk1C0;         // 1C0
    bool          bSetLoaded;      // 1C8
    bool          bFullSetLoaded;  // 1C9
    std::uint8_t  unk1CA[6];      // 1CA
};
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
