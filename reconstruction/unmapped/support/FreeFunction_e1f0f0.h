// Source exposure: mixed (the pinned image listing; community headers and locations in the FO4 sibling through thirdparty/scaleform/GHashSetBase.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table, its lookup and its byte hash are those of thirdparty/scaleform/GHashSetBase.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHash, GFixedSizeHash, GlobalHashAllocator, Set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from thirdparty/scaleform/GHashSetBase.h
// Functione1f0f0, Resource_e1f0f0, ResourceHandle_e1f0f0, ResourceMap_e1f0f0, a_map, a_key, a_value, a_rhs, AddRef, Release, type, resource: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GHashSetBase.h"

class Resource_e1f0f0
{
public:
    void AddRef();   // callee at 0xd077d0, declared only
    void Release();  // callee at 0xd07fb0, declared only
};

struct ResourceHandle_e1f0f0
{
    // Replaces the stored handle; only handles of type 0 hold a counted resource.
    ResourceHandle_e1f0f0& operator=(const ResourceHandle_e1f0f0& a_rhs)
    {
        if (a_rhs.type == 0u && a_rhs.resource) {
            a_rhs.resource->AddRef();
        }
        if (type == 0u && resource) {
            resource->Release();
        }
        type = a_rhs.type;
        resource = a_rhs.resource;
        return *this;
    }

    std::uint32_t    type;      // 00
    Resource_e1f0f0* resource;  // 08
};
static_assert(sizeof(ResourceHandle_e1f0f0) == 0x10, "ResourceHandle_e1f0f0 size");

// The table books its memory under the statistics id 2.
using ResourceMap_e1f0f0 = GHash<std::uint32_t, ResourceHandle_e1f0f0, GFixedSizeHash<std::uint32_t>, GlobalHashAllocator<2>>;
static_assert(sizeof(ResourceMap_e1f0f0) == 0x8, "ResourceMap_e1f0f0 size");

// Updates the entry of a_key, or adds one.
void Functione1f0f0(ResourceMap_e1f0f0* a_map, const std::uint32_t& a_key, const ResourceHandle_e1f0f0& a_value);  // compared: 0xe1f0f0
