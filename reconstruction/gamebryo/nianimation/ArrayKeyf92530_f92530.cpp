// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference. Stamped as a twin of matched 0xf90420 (gamebryo/nianimation/ArrayKeyf90420_f90420): source copied, names replaced by placeholders.
// 0xf92530 ArrayKeyf92530::DeleteArray
// CI hash: 0xf92530 ?DeleteArray@ArrayKeyf92530@@SAXPEAUAnimationKeyf92530@@@Z
#include "ArrayKeyf92530_f92530.h"

// guess: same compiled code as matched 0xf90420 apart from relocated fields; its role here is not established.
void ArrayKeyf92530::DeleteArray(AnimationKeyf92530* keys)
{
    delete[] static_cast<ArrayKeyf92530*>(keys);
}
