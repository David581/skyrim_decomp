// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0c70 hkXmlStreamParser::advance
// CI hash: 0xcc0c70 ?advance@hkXmlStreamParser@@QEAAXXZ
// Adapted bodies: none
#include "hkXmlStreamParser_cc0c70.h"

// Calls ReadNextLexeme on this object and stores its 32-bit result at offset 0xB0.
// The owner is the file's class: the CrashLogger name is hkXmlStreamParser::advance and no other owner is shown.
void hkXmlStreamParser::advance()
{
    unkB0 = ReadNextLexeme();
}
