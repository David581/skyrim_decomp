// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compiler's standard header templates; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x10e5e0 std::vector<std::string>::_Emplace_reallocate<std::string>
// CI hash: 0x10e5e0 ??$_Emplace_reallocate@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@$$QEAV21@@Z
// Adapted bodies: none
#include "FreeFunction_10e5e0.h"

template std::string* std::vector<std::string>::_Emplace_reallocate<std::string>(std::string* const, std::string&&);
