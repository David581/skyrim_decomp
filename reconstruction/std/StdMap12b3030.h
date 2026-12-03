// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::map over stand-in element types
// SPDX-License-Identifier: CC0-1.0
// StdMap12b3030: STANDIN GUESS(low); stand-in element struct of the stored size
#pragma once

#include <map>
#include <string.h>

struct StdMap12b3030
{
    int a, b;
};

// order by object bytes so the struct can key a container without naming members
inline bool operator<(StdMap12b3030 const& l, StdMap12b3030 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap12b3030)) < 0;
}

inline bool operator==(StdMap12b3030 const& l, StdMap12b3030 const& r)
{
    return memcmp(&l, &r, sizeof(StdMap12b3030)) == 0;
}
