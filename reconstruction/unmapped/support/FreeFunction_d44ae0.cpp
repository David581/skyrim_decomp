// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd44ae0 Functiond44ae0
// Adapted bodies: none.
#include "FreeFunction_d44ae0.h"

// Wraps the actions of an event in a function object and installs it as the character's handler for that event.
void Functiond44ae0(const Event_d44ae0* a_event, Character_d44ae0* a_character)
{
    if (a_event->actions && !a_event->actions->IsEmpty()) {
        Environment_d44ae0* environment = a_character->GetEnvironment();
        MemoryHeap_d44ae0*  heap = environment->context.global->heap;
        void* const          bufferMemory = heap->Alloc(sizeof(ActionBuffer_d44ae0), nullptr);
        const ActionBufferPtr_d44ae0 buffer(
            bufferMemory ? new (bufferMemory) ActionBuffer_d44ae0(&environment->context, a_event->actions) : nullptr);

        ExecuteType_d44ae0 type;
        switch (a_event->id) {
        case 0x1:
        case 0x4:
        case 0x200:
        case 0x40000:
            type = ExecuteType_d44ae0::kSpecialEvent;
            break;
        default:
            type = ExecuteType_d44ae0::kEvent;
            break;
        }

        void* const functionMemory = heap->Alloc(sizeof(FunctionObject_d44ae0), nullptr);
        const Value_d44ae0 handler(FunctionRef_d44ae0(functionMemory ?
                new (functionMemory) FunctionObject_d44ae0(environment, buffer.object, 0, a_event->actions->GetLength(), nullptr, type) :
                nullptr));
        a_character->SetEventHandler(*a_event, handler);
    }
}
