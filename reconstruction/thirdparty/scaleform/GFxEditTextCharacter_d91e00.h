// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GRect, GRect::left, GRect::top, GRect::right, GRect::bottom, Scaleform::Render::Text::DocView, DocView::GetViewRect, GMatrix2D::EncloseTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::GetBounds: CRASHLOGGER_PDB(59818@2026.10.24); the name CrashLogger gives the GFxSprite override of the same bounds query
// GMatrix2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter::unk00, GFxEditTextCharacter::document, Coord, transform, result, source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class Coord>
struct GRect
{
    GRect() :
        left(0), top(0), right(0), bottom(0)
    {}

    Coord left;
    Coord top;
    Coord right;
    Coord bottom;
};

class GMatrix2D
{
public:
    void EncloseTransform(GRect<float>* result, const GRect<float>& source) const;
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                const GRect<float>& GetViewRect() const;
            };
        }
    }
}

class GFxEditTextCharacter
{
public:
    // Bounds of the text view after the given transform.
    GRect<float> GetBounds(const GMatrix2D& transform) const;

    std::uint64_t unk00[0x23];
    // 118
    Scaleform::Render::Text::DocView* document;
};

static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text document view pointer sits at 0x118");
