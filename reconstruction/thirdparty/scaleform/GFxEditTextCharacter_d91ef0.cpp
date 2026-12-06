// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// GFxEditTextCharacter, TextDocumentListener: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Scaleform::GFx::TextField::TextDocumentListener::GetCharacterPath: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacterPrefix, GString, Function0cfc9d0, Function0d33400, a_path: GUESS(low); provisional names and shapes
// 0xd91ef0 GFxEditTextCharacter::GetCharacterPath
#include "GFxEditTextCharacter_d91ef0.h"

GString* GFxEditTextCharacter::GetCharacterPath(GString* a_path)
{
    a_path->Function0cfc9d0();
    Function0d33400(a_path);
    return a_path;
}
