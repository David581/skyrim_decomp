// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Text2, UI_element2, UI_element: EXE_RTTI
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI_Text2::SetColor1608410, UI_Text2::DropRenderedText, UI_Text2::color, UI_Text2::renderedText, NiColorA::Set, newColor, other, redValue, greenValue, blueValue, alphaValue, gap08, gap1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct NiColorA
{
    void Set(float redValue, float greenValue, float blueValue, float alphaValue)
    {
        red = redValue;
        green = greenValue;
        blue = blueValue;
        alpha = alphaValue;
    }

    bool operator!=(const NiColorA& other) const
    {
        return red != other.red || blue != other.blue || green != other.green || alpha != other.alpha;
    }

    float red;
    float green;
    float blue;
    float alpha;
};
static_assert(0x10 == sizeof(NiColorA), "four float channels");

class UI_Text2
{
public:
    virtual ~UI_Text2();

    // Takes a new text colour; the rendered text is dropped so it is drawn again in that colour.
    void SetColor1608410(const NiColorA& newColor);  // compared: 0x1608410

    // Lets go of the rendered text (defined outside this unit).
    void DropRenderedText()
    {
        if (renderedText) {
            renderedText->Release();
        }
        renderedText = nullptr;
    }

    std::uint32_t     gap08;
    // 0C
    NiColorA          color;
    std::uint8_t      gap1C[0xBC];
    // D8
    GRefCountNTSImpl* renderedText;
};
static_assert(offsetof(UI_Text2, color) == 0xC, "the colour sits at 0x0C");
static_assert(offsetof(UI_Text2, renderedText) == 0xD8, "the rendered text sits at 0xD8");
