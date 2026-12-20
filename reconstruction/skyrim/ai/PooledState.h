// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the slots and calls follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PooledState, StatePool, StatePools, GetKind, Give, Get449860, Find461a70: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low); unidentified slots
#pragma once

#include <cstdint>

// An execution state that goes back to the pool its kind came from; only the slot that names the kind is known.
class PooledState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual const void* const& GetKind();  // 13
};

class StatePool
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Give(PooledState* a_state);  // 02
};

// Every pool, looked up by kind.
class StatePools
{
public:
    static StatePools* Get449860();              // callee at 0x449860
    StatePool* Find461a70(const void* const& a_kind);  // callee at 0x461a70
};
