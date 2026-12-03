// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0xf90420 (gamebryo/nianimation/ArrayKeyf90420_f90420): source copied, names replaced by placeholders.
// 0xf939b0 ArrayKeyf939b0::DeleteArray
// CI hash: 0xf939b0 ?DeleteArray@ArrayKeyf939b0@@SAXPEAUAnimationKeyf939b0@@@Z
#include "ArrayKeyf939b0_f939b0.h"

// guess: same compiled code as matched 0xf90420 apart from relocated fields; its role here is not established.
void ArrayKeyf939b0::DeleteArray(AnimationKeyf939b0* keys)
{
    delete[] static_cast<ArrayKeyf939b0*>(keys);
}
