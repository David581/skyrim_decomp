// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing and included community and sibling declarations).
// Code origin: reconstructed from the listing.
// InfluenceAt, Influence11fe8a0, Sources11fe8a0, start, end, radius, weight, type, entries, size, sources, point, i, entry, segment, projection, squared, delta, total, distance, range, contribution: GUESS(low) STANDIN; inferred from field access and use
#pragma once

#include "gamebryo/nimain/NiPoint3_f23b90.h"

#include <cmath>
#include <cfloat>
#include <cstdint>

struct Influence11fe8a0
{
    NiPoint3 start;
    NiPoint3 end;
    float radius;
    float weight;
    unsigned type;
};

struct Sources11fe8a0
{
    Influence11fe8a0* entries;
    std::uint64_t unk08;
    unsigned size;
};

float InfluenceAt(const Sources11fe8a0& sources, const NiPoint3& point);
