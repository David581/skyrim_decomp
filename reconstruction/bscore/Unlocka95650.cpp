// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations. Stamped as a twin of matched 0x118990 (bscore/Unlock118990): source copied, names replaced by placeholders.
// Unlocka95650: GUESS(low) STANDIN; original owner is unknown
// Functiona95650: GUESS(low); provisional entry name
// 0xa95650 Unlocka95650::Functiona95650
// CI hash: 0xa95650 ?Functiona95650@Unlocka95650@@SAHPEAD_KPEBDZZ
#include "Unlocka95650.h"

// guess: same compiled code as matched 0x118990 apart from relocated fields; its role here is not established.
int Unlocka95650::Functiona95650(char* dest, std::size_t size, const char* format, ...)
{
    va_list args; va_start(args, format);
    auto result = FormatUnflagged(dest, size, format, args);
    va_end(args);
    return result;
}
