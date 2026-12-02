// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESWorldSpace, TESWorldSpace::IsFormTypeChild, TESWorldSpace::IsFormTypeWorldChild: SYMBOLS(tesv-2013-map)
// TESObjectCELL, TESObjectCELL::IsCellChildType: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL
{
public:
    static bool IsCellChildType(std::uint8_t type);
};

class TESWorldSpace
{
public:
    static bool IsFormTypeWorldChild(std::uint8_t a_type)
    {
        if (a_type == 0x4A) {
            return true;
        }
        return TESObjectCELL::IsCellChildType(a_type);
    }

    bool IsFormTypeChild(std::uint8_t a_type);  // compared: 0x312ed0
};
