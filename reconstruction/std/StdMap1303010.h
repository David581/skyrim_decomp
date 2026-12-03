// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; one more explicit instantiation of the compiler's standard header template. Stamped as a twin of exemplar 0x12b3030 (std/StdMap12b3030).
// guess: the element type is unknown; StdMap1303010 is a placeholder for it.
// StdMap1303010, unkPad: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <map>
#include <string.h>

struct StdMap1303010
{
    int a, b;
    // guess: only the node size fixes how large the element is
    unsigned char unkPad[0x4];
};

// order by object bytes so the struct can key a container without naming members
inline bool operator<(StdMap1303010 const& l, StdMap1303010 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap1303010)) < 0;
}

inline bool operator==(StdMap1303010 const& l, StdMap1303010 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap1303010)) == 0;
}
