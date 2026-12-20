// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe43e70 ParseStartElement
// Adapted bodies: none
#include "FreeFunction_e43e70.h"

// Advances the parser state from inside a start element tag.
bool ParseStartElement(Functione43e70Parser* parser)
{
    if (parser->state == 2u) {
        parser->SkipWhitespace();
        if (parser->chars.curChar == L'>') {
            parser->state = 0x8002u;
            parser->chars.Advance();
        } else if (parser->chars.curChar == static_cast<wchar_t>(0x2F)) {
            parser->state = 6u;
        } else {
            parser->state = 7u;
            parser->ParseAttribute();
            return true;
        }
        return true;
    }
    return false;
}
