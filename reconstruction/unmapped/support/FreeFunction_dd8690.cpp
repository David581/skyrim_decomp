// Source exposure: mixed (pinned image listing, merged GASRectangleProto_da5ec0.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASRectangleProto_da5ec0.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd8690 ReadButtonProperty
// CI hash: 0xdd8690 ?ReadButtonProperty@@YA_NPEAUButton_dd8690@@IPEAVGASValue@@@Z
#include "FreeFunction_dd8690.h"

// Read a button's scaling rectangle or extension flag after checking the common properties.
bool ReadButtonProperty(Button_dd8690* button, unsigned id, GASValue* result)
{
    if (button->BaseProperty(id, result)) {
        return true;
    }
    switch (id) {
    case 36:
        if (button->Environment()->stringContext.version >= 8) {
            if (button->bounds) {
                auto* env = button->Environment();
                CollectedPtr<ScriptRectangle_dd8690> object(new (env->stringContext.globalContext->heap) ScriptRectangle_dd8690(env));
                const auto& box = *button->bounds;
                constexpr float kTwipsPerPixel = 20.0f;
                PixelEdges_dd8690 numbers(
                    box.x / kTwipsPerPixel, box.y / kTwipsPerPixel,
                    (box.x + box.width) / kTwipsPerPixel, (box.y + box.height) / kTwipsPerPixel
                );
                object->SetNumbers_da9780(env, numbers);
                result->SetAsObject_d0d6d0(object);
            } else {
                result->SetUndefined();
            }
            return true;
        }
        break;
    case 69:
        if (button->Environment()->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn) {
            result->SetBoolean((button->flags >> 11) & 1);
            return true;
        }
        break;
    }
    return false;
}
