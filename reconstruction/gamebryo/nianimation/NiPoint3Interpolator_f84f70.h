// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_3_f2.cpp:130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_0_f2.cpp:272 (similar body: NiPosKey::GetKeyAt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3Interpolator, NiPosData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPosKey, KeyType, GetKeyAt, GetAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kLinear, kStep, keyType, time, position, lastIndex: GUESS(low)
// NiInterpolator::Collapse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiInterpolator there
// numKeys, keys, keySize: GUESS(low); m_uiNumKeys, m_pkKeys and m_ucKeySize in the Fallout 4 decompilation
// pointValue, pointData: GUESS(low); m_kPoint3Value and m_spPoint3Data in the Fallout 4 decompilation
// NiPointer_f84f70: GUESS(low); the merged NiPointer with another assignment
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiQuatTransform.h"

inline bool operator!=(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return !(a_left == a_right);
}

// A key of a position track.
struct NiPosKey
{
    enum KeyType : std::uint32_t
    {
        kLinear = 1,
        kStep = 5
    };

    const NiPosKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize) const
    {
        return reinterpret_cast<const NiPosKey*>(reinterpret_cast<const char*>(this) + a_index * a_keySize);
    }

    float    time;      // 00
    NiPoint3 position;  // 04
};
static_assert(sizeof(NiPosKey) == 0x10, "NiPosKey size");

class NiPosData : public NiObject
{
public:
    const NiPosKey* GetAnim(std::uint32_t& a_numKeys, NiPosKey::KeyType& a_type, std::uint8_t& a_keySize) const
    {
        a_numKeys = numKeys;
        a_type = keyType;
        a_keySize = keySize;
        return keys;
    }

    std::uint32_t     numKeys;  // 10
    NiPosKey*         keys;     // 18
    NiPosKey::KeyType keyType;  // 20
    std::uint8_t      keySize;  // 24
};
static_assert(sizeof(NiPosData) == 0x28, "NiPosData size");

// The merged NiPointer with the assignment this function inlines.
template <class T>
class NiPointer_f84f70 : public NiPointer<T>
{
public:
    NiPointer_f84f70& operator=(T* a_object)
    {
        if (this->_ptr != a_object) {
            T* old = this->_ptr;
            this->_ptr = a_object;
            NiPointer<T>::Retain(a_object);
            if (old) {
                // volatile: atomic reference-count decrement shared across threads
                const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount));
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }
};

class NiPoint3Interpolator : public NiInterpolator
{
public:
    void Collapse() override;  // 31; compared: 0xf84f70

    NiPoint3             pointValue;  // 18
    NiPointer_f84f70<NiPosData> pointData;   // 28
    std::uint32_t        lastIndex;   // 30
};
static_assert(offsetof(NiPoint3Interpolator, pointData) == 0x28, "pointData offset");
static_assert(sizeof(NiPoint3Interpolator) == 0x38, "NiPoint3Interpolator size");
