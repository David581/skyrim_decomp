// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14cfa90 BSScript::Internal::CodeTasklet::ReturnFromFunction
// Adapted bodies: none
#include "CodeTasklet.h"

namespace BSScript {
namespace Internal {

// Stores the return value on the stack and unwinds or resumes the calling frame.
bool CodeTasklet::ReturnFromFunction(const Variable& returnValue, void* outState)
{
    stack->returnValue = returnValue;
    if (stack->frames <= 1) {
        vm->FinishStack(stack);
        return false;
    }

    if (!vm->ReturnFromFrame(stack, true, true)) {
        return false;
    }

    UpdateTopFrame(outState);
    ResumeAfterReturn(outState);
    return true;
}

}  // namespace Internal
}  // namespace BSScript
