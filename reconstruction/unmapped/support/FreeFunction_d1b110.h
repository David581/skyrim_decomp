// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// Code origin: stand-in types from the pinned image listing, in the shape of thirdparty/scaleform/ScriptCallbackd1c7f0_d1c7f0.h; the table is adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoHashAllocator, GHashSetBase, GHashsetEntry, Add, SetRawCapacity, a_entry, a_memAddr, a_newSize: from thirdparty/scaleform/GHashSetBase.h, labelled there; GASStringNode, GCNode: from ASConstString_d36040.h and GASRefCountCollector.h there
// Functiond1b110, a_set, a_hashValue, StringReference_d1b110, FunctionReference_d1b110, Callback_d1b110, CallbackHash_d1b110, CallbackSet_d1b110, node, function, localFrame, flags, name, SetLocalFrame, a_src, a_frame, a_isWeak, a_callback, source: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/ASConstString_d36040.h"
#include "../../thirdparty/scaleform/GASRefCountCollector.h"
#include "../../thirdparty/scaleform/GHashSetBase.h"

// Holds one reference to an interned string.
struct StringReference_d1b110
{
    StringReference_d1b110(const StringReference_d1b110& a_src) : node(a_src.node) { node->AddRef(); }

    void operator=(const StringReference_d1b110& a_src)
    {
        GASStringNode* const source = a_src.node;
        source->AddRef();
        node->Release();
        node = source;
    }

    GASStringNode* node;  // 00
};

// A script function with the frame of locals it runs in.
struct FunctionReference_d1b110
{
    // Counts the function and takes the frame as the source holds it.
    FunctionReference_d1b110(const FunctionReference_d1b110& a_src) : flags(0)
    {
        function = a_src.function;
        if (function) {
            function->refCount = (function->refCount + 1) & 0x8FFFFFFF;
        }
        localFrame = nullptr;
        if (a_src.localFrame) {
            SetLocalFrame(a_src.localFrame, a_src.flags & 1);
        }
    }

    void operator=(const FunctionReference_d1b110& a_src);  // callee at 0xd16820, declared only
    void SetLocalFrame(GCNode* a_frame, bool a_isWeak);     // callee at 0xd17890, declared only

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};

// A function under a name.
struct Callback_d1b110
{
    StringReference_d1b110   name;      // 00
    FunctionReference_d1b110 function;  // 08
};
static_assert(sizeof(Callback_d1b110) == 0x20, "Callback_d1b110 size");

struct CallbackHash_d1b110
{
    // Returns the hash word that the name keeps.
    UPInt operator()(const Callback_d1b110& a_callback) const { return a_callback.name.node->flagsAndHash; }
};

using CallbackSet_d1b110 = GHashSetBase<Callback_d1b110, CallbackHash_d1b110, AutoHashAllocator<0x143>,
    GHashsetEntry<Callback_d1b110, CallbackHash_d1b110>>;

// Adds a callback whose hash is known.
void Functiond1b110(CallbackSet_d1b110* a_set, void* a_memAddr, const Callback_d1b110& a_callback, UPInt a_hashValue);  // compared: 0xd1b110
