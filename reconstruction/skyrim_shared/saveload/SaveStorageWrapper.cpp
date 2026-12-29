// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// SaveStorageWrapper: EXE_RTTI
// GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x2fec00 SaveStorageWrapper::Function2fec00
// 0x63a450 SaveStorageWrapper::~SaveStorageWrapper
// 0x63a4c0 SaveStorageWrapper::GetFileSize
// 0x63a700 SaveStorageWrapper::dtor_deleting (scalar deleting destructor)
// 0x148e6d0 SaveStorageWrapper::Function148e6d0
// WritableStringTable, IVMSaveLoadInterface, WriteString: from bsscript/IFuncCallQuery_14dd8f0.h, labelled there
// ClassTypeLeaf545380, QClassType: from unmapped/leaves/ClassTypeLeaf545380.h, labelled there
#include "SaveStorageWrapper.h"
#include "../../bscore/BSFixedString.h"
#include "../../unmapped/leaves/ClassTypeLeaf545380.h"

namespace BSScript
{
class WritableStringTable
{
public:
    bool WriteString(::BSStorage& a_storage, const BSFixedString& a_string) const;  // external: 0x14ab680
};

class IVMSaveLoadInterface
{
public:
    virtual ~IVMSaveLoadInterface();
    virtual void SaveGame() = 0;
    virtual void LoadGame() = 0;
    virtual void MarkSaveInvalid() = 0;
    virtual void GetSaveGameVersion() = 0;
    virtual void CleanupSave() = 0;
    virtual void Unk_06() = 0;
    virtual void DropAllRunningData() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual void Unk_0B() = 0;
    virtual void Unk_0C() = 0;
    virtual void Unk_0D() = 0;
    virtual void Unk_0E() = 0;
    virtual void GetStackByID() = 0;
    virtual const WritableStringTable& GetWritableStringTable() const = 0;
};
}

// GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t SaveStorageWrapper::GetFileSize() const
{
    return 0xffffffff;
}

// CI hash: 0x63a700 ??_GSaveStorageWrapper@@UEAAPEAXI@Z
// dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Flushes any bytes still pending in the write buffer.
SaveStorageWrapper::~SaveStorageWrapper()
{
    WriteBuffer*& buf = buffer;
    if (buf != nullptr) {
        if ((buf->head - buf->start) != 0) {
            bWriteToBuffer = false;
            const std::ptrdiff_t count = buf->head - buf->start;
            this->Write(static_cast<int>(count), buf->start);
            bWriteToBuffer = true;
            buffer->head = buffer->start;
        }
    }
}

SaveStorageWrapper::SaveStorageWrapper() {}  // emission helper, not compared

// CI hash: 0x2fec00 ?Function2fec00@SaveStorageWrapper@@QEAAI_K@Z

std::uint32_t SaveStorageWrapper::Function2fec00(std::uint64_t a_size)
{
    WriteBuffer*& buf = buffer;
    std::uint32_t result = 0;
    std::uintptr_t cursor = (std::uintptr_t)buf->head;
    std::uintptr_t capacityEnd = (std::uintptr_t)buf->unk00;
    std::uintptr_t bufferStart = (std::uintptr_t)buf->start;
    if (capacityEnd - cursor + bufferStart < a_size) {
        result = FlushBuffer(cursor, bufferStart);
        if (result == 0) {
            if ((std::uint64_t)((std::uintptr_t)buffer->start - (std::uintptr_t)buffer->head + (std::uintptr_t)buffer->unk00) < a_size)
                result = 1;
        }
    }
    return result;
}

bool SaveStorageWrapper::Function148e6d0(const BSScript::IVMSaveLoadInterface& a_context)
{
    auto WriteValue = [&](auto a_value) -> std::uint32_t {
        if (sizeof(a_value) > 1 && swapBytes) {
            ByteOrder::Swap(a_value);
        }
        std::uint32_t status;
        if (bWriteToBuffer && buffer) {
            status = Function2fec00(sizeof(a_value));
            if (status == 0) {
                WriteBuffer* const to = buffer;
                std::memcpy(to->head, &a_value, sizeof(a_value));
                to->head += sizeof(a_value);
            }
        } else {
            status = static_cast<std::uint32_t>(Write(static_cast<int>(sizeof(a_value)), &a_value));
        }
        return status;
    };
    if (WriteValue(static_cast<std::uint8_t>(0)) != 0) {
        return false;
    }
    const BSFixedString& type = ClassTypeLeaf545380::QClassType();
    const BSScript::WritableStringTable& table = a_context.GetWritableStringTable();
    if (!table.WriteString(*this, type)) {
        return false;
    }
    if (WriteValue(static_cast<std::uint32_t>(0)) != 0) {
        return false;
    }
    if (WriteValue(static_cast<std::uint32_t>(0)) != 0) {
        return false;
    }
    if (WriteValue(static_cast<std::uint32_t>(0)) != 0) {
        return false;
    }
    return true;
}
