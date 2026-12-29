// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged headers it includes.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1183670 GFxDrawTextImpl::SetColor
// 0x1183cf0 GFxDrawTextImpl::SetFont
// 0x1183ea0 GFxDrawTextImpl::SetFontSize
// 0x1184070 GFxDrawTextImpl::SetFontStyle
// 0x1184bd0 GFxDrawTextImpl::SetUnderline
// Adapted bodies: none
#include "GFxDrawTextImpl_1183670.h"

// Colours a part of the text, and the text that is added later.
void GFxDrawTextImpl::SetColor(const std::uint32_t& color, std::size_t startPos, std::size_t endPos)
{
    Scaleform::Render::Text::TextFormat format(heap);
    format.SetColor(color);
    docView->SetTextFormat(format, startPos, endPos);
    docView->UpdateDefaultTextFormat(format);
}

// Changes the font of a part of the text, and of the text that is added later.
void GFxDrawTextImpl::SetFont(const char* fontName, std::size_t startPos, std::size_t endPos)
{
    Scaleform::Render::Text::TextFormat format(heap);
    format.SetFontList(fontName);
    docView->SetTextFormat(format, startPos, endPos);
    docView->UpdateDefaultTextFormat(format);
}

// Changes the font size, in pixels, of a part of the text, and of the text that is added later.
void GFxDrawTextImpl::SetFontSize(float fontSize, std::size_t startPos, std::size_t endPos)
{
    Scaleform::Render::Text::TextFormat format(heap);
    format.SetFontSize(fontSize);
    docView->SetTextFormat(format, startPos, endPos);
    docView->UpdateDefaultTextFormat(format);
}

// Makes a part of the text bold, slanted, both or neither, and the text that is added later.
void GFxDrawTextImpl::SetFontStyle(std::uint32_t fontStyle, std::size_t startPos, std::size_t endPos)
{
    Scaleform::Render::Text::TextFormat format(heap);
    switch (fontStyle) {
    case kNormal:
        format.SetBold(false);
        format.SetItalic(false);
        break;
    case kBold:
        format.SetBold(true);
        format.SetItalic(false);
        break;
    case kItalic:
        format.SetBold(false);
        format.SetItalic(true);
        break;
    case kBoldItalic:
        format.SetBold(true);
        format.SetItalic(true);
        break;
    }
    docView->SetTextFormat(format, startPos, endPos);
    docView->UpdateDefaultTextFormat(format);
}

// Underlines a part of the text and the text that is added later, or takes the line away.
void GFxDrawTextImpl::SetUnderline(bool underline, std::size_t startPos, std::size_t endPos)
{
    Scaleform::Render::Text::TextFormat format(heap);
    format.SetUnderline(underline);
    docView->SetTextFormat(format, startPos, endPos);
    docView->UpdateDefaultTextFormat(format);
}
