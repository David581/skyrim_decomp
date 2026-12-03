// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership Stamped as a twin of matched 0xd456b0 (thirdparty/scaleform/GFxStream_d456b0): source copied, names replaced by placeholders.
// 0xd45690 Ownerd45690::Functiond45690
// CI hash: 0xd45690 ?Functiond45690@Ownerd45690@@QEAA_JXZ
#include "Ownerd45690.h"

// Guess: Calculate the stream position after accounting for buffered data.
std::int64_t Ownerd45690::Functiond45690()
{
    int buffered = end - position + base;
    return static_cast<int>(Tell()) - buffered;
}
