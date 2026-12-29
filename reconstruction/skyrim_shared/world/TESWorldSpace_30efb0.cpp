// Source exposure: mixed (community headers; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x30efb0 TESWorldSpace::AddMultiBoundRef
// Adapted bodies: TESWorldSpace::AddMultiBoundRef
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f5.cpp:356
#include "TESWorldSpace_30efb0.h"

// Rounds a coordinate down to a whole number.
inline std::int32_t FloorToInt(float a_value)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>(a_value - whole >= 0.0f ? whole : whole - 1.0f);
}

// Lists a multibound reference under every cell its bounds reach, other than the cell it stands in.
void TESWorldSpace::AddMultiBoundRef(TESObjectREFR* a_ref)
{
    MemoryContextScope context(0x6B);

    if (a_ref && (a_ref->objectReference == g_multiBoundBase31df240 || a_ref->objectReference == g_multiBoundBase31df250)) {
        ObjectRefHandle handle = a_ref->GetHandle();
        const NiPoint3 extent = *a_ref->Function301a50();
        float radius = extent.Length();
        const NiPoint3& location = a_ref->location;

        std::int32_t minX = FloorToInt(location.x - radius) >> 12;
        std::int32_t minY = FloorToInt(location.y - radius) >> 12;
        std::int32_t maxX = FloorToInt(location.x + radius) >> 12;
        std::int32_t maxY = FloorToInt(location.y + radius) >> 12;
        std::int32_t cellX = FloorToInt(location.x) >> 12;
        std::int32_t cellY = FloorToInt(location.y) >> 12;

        for (std::int32_t x = minX; x <= maxX; ++x) {
            for (std::int32_t y = minY; y <= maxY; ++y) {
                if ((x != cellX || y != cellY) && MultiBoundMarkerData::MultiBoundIntersectsCell(handle, x, y)) {
                    if (!overlappedMultiboundMap) {
                        overlappedMultiboundMap = new NiTPointerMap<std::uint32_t, BSSimpleList<TESObjectREFR*>*>;
                    }
                    std::uint32_t                 key = (x << 16) | static_cast<std::uint16_t>(y);
                    BSSimpleList<TESObjectREFR*>* list = nullptr;
                    if (!overlappedMultiboundMap->GetAt(key, list) || !list) {
                        list = new BSSimpleList<TESObjectREFR*>;
                        overlappedMultiboundMap->SetAt(key, list);
                    }
                    list->AddHead(a_ref);
                }
            }
        }
    }
}
