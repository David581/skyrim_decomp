// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xd63420 (thirdparty/scaleform/SpriteLogd63420_d63420): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SpriteLogd36170: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functiond36170: GUESS(low); provisional member name
// 0xd36170 SpriteLogd36170::Functiond36170
// CI hash: 0xd36170 ?Functiond36170@SpriteLogd36170@@QEAAXPEBDZZ
#include "SpriteLogd36170_d36170.h"

// Guess: Log through the containing sprite after the secondary-base adjustment.
void SpriteLogd36170::Functiond36170(const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    auto* sprite=static_cast<Sprited36170*>(this);
    auto* log=sprite->GetLog();
    if(log) { log->Print(32, format, arguments); }
    va_end(arguments);
}
