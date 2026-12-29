// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map, through GASFnCall_d0c840.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; the early returns follow the merged GASStyleSheetProto_e54e50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStyleSheetProto: CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged GASStyleSheetProto_e54e50.h has parseCSS only
// GASStyleSheetProto::transform: OBSERVED; the names of native functions in the tables of the image
// g_className_1a2d5a0: OBSERVED; the class names in the image
// StyleTransformer, StyleTransformer::StyleTransformer, StyleTransformer::~StyleTransformer, StyleTransformer::Visit, StyleTransformer::env, StyleTransformer::format, GASStyleSheetProto::kTextFormatName, a_call, a_env, a_format, a_name, a_value, a_flags, sheet, style, global, globalObject, transformer: GUESS(low) STANDIN
// Adapted bodies: the test of the target at the start of transform follows GASStyleSheetProto::parseCSS of the merged thirdparty/scaleform/GASStyleSheetProto_e54e50.cpp (MIT).
#pragma once

#include "GASFnCall_d0c840.h"

extern const char g_className_1a2d5a0[];  // 0x1a2d5a0, the script name of the StyleSheet class

// Presumably sets a member of a TextFormat object from each member of a style.
class StyleTransformer : public MemberVisitor
{
public:
    // Works on a format that the caller holds.
    StyleTransformer(GASEnvironment* a_env, GASObject* a_format) : env(a_env), format(a_format) {}
    // Nothing of its own to release.
    virtual ~StyleTransformer() {}
    virtual void Visit(const ASConstString& a_name, const GASValue& a_value, std::uint8_t a_flags);  // at 0xe56780, declared only

    GASEnvironment* env;     // 08
    GASObject*      format;  // 10
};
static_assert(sizeof(StyleTransformer) == 0x18, "StyleTransformer size");

// The native function of the script StyleSheet class that this unit holds.
class GASStyleSheetProto
{
public:
    // guess: the place of the name of the TextFormat class in the list of shared strings.
    static constexpr GASGlobalContext::BuiltinIndex kTextFormatName = static_cast<GASGlobalContext::BuiltinIndex>(32);

    static void transform(const GASFnCall& a_call);  // compared: 0xe551b0
};
