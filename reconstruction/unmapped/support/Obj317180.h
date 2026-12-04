// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only
// SPDX-License-Identifier: CC0-1.0
// Holder317180, Obj317180, Obj317180::GetDerived: GUESS(low)
// TESForm, BGSCameraPath: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// Base317180: GUESS(low) STANDIN; a view of TESForm that keeps the signature type of this unit
// Derived317180: GUESS(low) STANDIN; a view of BGSCameraPath that keeps the signature type of this unit
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class Base317180 : public TESForm
{
};

class BGSCameraPath : public TESForm
{
public:
    ~BGSCameraPath() override;
};

class Derived317180 : public BGSCameraPath
{
};

class Holder317180
{
public:
    Base317180* GetObject() const;
};

class Obj317180
{
public:
    Derived317180* GetDerived() const;

    std::uint64_t unk00[8];  // 0x00
    Holder317180* m_holder;  // 0x40
};
static_assert(offsetof(Obj317180, m_holder) == 0x40, "m_holder offset");
