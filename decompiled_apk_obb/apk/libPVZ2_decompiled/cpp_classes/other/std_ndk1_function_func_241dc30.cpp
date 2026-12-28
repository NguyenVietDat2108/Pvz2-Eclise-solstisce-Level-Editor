// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE | VTable: 0x241dbe8 (9 virtual slots) | type_info 0x241dc30
// C++ name: std::__ndk1::__function::__func<ZombieHelpers::findPlantGroupEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_2, std::__ndk1::allocator<ZombieHelpers::findPlantGroupEatTargetsForZombie(Zombie*, BoardEntity const*, int, Sexy::TRect<int> const&, std::__ndk1::vector<BoardEntity*, std::__ndk1::allocator<BoardEntity*> >&)::$_2>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_2_std_ndk1_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_ndk1_vector_BoardEntity_std_ndk1_allocator_BoardEntity_2_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0xc19ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc19ffc..0xc1a000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc58f5c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc58f5c..0xc58f60: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc58f60 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_std_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0xc58f60..0xc58f9c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc58f9c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_std_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xc58f9c..0xc58fb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xc58fb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc58fb8..0xc58fbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xc58fbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc58fbc..0xc58fc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xc58fc0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(this->ptr_10)) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x24));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(*(int64_t*)(this->ptr_10));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_c58ffc;
        }
        x0 = 0;
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_c58ffc:
                auto call_4_1 = sub_1338bcc(x19, x21);
                if (((call_4_1) & 1) != 0) {
                    auto vcall_5_1 = x19->vfunc_45();
                    auto vcall_5_2 = x21->vfunc_103(((int32_t)(vcall_5_1)));
                    if (((vcall_5_2) & 1) != 0) {
                        x0 = (int64_t)((((int32_t)((*(int64_t*)(this->ptr_8) == 0))) | ((int32_t)((*(int64_t*)(this->ptr_8) == x19)))));
                        goto loc_c59058;
                    }
                }
                x0 = 0;
            }
        }
        loc_c59058:
        return x0;
        // 0xc58fc0..0xc59068: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc59068 (28 bytes, 7 instructions)
    // strings: ["ZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_2"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNSt6__ndk16vectorIPS2_NSA_9allocatorISC_EEEEE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0xc59068..0xc59084: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc59084 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xc59084..0xc59090: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338bcc (460 bytes, 115 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) <= 2) goto loc_1338ca8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        do {
            x0 = 0;
            loc_1338c7c: // loop header
            return (((int32_t)x0) & 1);
            loc_1338ca8:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_15_2 = sub_1274888(x21);
        } while (((call_15_2) & 1) == 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = sub_1274900(x20, arg1);
        x0 = (int64_t)(call_20_2);
        goto loc_1338c7c;
        // 0x1338bcc..0x1338d98: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x241dbe8) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [1] 0xc58f5c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE; deleting destructor (calls operator delete)
    //   [2] 0xc58f60  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [3] 0xc58f9c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [4] 0xc58fb8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [5] 0xc58fbc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [6] 0xc58fc0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [7] 0xc59068  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
    //   [8] 0xc59084  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13ZombieHelpers33findPlantGroupEatTargetsForZombieEP6ZombiePK11BoardEntityiRKN4Sexy5TRectIiEERNS_6vectorIPS5_NS_9allocatorISE_EEEEE3$_2NSF_ISJ_EEFbSE_EEE
};
