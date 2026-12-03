// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12c3640 (unmapped/support/Obj12c3640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3960, Function12c3960, Value12c3960, value, Unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <memory>

class Value12c3960;

// A polymorphic wrapper around a shared pointer.
class Obj12c3960
{
public:
    Obj12c3960() = default;
    virtual void Unk00();  // 00

    Obj12c3960 Function12c3960();

    std::shared_ptr<Value12c3960> value;  // 08
};
