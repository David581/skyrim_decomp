// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x131890 (reconstruction/unmapped/support/StdFuncAlloc131890.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: none
// 0xa81b40 std::allocator<>::deallocate
// CI hash: 0xa81b40 ?deallocate@?$allocator@V?$function@$$A6AXPEAUStdFuncAlloca81b40@@@Z@std@@@std@@QEAAXQEAV?$function@$$A6AXPEAUStdFuncAlloca81b40@@@Z@2@_K@Z
#include "StdFuncAlloca81b40.h"

template class std::allocator<std::function<void(StdFuncAlloca81b40*)>>;
