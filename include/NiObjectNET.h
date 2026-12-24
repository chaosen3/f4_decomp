// NiObjectNET.h: NiObjectNET, an NiObject with a name, its time controllers and its extra data (standards Q5: use it,
// do not redefine it).
// src: PC_PDB_2019 (class NiObjectNET, 0x28 bytes) and CommonLibF4 (RE::NiObjectNET, MIT) for the layout; the field
// names are the ones the tree's own copies agree on: m_kName in 209 of them, m_spControllers in 185, pExtra in 102.
// It adds no virtual function to NiObject's table; only the destructor is declared, because that is all the sources
// at hand show it overriding. If the PDB facts name more of NiObject's slots as overridden here, they belong in this
// list too, as they do in NiExtraData.h.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"
#include "NiPointer.h"

class NiExtraDataContainer;
class NiTimeController;

// gamebryo/corelibs/nimain/niobjectnet.h  (size 0x28)
class NiObjectNET : public NiObject
{
public:
    virtual ~NiObjectNET();   // slot 0 (+0x0)

    BSFixedString m_kName;                          // 0x10
    NiPointer<NiTimeController> m_spControllers;    // 0x18
    NiExtraDataContainer* pExtra;                   // 0x20
};
