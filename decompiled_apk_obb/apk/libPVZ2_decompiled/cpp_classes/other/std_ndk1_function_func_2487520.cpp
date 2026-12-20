// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE | VTable: 0x24874d8 (9 virtual slots) | type_info 0x2487520
// C++ name: std::__ndk1::__function::__func<PlantGrimrose::findTargetZombie(bool)::$_2, std::__ndk1::allocator<PlantGrimrose::findTargetZombie(bool)::$_2>, bool (BoardEntity*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE -> NSt6__ndk110__function6__baseIFbP11BoardEntityEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PlantGrimrose_findTargetZombie_bool_2_std_ndk1_allocator_PlantGrimrose_findTargetZombie_bool_2_bool_BoardEntity : public std_function_base_F_bool_BoardEntity {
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

    // vtable[1] @ 0x10380a8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x10380a8..0x10380ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10380ac (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_PlantGrimrose_findTargetZombie_bool_2_std_allocator_PlantGrimrose_findTargetZombie_bool_2_bool_BoardEntity;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0x10380ac..0x10380e8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10380e8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PlantGrimrose_findTargetZombie_bool_2_std_allocator_PlantGrimrose_findTargetZombie_bool_2_bool_BoardEntity;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0x10380e8..0x1038104: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1038104 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1038104..0x1038108: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1038108 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1038108..0x103810c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x103810c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ea0b20(this->ptr_8, *(int64_t*)(arg1));
        // 0x103810c..0x1038118: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1038118 (28 bytes, 7 instructions)
    // strings: ["ZN13PlantGrimrose16findTargetZombieEbE3$_2"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN13PlantGrimrose16findTargetZombieEbE3$_2") ? (this + 8) : 0);
        // 0x1038118..0x1038134: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1038134 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1038134..0x1038140: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb304a8 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b304a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bdc0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieGargantuar", call_1_2, g_data_0xb538a8);
            sub_b53900();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        }
        return x0;
        // 0xb304a8..0xb30510: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4d4cc (84 bytes, 21 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(((uint64_t)(((int32_t)(local_0))) < (uint64_t)(9)));
        return x0;
        // 0xc4d4cc..0xc4d520: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xea0724 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea0724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GrimroseProps>((void*)(x19));
        }
        return x19;
        // 0xea0724..0xea0880: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xea0b20 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea0b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_ea0bdc(arg0, arg1);
            if (((call_1_1) & 1) != 0) {
                x21 = 1;
            } else {
                auto call_3_1 = sub_c4d588(arg1);
                x21 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
            }
            auto call_4_1 = sub_c4cdf4(arg1);
            if (((call_4_1) & 1) != 0) {
                auto call_5_1 = sub_c3e8cc(arg1);
                if (((call_5_1) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                    x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
                    if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                        if ((((int32_t)x8) & 1) != 0) goto loc_ea0b94;
                    }
                    if ((((int32_t)x9) & 1) != 0) {
                        if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                            loc_ea0b94:
                            auto call_10_1 = sub_c4d4cc(arg1);
                            if (((call_10_1) & 1) != 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                                    auto call_12_1 = sub_c3e204(arg1);
                                    if (((call_12_1) & 1) == 0) goto loc_ea0bc8;
                                }
                            }
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_ea0bb8: // loop header
        return x0;
        loc_ea0bc8:
        auto call_15_1 = sub_c3e258(arg1);
        x0 = (int64_t)((((int32_t)((((int32_t)x21) & (~((int32_t)(call_15_1)))))) & 1));
        goto loc_ea0bb8;
        // 0xea0b20..0xea0bdc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xea0bdc (548 bytes, 137 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea0bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_ea0724();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x2a8));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x2b0));
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_ea0d28;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_ea0d1c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_ea0d28;
                    }
                    if (x21 == 0) goto loc_ea0d28;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_ea0d28;
                }
                loc_ea0d1c:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_ea0d28:
        if (*(int64_t*)((char*)(x20) + 0x2b0) != x24) {
            loc_ea0d34: // loop header
            x19 = 1;
            loc_ea0d38: // loop header
            return (((int32_t)x19) & 1);
        }
        if (arg1 == 0) goto loc_ea0d38;
        auto call_21_1 = sub_b304a8();
        auto vcall_21_2 = arg1->vfunc_4(call_21_1);
        if (((vcall_21_2) & 1) != 0) goto loc_ea0d34;
        auto call_22_1 = sub_adcdfc();
        auto vcall_22_2 = arg1->vfunc_4(call_22_1);
        if (((vcall_22_2) & 1) != 0) goto loc_ea0d34;
        auto call_23_1 = sub_b6eac8();
        auto vcall_23_2 = arg1->vfunc_4(call_23_1);
        x19 = (int64_t)(((int32_t)(vcall_23_2)));
        goto loc_ea0d38;
        // 0xea0bdc..0xea0e00: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24874d8) ---
    //   [0] 0xc19ffc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [1] 0x10380a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE; deleting destructor (calls operator delete)
    //   [2] 0x10380ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [3] 0x10380e8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [4] 0x1038104  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [5] 0x1038108  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [6] 0x103810c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [7] 0x1038118  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
    //   [8] 0x1038134  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN13PlantGrimrose16findTargetZombieEbE3$_2NS_9allocatorIS3_EEFbP11BoardEntityEEE
};
