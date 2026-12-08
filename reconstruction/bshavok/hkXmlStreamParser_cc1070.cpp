// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc1070 hkXmlStreamParser::needsDecode
// CI hash: 0xcc1070 ?needsDecode@hkXmlStreamParser@@SA?AUhkXmlNeedsDecodeResult@@PEBUhkXmlSubString@@@Z
// Adapted bodies: none
#include "hkXmlStreamParser_cc1070.h"

// Reports whether the range contains an ampersand. The owner follows the CrashLogger name
// hkXmlStreamParser::needsDecode, so the class matches the file name.
hkXmlNeedsDecodeResult hkXmlStreamParser::needsDecode(const hkXmlSubString* a_range)
{
    const char* cur = a_range->begin;
    while (cur < a_range->end) {
        if (*cur == '&') {
            return hkXmlNeedsDecodeResult(true);
        }
        ++cur;
    }
    return hkXmlNeedsDecodeResult(false);
}
