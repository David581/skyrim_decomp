// Source exposure: mixed (pinned image listing, merged ImeListenerCall_dd1d80.h with community and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ImeListenerCall_dd1d80.h with community and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb0e10 NotifyStageListeners
// CI hash: 0xdb0e10 ?NotifyStageListeners@@YAXPEAVGASObject@@PEAUStageEnvironment_db0e10@@@Z
#include "FreeFunction_db0e10.h"

// Broadcast the stage event, adding the bounds as a script rectangle when extensions are active.
void NotifyStageListeners(GASObject* broadcaster, StageEnvironment_db0e10* env)
{
    auto& context = env->stringContext;
    if (static_cast<Globals_db0e10*>(context.globalContext)->extensions == 1) {
        auto bounds = env->GetMovieRoot()->GetBounds();
        StageValue_db0e10 value;
        {
            auto* globals = context.globalContext;
            ScriptPtr<Rectangle_db0e10> rectangle(env->NewRectangle(globals->geometryPackage, globals->builtins[GASGlobalContext::kRectangleName]));
            ScriptRect_db0e10 numbers{bounds.left, bounds.top, bounds.right, bounds.bottom};
            rectangle->SetNumbers(env, numbers);
            value.SetObject(rectangle);
        }
        env->valueStack.Push(value);
        GASAsBroadcaster::BroadcastMessage(env, broadcaster, context.globalContext->stringManager->Intern(EventName_1a33158), 1, env->valueStack.TopIndex());
        env->valueStack.Pop();
    } else {
        GASAsBroadcaster::BroadcastMessage(env, broadcaster, context.globalContext->stringManager->Intern(EventName_1a33158), 0, 0);
    }
}
