// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSWin32SaveDataSystemUtility: GUESS(low)
// VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A: GUESS(low)
// VFunc0B, Function159aad0: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SaveDataSystemUtility
{
public:
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 01
    virtual void VFunc02();  // 02
    virtual void VFunc03();  // 03
    virtual void VFunc04();  // 04
    virtual void VFunc05();  // 05
    virtual void VFunc06();  // 06
    virtual void VFunc07();  // 07
    virtual void VFunc08();  // 08
    virtual void VFunc09();  // 09
    virtual void VFunc0A();  // 0A
    virtual void VFunc0B(void* a_arg2, void* a_arg3, std::uint32_t a_flag);  // 0B

    void* Function159aad0(void* a_arg2, void* a_arg3, bool a_flag);
};
