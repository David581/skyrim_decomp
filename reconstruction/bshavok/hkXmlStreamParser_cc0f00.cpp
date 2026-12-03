// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0f00 hkXmlStreamParser::getLexeme
// CI hash: 0xcc0f00 ?getLexeme@hkXmlStreamParser@@QEAAPEAULexemeSpan@@PEAU2@@Z
// Adapted bodies: none
#include "hkXmlStreamParser_cc0f00.h"

// Writes a span into a_span: begin is the sign-extended 32-bit field unk6C plus the 64-bit field unk78; end is the 64-bit field unk70. Returns a_span.
LexemeSpan* hkXmlStreamParser::getLexeme(LexemeSpan* a_span)
{
    a_span->begin = static_cast<std::int64_t>(unk6C) + unk78;
    a_span->end = unk70;
    return a_span;
}
