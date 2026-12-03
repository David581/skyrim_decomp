// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x453b40 (skyrim/ai/BGSPackageDataRef_453b40): source copied, names replaced by placeholders.
// 0x1181d50 Owner1181d50::Function1181d50
// CI hash: 0x1181d50 ?Function1181d50@Owner1181d50@@QEAAPEAXPEAX@Z
#include "Owner1181d50.h"

// Passes the pointer stored at offset 18 to the callee, then returns the second argument unchanged.
void* Owner1181d50::Function1181d50(void* a_arg)
{
    Callee453b40(m_pointer18);
    return a_arg;
}
