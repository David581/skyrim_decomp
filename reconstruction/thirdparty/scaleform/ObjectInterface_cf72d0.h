// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation from the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCxform: CRASHLOGGER_PDB(59818@2026.10.24)
// Cxform, DisplayNode, FindDisplayNode, cxform, mult, add, MarkChanged, Refresh, unk00, unk02, unk03, unk04, unk05, unk06, unk07, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Colour transform: four multipliers then four additive terms.
struct Cxform
{
    float mult[4];
    float add[4];
};
static_assert(sizeof(Cxform) == 0x20, "colour transform size");

class DisplayNode
{
public:
    virtual void unk00();
    virtual void MarkChanged();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void Refresh(std::uint32_t refreshMask);

    std::uint8_t unk08[0x30];
    Cxform       cxform;
};

class GFxMovieRoot;

DisplayNode* FindDisplayNode(void* data, GFxMovieRoot* movieRoot);

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        // Stores a colour transform on the display object a value refers to.
        bool SetCxform(void* data, const Cxform& transform);

        GFxMovieRoot* _movieRoot;
    };
};
