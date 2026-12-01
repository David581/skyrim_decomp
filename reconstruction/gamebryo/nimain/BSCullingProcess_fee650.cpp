// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// 0xfee650 BSCullingProcess::SubmitCullResults
#include "BSCullingProcess_fee650.h"

void BSCullingProcess::SubmitCullResults(ObjectArray* objects, NiCamera* camera, bool checkDisabled, bool useJobList)
{
    disableActivePlanes = g_disableActivePlanes;
    if (useJobList) {
        g_activeJobCullingProcess = this;
    }

    const std::uint32_t count = objects->size;
    if (count == 0) {
        return;
    }

    if (!checkDisabled || !(objects->At(0)->flags & 1u)) {
        NiAVObject* first = objects->At(0).get();
        methods->Process(this, camera, first, nullptr);
    }

    if (!useJobList) {
        for (std::uint32_t i = 1; i < count; ++i) {
            if (!checkDisabled || !(objects->At(i)->flags & 1u)) {
                methods->ProcessSingle(this, objects->At(i).get(), 0xFFFFFFFFu);
            }
        }
    } else {
        {
            CullJobGuard guard(&g_cullJobList);
            for (std::uint32_t i = 1; i < count; ++i) {
                if (!checkDisabled || !(objects->At(i)->flags & 1u)) {
                    g_cullJobList.AddJob(CullObjectJob, objects->At(i).get(), 0);
                }
            }
        }
        g_cullJobList.Execute(0, 0);
    }
}
