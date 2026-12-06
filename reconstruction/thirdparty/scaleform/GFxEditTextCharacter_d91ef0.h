// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// GFxEditTextCharacter, TextDocumentListener: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Scaleform::GFx::TextField::TextDocumentListener::GetCharacterPath: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacterPrefix, GString, Function0cfc9d0, Function0d33400, a_path: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class GString
{
public:
    void Function0cfc9d0();

    void* unk00;  // 00
};

class GFxEditTextCharacterPrefix
{
public:
    virtual ~GFxEditTextCharacterPrefix();

    std::uint8_t unk08[0x178];  // 08
};

class TextDocumentListener
{
public:
    virtual ~TextDocumentListener();
    virtual GString* GetCharacterPath(GString* a_path);
};

class GFxEditTextCharacter : public GFxEditTextCharacterPrefix, public TextDocumentListener
{
public:
    GString* GetCharacterPath(GString* a_path) override;
    void     Function0d33400(GString* a_path);
};
static_assert(sizeof(GFxEditTextCharacterPrefix) == 0x180, "the listener base starts at 0x180");
