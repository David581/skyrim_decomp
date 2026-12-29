// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: shared stand-in declarations adapted from the sibling decompilation.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderaccumulator.cpp:9
// SPDX-License-Identifier: CC0-1.0
// NiTMapBaseStub, NiTMapBaseStub::~NiTMapBaseStub: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; original identity unproven
#pragma once

void NiFree(void*);

namespace fnv_00b656e0 {
class NiTMapBaseStub
{
  public:
    virtual ~NiTMapBaseStub();
    void RemoveAll();
    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};
}
