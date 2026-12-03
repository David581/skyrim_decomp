// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership Stamped as a twin of matched 0xd456b0 (thirdparty/scaleform/GFxStream_d456b0): source copied, names replaced by placeholders.
// 0xd456d0 Ownerd456d0::Functiond456d0
// CI hash: 0xd456d0 ?Functiond456d0@Ownerd456d0@@QEAA_JXZ
#include "Ownerd456d0.h"

// Guess: Calculate the stream position after accounting for buffered data.
std::int64_t Ownerd456d0::Functiond456d0()
{
    int buffered = end - position + base;
    return static_cast<int>(Tell()) - buffered;
}
