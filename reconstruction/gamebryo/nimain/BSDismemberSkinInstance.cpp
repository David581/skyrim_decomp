// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT); BSDismemberSkinInstance::SaveBinary is reconstructed from the pinned listing.
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// 0xef6180 BSDismemberSkinInstance::RegisterStreamables
// 0xef61a0 BSDismemberSkinInstance::SaveBinary
// 0xef6ca0 ReadComponents
// CI hash: 0xef6ca0 ?ReadComponents@@YAXAEAVNiStream@@PEAXIPEAII@Z
// ReadComponents: original reconstruction from the pinned image listing; the file-leading Taylor Turner
// credit above covers the pre-existing RegisterStreamables only.
#include "BSDismemberSkinInstance.h"
#include "../../bscore/ByteOrder.h"

bool BSDismemberSkinInstance::RegisterStreamables(NiStream& a_stream)
{
    return NiSkinInstance::RegisterStreamables(a_stream) != false;
}

void BSDismemberSkinInstance::SaveBinary(NiStream& a_stream)
{
    NiSkinInstance::SaveBinary(a_stream);
    a_stream.oStr->write(&numPartitions, 1);
    if (numPartitions) {
        if (a_stream.unk20C != 1) {
            for (std::uint32_t i = 0; i < numPartitions; ++i) {
                ByteOrder::Swap(partitions[i].slot);
                std::uint32_t& raw = reinterpret_cast<std::uint32_t&>(partitions[i]);
                std::uint32_t value = raw;
                ByteOrder::Swap(value);
                raw = value;
            }
        }
        a_stream.oStr->write(partitions, numPartitions);
        if (a_stream.unk20C != 1) {
            for (std::uint32_t i = 0; i < numPartitions; ++i) {
                std::uint32_t& raw = reinterpret_cast<std::uint32_t&>(partitions[i]);
                std::uint32_t value = raw;
                ByteOrder::Swap(value);
                raw = value;
                ByteOrder::Swap(partitions[i].slot);
            }
        }
    }
}

// Adds up the component sizes, reads that many bytes for each element and counts the bytes read.
void ReadComponents(NiStream& a_stream, void* a_buffer, std::uint32_t a_count, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
{
    NiBinaryStream* const input = a_stream.iStr;
    std::uint32_t elementSize = 0;
    for (std::uint32_t i = 0; i < a_numComponents; ++i) {
        elementSize += a_componentSizes[i];
    }
    input->_absoluteCurrentPos += input->_readFn(input, a_buffer, elementSize * a_count, a_componentSizes, a_numComponents);
}
