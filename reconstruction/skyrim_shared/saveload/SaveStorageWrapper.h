// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// SaveStorageWrapper: EXE_RTTI
// GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// WriteBuffer, BSStorage, BSMemStorage, buffer, bWriteToBuffer, start, end: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
// a_context: GUESS(low)
// sub_141233B70, Function148e6d0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include "../../bscore/ByteOrder.h"

namespace BSScript { class IVMSaveLoadInterface; }

struct WriteBuffer
{
    std::uint64_t unk00;   // 00
    unsigned char* start;  // 08
    unsigned char* head;   // 10
};
static_assert(sizeof(WriteBuffer) == 0x18, "WriteBuffer size");

// imported class: the observed base vtable entries are import slots
class __declspec(dllimport) BSStorage
{
public:
    virtual ~BSStorage();
    virtual std::uint32_t GetFileSize() const;
    virtual std::uint32_t GetPosition() const;
    virtual int Seek();
    virtual int Read();
    virtual int Write(int a_numBytes, void* a_bytes);

    std::uint32_t refCount;        // 08
    bool          swapBytes;       // 0C
    bool          unk0D;           // 0D
    std::uint16_t unk0E;           // 0E
    WriteBuffer*  buffer;          // 10
    bool          bWriteToBuffer;  // 18
    std::uint8_t  pad19[7];        // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSMemStorage : public BSStorage
{
public:
    ~BSMemStorage() override;

    void*         file;   // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(BSMemStorage) == 0x30, "BSMemStorage size");

class SaveStorageWrapper : public BSMemStorage
{
public:
    SaveStorageWrapper();
    ~SaveStorageWrapper() override;  // compared: 0x63a700 (scalar deleting destructor)
    // CI hash: 0x63a700 ??_GSaveStorageWrapper@@UEAAPEAXI@Z
    // GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
    std::uint32_t GetFileSize() const override;
    // CI hash: 0x2fec00 ?Function2fec00@SaveStorageWrapper@@QEAAI_K@Z
    std::uint32_t Function2fec00(std::uint64_t a_size);
    bool Function148e6d0(const BSScript::IVMSaveLoadInterface& a_context);

private:
    // FlushBuffer: GUESS(low); name invented for the flush step the caller performs inline
    std::uint32_t FlushBuffer(std::uintptr_t a_tail, std::uintptr_t a_head)
    {
        std::uint32_t result = 0;
        WriteBuffer*& buf = buffer;
        if (a_tail != a_head) {
            bWriteToBuffer = false;
            std::ptrdiff_t len64 = buf->head - buf->start;
            unsigned char* ptr = buf->start;
            result = (std::uint32_t)Write((int)len64, ptr);
            bWriteToBuffer = true;
            buf->head = buf->start;
        }
        return result;
    }
};
static_assert(sizeof(SaveStorageWrapper) == 0x30, "SaveStorageWrapper size");
