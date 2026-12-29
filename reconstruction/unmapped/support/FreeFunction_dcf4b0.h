// Source exposure: mixed (community headers through GASFnCall_d0c840.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiondcf4b0, stand-in types with their members and g_className_1a2d648: GUESS(low) STANDIN
// GASFnCall, GASObject, CollectedPtr and their members: labelled in GASFnCall_d0c840.h
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

extern const char g_className_1a2d648[];  // 0x1a2d648

struct Matrix_dcf4b0
{
    Matrix_dcf4b0();  // callee at 0xd03aa0

    float data[2][3];  // 00
};

struct Rect_dcf4b0
{
    Rect_dcf4b0() :
        left(0.0f), top(0.0f), right(0.0f), bottom(0.0f)
    {
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// Gets the glyphs of a range of the text one after another.
class GlyphVisitor_dcf4b0
{
public:
    virtual ~GlyphVisitor_dcf4b0() {}
    virtual void Visit_dcf4b0() = 0;

    Matrix_dcf4b0 matrix;     // 08
    Rect_dcf4b0   bounds;     // 20
    std::uint8_t  unk30[0x28];  // 30
};
static_assert(sizeof(GlyphVisitor_dcf4b0) == 0x58, "GlyphVisitor_dcf4b0 size");

class GASArrayObject_dcf4b0 : public GASObject
{
public:
    explicit GASArrayObject_dcf4b0(GASEnvironment* a_env);  // callee at 0xd6aaf0

    void*         unk68;     // 68
    GASValue**    elements;  // 70
    std::size_t   size;      // 78
    std::size_t   capacity;  // 80
    std::uint64_t unk88;     // 88
    std::uint64_t unk90;     // 90
};
static_assert(sizeof(GASArrayObject_dcf4b0) == 0x98, "GASArrayObject_dcf4b0 size");

class TextRunVisitor_dcf4b0 : public GlyphVisitor_dcf4b0
{
public:
    TextRunVisitor_dcf4b0(GASEnvironment* a_env, GASArrayObject_dcf4b0* a_runs) :
        env(a_env), runs(a_runs)
    {
    }
    void Visit_dcf4b0() override;

    GASEnvironment*        env;   // 58
    GASArrayObject_dcf4b0* runs;  // 60
};
static_assert(sizeof(TextRunVisitor_dcf4b0) == 0x68, "TextRunVisitor_dcf4b0 size");

struct TextData_dcf4b0
{
    void Visit_e0a7e0(GlyphVisitor_dcf4b0* a_visitor, std::size_t a_start, std::size_t a_end);  // callee at 0xe0a7e0

    std::uint64_t unk00;  // 00
};

class GASTextSnapshotObject_dcf4b0 : public GASObject
{
public:
    TextData_dcf4b0 text;  // 68
};

void Functiondcf4b0(const GASFnCall& a_call);  // compared: 0xdcf4b0
