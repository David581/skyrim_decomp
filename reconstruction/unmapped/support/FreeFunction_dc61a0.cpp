// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdc61a0 WriteSelectionProperty
// CI hash: 0xdc61a0 ?WriteSelectionProperty@@YA_NPEAVGASObjectInterface@@PEAVGASEnvironment@@AEBVASConstString@@AEBVGASValue@@PEBE@Z
#include "FreeFunction_dc61a0.h"

// Handle the selection extension settings and delegate unrecognized properties to the ordinary setter.
bool WriteSelectionProperty(GASObjectInterface* object, GASEnvironment* env, const ASConstString& name,
    const GASValue& value, const std::uint8_t* attributes)
{
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn) {
        auto* root = env->GetMovieRoot_d27d70();
        const char* key = name.GetText();
        if (CompareName(key, Property_1a36bd0) == 0) {
            root->SetOption(22, value.ToBool_d0dde0(env));
            return true;
        }
        if (CompareName(key, Property_1a36be8) == 0) {
            root->SetOption(24, value.ToBool_d0dde0(env));
            return true;
        }
        if (CompareName(key, Property_1a36c00) == 0) {
            root->SetOption(26, value.ToBool_d0dde0(env));
            return true;
        }
        if (CompareName(key, Property_1a36c20) == 0) {
            root->SetOption(28, value.ToBool_d0dde0(env));
            return true;
        }
        if (CompareName(key, Property_1a36c40) == 0) {
            root->SetOption(30, value.ToBool_d0dde0(env));
            return true;
        }
        if (CompareName(key, Property_1a36c58) == 0) {
            auto* target = value.ToCharacter_d0dda0(env);
            auto* sprite = target && target->CharacterKind() == 2 ? static_cast<SelectionSprite_dc61a0*>(target) : nullptr;
            root->SetSelectionTarget(sprite, 0);
            return true;
        }
    }
    return AssignMember(object, env, name, value, attributes);
}
