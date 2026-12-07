// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x131890 (reconstruction/unmapped/support/StdFuncAlloc131890.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: none
// 0x128a910 std::allocator<>::deallocate
// CI hash: 0x128a910 ?deallocate@?$allocator@V?$function@$$A6AXPEAUStdFuncAlloc128a910@@@Z@std@@@std@@QEAAXQEAV?$function@$$A6AXPEAUStdFuncAlloc128a910@@@Z@2@_K@Z
#include "StdFuncAlloc128a910.h"

template class std::allocator<std::function<void(StdFuncAlloc128a910*)>>;
