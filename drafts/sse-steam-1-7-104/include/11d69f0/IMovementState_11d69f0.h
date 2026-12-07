// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementState, IMovementInterface: EXE_RTTI; IMovementState derives from IMovementInterface
// Unk_01, Unk_02, Unk_03, Unk_04, DoGetMovementSpeed, DoGetRotationSpeed, Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MaxSpeeds, MaxSpeeds::speeds, MaxSpeeds::rotateWhileMovingRun: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementState::DoGetCurrentMaxSpeeds, IMovementState::HasMaxSpeeds11d69f0, MaxSpeeds::AnyNonZero120eb60, SpeedPair11d69f0, SpeedPair11d69f0::walk, SpeedPair11d69f0::run: GUESS(low)
#pragma once

#include <cstdint>

// One walk and run speed pair.
struct SpeedPair11d69f0
{
    SpeedPair11d69f0() : walk(0.0f), run(0.0f) {}

    // 00
    float walk;
    // 04
    float run;
};

struct MaxSpeeds
{
    MaxSpeeds()
    {
        for (auto& pair : speeds) {
            pair = SpeedPair11d69f0();
        }
        rotateWhileMovingRun = 0.0f;
    }

    bool AnyNonZero120eb60() const;

    // 00: five speed pairs, eight bytes each
    SpeedPair11d69f0 speeds[0x5];
    // 28
    float rotateWhileMovingRun;
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

class IMovementState : public IMovementInterface
{
public:
    virtual void  Unk_01() = 0;
    virtual void  Unk_02() = 0;
    virtual void  Unk_03() = 0;
    virtual void  Unk_04() = 0;
    virtual float DoGetMovementSpeed() = 0;
    virtual float DoGetRotationSpeed() = 0;
    virtual void  Unk_07() = 0;
    virtual bool  DoGetCurrentMaxSpeeds(MaxSpeeds& speeds) = 0;

    bool HasMaxSpeeds11d69f0();
};
