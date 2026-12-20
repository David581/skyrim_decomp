// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x128ef00 Function128ef00
// Adapted bodies: none
#include "FreeFunction_128ef00.h"

// guess: returns true for ASCII alphanumerics, hyphen, period, slash, underscore, and tilde.
bool Function128ef00(char ch)
{
    unsigned char uc = static_cast<unsigned char>(ch);
    if (uc >= 'a' && uc <= 'z')
    {
        return true;
    }
    if (uc >= 'A' && uc <= 'Z')
    {
        return true;
    }
    if (uc >= '0' && uc <= '9')
    {
        return true;
    }
    if (uc >= 45 && uc <= 47)
    {
        return true;
    }
    return ch == '_' || ch == '~';
}
