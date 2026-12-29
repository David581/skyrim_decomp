// Source exposure: mixed (pinned image listing, CrashLogger and RTTI names through the included project headers, community array declarations through the merged reserve unit).
// Code origin: original reconstruction against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceList_dd6980, ReferenceArray, Element, ResizeReferences, newSize, capacity, items, count, owner: GUESS(low) STANDIN; the reserve helper in Arrayddaf10_ddaf10.h lacks typed reference elements
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used on ReferenceArray via Arrayddaf10_ddaf10.h
// GRefCountImpl117b440, g_globalHeap_3275ae0: from AddCallbackVisitor.h and GFxSpriteDef_d5b400.h, labelled there
#pragma once

#include <new>

#include "../../thirdparty/scaleform/GFxSpriteDef_d5b400.h"
#include "AddCallbackVisitor.h"

struct ReferenceList_dd6980
{
    struct ReferenceArray
    {
        using Element = GRefCountImpl117b440*;

        void Reserve(const void* owner, std::size_t count);  // callee at 0xddaf10

        // Shrink sparse storage, or initialize newly added pointer slots to null.
        // The nonzero resize policy is inferred. This destructor only requests zero.
        void ResizeReferences(std::size_t newSize)
        {
            if (newSize < size) {
                if (newSize < (capacity >> 1)) {
                    if (!newSize) {
                        if (data) {
                            g_globalHeap_3275ae0->Free(data);
                            data = nullptr;
                        }
                        capacity = 0;
                    } else {
                        Reserve(this, newSize);
                    }
                }
            } else {
                if (newSize >= capacity) {
                    Reserve(this, newSize);
                }
                for (auto i = size; i < newSize; ++i) {
                    new (data + i) Element();
                }
            }
            size = newSize;
        }

        // Return any remaining backing storage.
        ~ReferenceArray() { g_globalHeap_3275ae0->Free(data); }

        Element* data;
        std::size_t size;
        std::size_t capacity;
    };

    ~ReferenceList_dd6980();

    std::uint64_t unk00;
    ReferenceArray items;
};
