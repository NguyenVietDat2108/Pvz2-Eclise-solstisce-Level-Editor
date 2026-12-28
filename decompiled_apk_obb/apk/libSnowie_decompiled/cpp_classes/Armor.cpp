// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: Armor | VTable: 0x0cfd30 (13 virtual slots) | type_info 0x0cfcf0 | sizeof: 0x40 (64 bytes)
// C++ name: Armor
// Inheritance (RTTI primary bases): Armor -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class Armor : public GameObject {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x18 (Armor :: RtWeakPtr<ArmorPropertySheet>)
    uint64_t m_ownerZombiePtr; // +0x20 (Armor :: RtWeakPtr<Zombie>)
    float m_health; // +0x28 (Armor :: float, default=0)
    float m_maxHealth; // +0x2c (Armor :: float, default=0)
    int32_t m_damageState; // +0x30 (Armor :: long, default=-1)
    bool m_destroyed; // +0x34 (Armor :: bool, default=false)
    bool m_scored; // +0x35 (Armor :: bool, default=false)
    int32_t m_armorFlagsOverride; // +0x38 (Armor :: long, default=0)



    // --- Complete Virtual Slot Table (13 slots of 0x0cfd30) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
};
