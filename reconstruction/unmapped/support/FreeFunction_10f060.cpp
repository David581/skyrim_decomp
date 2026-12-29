// Source exposure: binary-analysis (pinned image listing).
// Code origin: the compiler's standard header templates and our explicit instantiation.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x10f060 std::vector<std::string>::_Umove
// CI hash: 0x10f060 ?_Umove@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEAV32@00@Z
// Adapted bodies: none
#include "FreeFunction_10f060.h"

// Moves strings into uninitialized vector storage.
template std::string* std::vector<std::string>::_Umove(std::string*, std::string*, std::string*);
