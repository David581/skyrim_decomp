// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// WeaponAnimationGraphManagerHolder: EXE_RTTI
// WeaponAnimationGraphManagerHolder::Function556b50, Function553620, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, a_source, a_payload: GUESS(low)
#pragma once

class WeaponAnimationGraphManagerHolder
{
public:
    virtual ~WeaponAnimationGraphManagerHolder();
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
    virtual void Slot13(void* a_payload);

    // When the source is accepted, hands the payload to slot 13 and reports success.
    bool Function556b50(void* a_source, void* a_payload);  // compared: 0x556b50

    bool Function553620(void* a_source);
};
