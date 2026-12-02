// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoader, GFxLoader::~GFxLoader, GFxStateBag, impl, strongResourceLib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLoader::~GFxLoader: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>

#include "GRefCountImpl.h"

class GFxStateBag
{
public:
    virtual ~GFxStateBag() {}
};

class GFxLoader : public GFxStateBag
{
public:
    ~GFxLoader() override;

    GRefCountImpl* impl;               // 08
    GRefCountImpl* strongResourceLib;  // 10
};
static_assert(offsetof(GFxLoader, impl) == 0x08, "GFxLoader::impl offset");
static_assert(offsetof(GFxLoader, strongResourceLib) == 0x10, "GFxLoader::strongResourceLib offset");
