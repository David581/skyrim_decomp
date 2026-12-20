// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd486c0 GFxMovieRoot::GetModalClip
// 0xd42ee0 GFxMovieRoot::AddPrePassCharacter
// Adapted bodies: none
#include "GFxMovieRoot.h"

// Resolves the active modal clip for the controller's focus group.
void* GFxMovieRoot::GetModalClip(std::uint32_t controllerIdx)
{
    GFxCharacterHandle* modalClip = focusGroups[controllerGroups[controllerIdx]].modalClip;
    if (!modalClip) {
        return nullptr;
    }

    GFxASCharacter* clip = modalClip->ResolveCharacter(this);
    if (!clip) {
        return nullptr;
    }

    ++clip->refCount;
    clip->Release();
    return clip;
}

// Appends a character pointer to the display pre-pass array.
void GFxMovieRoot::AddPrePassCharacter(void* character)
{
    prePassChars.PushBack(character);
}
