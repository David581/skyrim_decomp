// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ICheckEndReachedFunctorMapper, CheckEndReachedFunctorMapper: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CheckEndReachedFunctorMapper::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

struct ICheckEndReachedFunctorMapper
{
public:
    virtual ~ICheckEndReachedFunctorMapper();  // callee at 0x12456c0
};

struct CheckEndReachedFunctorMapper : public ICheckEndReachedFunctorMapper
{
public:
    virtual ~CheckEndReachedFunctorMapper();

    BSScrapArray<void*> unk08;  // 08
};
static_assert(sizeof(CheckEndReachedFunctorMapper) == 0x28, "the size its deleting destructor passes to the delete");
