// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSit: EXE_RTTI
// Function485e10, Function45b380, ParamHolder485e10, Target485e10, Request485e10, TargetBase485e10, Slot485e10, unk00, unk08, unk10, unk20, ptr, flag, a_params, a_mode, a_state: GUESS(low)
// TargetBase2485e10, State485e10, BGSProcedureSit::params: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class TargetBase485e10
{
public:
    virtual ~TargetBase485e10();
};

class TargetBase2485e10
{
public:
    virtual ~TargetBase2485e10();
};

// The object the lookup returns a pointer into; the pointer given out is its second base.
class Target485e10 :
    public TargetBase485e10,
    public TargetBase2485e10
{
};

struct Request485e10
{
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t unk10;       // 10
};

struct Slot485e10
{
    std::uint64_t unk00;       // 00
    Target485e10* ptr;         // 08
    std::uint8_t  unk10[0x10]; // 10
    bool          flag;        // 20
};

struct State485e10
{
    Request485e10* unk00;  // 00
    Slot485e10*   unk08;  // 08
};

struct ParamHolder485e10
{
    TargetBase2485e10* Function45b380(std::uint32_t a_mode, std::uint64_t a_request);
};

class BGSProcedureSit
{
public:
    // Looks up the target once and remembers it in the state's slot.
    void Function485e10(State485e10* a_state);

    std::uint64_t     unk00;    // 00
    ParamHolder485e10 params;   // 08
};
