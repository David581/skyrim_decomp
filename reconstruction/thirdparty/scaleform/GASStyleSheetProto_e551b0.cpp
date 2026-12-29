// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map, through GASFnCall_d0c840.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; the early returns follow the merged GASStyleSheetProto_e54e50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: the test of the target at the start of transform follows GASStyleSheetProto::parseCSS of the merged thirdparty/scaleform/GASStyleSheetProto_e54e50.cpp (MIT).
// 0xe551b0 GASStyleSheetProto::transform
// CI hash: 0xe551b0 ?transform@GASStyleSheetProto@@SAXAEBVGASFnCall@@@Z
#include "GASStyleSheetProto_e551b0.h"

// Makes a TextFormat object from the style that the argument holds and returns it. Without a style nothing is returned.
void GASStyleSheetProto::transform(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_StyleSheet)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d5a0);
        return;
    }

    GASObject* const sheet = static_cast<GASObject*>(a_call.thisPtr);
    if (!sheet || a_call.argCount < 1) {
        return;
    }

    GASObject* const style = a_call.Arg(0).ToObject_d0e3b0(a_call.env);
    if (!style) {
        return;
    }

    GASGlobalContext* const global = a_call.env->stringContext.globalContext;
    GASObject* const globalObject = global->globalObject;
    CollectedPtr<GASObject> format(a_call.env->NewObject_d2c5e0(globalObject, global->GetBuiltin(kTextFormatName)));
    StyleTransformer transformer(a_call.env, format.get());
    style->VisitMembers(&a_call.env->stringContext, &transformer);
    a_call.result->SetAsObject_d0d6d0(format.get());
}
