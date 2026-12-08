// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known. The origin check reports a similarity for the NiPointer destructor to the sibling bodies below (CC0-1.0); it was written from local observations. Default pointer initialization also has trivial community and sibling similarities.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::_ptr: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// local and parameter names: GUESS(low)
#pragma once

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }

private:
    T* _ptr;
};
