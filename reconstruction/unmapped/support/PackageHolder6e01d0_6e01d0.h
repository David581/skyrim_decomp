// Source exposure: mixed (pinned image listing, community declarations and sibling symbol names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageHolder6e01d0, data, SetData, unk00: STANDIN GUESS(low); package data cleanup
// Package6e0210: from PackageHolder6e0210_6e0210.h, labelled there
#pragma once

#include "PackageHolder6e0210_6e0210.h"

struct PackageHolder6e01d0
{
    ~PackageHolder6e01d0();
    // noexcept: the destructor has a terminate boundary only for the virtual release after SetData.
    void SetData(Package6e0210* data) noexcept;  // callee at 0x6e0f50

    std::uint64_t unk00[2];
    Package6e0210* data;
};
