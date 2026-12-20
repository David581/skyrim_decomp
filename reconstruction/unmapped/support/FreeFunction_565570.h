// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Tagged565570, Handler565570, g_dispatch3204990, Function565570: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Tagged565570
{
    std::uint32_t unk00;  // 00
};

using Handler565570 = bool (*)(const Tagged565570*, const Tagged565570*);

extern Handler565570* const* g_dispatch3204990;

bool Function565570(const Tagged565570* a_lhs, const Tagged565570* a_rhs);  // compared: 0x565570
