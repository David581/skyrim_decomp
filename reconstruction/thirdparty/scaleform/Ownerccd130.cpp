// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xd360f0 (thirdparty/scaleform/GFxASCharacter_d360f0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0xccd130 Ownerccd130::Functionccd130
// CI hash: 0xccd130 ?Functionccd130@Ownerccd130@@QEBAEXZ
#include "Ownerccd130.h"

std::uint8_t Ownerccd130::Functionccd130() const
{
    return (flags >> 3) & 1u;
}
