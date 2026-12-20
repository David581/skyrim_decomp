// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xaaf2f0 Functionaaf2f0
// Adapted bodies: none
#include "FreeFunction_aaf2f0.h"

// Writes the string buffer or a null placeholder to the underlying writer and returns self.
StreamWriteraaf2f0* Functionaaf2f0(StreamWriteraaf2f0* self, const StringRefaaf2f0* str)
{
    if (str->data != nullptr) {
        self->writer->Slot04(str->data, str->length - 1);
    } else {
        self->writer->Slot04(g_nullLit_aaf2f0, 6);
    }
    return self;
}
