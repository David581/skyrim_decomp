// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSTalkingActivator, BGSTalkingActivator::Function267410: GUESS(low)
// TESForm, formType: GUESS(low)
// vfunc00, vfunc48, vfunc50, vfunc58, unk08, unkC8: GUESS(low)
#pragma once

#include <cstdint>

struct TESForm
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

class BGSTalkingActivator
{
public:
    virtual void vfunc00();                                // 00
    virtual void vfunc08();                                // 08
    virtual void vfunc10();                                // 10
    virtual void vfunc18();                                // 18
    virtual void vfunc20();                                // 20
    virtual void vfunc28();                                // 28
    virtual void vfunc30();                                // 30
    virtual void vfunc38();                                // 38
    virtual void vfunc40();                                // 40
    virtual void vfunc48();                                // 48
    virtual void vfunc50(std::uint32_t a_flags);           // 50
    virtual void vfunc58(std::uint32_t a_flags);           // 58

    void Function267410(TESForm* a_form);

    std::uint8_t unk08[0xC0];  // 08
    TESForm*     unkC8;        // C8
};
