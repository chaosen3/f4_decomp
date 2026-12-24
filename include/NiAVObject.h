// NiAVObject.h: NiAVObject, an object with a place in the scene: its parent, its transforms and its bound
// (standards Q5: use it, do not redefine it).
// src: PC_PDB_2019 (class NiAVObject, 0x120 bytes) and CommonLibF4 (RE::NiAVObject, MIT) for the layout and for the
// 18 virtual functions it adds and their order, which is the 1.10.163 one. The field names are the ones the tree's
// own copies agree on, with the count: m_kWorld (330), m_pkParent (326), m_kLocal (305), m_uFlags (234),
// m_kWorldBound (201), m_spCollisionObject (184), m_kPreviousWorld (152), uiUserData (123). The four small fields at
// the end have no majority in the tree and keep CommonLibF4's names.
// Nothing here is defined, meaning none of these functions has a body.
#pragma once
#include "f4_common.h"
#include "NiBound.h"
#include "NiObjectNET.h"
#include "NiPointer.h"
#include "NiTransform.h"

class NiAlphaProperty;
class NiCollisionObject;
class NiCullingProcess;
class NiNode;
class NiUpdateData;
class PerformOpFunc;

// gamebryo/corelibs/nimain/niavobject.h  (size 0x120)
class NiAVObject : public NiObjectNET
{
public:
    virtual ~NiAVObject();   // slot 0 (+0x0)

    // virtual functions in vftable order (the slots this class adds to NiObject's)
    virtual void UpdateControllers(NiUpdateData& arData);                                                        // slot 40 (+0x140)
    virtual void PerformOp(PerformOpFunc& arOperation);                                                          // slot 41 (+0x148)
    virtual void AttachProperty(NiAlphaProperty* apProperty);                                                    // slot 42 (+0x150)
    virtual void SetMaterialNeedsUpdate(bool abNeedsUpdate);                                                     // slot 43 (+0x158)
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool abFlag);                                                 // slot 44 (+0x160)
    virtual void SetAppCulled(bool abAppCulled);                                                                 // slot 45 (+0x168)
    virtual NiAVObject* GetObjectByName(const BSFixedString& arName);                                            // slot 46 (+0x170)
    virtual void SetSelectiveUpdateFlags(bool& arSelectiveUpdate, bool abSelectiveUpdateTransforms, bool& arRigid);  // slot 47 (+0x178)
    virtual void UpdateDownwardPass(NiUpdateData& arData, uint32_t auiFlags);                                    // slot 48 (+0x180)
    virtual void UpdateSelectedDownwardPass(NiUpdateData& arData, uint32_t auiFlags);                            // slot 49 (+0x188)
    virtual void UpdateRigidDownwardPass(NiUpdateData& arData, uint32_t auiFlags);                               // slot 50 (+0x190)
    virtual void UpdateWorldBound();                                                                             // slot 51 (+0x198)
    virtual void UpdateWorldData(NiUpdateData* apData);                                                          // slot 52 (+0x1a0)
    virtual void UpdateTransformAndBounds(NiUpdateData& arData);                                                 // slot 53 (+0x1a8)
    virtual void UpdateTransforms(NiUpdateData& arData);                                                         // slot 54 (+0x1b0)
    virtual void PreAttachUpdate(NiNode* apEventualParent, NiUpdateData& arData);                                // slot 55 (+0x1b8)
    virtual void PostAttachUpdate();                                                                             // slot 56 (+0x1c0)
    virtual void OnVisible(NiCullingProcess& arCuller);                                                          // slot 57 (+0x1c8)

    NiNode* m_pkParent;                                   // 0x28
    NiTransform m_kLocal;                                 // 0x30
    NiTransform m_kWorld;                                 // 0x70
    NiBound m_kWorldBound;                                // 0xb0
    NiTransform m_kPreviousWorld;                         // 0xc0
    NiPointer<NiCollisionObject> m_spCollisionObject;     // 0x100
    uint64_t m_uFlags;                                    // 0x108
    uintptr_t uiUserData;                                 // 0x110
    float fadeAmount;                                     // 0x118
    int8_t multType;                                      // 0x11c
    int8_t meshLODFadingLevel;                            // 0x11d
    int8_t currentMeshLODLevel;                           // 0x11e
    int8_t previousMeshLODLevel;                          // 0x11f
};
