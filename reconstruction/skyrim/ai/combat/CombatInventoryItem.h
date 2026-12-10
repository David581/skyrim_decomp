// Adapted declarations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); paths listed below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; an anonymous sibling).
// Origin: original reconstruction from independently decoded target and anonymous sibling.
// Names and signature: GUESS; call slot corroborated by target.
// CombatInventoryItem::CATEGORY, CombatInventoryItem::CATEGORY::kTotal, GetCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetCategory is the slot after GetEquipType
// CombatInventoryItem::kMagicLasting, CombatInventoryItem::kMagicTactical: GUESS(low); the two values the magic items return, kept outside the community enum
/*
MIT License

Copyright (c) 2018 Ryan-rsm-McKenzie

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

*/
#pragma once

#include "CombatObject.h"
#include <cstdint>

class BGSEquipSlot;

class CombatInventoryItem : public CombatObject
{
public:
    enum class TYPE
    {
        kNone
    };

    enum class CATEGORY
    {
        kTotal = 7
    };

    static constexpr CATEGORY kMagicLasting = static_cast<CATEGORY>(4);
    static constexpr CATEGORY kMagicTactical = static_cast<CATEGORY>(5);

    virtual float GetMinRange();      // 05
    virtual float GetMaxRange();      // 06
    virtual float GetOptimalRange();  // 07
    virtual float GetEquipRange();    // 08
    // The item kinds' matched overrides are accepted as const and returning a 32-bit value, so the slot is declared
    // that way rather than returning TYPE.
    virtual std::uint32_t GetType() const;  // 09
    virtual TYPE GetEquipType(unsigned int);  // 0A
    virtual CATEGORY GetCategory() = 0;  // 0B
};
