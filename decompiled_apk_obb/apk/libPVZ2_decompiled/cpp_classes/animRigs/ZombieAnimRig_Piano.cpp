// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAnimRig_Piano | VTable: 0x2391300 (67 virtual slots) | type_info 0x2391560
// C++ name: ZombieAnimRig_Piano
// Inheritance (RTTI primary bases): ZombieAnimRig_Piano -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2391528 (offset_to_top -16, 6 slots): 0x70d374, 0x70d3f0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAnimRig_Piano : public ZombieAnimRig {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    int32_t i32_298; // +0x298

    // vtable[0] @ 0x70b1c8 (104 bytes, 26 instructions)
    // strings: ["ZombieAnimRig_Piano"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e320));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e320) = call_1_1;
            auto call_1_2 = sub_8dbb08();
            call_1_1->vfunc_8("ZombieAnimRig_Piano", call_1_2, g_data_0x70b230);
            sub_70b270();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e320));
        }
        return x0;
        // 0x70b1c8..0x70b230: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x70b338 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x70b338..0x70b340: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x70d27c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["ȱp"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_Piano;
        this->ptr_10 = (&vtable_ZombieAnimRig_Piano + 568);
        RtWeakPtr_Reset_0x14d9154((this + 672));
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x70d27c..0x70d2f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x70d2f4 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["ȱp"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAnimRig_Piano;
        this->ptr_10 = (&vtable_ZombieAnimRig_Piano + 568);
        RtWeakPtr_Reset_0x14d9154((this + 672));
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->u8_280) & 1) != 0) {
            operator_delete@plt(this->ptr_290);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x70d2f4..0x70d374: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x70d0d4 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        PopAnimRig_vfunc_14_0x9de098(this);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 672));
        auto vcall_4_2 = x19->vfunc_14(farg0);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x70d0d4..0x70d1b0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x70d1b0 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        PopAnimRig_vfunc_15_0x9de0b8(this);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 672));
        auto vcall_4_2 = x19->vfunc_15();
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x70d1b0..0x70d27c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x70ba0c (908 bytes, 227 instructions)
    // strings: ["POPANIM_ZOMBIE_PIANO","\\W^","zombie_piano_holiday","POPANIM_ZOMBIE_PIANO_HOLIDAY"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        ZombieAnimRig_vfunc_21_0x8de104(this);
        std::string sso_30 = "POPANIM_ZOMBIE_PIANO";
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 10;
        auto call_2_1 = sub_5e5924((x20 + 8), &local_10);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x8 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(this->ptr_20) + 0x68) + 0x68)));
        x9 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + 0x68));
        x10 = (int64_t)((*(int64_t*)((char*)(this->ptr_20) + 0x68) + 0x68));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)((x10 + 1));
            if (x8 >= 20) goto loc_70bb54;
            goto loc_70bbcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x70));
        x23 = (int64_t)(*(int64_t*)((char*)(x9) + 0x78));
        if (x8 >= 20) {
            loc_70bb54:
            x0 = (int64_t)(x23);
            x20 = (int64_t)("zombie_piano_holiday");
            x24 = (int64_t)((x23 + x8));
            loc_70bb64: // loop header
            if ((x8 - 19) != 0) {
                auto call_13_1 = memchr@plt(x0, 122);
                x21 = (int64_t)(call_13_1);
                if (x21 != 0) {
                    auto call_14_1 = memcmp@plt(x21, x20, 20);
                    if (((int32_t)(call_14_1)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 20) goto loc_70bb64;
                        goto loc_70bbcc;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            sub_5afa28(&sso_30, "POPANIM_ZOMBIE_PIANO_HOLIDAY", 28);
                        }
                    }
                }
            }
        }
        loc_70bbcc:
        sub_105cef0(&sso_30, /* sret_x8= */ sp);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_24_2 = sub_9d8dac();
        auto call_24_3 = sub_9da144(x20, call_24_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_24_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 672), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_24_11 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_24_11);
        return x0;
        // 0x70ba0c..0x70bd98: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // vtable[26] @ 0x70cb00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_70c7f4(this);
        // 0x70cb00..0x70cb04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x70bd98 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 672), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_70be08;
            }
        }
        x20 = 0;
        loc_70be08:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_8 = 0;
        local_8 = 8;
        local_18 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_8, 0, &local_78);
        x22 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        auto call_6_2 = ZombieAnimRig_vfunc_32_0x8dc27c(this, &local_20);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return (((int32_t)x19) & 1);
        // 0x70bd98..0x70bf38: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x70bf38 (312 bytes, 78 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_5 = 0, local_8 = 0;
        if (((int32_t)(this->i32_298)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            auto call_1_1 = sub_9dcb30(this, sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_70c020;
        }
        this->i32_24c = 2;
        this->i32_298 = 1;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_1 = 0x79616c70;
        local_5 = 0;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(this, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_70c070(this);
        x0 = (int64_t)(call_6_1);
        loc_70c024:
        return (((int32_t)x0) & 1);
        loc_70c020:
        x0 = 1;
        goto loc_70c024;
        // 0x70bf38..0x70c070: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x70c480 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x70c480..0x70c488: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x70c678 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_70c488(this);
        return ZombieAnimRig_vfunc_37_0x8dcd1c(this);
        // 0x70c678..0x70c69c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x70cc94 (312 bytes, 78 instructions)
    // strings: ["zombie_piano_skull","zombie_piano_jaw"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e358), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_70ccb0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e378), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_70cd60;
            loc_70ccc0: // loop header
            return g_data_0x256e360;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256e358);
        if (((int32_t)(call_3_1)) == 0) goto loc_70ccb0;
        *(__int128*)(g_data_0x256e328) = 0.0;
        *(__int128*)((char*)(g_data_0x256e328) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x256e328) = 36;
        *(uint16_t*)((char*)(g_data_0x256e328) + 0x11) = 27756;
        *(__int128*)((char*)(g_data_0x256e328) + 0x20) = 0.0;
        *(uint8_t*)((char*)(g_data_0x256e328) + 0x13) = 0;
        *(uint8_t*)((char*)(g_data_0x256e328) + 0x18) = 32;
        *(__int128*)((char*)(g_data_0x256e328) + 0x1) = *(__int128*)("zombie_piano_skull");
        *(__int128*)((char*)(g_data_0x256e328) + 0x19) = *(__int128*)("zombie_piano_jaw");
        *(uint8_t*)((char*)(g_data_0x256e328) + 0x29) = 0;
        __cxa_atexit@plt(g_data_0x547538, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e358);
        goto loc_70ccb0;
        loc_70cd60:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256e378);
        if (((int32_t)(call_5_1)) == 0) goto loc_70ccc0;
        sub_5db468(g_data_0x256e360, g_data_0x256e328, (g_data_0x256e328 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e360, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e378);
        goto loc_70ccc0;
        // 0x70cc94..0x70cdcc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x70cdcc (388 bytes, 97 instructions)
    // strings: ["zombie_piano_arm_outer_lower","zombie_piano_hand_outer"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e3b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_70cde8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e3d0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_70cec4;
            loc_70cdf8: // loop header
            return g_data_0x256e3b8;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256e3b0);
        if (((int32_t)(call_3_1)) == 0) goto loc_70cde8;
        *(int64_t*)(g_data_0x256e380) = 0;
        *(int64_t*)((char*)(g_data_0x256e380) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e380) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(int64_t*)((char*)(g_data_0x256e380) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x256e380) + 0x18) = 0;
        *(__int128*)(g_data_0x256e380) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("zombie_piano_arm_outer_lower") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_piano_arm_outer_lower");
        *(int64_t*)((char*)(g_data_0x256e380) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256e380) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x256e380) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x17) = 0;
        *(int64_t*)((char*)(call_4_2) + 0xf) = *(int64_t*)((char*)("zombie_piano_hand_outer") + 0xf);
        *(__int128*)(call_4_2) = *(__int128*)("zombie_piano_hand_outer");
        *(__int128*)((char*)(g_data_0x256e380) + 0x18) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        __cxa_atexit@plt(g_data_0x547584, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e3b0);
        goto loc_70cde8;
        loc_70cec4:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256e3d0);
        if (((int32_t)(call_5_1)) == 0) goto loc_70cdf8;
        sub_5db468(g_data_0x256e3b8, g_data_0x256e380, (g_data_0x256e380 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e3b8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e3d0);
        goto loc_70cdf8;
        // 0x70cdcc..0x70cf50: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // vtable[57] @ 0x70cf50 (388 bytes, 97 instructions)
    // strings: ["zombie_piano_arm_outer_upper","zombie_piano_arm_outer_upper_bone"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e410), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_70cf6c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256e430), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_70d048;
            loc_70cf7c: // loop header
            return g_data_0x256e418;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x256e410);
        if (((int32_t)(call_3_1)) == 0) goto loc_70cf6c;
        *(int64_t*)(g_data_0x256e3e0) = 0;
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x10) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x10) = call_4_1;
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x18) = 0;
        *(__int128*)(g_data_0x256e3e0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("zombie_piano_arm_outer_upper") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_piano_arm_outer_upper");
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x28) = 0;
        auto call_4_2 = operator_new@plt(48);
        *(int64_t*)((char*)(g_data_0x256e3e0) + 0x28) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0x20) = 101;
        *(__int128*)(call_4_2) = *(__int128*)("zombie_piano_arm_outer_upper_bone");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("zombie_piano_arm_outer_upper_bone") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x21) = 0;
        *(__int128*)((char*)(g_data_0x256e3e0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        __cxa_atexit@plt(g_data_0x5475d0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e410);
        goto loc_70cf6c;
        loc_70d048:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x256e430);
        if (((int32_t)(call_5_1)) == 0) goto loc_70cf7c;
        sub_5db468(g_data_0x256e418, g_data_0x256e3e0, (g_data_0x256e3e0 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x256e418, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256e430);
        goto loc_70cf7c;
        // 0x70cf50..0x70d0d4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70b270 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieAnimRig_Piano";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x70b340, 680, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x70b270..0x70b338: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70c070 (1040 bytes, 260 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_70c070(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        x8 = (int64_t)(this->i32_298);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_70c138;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (this + 672), /* sret_x8= */ &local_40);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_70c140;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_70c140;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x20 = (int64_t)(call_4_1);
            goto loc_70c144;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 672));
        local_48 = 0;
        local_50 = 0;
        local_40 = 12;
        local_45 = 25959;
        local_41 = 0x616d6164;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 8));
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_17_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_17_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_5) + 0x9) = *(__int128*)((char*)("onPianoDamageAnimationEnd") + 0x9);
        *(__int128*)(call_17_5) = *(__int128*)("onPianoDamageAnimationEnd");
        *(uint8_t*)((char*)(call_17_5) + 0x19) = 0;
        sub_6fdddc(&local_58, &local_8, &local_10);
        auto call_17_7 = sub_9dbdb8(x20, &local_40, 0, &local_58);
        x20 = (int64_t)(((int32_t)(call_17_7)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        this->i32_298 = 3;
        loc_70c340:
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_70c138:
        x20 = -1;
        goto loc_70c340;
        loc_70c140:
        x20 = 0;
        loc_70c144:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 8;
        local_41 = 0x79616c70;
        local_45 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (this + 8));
        sub_14d90fc(&local_38, &local_30);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_5) + 0xf) = *(int64_t*)((char*)("onPianoPlayAnimationEnd") + 0xf);
        *(__int128*)(call_10_5) = *(__int128*)("onPianoPlayAnimationEnd");
        *(uint8_t*)((char*)(call_10_5) + 0x17) = 0;
        sub_6fdddc(&local_b0, &local_38, &local_10);
        auto call_10_7 = sub_9dbdb8(x20, &local_40, 0, &local_b0);
        x20 = (int64_t)(((int32_t)(call_10_7)));
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        goto loc_70c340;
        // 0x70c070..0x70c480: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 57 basic blocks (12 unwind)
    }

    // helper @ 0x70c488 (300 bytes, 75 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70c488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 672), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_70c4f8;
            }
        }
        x19 = 0;
        loc_70c4f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_0 = 6;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_4_2 = sub_9dbce4(x19, sp, 0, &local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x70c488..0x70c5b4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x70c7f4 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70c7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_31();
        x22 = (int64_t)(((int32_t)(vcall_0_1)));
        x23 = (int64_t)(call_0_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 672));
        if ((((int32_t)x22) & 1) != 0) {
            arg0->vfunc_29(/* sret_x8= */ &local_8);
            sub_9e0700(x23, &local_8);
        } else {
            sub_9e0714(x23);
        }
        arg0->vfunc_30();
        x23 = (int64_t)(call_7_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        if ((((int32_t)x22) & 1) != 0) {
            sub_9e0800(arg0, /* sret_x8= */ &local_8);
            sub_9e06e4(x23, &local_8);
        } else {
            sub_9e06f8(x23);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_9dd6b0(x21, arg1, (*(int64_t*)((char*)(arg0) + 0x20) + 124));
        x0 = (int64_t)(call_18_2);
        return x0;
        // 0x70c7f4..0x70ca04: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0700 (20 bytes, 5 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 1;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(arg1);
        return;
        // 0x9e0700..0x9e0714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0800 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (arg0 + 136));
        // 0x9e0800..0x9e080c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (67 slots of 0x2391300) ---
    //   [0] 0x70b1c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x70b338  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x70d27c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x70d2f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x70d0d4  own implementation (rendered above); introduced by PopAnimRig
    //   [15] 0x70d1b0  own implementation (rendered above); introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x70ba0c  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x70cb00  own implementation (rendered above); introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x70bd98  own implementation (rendered above); introduced by ZombieAnimRig
    //   [33] 0x70bf38  own implementation (rendered above); introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x70c480  own implementation (rendered above); introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x70c678  own implementation (rendered above); introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x70cc94  own implementation (rendered above); introduced by ZombieAnimRig
    //   [56] 0x70cdcc  own implementation (rendered above); introduced by ZombieAnimRig
    //   [57] 0x70cf50  own implementation (rendered above); introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
};
