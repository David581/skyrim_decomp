// Source exposure: mixed (pinned image listing, merged ConversionMethoddb5180.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ConversionMethoddb5180.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb06e0 ReadStageProperty
// CI hash: 0xdb06e0 ?ReadStageProperty@@YA_NPEAVGASObjectInterface@@PEAVGASEnvironment@@AEBVASConstString@@PEAVGASValue@@@Z
#include "FreeFunction_db06e0.h"

// Compare the interned names case insensitively for old movie versions.
static inline bool SameStageName(const ASConstString& key, const ASConstString& name, std::uint8_t version)
{
    if (version > ConversionEnvironmentdb5180::kLastCaseInsensitive) {
        return key.node == name.node;
    }
    if (!key.node->next) {
        static_cast<StringNodedb5180*>(key.node)->ResolveLowercase_d0aa20();
    }
    if (!name.node->next) {
        static_cast<StringNodedb5180*>(name.node)->ResolveLowercase_d0aa20();
    }
    return key.node->next == name.node->next;
}

// Supply extension rectangles, falling back to the visible area for an empty safe rectangle.
bool ReadStageProperty(GASObjectInterface* object, GASEnvironment* env, const ASConstString& name, GASValue* result)
{
    auto& context = env->stringContext;
    if (context.globalContext->extensions == GASGlobalContext::kExtensionsOn) {
        auto version = context.version;
        if (SameStageName(context.CreateConstString(Property_1a33128, 11), name, version)) {
            const auto bounds = env->GetMovieRoot_d27d70()->GetVisibleBounds();
            *result = MakeRectangle_db0540(env, bounds);
            return true;
        }
        version = context.version;
        if (SameStageName(context.CreateConstString(Property_1a33138, 8), name, version)) {
            auto bounds = env->GetMovieRoot_d27d70()->GetSafeBounds();
            if (bounds.left >= bounds.right || bounds.top >= bounds.bottom) {
                bounds = env->GetMovieRoot_d27d70()->GetVisibleBounds();
            }
            *result = MakeRectangle_db0540(env, bounds);
            return true;
        }
        version = context.version;
        if (SameStageName(context.CreateConstString(Property_1a33148, 12), name, version)) {
            const auto bounds = env->GetMovieRoot_d27d70()->GetStageView()->GetBounds();
            *result = MakeRectangle_db0540(env, bounds);
            return true;
        }
    }
    return object->GetMember_d12890(env, name, result);
}
