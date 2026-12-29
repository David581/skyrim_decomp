// Source exposure: mixed (run-time type information, CrashLogger PDB names and community declarations through merged headers; through bscore/AutoMemContext.h, a sibling symbol file and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1e6640 LoadScripts1e6640
// CI hash: 0x1e6640 ?LoadScripts1e6640@@YAXPEAVForm1e6640@@PEAVFile1e6640@@@Z
// kMemoryContext, kFirstVersion, kMaxSize, kAlignment, context, machine, loader, size, data, policy, handle, storage, filter: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_1e6640.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 0x18;
    constexpr std::uint16_t kFirstVersion = 0x12;
    constexpr std::uint32_t kMaxSize = 0x100000;
    constexpr std::size_t   kAlignment = 8;
}

// Reads the script data of a form from a plugin file and loads it, in a task of its own when the game loads in the background.
void LoadScripts1e6640(Form1e6640* a_form, File1e6640* a_file)
{
    const AutoMemContext context(kMemoryContext);
    if (a_file->version >= kFirstVersion) {
        BSTSmartPointer<BSScript::IVirtualMachine> machine;
        machine = g_21a36e0->impl;
        Loader1e6640* const loader = static_cast<Machine1e6640*>(machine.get())->GetLoader();
        const std::uint32_t size = a_file->chunkSize;
        if (size != 0) {
            if (size > kMaxSize) {
                g_chunkTooLarge1e6640 = true;
            } else {
                void* const         data = HeapOwner1e6640::Get_10b9b0()->GetHeap_cdd7e0(0)->Allocate_cdf660(size, kAlignment);
                BSScript::IObjectHandlePolicy* policy = machine->GetObjectHandlePolicy();
                const std::uint32_t formType = a_form->formType;
                const std::uint64_t handle = policy->GetHandleForObject(formType, a_form);
                a_file->ReadBytes_1cdd10(data, size);
                if (g_loadInTasks1e6640 && static_cast<DataHandler1e6640*>(g_dataHandler)->useTasks) {
                    g_ioManager331f570->Add(new LoadTask1e6640(data, a_file, size, handle, a_form->GetOwnerFile() ? 1 : 0));
                } else {
                    {
                        MemoryStorage1e6640 storage(data, size);
                        storage.swapBytes = a_file->swapBytes;
                        FileFilter1e6640 filter(a_file);
                        loader->Load_148a0c0(handle, filter, storage);
                    }
                    HeapOwner1e6640::Get_10b9b0()->GetHeap_cdd7e0(0)->Deallocate_cdfc60(data);
                }
            }
        }
    }
}
