// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Precipitation, NiRefObject: EXE_RTTI
// NiPointer, _ptr, DeleteThis, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Precipitation::DetachGeometry, GeometryHost, ForgetGeometry, g_geometryHost3230760, currentGeometry, lastGeometry, unk08, unk0C, slot00 to slot37: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, for NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, for NiPointer::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        _InterlockedIncrement(&_refCount);  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&_refCount);  // the reference count is an interlocked counter
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long _refCount;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* incoming)
    {
        if (_ptr != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            T* const previous = _ptr;
            _ptr = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

// The owner the precipitation geometry is attached to while it is shown.
class GeometryHost
{
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0A(); virtual void slot0B();
    virtual void slot0C(); virtual void slot0D(); virtual void slot0E(); virtual void slot0F();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13();
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1A(); virtual void slot1B();
    virtual void slot1C(); virtual void slot1D(); virtual void slot1E(); virtual void slot1F();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot2A(); virtual void slot2B();
    virtual void slot2C(); virtual void slot2D(); virtual void slot2E(); virtual void slot2F();
    virtual void slot30(); virtual void slot31(); virtual void slot32(); virtual void slot33();
    virtual void slot34(); virtual void slot35(); virtual void slot36(); virtual void slot37();
    // slot 0x38
    virtual void ForgetGeometry(NiRefObject* geometry);
};

extern GeometryHost* g_geometryHost3230760;

class Precipitation
{
public:
    // Detaches both precipitation geometries from the host and releases them.
    virtual ~Precipitation();

    void DetachGeometry();

    std::uint8_t           unk08[0x68];
    // 70
    NiPointer<NiRefObject> lastGeometry;
    // 78
    NiPointer<NiRefObject> currentGeometry;
};
