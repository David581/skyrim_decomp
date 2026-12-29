// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers and the merged hkTrackerTypeLayout.h, community declarations, sibling-build symbol names and sibling declarations, momusdigital/f4_decomp@ac7151ed among them).
// Code origin: the body is written from the pinned image listing; the classes and their inline functions follow the merged hkTrackerTypeLayout.h (reconstruction/bshavok/hkTrackerTypeLayout.h, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built without exceptions; with them the compiler adds an unwind entry for the new object, which the image does not have.
// kMapSize, kElementSize, layout, cache, elementType, pointerName, pointerType, elementLayout: GUESS(low)
// 0xac63a0 hkTrackerCachedHashMapLayoutHandler::CreateLayout
// CI hash: 0xac63a0 ?CreateLayout@hkTrackerCachedHashMapLayoutHandler@@UEAAPEAVhkTrackerTypeLayout@@PEBVhkTrackerTypeTreeNode@@AEAVhkTrackerLayoutCalculator@@@Z
// Adapted bodies: the constructor and operator new of hkTrackerTypeLayout, AddMember and ExpandOne, from the merged hkTrackerTypeLayout.h (reconstruction/bshavok/hkTrackerTypeLayout.h, CC0-1.0).
#include "hkTrackerCachedHashMapLayoutHandler_ac63a0.h"

// The one member that is listed for a hash map with cached hashes is the pointer to its elements. The element type gets a layout without
// members when it has none yet.
hkTrackerTypeLayout* hkTrackerCachedHashMapLayoutHandler::CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator)
{
    constexpr std::uint16_t kMapSize = 0x18;
    constexpr std::uint16_t kElementSize = 0x18;

    hkTrackerTypeLayout* const         layout = new hkTrackerTypeLayout(a_type, kMapSize, true);
    hkTrackerTypeTreeCache* const      cache = a_calculator.nodeCache;
    const hkTrackerTypeTreeNode* const elementType = cache->NewType(hkTrackerLayoutCalculator::TYPE_CLASS, g_name19c0728, true);
    const char* const                  pointerName = cache->intern(g_name19c0740);
    const hkTrackerTypeTreeNode* const pointerType = ParseTypeab9aa0(pointerName, *cache);
    if (!a_calculator.getLayout(elementType)) {
        hkTrackerTypeLayout* const elementLayout = new hkTrackerTypeLayout(elementType, kElementSize, false);
        elementLayout->unk3D = true;
        a_calculator.SetLayout(elementType, elementLayout);
        elementLayout->RemoveReference();
    }
    layout->AddMember(g_name19c0758, 0, sizeof(void*), pointerType);
    return layout;
}
