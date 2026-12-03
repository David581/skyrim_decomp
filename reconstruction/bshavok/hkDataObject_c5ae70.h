// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkDataObject, getMemberValue: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataObjectImpl, m_impl: SYMBOLS(fo4-pdb)
// vfunc00 to vfunc09 (virtual slots 0 to 9 of hkDataObjectImpl): GUESS(low)
#pragma once

class hkDataObjectImpl
{
public:
    virtual void vfunc00() = 0;                  // slot 00
    virtual void vfunc01() = 0;                  // slot 01
    virtual void vfunc02() = 0;                  // slot 02
    virtual void vfunc03() = 0;                  // slot 03
    virtual void vfunc04() = 0;                  // slot 04
    virtual void vfunc05() = 0;                  // slot 05
    virtual void vfunc06() = 0;                  // slot 06
    virtual void vfunc07() = 0;                  // slot 07
    virtual void vfunc08() = 0;                  // slot 08
    virtual void vfunc09(void* a_value) = 0;     // slot 09
};

class hkDataObject
{
public:
    void* getMemberValue(void* a_value);

    hkDataObjectImpl* m_impl;  // 00
};
static_assert(sizeof(hkDataObject) == 8, "hkDataObject layout differs from the PDB");
