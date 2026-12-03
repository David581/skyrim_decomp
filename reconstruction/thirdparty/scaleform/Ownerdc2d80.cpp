// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xd63480 (thirdparty/scaleform/GFxSprite_d63480): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0xdc2d80 Ownerdc2d80::Functiondc2d80
// CI hash: 0xdc2d80 ?Functiondc2d80@Ownerdc2d80@@QEAAXPEBDZZ
#include "Ownerdc2d80.h"

// Guess: Send a formatted sprite diagnostic to the configured log.
void Ownerdc2d80::Functiondc2d80(const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    auto* log = GetLog();
    if (log) { log->Print(0x21, format, arguments); }
    va_end(arguments);
}
