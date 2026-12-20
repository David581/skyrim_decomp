// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe2e800 Scaleform::WStringBuffer::SetString
// Adapted bodies: none
#include "FreeFunction_e2e800.h"

namespace Scaleform {

// Copies the wide string into the buffer, measuring it first when no length is given.
void WStringBuffer::SetString(const wchar_t* str, std::size_t length)
{
    if (length == static_cast<std::size_t>(-1)) {
        length = WideLengthcfc570(str);
    }
    if (Resizee2e6d0(length) && length != 0) {
        CopyBytes15a97ec(pData, str, length * 2 + 2);
    }
}

}  // namespace Scaleform
