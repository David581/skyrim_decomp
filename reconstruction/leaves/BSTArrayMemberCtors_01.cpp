// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTArrayMemberCtors_01: GUESS(low); standin BSExtraData, static, NiRefObject, and multi-BSTArray ctor EH shard
// 0x17b260 BSTArrayMemberCtors_01_ns::ExtraArr_17b260::ExtraArr_17b260
// CI hash: 0x17b260 ??0ExtraArr_17b260@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b2c0 BSTArrayMemberCtors_01_ns::ExtraArr_17b2c0::ExtraArr_17b2c0
// CI hash: 0x17b2c0 ??0ExtraArr_17b2c0@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b320 BSTArrayMemberCtors_01_ns::ExtraArr_17b320::ExtraArr_17b320
// CI hash: 0x17b320 ??0ExtraArr_17b320@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b380 BSTArrayMemberCtors_01_ns::ExtraArr_17b380::ExtraArr_17b380
// CI hash: 0x17b380 ??0ExtraArr_17b380@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b3e0 BSTArrayMemberCtors_01_ns::ExtraArr_17b3e0::ExtraArr_17b3e0
// CI hash: 0x17b3e0 ??0ExtraArr_17b3e0@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b440 BSTArrayMemberCtors_01_ns::ExtraArr_17b440::ExtraArr_17b440
// CI hash: 0x17b440 ??0ExtraArr_17b440@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b4a0 BSTArrayMemberCtors_01_ns::ExtraArr_17b4a0::ExtraArr_17b4a0
// CI hash: 0x17b4a0 ??0ExtraArr_17b4a0@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x17b1f0 BSTArrayMemberCtors_01_ns::ExtraArr_17b1f0::ExtraArr_17b1f0
// CI hash: 0x17b1f0 ??0ExtraArr_17b1f0@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x18c200 BSTArrayMemberCtors_01_ns::ExtraArr_18c200::ExtraArr_18c200
// CI hash: 0x18c200 ??0ExtraArr_18c200@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x180520 BSTArrayMemberCtors_01_ns::ExtraArr_180520::ExtraArr_180520
// CI hash: 0x180520 ??0ExtraArr_180520@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x4d2980 BSTArrayMemberCtors_01_ns::NiObj_4d2980::NiObj_4d2980
// CI hash: 0x4d2980 ??0NiObj_4d2980@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x5e1910 BSTArrayMemberCtors_01_ns::NiObj_5e1910::NiObj_5e1910
// CI hash: 0x5e1910 ??0NiObj_5e1910@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x7c4d10 BSTArrayMemberCtors_01_ns::NiObj_7c4d10::NiObj_7c4d10
// CI hash: 0x7c4d10 ??0NiObj_7c4d10@BSTArrayMemberCtors_01_ns@@QEAA@I@Z
// 0x398d80 BSTArrayMemberCtors_01_ns::Multi_398d80::Multi_398d80
// CI hash: 0x398d80 ??0Multi_398d80@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x398e00 BSTArrayMemberCtors_01_ns::Multi_398e00::Multi_398e00
// CI hash: 0x398e00 ??0Multi_398e00@BSTArrayMemberCtors_01_ns@@QEAA@I@Z
// 0x4e6a50 BSTArrayMemberCtors_01_ns::Multi_4e6a50::Multi_4e6a50
// CI hash: 0x4e6a50 ??0Multi_4e6a50@BSTArrayMemberCtors_01_ns@@QEAA@XZ
// 0x62b9d0 BSTArrayMemberCtors_01_ns::Multi_62b9d0::Multi_62b9d0
// CI hash: 0x62b9d0 ??0Multi_62b9d0@BSTArrayMemberCtors_01_ns@@QEAA@XZ

#include "BSTArrayMemberCtors_01.h"

namespace BSTArrayMemberCtors_01_ns {

ExtraArr_17b260::ExtraArr_17b260() {}

ExtraArr_17b2c0::ExtraArr_17b2c0() {}

ExtraArr_17b320::ExtraArr_17b320() {}

ExtraArr_17b380::ExtraArr_17b380() {}

ExtraArr_17b3e0::ExtraArr_17b3e0() {}

ExtraArr_17b440::ExtraArr_17b440() {}

ExtraArr_17b4a0::ExtraArr_17b4a0() {}

ExtraArr_17b1f0::ExtraArr_17b1f0() : f28(0), f30(0) {}

ExtraArr_18c200::ExtraArr_18c200() : f28(0) {}

ExtraArr_180520::ExtraArr_180520() { f10 = 0; f14 = ~0u; f18 = 0; f38 = ~0u; f12 = 0; }

NiObj_4d2980::NiObj_4d2980() { f10 = 0; }

NiObj_5e1910::NiObj_5e1910() {}

NiObj_7c4d10::NiObj_7c4d10(std::uint32_t v) : f28(0), f2C(v) {}

Multi_398d80::Multi_398d80() : f0(0), f38(0), f3A(0) {}

Multi_398e00::Multi_398e00(std::uint32_t v) : f0(v), f38(0), f3A(0) {}

Multi_4e6a50::Multi_4e6a50() : f30(0), f38(0), f40(0) {}

Multi_62b9d0::Multi_62b9d0() {}

} // namespace BSTArrayMemberCtors_01_ns
