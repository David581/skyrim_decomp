// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; two member names and offsets from CommonLibSSE-NG declarations; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter: EXE_RTTI
// GFxASCharacter::CopyStated31c00, GFxASCharacter::Slot00, GFxASCharacter::StateChanged, GFxASCharacter::StoreGeometryd375c0, GeometryRecordd375c0, ColorTransformd31c00, ColorTransformd31c00::values, Matrix2x3d31c00, Matrix2x3d31c00::values, Memberd31c00, Memberd31c00::Assignd30c00, Memberd31c00::unk00, unk008, unk024, unk028, unk070, geometry, memberE0: GUESS(low)
// GFxASCharacter::colorTransform, GFxASCharacter::matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG types them as GRenderer::Cxform and GMatrix2D, modelled here by stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

struct GeometryRecordd375c0;

// Eight values copied as one block.
struct ColorTransformd31c00
{
    float values[0x8];
};

// A 2x3 matrix that copies element by element.
struct Matrix2x3d31c00
{
    Matrix2x3d31c00& operator=(const Matrix2x3d31c00& other)
    {
        for (int i = 0; i < 6; ++i) {
            values[i] = other.values[i];
        }
        return *this;
    }

    float values[0x6];
};

// The member at 0xE0; its assignment is out of line.
struct Memberd31c00
{
    void Assignd30c00(const Memberd31c00& other);

    std::uint64_t unk00;
};

class GFxASCharacter
{
public:
    virtual void Slot00();
    // 01; called after the first part of the state is copied
    virtual void StateChanged();

    // Copies another character's display state into this one.
    void CopyStated31c00(const GFxASCharacter& other);

    // Out of line (compared in its own unit).
    void StoreGeometryd375c0(const GeometryRecordd375c0& source);

    std::uint8_t unk008[0x1C];
    // 24
    std::int32_t unk024;
    std::uint8_t unk028[0x10];
    // 38
    ColorTransformd31c00 colorTransform;
    // 58
    Matrix2x3d31c00 matrix;
    std::uint8_t unk070[0x68];
    // D8
    GeometryRecordd375c0* geometry;
    // E0
    Memberd31c00 memberE0;
};
static_assert(offsetof(GFxASCharacter, colorTransform) == 0x38, "color transform at 0x38");
static_assert(offsetof(GFxASCharacter, matrix) == 0x58, "matrix at 0x58");
static_assert(offsetof(GFxASCharacter, geometry) == 0xD8, "geometry record pointer at 0xD8");
static_assert(offsetof(GFxASCharacter, memberE0) == 0xE0, "member at 0xE0");
