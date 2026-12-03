// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and community PDB name. Stamped as a twin of matched 0x19d0 (unmapped/support/CXAPOParametersBase_19d0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// 0xe13f60 Ownere13f60::~Ownere13f60
// CI hash: 0xe13f60 ??1Ownere13f60@@QEAA@XZ
#include "Ownere13f60.h"

// Frees the allocated parameter block buffer if present.
Ownere13f60::~Ownere13f60()
{
    if (m_pParameterBlocks)
    {
        free(m_pParameterBlocks);
        m_pParameterBlocks = nullptr;
    }
}
