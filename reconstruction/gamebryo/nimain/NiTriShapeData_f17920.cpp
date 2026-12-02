// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf17920 NiTriShapeData::Functionf17920
// CI hash: 0xf17920 ?Functionf17920@NiTriShapeData@@QEAAXPEAGPEA_K1PEAH@Z
// Adapted bodies: none
#include "NiTriShapeData_f17920.h"

// Owner kept as the file class: the listing shows no callee or vtable evidence for another owner.
// Copies the 16-bit count at 68 to the first out value, zeroes the second, copies the 8-byte field
// at 78 to the third, and stores three times the count as a 32-bit value in the fourth.
void NiTriShapeData::Functionf17920(std::uint16_t* a_out0, std::uint64_t* a_out1, std::uint64_t* a_out2, std::int32_t* a_out3)
{
    *a_out0 = m_count68;
    *a_out1 = 0;
    *a_out2 = m_78;
    *a_out3 = static_cast<std::int32_t>(m_count68) * 3;
}
