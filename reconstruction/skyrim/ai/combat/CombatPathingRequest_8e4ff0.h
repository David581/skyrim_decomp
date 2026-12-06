// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequest, PathingRequest, BSPathingRequest: EXE_RTTI; class names and base order from the image RTTI
// BSPathingRequest::Func3, PathingRequest::Func3, CombatPathingRequest::Func3: CRASHLOGGER_PDB(59818@2026.10.24); the table names the base slot, here overridden by the combat class
// BSPathingRequest::Slot01 to BSPathingRequest::Slot0F except the used slots, BSPathingRequest::Apply0B, BSPathingRequest::GetKind10, BSPathingRequest::data08, GetKindConstant8e4ff0: GUESS(low)
#pragma once

#include <cstdint>

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Func3(BSPathingRequest* a_other);
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Apply0B(std::uint64_t a_data);
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual std::int32_t GetKind10();

    std::uint64_t data08;
};

class PathingRequest : public BSPathingRequest
{
public:
    void Func3(BSPathingRequest* a_other) override;
};

class CombatPathingRequest : public PathingRequest
{
public:
    void Func3(BSPathingRequest* a_other) override;
};

std::int32_t GetKindConstant8e4ff0();
