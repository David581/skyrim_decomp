// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingCell, BSTSmartPointer, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing, Pathing::Function4d7280, Pathing::FindCell4dae30, PathingSubject4d7280, unk00, position, BSPathingCell::references, BSPathingCell::spare0C, BSTSmartPointer::cell, held, unk08, unk10, unk18, unk20, unk28, unk2A, unk2B, unk2C: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, for the reference release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    // the count is shared between threads
    // volatile: updated with interlocked operations in this unit
    volatile long references;
    std::uint32_t spare0C;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : cell(nullptr) {}

    ~BSTSmartPointer()
    {
        T* const held = cell;
        // the last release frees the cell, counted atomically across threads
        if (held != nullptr && _InterlockedDecrement(&held->references) == 0) {
            delete held;
        }
    }

    T* cell;
};

struct PathingSubject4d7280
{
    std::uint8_t unk00[0x54];
    NiPoint3 position;
};

class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& spot, const BSTSmartPointer<BSPathingCell>& owningCell);

    std::uint64_t unk00;
    std::uint64_t unk08;
    void* unk10;
    void* unk18;
    BSTSmartPointer<BSPathingCell> unk20;
    std::uint16_t unk28;
    std::uint8_t unk2A;
    std::uint8_t unk2B;
    std::uint32_t unk2C;
};
static_assert(0x30 == sizeof(BSPathingLocation), "pathing location size");

class Pathing
{
public:
    void FindCell4dae30(PathingSubject4d7280* a_subject, BSTSmartPointer<BSPathingCell>* owningCell);

    // Builds a pathing location at the subject's position in the cell that holds it.
    BSPathingLocation Function4d7280(PathingSubject4d7280* a_subject);  // compared: 0x4d7280
};
