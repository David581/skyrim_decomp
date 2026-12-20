// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe3df20 Paragraph::CreatePosition
// Adapted bodies: none
// Cookbook: 0xe3df20 5
#include "FreeFunction_e3df20.h"

// Creates a position and records the inserted text range.
void* Paragraph::CreatePosition(std::uintptr_t arg, const wchar_t* chars, std::uintptr_t length)
{
    if (!length) {
        return nullptr;
    }
    void* position = AllocPosition(arg, chars, length);
    InsertText(&text, chars, length);
    ++count;
    return position;
}
