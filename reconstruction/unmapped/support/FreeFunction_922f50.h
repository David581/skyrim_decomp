// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Item922f50, Holder922f50, g_empty1b58020, Helper1e8460, Function922f50: GUESS(low) STANDIN
#pragma once

struct Item922f50;

struct Holder922f50
{
    unsigned char unk00[24];  // 00
    Item922f50* unk18;        // 18
};

extern const char g_empty1b58020[];

const char* Helper1e8460(Item922f50* a_item);
const char* Function922f50(const Holder922f50* a_self);  // compared: 0x922f50
