// Source exposure: mixed (sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, the image's type information and community headers, through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The order of points and times follow the merged FreeFunction_5400c0.h, which reads such a track.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArray: from BSTArray_ce0a20.h, labelled there
// ConstructItems: SYMBOLS(tesv-2013-map); as in BSTArray_ce0a20.h
// NiPoint3: from gamebryo/nimain/NiPoint3_7ab700.h, labelled there
// Quaternion_540550, TrackKey_540550, PackedTrack_540550, MotionClip_540550, MotionClips_540550: GUESS(low)
// PackTime_540550, IsMarked, SetMarked, a_marked, Points, Times, taggedPoints, count, size, time, value, translations, rotations, duration, x, y, z, w, keys, times, points, clip, i, a_other, a_keys, a_start, a_count, a_time, a_duration, a_translations, a_rotations: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

struct Quaternion_540550
{
    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

template <class T>
struct TrackKey_540550
{
    float time;   // 0
    T     value;  // 4
};
static_assert(sizeof(TrackKey_540550<NiPoint3>) == 0x10, "point key size");
static_assert(sizeof(TrackKey_540550<Quaternion_540550>) == 0x14, "rotation key size");

template <class T>
using TrackKeys_540550 = BSTArray<TrackKey_540550<T>, BSScrapArrayAllocator>;

// Packs a time into 16 bits.
std::uint16_t PackTime_540550(float a_time);  // callee at 0xfde800

// The values of a track in one block, followed by their packed times. The low bit of the address is a mark; the constructor sets it for every track with keys.
template <class T>
class PackedTrack_540550
{
public:
    explicit PackedTrack_540550(const TrackKeys_540550<T>& a_keys) :
        taggedPoints(nullptr),
        count(a_keys.QSize())
    {
        if (count != 0) {
            const std::size_t size = count * (sizeof(T) + sizeof(std::uint16_t));
            taggedPoints = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
            std::uint16_t* const times = Times();
            T* const             points = Points();
            for (std::uint32_t i = 0; i < count; ++i) {
                times[i] = PackTime_540550(a_keys.QItems()[i].time);
                points[i] = a_keys.QItems()[i].value;
            }
            SetMarked(true);
        }
    }
    ~PackedTrack_540550();  // callee at 0x541090 for points

    bool IsMarked() const { return (reinterpret_cast<std::uintptr_t>(taggedPoints) & 1) != 0; }

    void SetMarked(bool a_marked)
    {
        if (a_marked != IsMarked()) {
            taggedPoints += a_marked ? 1 : -1;
        }
    }

    // The values without the low bit.
    T* Points() const { return reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(taggedPoints) & ~std::uintptr_t(1)); }

    std::uint16_t* Times() const { return reinterpret_cast<std::uint16_t*>(Points() + count); }

    char*         taggedPoints;  // 00
    std::uint32_t count;         // 08
};
static_assert(sizeof(PackedTrack_540550<NiPoint3>) == 0x10, "PackedTrack_540550 size");

// The way an animation moves and turns its actor.
struct MotionClip_540550
{
    MotionClip_540550(float a_duration, const TrackKeys_540550<NiPoint3>& a_translations, const TrackKeys_540550<Quaternion_540550>& a_rotations) :
        translations(a_translations),
        rotations(a_rotations),
        duration(a_duration)
    {
    }

    PackedTrack_540550<NiPoint3>     translations;  // 00
    PackedTrack_540550<Quaternion_540550> rotations;     // 10
    float                                 duration;      // 20
};
static_assert(sizeof(MotionClip_540550) == 0x28, "MotionClip_540550 size");

class MotionClips_540550 : public BSTArray<MotionClip_540550, BSTArrayHeapAllocator>
{
public:
    // Builds a_count clips from the same keys in raw storage.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, float a_duration, const TrackKeys_540550<NiPoint3>& a_translations,
        const TrackKeys_540550<Quaternion_540550>& a_rotations);  // compared: 0x540550
};
