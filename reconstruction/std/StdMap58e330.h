// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; one more explicit instantiation of the compiler's standard header template. Stamped as a twin of exemplar 0x12b3030 (std/StdMap12b3030).
// guess: the element type is unknown; StdMap58e330 is a placeholder for it.
// StdMap58e330, unkPad: GUESS(low) STANDIN
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <map>
#include <string.h>

struct StdMap58e330
{
    int a, b;
    // guess: only the node size fixes how large the element is
    unsigned char unkPad[0xc];
};

// order by object bytes so the struct can key a container without naming members
inline bool operator<(StdMap58e330 const& l, StdMap58e330 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap58e330)) < 0;
}

inline bool operator==(StdMap58e330 const& l, StdMap58e330 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap58e330)) == 0;
}
