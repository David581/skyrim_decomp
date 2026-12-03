// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1722a0 (skyrim_shared/extradata/ExtraDataList_1722a0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0x172130 Owner172130::Function172130
// CI hash: 0x172130 ?Function172130@Owner172130@@QEBA?AUHandle32@@XZ
#include "Owner172130.h"

// Returns the 32-bit handle stored in extra data type 0xA4, or the default handle if absent.
Handle32 Owner172130::Function172130() const {
    const ExtraDataEntry* entry = GetByType(0x7b);
    return entry != nullptr ? entry->handle : kDefaultHandle;
}
