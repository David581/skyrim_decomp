// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedValuef98580, NamedValuef98580::NamedValuef98580, value, name, a_value, a_name: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSFixedString.h"

// A float paired with a pooled name; its real class is not identified.
class NamedValuef98580
{
public:
    NamedValuef98580(float a_value, const BSFixedString& a_name);  // compared: 0xf98580

    float value;
    BSFixedString name;
};
static_assert(sizeof(NamedValuef98580) == 0x10, "NamedValuef98580 size");
