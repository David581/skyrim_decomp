// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa70650 std::vector<Record_a70650>::_Emplace_reallocate<const Record_a70650&>
// CI hash: 0xa70650 ??$_Emplace_reallocate@AEBURecord_a70650@@@?$vector@URecord_a70650@@V?$allocator@URecord_a70650@@@std@@@std@@QEAAPEAURecord_a70650@@QEAU2@AEBU2@@Z
// Adapted bodies: none
#include "FreeFunction_a70650.h"

// noinline: target calls std::_Allocate out of line at 0x10ec50
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// Adds a copy of a record to a full vector: gets a larger block, copies the record into it and then the old records around it,
// destroys the old ones and returns the place of the new record.
template Record_a70650* std::vector<Record_a70650>::_Emplace_reallocate<const Record_a70650&>(Record_a70650* const, const Record_a70650&);
