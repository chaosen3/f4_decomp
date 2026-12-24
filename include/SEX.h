// SEX.h: enum SEX, the sex of an actor
// src: PC_PDB_2019 name (the type of BSFaceGenAnimationData::eSex and of TESNPC's sex, 4 bytes) and the 1.10.155 PDB
// for the enumerators, which it carries with exactly these names and values (reported by RedWatchWanderer on #6; the
// same source include/BSScript_ErrorLogger.h cites, and for the same reason: the 2019 facts hold no enumerators).
// The tree agrees independently - 31 units spell them this way, e.g. src/f4staging/f4blk_140680000_6_f4.cpp, whose
// copy also carries SEX_NONE and SEX_COUNT - so this is no longer the modding community's convention alone.
#pragma once

enum SEX {
    SEX_NONE = -1,
    SEX_MALE = 0,
    SEX_FEMALE = 1,
    SEX_COUNT = 2
};
