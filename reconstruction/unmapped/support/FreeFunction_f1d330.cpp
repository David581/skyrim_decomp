// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xf1d330 Functionf1d330
// Adapted bodies: none
#include "FreeFunction_f1d330.h"

#include <cstring>

// Compares two length-prefixed byte spans for equality.
bool Functionf1d330(const ByteSpanF1d330* lhs, const ByteSpanF1d330* rhs)
{
    return lhs->size == rhs->size && std::memcmp(lhs->data, rhs->data, lhs->size) == 0;
}
