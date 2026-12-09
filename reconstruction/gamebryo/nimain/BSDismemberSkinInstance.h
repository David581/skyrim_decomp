// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// BSDismemberSkinInstance, BSDismemberSkinInstance::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance, NiSkinInstance::RegisterStreamables, NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base step is called out of line
// Functionef6ca0: GUESS(low); the compared body reads the inherited stream pointer and forwards a read, no community name
// NiBinaryStreamStub, m_pkIstr, m_pfnRead: GUESS(low) STANDIN; the stream's position and read slot as the body uses them
#pragma once

#include <cstdint>

class NiStream;

struct NiBinaryStreamStub {
    void* vtable;
    std::uint32_t m_uiAbsoluteCurrentPos;
    std::uint32_t (*m_pfnRead)(NiBinaryStreamStub*, void*, std::uint32_t, const std::uint32_t*, std::uint32_t);
};

// Stand-in: the base skin instance; only the registration step and its slot are declared.
class NiSkinInstance {
public:
    virtual ~NiSkinInstance();
    virtual bool RegisterStreamables(NiStream& a_stream);
};

class BSDismemberSkinInstance : public NiSkinInstance {
public:
    // The virtual slot order is not compared here; only the body below is.
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0xef6180
    void Functionef6ca0(void* a_buffer, std::uint32_t a_count, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint8_t unk08[0x290];  // 08
    NiBinaryStreamStub* m_pkIstr;  // 0x298
};
