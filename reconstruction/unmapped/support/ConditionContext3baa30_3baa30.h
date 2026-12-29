// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConditionInputs3baa30, ConditionFlags3baa30, ConditionTest3baa30, ConditionContext3baa30: GUESS(low) STANDIN
// CompareValues4a6eb0, CompareOperation4a6eb0: GUESS(low) STANDIN; as declared in FreeFunction_4a6eb0.h
// Evaluate, Value, Test, comparison, subject, target, firstMask, secondMask, first, second, enabled, active, function, parameter, object, flags, condition, inputs, result, value, unk*: GUESS(low)
#pragma once

#include "FreeFunction_4a6eb0.h"

struct ConditionInputs3baa30
{
    void* subject;
    void* target;
};

struct ConditionFlags3baa30
{
    unsigned firstMask;
    unsigned secondMask;
    bool first;
    bool second;
    bool enabled;
    bool active;
};

struct ConditionTest3baa30
{
    bool Test(ConditionInputs3baa30&) const;  // callee at 0x4a7b10
    float Value() const;                      // callee at 0x4a7a30

    std::uint8_t unk00[0x18];
    std::uint16_t function;
    std::uint8_t unk1A[6];
    std::uintptr_t parameter;
    std::uint8_t unk28[8];
    std::uint8_t flags;
    std::uint8_t object;
};

struct ConditionContext3baa30
{
    bool Evaluate(const ConditionTest3baa30* condition, ConditionInputs3baa30& inputs) const;
    ConditionFlags3baa30* flags;
};
