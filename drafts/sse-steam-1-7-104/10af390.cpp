// Near miss: 80.95% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10af390 BSStream::SkipThreeWords
// Adapted bodies: none
#include "include/10af390/BSStream_10af390.h"

void BSStream::SkipThreeWords(void*)
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
    ReadWord(first);
    ReadWord(second);
    ReadWord(third);
}
