// Source exposure: mixed (pinned image listing, merged FreeFunction_da38b0.h and GASPrototypeBase.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following FreeFunction_da38b0.h and GASPrototypeBase.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MatrixReceiver_da31a0, MatrixScript_da31a0, MatrixCall_da31a0, MatrixResult_da31a0: GUESS(low) STANDIN
// xx, yx, xy, yy, tx, ty, ConstructMatrix, GetObjectType, SetMember, IsSpecial, Arg, SetObject, flags, env, object, index, result, receiver, count, call, matrix, context: GUESS(low)
// prototype: GUESS(low)
// GASObject, GASRefCountBase, ScriptObjectType, GASValue, ASConstString, GASEnvironment, GASStringContext, kObjectType_Matrix, CollectedPtr, Share, Adopt, stringContext, globalContext, heap, CreateConstString, Text_1a2b3c8, Text_1a2b3d4, Text_1a31208, Text_1a2b3cc, Text_18498dc, Text_1a3120c: from FreeFunction_da38b0.h and its includes, labelled there
#pragma once

#include "FreeFunction_da38b0.h"

// Partial view of the receiver interface including the check for a special object.
struct MatrixReceiver_da31a0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual ScriptObjectType GetObjectType() const;
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool SetMember(GASStringContext*, const ASConstString&, const GASValue&, const std::uint8_t& flags = 0);
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual bool IsSpecial() const;

    std::uint64_t unk08;
    GASObject* prototype;

};

class MatrixScript_da31a0 : public GASRefCountBase, public MatrixReceiver_da31a0
{
public:
    explicit MatrixScript_da31a0(GASEnvironment* env);  // callee at 0xda25b0
    // Partial object layout follows the script object in GASPrototypeBase.h.
    std::uint64_t unk38[3];
    std::uint8_t unk50;
    std::uint64_t unk58;
    std::uint16_t unk60;
};
static_assert(sizeof(MatrixScript_da31a0) == 0x68, "matrix object size");

struct MatrixResult_da31a0
{
    void SetObject(MatrixScript_da31a0* object);  // callee at 0xd0d6d0
};

struct MatrixCall_da31a0
{
    const GASValue& Arg(unsigned index) const;  // callee at 0xd0c7f0
    std::uint64_t unk00;
    MatrixResult_da31a0* result;
    MatrixReceiver_da31a0* receiver;
    std::uint64_t unk18[3];
    GASEnvironment* env;
    int count;
};

void ConstructMatrix(const MatrixCall_da31a0& call);
