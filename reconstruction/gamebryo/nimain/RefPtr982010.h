// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x21eda0 (gamebryo/nimain/RefPtr21eda0): source copied, names replaced by placeholders.
// Adapted bodies: RefPtr982010::operator=, treated as adapted: shaped like NiPointer::operator= and NiRefObject::IncRefCount and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, src/RE/N/NiRefObject.cpp:22, src/RE/N/NiRefObject.cpp:28, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObject982010, RefPtr982010, refCount, object: GUESS(low)
#pragma once
#include <intrin.h>

class RefObject982010
{
public:
    virtual ~RefObject982010();

    unsigned char padTwin8[24];
    long refCount;  // 20
};

class RefPtr982010
{
public:
    RefPtr982010& operator=(const RefPtr982010& rhs);

    RefObject982010* object;  // 00
};
