// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1570c10 (gamebryo/nimain/BSLines_1570c10): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0xef2250 Owneref2250::Owneref2250
// CI hash: 0xef2250 ??0Owneref2250@@QEAA@XZ
#include "Owneref2250.h"
#include <cstring>

// Constructs Owneref2250 by initializing its NiTriBasedGeom base and setting its initial fields.
Owneref2250::Owneref2250() : NiTriBasedGeom() {
    unk150 = 3;
    std::memset(&unk158, 0, sizeof(unk158));
}
