// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0x8a6320 BGSSaveGameBuffer::Function8a6320
// CI hash: 0x8a6320 ?Function8a6320@BGSSaveGameBuffer@@QEAAXPEAUSaveEntry@@@Z
// Adapted bodies: none
#include "BGSSaveGameBuffer_8a6320.h"

// Saves the entry's form to the buffer, then tail-calls the entry's data serializer.
// Differs from CrashLogger prototype: takes a second pointer argument.
void BGSSaveGameBuffer::Function8a6320(SaveEntry* a_entry)
{
    SaveForm(a_entry->form, false);
    a_entry->data.Save(this);
}
