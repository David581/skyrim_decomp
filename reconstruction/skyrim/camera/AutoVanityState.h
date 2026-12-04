// Source exposure: mixed
// Origin: independently decoded target and anonymous sibling hint.
// AutoVanityState::End: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/AutoVanityState.cpp:61
// NiQuaternion, NiMatrix3, NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the shared math types are reused from that unit
// names: GUESS(low); names and original signatures are tentative.
#include "../../gamebryo/nimain/NiQuaternion_2fbdf0.h"
#pragma once
extern const char resumeMessage[];
void SendUptimeEvent(const char*);

using f3m_008e2480::NiMatrix3;
using f3m_008e2480::NiPoint3;
using f3m_008e2480::NiQuaternion;

class AutoVanityState
{
public:
    void End();
    virtual void Unk_00();  // slot 0
    virtual void Unk_01();  // slot 1
    virtual void Unk_02();  // slot 2
    virtual void Unk_03();  // slot 3
    virtual void GetRotation(NiQuaternion& a_out) const;  // slot 4
    void GetTranslation(NiPoint3& a_out) const;
    void SetTranslation(NiPoint3* a_out, const NiMatrix3& a_matrix) const;
};
