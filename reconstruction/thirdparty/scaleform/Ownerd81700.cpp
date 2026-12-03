// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0xd63480 (thirdparty/scaleform/GFxSprite_d63480): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0xd81700 Ownerd81700::Functiond81700
// CI hash: 0xd81700 ?Functiond81700@Ownerd81700@@QEAAXPEBDZZ
#include "Ownerd81700.h"

// Guess: Send a formatted sprite diagnostic to the configured log.
void Ownerd81700::Functiond81700(const char* format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    auto* log = GetLog();
    if (log) { log->Print(0x11, format, arguments); }
    va_end(arguments);
}
