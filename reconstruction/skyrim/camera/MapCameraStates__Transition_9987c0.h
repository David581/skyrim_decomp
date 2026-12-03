// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MapCameraStates::Transition, OnEnterState: CRASHLOGGER_PDB(59818@2026.10.24)
// TransitionState, TransitionState::OnEnterState: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00..unk78, flag7c: GUESS(low)
#pragma once

#include <cstdint>

// Base named by the qualified call in the listing. Only its size (0x7c) is inferred from the
// offset of the flag below; its fields are unknown and named by their offsets.
class TransitionState
{
public:
    void OnEnterState();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0c;  // 0c
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1c;  // 1c
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2c;  // 2c
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3c;  // 3c
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4c;  // 4c
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5c;  // 5c
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6c;  // 6c
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint32_t unk78;  // 78
};
static_assert(sizeof(TransitionState) == 0x7c, "TransitionState size");

// The file name's class; the function's real owner is MapCameraStates::Transition (CrashLogger name) below.
class MapCameraStates__Transition
{
};

namespace MapCameraStates
{
    class Transition : public TransitionState
    {
    public:
        void OnEnterState();

        bool flag7c;  // 7c
    };
}
