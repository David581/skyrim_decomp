// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cfcf0 TESFile::SeekRaw
// CI hash: 0x1cfcf0 ?SeekRaw@TESFile@@QEAAXHI@Z
// Adapted bodies: Smaller is the same short helper as in the sibling file cited below (CC0-1.0), which was not opened; the compared body is original
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431
#include "TESFile_1cfcf0.h"

#include <cstdio>

// The smaller of two numbers.
static inline std::uint32_t Smaller(std::uint32_t a_left, std::uint32_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Moves the read position: inside the memory copy, clamped to its bounds, or in the file itself.
void TESFile::SeekRaw(std::int32_t a_offset, std::uint32_t a_origin)
{
    if (g_threadSafeFiles && unk029) {
        if (unk018 && unk020) {
            switch (a_origin) {
            case SEEK_SET:
                unk024 = Smaller(unk020, a_offset >= 0 ? a_offset : 0);
                break;
            case SEEK_CUR:
                if (a_offset < 0 && static_cast<std::uint32_t>(-a_offset) > unk024) {
                    a_offset = -static_cast<std::int32_t>(unk024);
                }
                unk024 = Smaller(unk020, unk024 + a_offset);
                break;
            case SEEK_END:
                if (a_offset < 0 && static_cast<std::uint32_t>(-a_offset) > unk020) {
                    a_offset = -static_cast<std::int32_t>(unk020);
                }
                unk024 = Smaller(unk020, unk020 + a_offset);
                break;
            }
        }
    } else if (file) {
        file->seek(a_offset, a_origin);
    }
}
