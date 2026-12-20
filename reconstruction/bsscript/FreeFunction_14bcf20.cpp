// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14bcf20 EmptyStack
// Adapted bodies: none
#include "FreeFunction_14bcf20.h"

// Detaches self objects from each frame and pops all frames from the stack.
void EmptyStack(void* vm, Stack14bcf20* stack)
{
    (void)vm;
    StackFrame14bcf20* frame = stack->top;
    while (frame != nullptr) {
        Object14bcf20* selfObj = *frame->self.ReadObjectPtr();
        if (selfObj != nullptr) {
            selfObj->DetachStack(stack);
        }
        frame = frame->previousFrame;
        stack->PopFrame();
    }
}
