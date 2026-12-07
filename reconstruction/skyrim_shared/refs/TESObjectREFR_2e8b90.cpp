// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e8b90 TESObjectREFR::GetLookingAtLocation
// Adapted bodies: none known. NiPoint3 addition, scaling and comparison operators in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:27 (NiPoint3::operator+), src/RE/N/NiPoint3.cpp:37 (NiPoint3::operator*), src/RE/N/NiPoint3.cpp:17 (NiPoint3::operator==), src/RE/N/NiPoint3.cpp:22 (NiPoint3::operator!=) (MIT); those bodies were not opened. The origin check also reports NiPoint3::operator+, operator* and operator!= as similar to the sibling bodies cited below (CC0-1.0); they were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 (resemblance only; file not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:25992 (resemblance only; file not opened)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "TESObjectREFR_2e8b90.h"

// The point to look at: the centre of the world bound of the loaded 3D once it is known, else the
// middle of the base object's bounds placed at the reference.
NiPoint3 TESObjectREFR::GetLookingAtLocation() const
{
    if (Get3D2() && Get3D2()->worldBound.center != g_zeroPoint331c458) {
        const NiPoint3& center = Get3D2()->worldBound.center;
        return NiPoint3(center.x, center.y, center.z);
    }
    return (GetBoundMin() + GetBoundMax()) * 0.5f + data.location;
}
