// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiInterpolator, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpolator::IncRefCount, NiInterpolator::DecRefCount, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBlendInterpolator::InterpolatorSlotf5d440 (its constructor is compared as Functionf5d440 in the task), interpolator: GUESS(low)
#pragma once

class NiInterpolator
{
public:
    void IncRefCount();
    void DecRefCount();
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object = nullptr) :
        _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiBlendInterpolator
{
public:
    // Holder of one counted interpolator reference.
    struct InterpolatorSlotf5d440
    {
        InterpolatorSlotf5d440();  // compared: 0xf5d440

        NiPointer<NiInterpolator> interpolator;  // 00
    };
};
