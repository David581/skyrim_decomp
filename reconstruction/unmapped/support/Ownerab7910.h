// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab7940 (unmapped/support/StreamWriterAb7940): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xab7910
// ByteStreamAb7940: GUESS(low) STANDIN
// Functionab7910, Ownerab7910: GUESS(low) STANDIN
#pragma once
#include "StreamWriterAb7940.h"

struct Ownerab7910 {
    std::uint64_t reserved00;
    std::uint64_t reserved08;
    ByteStreamAb7940* stream;

    void Functionab7910(std::uint8_t a_value);
};

