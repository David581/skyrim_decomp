// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unit1f0a00, CopyName1f0a00, Slot1, Slot2, Slot3, SetName, name: GUESS(low); Unit1f0a00 is a view of the cast target, the owner class of the method is not established
// BaseFormComponent, TESSoundFile: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// BaseComponent1f0a00: GUESS(low) STANDIN; a view of BaseFormComponent that keeps the signature type of this unit
#pragma once

#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

class TESSoundFile : public BaseFormComponent
{
public:
    virtual void SetName(const char* a_name);

    const char* name;  // 08
};
static_assert(offsetof(TESSoundFile, name) == 0x08, "TESSoundFile::name offset");

class BaseComponent1f0a00 : public BaseFormComponent
{
};

class Unit1f0a00 : public TESSoundFile
{
public:
    void CopyName1f0a00(BaseComponent1f0a00* a_source);  // compared: 0x1f0a00
};
