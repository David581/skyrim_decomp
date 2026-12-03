// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3640 (unmapped/support/Obj12c3640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c37c0, Function12c37c0, Value12c37c0, value, Unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <memory>

class Value12c37c0;

// A polymorphic wrapper around a shared pointer.
class Obj12c37c0
{
public:
    Obj12c37c0() = default;
    virtual void Unk00();  // 00

    Obj12c37c0 Function12c37c0();

    std::shared_ptr<Value12c37c0> value;  // 08
};
