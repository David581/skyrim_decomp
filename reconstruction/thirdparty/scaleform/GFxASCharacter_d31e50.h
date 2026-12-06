// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter::EnsureMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it on DisplayObjectBase, the stand-in keeps the task's class name
// GFxASCharacter, GFxASCharacter::Function_d31e50, GFxASCharacter::slot00 to slot14, GFxASCharacter::GetMovie, GFxASCharacter::matrix3D, MovieView, MovieView::unk00, MovieView::heap, MemoryHeap, MemoryHeap::slot00 to slot09, MemoryHeap::Alloc, Matrix3D, Matrix3D::Matrix3D: GUESS(low)
// GFxASCharacter::unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap
{
public:
    virtual ~MemoryHeap();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void* Alloc(std::size_t size, std::uint32_t flags);
};

class Matrix3D
{
public:
    Matrix3D();

    float value[0x10];
};
static_assert(sizeof(Matrix3D) == 0x40, "matrix size");

class MovieView
{
public:
    std::uint8_t unk00[0x38];
    MemoryHeap*  heap;
};

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual MovieView* GetMovie();

    // Creates the 3D matrix for a slot on first use; a null slot means the character's own.
    void EnsureMatrix3D(Matrix3D** slot);  // compared: 0xd31e50

    std::uint8_t unk08[0x68];
    Matrix3D*    matrix3D;
};
static_assert(offsetof(GFxASCharacter, matrix3D) == 0x70, "own matrix slot offset");
