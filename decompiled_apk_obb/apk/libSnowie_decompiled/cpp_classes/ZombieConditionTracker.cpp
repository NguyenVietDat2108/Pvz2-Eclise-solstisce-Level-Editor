// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieConditionTracker | VTable: 0x0d1ff0 (1 virtual slots) | type_info 0x0d2008 | sizeof: 0x98 (152 bytes)
// C++ name: ZombieConditionTracker
// Inheritance (RTTI primary bases): ZombieConditionTracker -> EntityConditionTracker
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ZombieConditionTracker : public EntityConditionTracker {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t m_conditionFlags; // +0x8 (ZombieConditionTracker :: std::vector<unsigned char>)
    int64_t m_conditions; // +0x20 (ZombieConditionTracker :: std::vector<EntityCondition>)



    // --- Complete Virtual Slot Table (1 slots of 0x0d1ff0) ---
    //   [0] 0x09eff8  inherited, implemented by EntityConditionTracker; introduced by EntityConditionTracker
};
