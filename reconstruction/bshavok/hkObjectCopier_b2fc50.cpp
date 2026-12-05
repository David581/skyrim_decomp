// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb2fc50 hkObjectCopier::ctor
// CI hash: 0xb2fc50 ??0hkObjectCopier@@QEAA@AEBH0H@Z
// Adapted bodies: none
#include "hkObjectCopier_b2fc50.h"

// Constructor: stores a fixed value in unk08, copies the two referenced 32-bit values and the third
// argument into their members, and sets flag1C when the second byte of the two copied values differs.
// The CrashLogger prototype names another first-parameter type; this is the hkObjectCopier constructor,
// which returns the new object.
hkObjectCopier::hkObjectCopier(const std::int32_t& a_first, const std::int32_t& a_second, std::int32_t a_third)
    : unk08(0x1FFFF),
      word10{ a_first },
      word14{ a_second },
      value18(a_third),
      flag1C(word10.bytes.byte01 != word14.bytes.byte01)
{
}
