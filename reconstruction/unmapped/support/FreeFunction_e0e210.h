// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing; the views of the loader and of the resource data follow merged units, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadProcess, GFxLoadProcess::ReadU16, ResourceId, ResourceHandle, GFxTagInfo, GFxResource: from thirdparty/scaleform/FreeFunction_d918c0.h and its includes, labelled there
// GRefCountNTSImpl, GPtr, GPtr::Adopt, GNewOverrideBase: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// PixelRect_e0e210, PixelRect_e0e210::PixelRect_e0e210, PixelRect_e0e210::operator=, a_left, a_top, a_right, a_bottom, a_other: GUESS(low) STANDIN
// left, top, right, bottom: GUESS(low); named as in GRect of CommonLibSSE-NG
// kDynFontImage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in GFxResourceID::IDTypes there
// SubImageInfo_e0e210, SubImageInfo_e0e210::SubImageInfo_e0e210, SubImageInfo_e0e210::~SubImageInfo_e0e210, imageId, image, rect: GUESS(low) STANDIN; the object that the merged unmapped/support/Obje0e760.h deletes
// ResourceData_e0e210, ResourceData_e0e210::~ResourceData_e0e210, DataInterface: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here, as in unmapped/support/LoadProcess_df81c0.h
// AddRef, Release, pInterface, hData, AddDataResource, resData, rid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here, as in unmapped/support/LoadProcess_df81c0.h
// LoadProcess_e0e210, Wrap_df9560, Functione0e210, a_info, a_process, a_handle: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_1_f4.cpp:7
// Adapted bodies: ResourceData_e0e210 follows ResourceData_df81c0 of the merged unmapped/support/LoadProcess_df81c0.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "../../thirdparty/scaleform/FreeFunction_d918c0.h"

#include <cstddef>
#include <cstdint>

// The bits in the number of a picture that say of which kind it is.
constexpr std::uint32_t kDynFontImage = 0x90000;

// The corners of a part of a picture.
struct PixelRect_e0e210
{
    // Starts as an empty rectangle.
    PixelRect_e0e210() : left(0), top(0), right(0), bottom(0) {}
    // Keeps the four sides.
    PixelRect_e0e210(std::int32_t a_left, std::int32_t a_top, std::int32_t a_right, std::int32_t a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {
    }
    // Copies the four sides, one after the other, as RectF_dd8510 of the merged ButtonCharacter_dd8510.h does.
    PixelRect_e0e210& operator=(const PixelRect_e0e210& a_other)
    {
        left = a_other.left;
        top = a_other.top;
        right = a_other.right;
        bottom = a_other.bottom;
        return *this;
    }

    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};

// guess: tells which part of which picture a resource shows.
class SubImageInfo_e0e210 : public GRefCountNTSImpl
{
public:
    // Starts without a picture and with an empty rectangle; the number is set later.
    SubImageInfo_e0e210() {}
    ~SubImageInfo_e0e210() override;  // 00, the merged 0xe0e760

    std::uint32_t     imageId;  // 10
    GPtr<GFxResource> image;    // 18
    PixelRect_e0e210  rect;     // 20
};
static_assert(offsetof(SubImageInfo_e0e210, imageId) == 0x10, "SubImageInfo_e0e210::imageId offset");
static_assert(offsetof(SubImageInfo_e0e210, image) == 0x18, "SubImageInfo_e0e210::image offset");
static_assert(offsetof(SubImageInfo_e0e210, rect) == 0x20, "SubImageInfo_e0e210::rect offset");
static_assert(sizeof(SubImageInfo_e0e210) == 0x30, "SubImageInfo_e0e210 size");

// Data from which a resource is made later, with the interface that counts it. Declared again because the merged
// ResourceData_df81c0 has no destructor, which gives the counted reference back here.
class ResourceData_e0e210
{
public:
    class DataInterface
    {
    public:
        virtual ~DataInterface();              // 00
        virtual void AddRef(void* a_handle);   // 01
        virtual void Release(void* a_handle);  // 02
    };

    // Gives the counted reference back.
    ~ResourceData_e0e210()
    {
        if (pInterface) {
            pInterface->Release(hData);
        }
    }

    DataInterface* pInterface;  // 00
    void*          hData;       // 08
};
static_assert(sizeof(ResourceData_e0e210) == 0x10, "ResourceData_e0e210 size");

// Declared again because the merged Handler_df9560.h takes any object and gives a pair without a destructor.
ResourceData_e0e210 Wrap_df9560(SubImageInfo_e0e210* a_info);  // callee at 0xdf9560

// The loader with the one member that the included view does not declare; the merged LoadProcess_df81c0 is another view of it.
class LoadProcess_e0e210 : public GFxLoadProcess
{
public:
    ResourceHandle AddDataResource(ResourceId rid, const ResourceData_e0e210& resData);  // callee at 0xdf81c0
};

// The loader for one kind of tag. A table of loaders holds its address, so it takes the tag header although it does not read it.
void Functione0e210(LoadProcess_e0e210* a_process, const GFxTagInfo&);  // compared: 0xe0e210
