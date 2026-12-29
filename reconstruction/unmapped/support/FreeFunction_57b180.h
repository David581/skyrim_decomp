// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_57a9b0.h, labelled there; the merged FreeFunction_578530.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: the declaration is in the included header.
// stbi__zexpand: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include "FreeFunction_57a9b0.h"

namespace StbImageC
{
int stbi__zexpand(stbi__zbuf *z, char *zout, int n);  // compared: 0x57b180
}  // namespace StbImageC
