// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureTreeProcedure, Function48a690, unk00, unk08, unk10: GUESS(low)
// BGSProcedureTreeLink, ProcedureOwner, Release, Visit, unk00, unk08, unk10, unk18, unk20, procedureTreeLink: GUESS(low)
#pragma once

class BGSProcedureTreeLink
{
public:
    virtual void Release() = 0;                                  // 00
    virtual void Visit(void* a_link, void** a_owner) = 0;        // 01
};

struct ProcedureOwner
{
    void*                 unk00;  // 00
    void*                 unk08;  // 08
    void*                 unk10;  // 10
    void*                 unk18;  // 18
    void*                 unk20;  // 20
    BGSProcedureTreeLink* procedureTreeLink;  // 28
};

class BGSProcedureTreeProcedure
{
public:
    void Function48a690(void** a_owner);

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
