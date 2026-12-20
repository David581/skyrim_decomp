// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IVisitProcedures, BGSVisitProceduresInitActorLocation: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSVisitProceduresInitActorLocation::unk08, BGSVisitProceduresInitActorLocation::unk10, Object08::Function450980: GUESS(low); offsets from the image, purposes unknown
// Object08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Object08
{
public:
    void Function450980();  // callee at 0x450980
};

class IVisitProcedures
{
public:
    virtual ~IVisitProcedures() {}
};

class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    virtual ~BGSVisitProceduresInitActorLocation();

    Object08* unk08;  // 08
    std::uint8_t unk10[0x18];  // 10
};
static_assert(sizeof(BGSVisitProceduresInitActorLocation) == 0x28, "the size its deleting destructor passes to the delete");
