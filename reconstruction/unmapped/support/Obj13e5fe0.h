// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included UrlText_13e5980.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e5fe0, BeginParameter, AppendEscaped, AddParameter, a_name, a_value, a_text: GUESS(low) STANDIN; AddParameter as the merged QueryUrl143fc80 in FreeFunction_143fc80.h names it
// UrlText_13e5980: declared and labelled in the included header
#pragma once

#include "UrlText_13e5980.h"

// The address of a request, to which named values can be added. The merged QueryUrl143fc80 is the same address, but it
// declares neither of the two steps below.
class Obj13e5fe0 : public UrlText_13e5980
{
public:
    // Writes the separator, the name and the sign that ends it; false, with nothing written, for a missing or empty name.
    bool BeginParameter(const char* a_name);  // callee at 0x13e5ee0, compared in FreeFunction_13e5ee0

    // Appends a text, with the characters that an address cannot hold written as hexadecimal codes.
    void AppendEscaped(const char* a_text);  // callee at 0x13e5e30, compared in FreeFunction_13e5e30

    void AddParameter(const char* a_name, const char* a_value);  // compared: 0x13e5fe0
};
