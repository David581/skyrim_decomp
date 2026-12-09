// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// 0xef6180 BSDismemberSkinInstance::RegisterStreamables
// 0xef6ca0 BSDismemberSkinInstance::Functionef6ca0
// Functionef6ca0: original reconstruction from the pinned image listing; the file-leading Taylor Turner
// credit above covers the pre-existing RegisterStreamables only.
#include "BSDismemberSkinInstance.h"

bool BSDismemberSkinInstance::RegisterStreamables(NiStream& a_stream)
{
    return NiSkinInstance::RegisterStreamables(a_stream) != false;
}

// Reads the component sizes in the stream's order, then advances the stream by the read count.
void BSDismemberSkinInstance::Functionef6ca0(
    void* a_buffer,
    std::uint32_t a_count,
    const std::uint32_t* a_componentSizes,
    std::uint32_t a_numComponents)
{
    NiBinaryStreamStub* const stream = m_pkIstr;
    std::uint32_t totalComponentSize = 0;
    for (std::uint32_t i = 0; i < a_numComponents; ++i) {
        totalComponentSize += a_componentSizes[i];
    }
    const std::uint32_t totalBytes = totalComponentSize * a_count;
    stream->m_uiAbsoluteCurrentPos += stream->m_pfnRead(
        stream,
        a_buffer,
        totalBytes,
        a_componentSizes,
        a_numComponents);
}
