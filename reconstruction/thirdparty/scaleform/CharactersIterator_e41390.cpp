// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe41390 Scaleform::Render::Text::Paragraph::CharactersIterator::GetRemainingTextPtr
// Adapted bodies: none
#include "CharactersIterator_e41390.h"

// Returns a pointer to the unread text and reports how many characters remain.
const std::uint16_t* CharactersIterator::GetRemainingTextPtr(std::uint64_t* a_remaining)
{
    if (!IsFinished()) {
        if (a_remaining != nullptr) {
            *a_remaining = buffer30->size08 - index38;
        }
        return buffer30->data00 + index38;
    }
    *a_remaining = 0;
    return nullptr;
}
