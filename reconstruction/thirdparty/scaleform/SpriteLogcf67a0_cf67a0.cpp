// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xd63420 (thirdparty/scaleform/SpriteLogd63420_d63420): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SpriteLogcf67a0: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Functioncf67a0: GUESS(low); provisional member name
// 0xcf67a0 SpriteLogcf67a0::Functioncf67a0
// CI hash: 0xcf67a0 ?Functioncf67a0@SpriteLogcf67a0@@QEAAXPEBDZZ
#include "SpriteLogcf67a0_cf67a0.h"

// Guess: Log through the containing sprite after the secondary-base adjustment.
void SpriteLogcf67a0::Functioncf67a0(const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    auto* sprite=static_cast<Spritecf67a0*>(this);
    auto* log=sprite->GetLog();
    if(log) { log->Print(33, format, arguments); }
    va_end(arguments);
}
