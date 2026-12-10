// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRefPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// A pointer that holds a reference on a Havok referenced object.
#pragma once

#include <cstdint>

template <class T>
class hkRefPtr
{
public:
    T* _ptr;  // 00
};
