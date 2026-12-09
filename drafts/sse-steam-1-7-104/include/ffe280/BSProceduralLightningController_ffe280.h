// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSProceduralLightningController, NiInterpControllerBase, Element, elements, DestroyElements, ReleaseAll, pad00: GUESS(low)
#pragma once

#include <cstdint>

struct Element;

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();

    Element*      data;
    std::uint32_t capacity;
    std::uint32_t pad0C;
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    std::uint32_t size;
};

class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        ReleaseAll();
    }

    void ReleaseAll()
    {
        if (data) {
            DestroyElements();
            size = 0;
        }
    }

    void DestroyElements();
};

class NiInterpControllerBase
{
public:
    ~NiInterpControllerBase();

    std::uint8_t pad00[0x40];
};

class BSProceduralLightningController : public NiInterpControllerBase
{
public:
    ~BSProceduralLightningController();

    BSTArray elements;
};
