// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and layout from CommonLibSSE-NG declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectDebris: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectDebris: EXE_RTTI
// TESObjectCELL, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// debris3D, debrisFileName, unk40, unk41: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstring>

class TESObjectCELL;

// NiRefObject::IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on the minimal object view.
class NiAVObject
{
public:
    void IncRefCount();
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* object) : _ptr(object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer();

private:
    // NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    T* _ptr;
};

// BSTempEffect: base view with the NiObject part and the base members kept opaque.
class BSTempEffect
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);
    virtual ~BSTempEffect();

private:
    // baseState: STANDIN GUESS(low)
    std::uint8_t baseState[0x28];
};

class BSTempEffectDebris : public BSTempEffect
{
public:
    BSTempEffectDebris();
    ~BSTempEffectDebris() override;

private:
    // CopyFileName: GUESS(low); the effect owns a heap copy of its debris file name.
    static const char* CopyFileName(const char* a_name)
    {
        if (a_name == nullptr) {
            return nullptr;
        }
        const auto length = std::strlen(a_name) + 1;
        auto* copy = new char[length];
        std::memcpy(copy, a_name, length);
        return copy;
    }

    NiPointer<NiAVObject> debris3D;  // 30
    const char* debrisFileName;      // 38
    bool unk40;                      // 40
    std::uint8_t unk41;              // 41
};
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size differs from the community layout");
