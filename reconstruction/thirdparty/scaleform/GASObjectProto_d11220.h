// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; the included headers unmapped/support/FreeFunction_d11540.h, thirdparty/scaleform/GASObject_d10ed0.h, thirdparty/scaleform/GASRefCountCollector.h and thirdparty/scaleform/GHashSetBase_de8370.h, labelled there).
// Code origin: adapted from the merged units unmapped/support/MatrixPrototypeda2650 (the split into an object and its prototype part), thirdparty/scaleform/GASObject_d10ed0 (the script object and its bases; its constructor from a string context is written after the body there) and unmapped/support/FreeFunction_d11940 (the release of a function reference), with the member names of the function reference from thirdparty/scaleform/Ownerd114d0_d114d0 of the open pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectProto, GASObjectProto::GASObjectProto, GASObjectProto::~GASObjectProto, GASPrototypeBase, GASPrototypeBase::~GASPrototypeBase, GASStringContext: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASPrototypeBase::GASPrototypeBase, FunctionReferenced11220::FunctionReferenced11220, GASPrototypeBase::unk08, GASPrototypeBase::unk20, GASPrototypeBase::unk38: GUESS(low)
// GASGlobalContext, unk38, globalContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASPrototypeBase::Connect_d13210, GASPrototypeBase::AddFunctions_d13360, MemberFlagsd11220, bits, GASNameFunction, ScriptPrototyped11220, g_functions_1a27d50: STANDIN GUESS(low); the merged MatrixPrototypeda2650.h declares both callees on its own view of this base, whose object type has no constructor body
// FunctionReferenced11220, FunctionReferenced11220::Release, kFrameNotCounted, kFunctionNotCounted, scriptFunction, localFrame, flags, ObjectListd11220, GASGlobalContext::Acquire: STANDIN GUESS(low)
// a_context, a_constructor, a_prototype, a_functions, a_flags, a_bits, a_node, a_stringContext, a_object, first, second: GUESS(low)
// Array_d11540, Functiond11540: from unmapped/support/FreeFunction_d11540.h, labelled there
// GRefCountBaseGC, refCount, GASObject, unk58, unk60, unk61, __proto__: from thirdparty/scaleform/GASObject_d10ed0.h, labelled there
// GCNode, GASRefCountCollector, Releasecf6c80, kCountMask: from thirdparty/scaleform/GASRefCountCollector.h, labelled there
// GMemory, pGlobalHeap, Free: from thirdparty/scaleform/GHashSetBase_de8370.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_d11540.h"
#include "GASObject_d10ed0.h"
#include "GASRefCountCollector.h"
#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

struct GASNameFunction;

// The ActionScript globals of one movie root; only the function used here is declared.
class GASGlobalContext
{
public:
    GASRefCountCollector* Acquire();  // callee at 0xd27aa0, declared only
};

// What script code needs to work with strings; only the first member is declared.
struct GASStringContext
{
    GASGlobalContext* globalContext;  // 00
};

// A script function with the frame it was made in (a guess); either one may be held without a count.
// GASFunctionObject_d18720.h has a plain view of the same three members, without the release.
struct FunctionReferenced11220
{
    static constexpr std::uint8_t kFrameNotCounted = 1;     // flag: the frame is held without a count
    static constexpr std::uint8_t kFunctionNotCounted = 2;  // flag: the function is held without a count

    // Refers to nothing.
    FunctionReferenced11220()
    {
        flags = 0;
        scriptFunction = nullptr;
        localFrame = nullptr;
    }

    // Drops one reference to an object, when the object still has any.
    static void Release(GCNode* a_node)
    {
        if (a_node && (a_node->refCount & GCNode::kCountMask) != 0) {
            --a_node->refCount;
            a_node->Releasecf6c80();
        }
    }

    GCNode*      scriptFunction;  // 00
    GCNode*      localFrame;      // 08
    std::uint8_t flags;           // 10
};
static_assert(sizeof(FunctionReferenced11220) == 0x18, "FunctionReferenced11220 size");

// Makes an empty object that belongs to the collector of a_stringContext, then clears its prototype like the merged constructors.
inline GASObject::GASObject(GASStringContext* a_stringContext) :
    GRefCountBaseGC(a_stringContext->globalContext ? a_stringContext->globalContext->Acquire() : nullptr),
    unk58(nullptr),
    unk60(false),
    unk61(false)
{
    __proto__ = nullptr;
}

// The property flags that a member is added with.
struct MemberFlagsd11220
{
    // Keeps the given flags.
    explicit MemberFlagsd11220(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};
static_assert(sizeof(MemberFlagsd11220) == 0x1, "MemberFlagsd11220 size");

// A list of counted objects on the heap.
struct ObjectListd11220 : public Array_d11540
{
    // Drops the objects and frees the array.
    ~ObjectListd11220() { Functiond11540(this); }

    // The list itself goes back to the global heap too.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

// The part that every script prototype has besides being an object. Declared again: the merged
// unmapped/support/MovieClipLoaderPrototype_d855b0.h has the same size but not the types of the members, which the destructor needs.
class GASPrototypeBase
{
public:
    // Starts without functions and without a list.
    GASPrototypeBase() : unk38(nullptr) {}
    virtual ~GASPrototypeBase();  // 00, compared: 0xd11840

    // Presumably ties a prototype and its constructor function to each other; callee at 0xd13210, declared only.
    void Connect_d13210(GASObject* a_prototype, GASStringContext* a_context, const FunctionReferenced11220& a_constructor);

    // Presumably adds the functions of a table to a prototype; callee at 0xd13360, declared only.
    void AddFunctions_d13360(GASObject* a_prototype, GASStringContext* a_context, const GASNameFunction* a_functions,
        const MemberFlagsd11220& a_flags);

    FunctionReferenced11220 unk08;  // 08
    FunctionReferenced11220 unk20;  // 20
    ObjectListd11220*       unk38;  // 38
};
static_assert(offsetof(GASPrototypeBase, unk08) == 0x08, "GASPrototypeBase::unk08 offset");
static_assert(offsetof(GASPrototypeBase, unk20) == 0x20, "GASPrototypeBase::unk20 offset");
static_assert(offsetof(GASPrototypeBase, unk38) == 0x38, "GASPrototypeBase::unk38 offset");
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");

// An object of a script class that is also the prototype of that class.
template <class Object>
class ScriptPrototyped11220 : public Object, public GASPrototypeBase
{
public:
    // Builds the object, then links the constructor function.
    ScriptPrototyped11220(GASStringContext* a_context, const FunctionReferenced11220& a_constructor) : Object(a_context)
    {
        Connect_d13210(this, a_context, a_constructor);
    }
    ~ScriptPrototyped11220() override;
};

// The functions of the prototype.
extern const GASNameFunction g_functions_1a27d50[];

// The prototype of the common script object.
class GASObjectProto : public ScriptPrototyped11220<GASObject>
{
public:
    GASObjectProto(GASStringContext* a_context, const FunctionReferenced11220& a_constructor);  // compared: 0xd11220
    ~GASObjectProto() override;
};
static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto size");
