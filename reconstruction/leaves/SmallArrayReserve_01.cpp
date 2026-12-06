// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SmallArrayReserve_01: GUESS(low) STANDIN; stand-in small-array reserve EH shard
// 0x32ca30 SmallArrayReserve_01_ns::SmallArr_32ca30::ReserveOne
// CI hash: 0x32ca30 ?ReserveOne@SmallArr_32ca30@SmallArrayReserve_01_ns@@QEAAIXZ
// 0x551b80 SmallArrayReserve_01_ns::SmallArr_551b80::ReserveOne
// CI hash: 0x551b80 ?ReserveOne@SmallArr_551b80@SmallArrayReserve_01_ns@@QEAAIXZ
// 0x71d430 SmallArrayReserve_01_ns::SmallArr_71d430::ReserveOne
// CI hash: 0x71d430 ?ReserveOne@SmallArr_71d430@SmallArrayReserve_01_ns@@QEAAIXZ
// 0x12454d0 SmallArrayReserve_01_ns::SmallArr_12454d0::ReserveOne
// CI hash: 0x12454d0 ?ReserveOne@SmallArr_12454d0@SmallArrayReserve_01_ns@@QEAAIXZ

#include "SmallArrayReserve_01.h"

namespace SmallArrayReserve_01_ns {

unsigned SmallArr_32ca30::ReserveOne() { return base.Reserve(SmallFunctor_1835d38_32c820(this), capAndFlag & 0x7FFFFFFFu, 0x4u); }
unsigned SmallArr_551b80::ReserveOne() { return base.Reserve(SmallFunctor_1835d38_32c820(this), capAndFlag & 0x7FFFFFFFu, 0x4u); }
unsigned SmallArr_71d430::ReserveOne() { return base.Reserve(SmallFunctor_1835d38_32c820(this), capAndFlag & 0x7FFFFFFFu, 0x4u); }
unsigned SmallArr_12454d0::ReserveOne() { return base.Reserve(SmallFunctor_18c03e8_438df0(this), capAndFlag & 0x7FFFFFFFu, 0x4u); }

} // namespace SmallArrayReserve_01_ns
