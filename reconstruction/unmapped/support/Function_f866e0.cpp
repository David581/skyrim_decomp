// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the stand-in writer type and the compared body are adapted from the sibling decompilation bodies listed below; other names are ours. Stamped as a twin of exemplar 0xf60a80 (unmapped/support/Function_f60a80).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nibooldata.cpp:175
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nibooldata.cpp:197
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xf866e0 Function_f866e0::Functionf866e0
// CI hash: 0xf866e0 ?Functionf866e0@Function_f866e0@@QEAAXAEAUNiStream@@@Z
// Adapted bodies: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nibooldata.cpp:175 CC0-1.0; momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nibooldata.cpp:197 CC0-1.0
#include "Function_f866e0.h"

// guess: same compiled code as exemplar 0xf60a80 apart from relocated fields; its role here is not established.
void Function_f866e0::Functionf866e0(NiStream& a_stream)
{
    NiObject_SaveBinary_edc7d0(this, a_stream);
    a_stream.m_pBackingStream->BinaryWrite(m_uiNumKeys);
    if (m_uiNumKeys > 0) {
        a_stream.m_pBackingStream->BinaryWrite(m_eKeyType);
        g_saveKeyArray331e9a0[m_eKeyType](a_stream, m_pKeys, m_uiNumKeys);
    }
}
