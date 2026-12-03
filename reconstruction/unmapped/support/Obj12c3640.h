// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c3640, Function12c3640, Value12c3640, value, Unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <memory>

class Value12c3640;

// A polymorphic wrapper around a shared pointer.
class Obj12c3640
{
public:
    Obj12c3640() = default;
    virtual void Unk00();  // 00

    Obj12c3640 Function12c3640();

    std::shared_ptr<Value12c3640> value;  // 08
};
