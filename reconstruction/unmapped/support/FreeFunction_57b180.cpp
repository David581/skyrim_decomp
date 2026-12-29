// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_57a9b0.h, labelled there; the merged FreeFunction_578530.cpp; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, as already done for the inline copy in the merged FreeFunction_578530.cpp.
// Adapted bodies: StbImageC::stbi__zexpand, stb_image.h at 21866938, MIT
// q, cur, limit: COMMUNITY(nothings/stb@21866938, MIT)
// ResizeBlock_eafb80: from bscore/NiStandardAllocator_eafb80.h, labelled there
// 0x57b180 StbImageC::stbi__zexpand
// CI hash: 0x57b180 ?stbi__zexpand@StbImageC@@YAHPEAUstbi__zbuf@@PEADH@Z
#include "FreeFunction_57b180.h"
#include "../../bscore/NiStandardAllocator_eafb80.h"

namespace StbImageC
{
// Enlarges the output buffer so that n more bytes fit; returns 0 when it may not grow or memory runs out.
int stbi__zexpand(stbi__zbuf *z, char *zout, int n)
{
   char *q;
   int cur, limit;
   z->zout = zout;
   if (!z->z_expandable) return stbi__err(stbi__text_output_buffer_limit);
   cur   = (int) (z->zout     - z->zout_start);
   limit = (int) (z->zout_end - z->zout_start);
   while (cur + n > limit)
      limit *= 2;
   q = (char *) ResizeBlock_eafb80(z->zout_start, limit);
   if (q == NULL) return stbi__err(stbi__text_outofmem);
   z->zout_start = q;
   z->zout       = q + cur;
   z->zout_end   = q + limit;
   return 1;
}
}  // namespace StbImageC
