#include "f4_common.h"
#include "BSFaceGenAnimationData.h"

extern float DAT_1437333c8;   // the scale of the lids' movement: a game setting's value (its name is not in the symbol map)

// Has the eyelids follow the eyes by the given amount; a change asks for an update.
// src: PC_PDB_2019 (this function's own record, 0x1406689a0: the name and the parameter name afEyeUpDown); the body
// was matched from the code
void BSFaceGenAnimationData::SetLidsToFollowEyes(float afEyeUpDown)
{
    if (!(afEyeUpDown == fLidsFollowingEyes)) {
        const float fScale = DAT_1437333c8;
        bMustUpdate = true;
        fLidsFollowingEyes = fScale * afEyeUpDown;
    }
}
