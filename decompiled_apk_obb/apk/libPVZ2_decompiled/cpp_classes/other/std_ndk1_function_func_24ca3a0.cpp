// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE | VTable: 0x24ca350 (9 virtual slots) | type_info 0x24ca3a0
// C++ name: std::__ndk1::__function::__func<MeleePlantTargeter::GetAdjacentTargets(Plant*, PlantWeapon)::$_0, std::__ndk1::allocator<MeleePlantTargeter::GetAdjacentTargets(Plant*, PlantWeapon)::$_0>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_std_ndk1_allocator_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0xc19ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc19ffc..0xc1a000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13837d4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x13837d4..0x13837d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13837d8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_std_allocator_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        return call_0_1;
        // 0x13837d8..0x1383814: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1383814 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_std_allocator_MeleePlantTargeter_GetAdjacentTargets_Plant_PlantWeapon_0_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((char*)(arg1) + 0x8) = this->ptr_8;
        return;
        // 0x1383814..0x1383830: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1383830 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1383830..0x1383834: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1383834 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1383834..0x1383838: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1383838 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_c56b90(x19, 8197, this->ptr_8);
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_13838c4;
            }
            auto call_3_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                return x19->vfunc_52();
            }
        }
        x8 = 0;
        loc_13838c4:
        return (((int32_t)x8) & 1);
        // 0x1383838..0x13838d8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13838d8 (28 bytes, 7 instructions)
    // strings: ["ZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x13838d8..0x13838f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13838f4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x13838f4..0x1383900: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24ca350) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [1] 0x13837d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0x13837d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [3] 0x1383814  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [4] 0x1383830  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [5] 0x1383834  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [6] 0x1383838  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [7] 0x13838d8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
    //   [8] 0x13838f4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN18MeleePlantTargeter18GetAdjacentTargetsEP5Plant11PlantWeaponE3$_0NS_9allocatorIS6_EEFbP11BoardEntityEEE
};
