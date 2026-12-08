// Source exposure: mixed (pinned image listing and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layouts follow the labelled declarations
// MovementControllerNPC, MovementControllerAI, IMovementMessageInterface, IMovementMotionDrivenControl: EXE_RTTI
// MovementControllerNPC::unk1C5, IMovementMotionDrivenControl::Unk_04, IMovementMotionDrivenControl::Unk_06: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC::SetFlag1C5, MovementNotifyTarget, MovementNotifyTarget::Slot03, MovementControllerAI::Slot03, g_motionKey3350980, MotionKey, vslot_NN, unknown008, unknown130, unknown1C6, unknown1C8: GUESS(low)
// unk1C0, unk1C4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct MotionKey;
extern const MotionKey g_motionKey3350980;

// The object that slot 3 of the controller hands out.
class MovementNotifyTarget
{
public:
    virtual ~MovementNotifyTarget();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void Slot03();
};

class MovementControllerAI
{
public:
    virtual ~MovementControllerAI();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual MovementNotifyTarget* Slot03(const MotionKey* key);

protected:
    std::uint8_t unknown008[0x118];
};
static_assert(sizeof(MovementControllerAI) == 0x120, "movement controller base size");

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void Unk_04();
    virtual void vslot_05();
    virtual bool Unk_06();
};

class MovementControllerNPC : public MovementControllerAI, public IMovementMessageInterface, public IMovementMotionDrivenControl
{
public:
    void SetFlag1C5(bool newValue);

protected:
    std::uint8_t unknown130[0x90];
    std::uint32_t unk1C0;
    std::uint8_t unk1C4;
    bool unk1C5;
    std::uint16_t unknown1C6;
    std::uint64_t unknown1C8;
};
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "movement controller size");
