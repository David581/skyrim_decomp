// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequest, PathingRequest, BSPathingRequest: EXE_RTTI; class names and base order from the image RTTI
// BSPathingRequest::Func4, PathingRequest::Func4, CombatPathingRequest::Func4: CRASHLOGGER_PDB(59818@2026.10.24); the table names the base slot, here overridden by the combat class
// BSPathingRequest::Slot01 to BSPathingRequest::Slot10 except the used slots, BSPathingRequest::Apply0C, BSPathingRequest::GetKind11, BSPathingRequest::data08, GetKindConstant8e5060: GUESS(low)
#pragma once

#include <cstdint>

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Func4(BSPathingRequest* a_other);
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Apply0C(std::uint64_t a_data);
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual std::int32_t GetKind11();

    std::uint64_t data08;
};

class PathingRequest : public BSPathingRequest
{
public:
    void Func4(BSPathingRequest* a_other) override;
};

class CombatPathingRequest : public PathingRequest
{
public:
    void Func4(BSPathingRequest* a_other) override;
};

std::int32_t GetKindConstant8e5060();
