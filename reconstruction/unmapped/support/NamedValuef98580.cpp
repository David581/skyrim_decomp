// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf98580 NamedValuef98580::NamedValuef98580
// Adapted bodies: none
#include "NamedValuef98580.h"

// The name starts empty and then takes a shared reference to the given string.
NamedValuef98580::NamedValuef98580(float a_value, const BSFixedString& a_name)
{
    value = a_value;
    name.Copy(a_name);
}
