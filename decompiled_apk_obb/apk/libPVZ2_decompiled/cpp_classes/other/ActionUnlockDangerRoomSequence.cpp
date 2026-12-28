// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionUnlockDangerRoomSequence | VTable: 0x2378748 (11 virtual slots) | type_info 0x23787a0 | sizeof: 0x30 (48 bytes)
// C++ name: ActionUnlockDangerRoomSequence
// Inheritance (RTTI primary bases): ActionUnlockDangerRoomSequence -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionUnlockDangerRoomSequence : public WorldMapAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9
    uint8_t u8_a; // +0xa
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5d2c24 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionUnlockDangerRoomSequence"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a250));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a250) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionUnlockDangerRoomSequence", x2, &ActionUnlockDangerRoomSequence_construct_0x5d2ccc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a250));
        }
        return x0;
        // 0x5d2c24..0x5d2ccc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d2de8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d2de8..0x5d2df0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5d4fe0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["$,]"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ActionUnlockDangerRoomSequence;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x5d4fe0..0x5d5058: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x5d5058 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["$,]"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ActionUnlockDangerRoomSequence;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d5058..0x5d50d8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d2df0 (716 bytes, 179 instructions)
    // strings: ["unlocked_animation","Play_UI_Map_Danger_Reveal_%s"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_7a8b8c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        this->u8_a = ((int32_t)((((int32_t)(call_0_1)) & 1)));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x337) = 0;
        auto call_0_2 = sub_142a2b0((this + 16));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        x21 = 0x2593760;
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xac8));
            if (*(int64_t*)((char*)(x20) + 0x168) == *(int64_t*)((char*)(x0) + 0x2b0)) goto loc_5d2e9c;
        }
        this->u8_9 = 1;
        loc_5d2e70: // loop header
        return x0;
        loc_5d2e9c:
        sub_7b18f8(x0, x20, 0);
        auto v5_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xac8)) + 0x2b0)) + 0x88);
        std::string sso_20 = "unlocked_animation";
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x5d30bc);
        sub_9dbce4(*(int64_t*)((char*)(v5_2) + (*(int16_t*)((char*)(x20) + 0x162) << 3)), &sso_20, 0, &local_38);
        x20 = (int64_t)(*(int64_t*)((char*)(v5_2) + (*(int16_t*)((char*)(x20) + 0x162) << 3)));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xac8)) + 0x2b0));
        sub_14cf3cc((x21 + 56), /* sret_x8= */ &local_20);
        auto call_7_2 = toupper@plt(*(uint8_t*)(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30)));
        *(uint8_t*)(((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30)) = ((int32_t)(call_7_2));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x24 = (int64_t)((&local_20 | 1));
        if (x22 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x25) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
        }
        sub_14d5764("Play_UI_Map_Danger_Reveal_%s", ((((local_20) & 1) == 0) ? x24 : local_30), /* sret_x8= */ &local_8);
        auto call_9_2 = sub_a38b88(x22, &local_8, 0);
        x0 = (int64_t)(call_9_2);
        if (((local_8) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        this->ptr_28 = x20;
        if (((local_20) & 1) == 0) goto loc_5d2e70;
        auto call_12_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_12_1);
        goto loc_5d2e70;
        // 0x5d2df0..0x5d30bc: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[9] @ 0x5d31a0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x337) = ((int32_t)(this->u8_a));
        return;
        // 0x5d31a0..0x5d31bc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d2b7c (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ActionUnlockDangerRoomSequence_getRtClass_0x5d2b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a250));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a250) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionUnlockDangerRoomSequence", x2, &ActionUnlockDangerRoomSequence_construct_0x5d2ccc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a250));
        }
        return x0;
        // 0x5d2b7c..0x5d2c24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d2ccc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ActionUnlockDangerRoomSequence_construct_0x5d2ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_5d2d0c();
        return call_0_1;
        // 0x5d2ccc..0x5d2d0c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5d2d0c (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d2d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_ActionUnlockDangerRoomSequence;
        *(int64_t*)((arg0 + 0x10)) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)(0x2593760) + 3064));
        x9 = (int64_t)(*(int64_t*)(0x2593760));
        x20 = (int64_t)((arg0 + 0x10));
        if (x20 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0xbf8))) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0xc08) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0xbf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0xbf8)) >> 1) : *(int64_t*)((char*)(x9) + 0xc00));
            auto call_1_3 = sub_5afa28(arg0, v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x5d2d0c..0x5d2de8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x5d30bc (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d30bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "unlocked_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(*(int64_t*)((char*)(arg0) + 0x28), sp, 0, &local_18);
        *(uint8_t*)((char*)(arg0) + 0x9) = 1;
        auto call_2_1 = sub_7b06b8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x5d30bc..0x5d31a0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5d55f4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d55f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x5d55f4..0x5d5610: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a8b8c (44 bytes, 11 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a8b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x438), 3.4028235e+38f); // 0x7a8b98
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x438) != 3.4028235e+38f) {
            return 0;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x0) + 0x337))) != 0);
        // 0x7a8b8c..0x7a8bb8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7b06b8 (1136 bytes, 284 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b06b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_94 = 0, local_96 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x8->vfunc_3();
        sub_1240f14(/* sret_x8= */ &local_60);
        auto call_2_3 = sub_14cf3cc(&local_60, /* sret_x8= */ &local_78);
        x0 = (int64_t)(call_2_3);
        if (((local_60) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_3_1);
        }
        if (((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80) != 0) {
            auto call_5_1 = sub_1429ba8();
            auto call_5_2 = sub_d95710(call_5_1, &local_78);
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                local_70 = 0;
                local_60 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x38)))) & 1) == 0) {
                    local_70 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(x9);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x40));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7b09f4;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((&local_60 | 1));
                        if (x20 != 0) goto loc_7b07dc;
                        goto loc_7b07ec;
                    }
                    auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_12_1);
                    loc_7b07dc:
                    memcpy@plt(x22, x21, x20);
                    loc_7b07ec:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                sub_14cf18c(&local_60, /* sret_x8= */ &local_48);
                sub_14cfd1c(&local_48, /* sret_x8= */ &local_18);
                auto call_15_3 = sub_7bd5d8(&local_18, 0, "[", 20);
                local_40 = (int64_t)(*(int64_t*)((char*)(call_15_3) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(call_15_3);
                *(int64_t*)(call_15_3) = 0;
                *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_3) + 0x10) = 0;
                auto call_15_4 = sub_5b7308(&local_30, "_", 10);
                local_96 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(call_15_4) + 0x7))));
                local_94 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(call_15_4) + 0x5))));
                local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_15_4) + 0x1))));
                *(int64_t*)(call_15_4) = 0;
                *(int64_t*)((char*)(call_15_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_4) + 0x10) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(call_15_4) + 0x10));
                x22 = (int64_t)(*(int64_t*)((char*)(call_15_4) + 0x8));
                x25 = (int64_t)(*(uint8_t*)(call_15_4));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_19_1 = operator_new@plt(48);
                local_0 = 0;
                local_10 = 0;
                x21 = (int64_t)(call_19_1);
                x23 = (int64_t)((((int32_t)x25) & 1));
                if (x23 == 0) {
                    local_0 = (int64_t)(((int32_t)x25));
                } else {
                    sub_5b5b84(sp, x20, x22);
                }
                sub_7b0b28(x21, sp, 3.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x0 = (int64_t)((arg0 + 824));
                if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x338) != *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x340)) {
                    auto call_25_1 = sub_7b0bf0(x0, (*(int64_t*)(x0) + 8), &local_30);
                    x0 = (int64_t)(call_25_1);
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x340));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x348))) {
                        *(int64_t*)(x8) = x21;
                        *(int64_t*)((char*)(arg0) + 0x340) = (*(int64_t*)((char*)(arg0) + 0x340) + 8);
                        if (((int32_t)x23) == 0) goto loc_7b0978;
                        goto loc_7b09cc;
                    }
                    auto call_29_1 = sub_7bd120(x0, &local_30);
                    x0 = (int64_t)(call_29_1);
                }
                if (((int32_t)x23) != 0) goto loc_7b09cc;
                loc_7b0978:
                if (((local_48) & 1) != 0) goto loc_7b09dc;
                loc_7b0980: // loop header
                if (((local_60) & 1) != 0) {
                    loc_7b0988: // loop header
                    auto call_33_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        loc_7b0990: // loop header
        if (((local_78) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_7b09cc:
        auto call_38_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_38_1);
        if (((local_48) & 1) == 0) goto loc_7b0980;
        loc_7b09dc:
        auto call_39_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_39_1);
        if (((local_60) & 1) != 0) goto loc_7b0988;
        goto loc_7b0990;
        loc_7b09f4:
        throw_length_error_0x5ac64c(&local_60);
        // 0x7b06b8..0x7b0b28: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 79 basic blocks (12 unwind)
    }

    // helper @ 0x7b0b28 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b0b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ActionShowAdvice;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            auto call_2_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_2_1);
        }
        *(float*)((char*)(arg0) + 0x28) = farg0;
        return x0;
        // 0x7b0b28..0x7b0bf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x7b0bf0 (712 bytes, 178 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b0bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x10)) {
            if (arg1 == x8) goto loc_7b0db0;
            x2 = (int64_t)((x8 - (arg1 + 8)));
            x9 = (int64_t)((x8 - 8));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(int64_t*)(x10) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x9 = (int64_t)((x9 + 0x8));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            goto loc_7b0e1c;
        }
        x9 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x9) >> 61) == 0) {
            x8 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((x10 - x24));
            if ((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(0xfffffffffffffff)) {
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x23 = (int64_t)((sp + 24));
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 2)));
                if (x25 == 0) goto loc_7b0e4c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7b0d30;
                auto call_12_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_12_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_12_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_12_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = 0x1fffffffffffffff;
            loc_7b0d30:
            auto call_14_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_14_1);
            loc_7b0d38: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
            local_18 = (int64_t)((x0 + (x25 << 3)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
            sub_7bd704(sp, arg2);
            local_8 = (int64_t)((x24 - (arg1 - *(int64_t*)(arg0))));
            if ((arg1 - *(int64_t*)(arg0)) >= 1) {
                memcpy@plt();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if ((x8 - arg1) > 0) {
                memcpy@plt(local_10, arg1, x21);
                local_10 = (int64_t)((local_10 + x21));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)((local_10 + x21));
            } else {
                x9 = (int64_t)(local_10);
            }
            *(int64_t*)(arg0) = local_8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(*(int64_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x0) {
                local_10 = (int64_t)((x8 + ((~((x8 - 8) - x0)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(x24);
            loc_7b0e1c:
            return x20;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7b0db0:
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        goto loc_7b0e1c;
        loc_7b0e4c:
        x0 = 0;
        goto loc_7b0d38;
        // 0x7b0bf0..0x7b0eb8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x7bd120 (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bd120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_7bd240;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7bd1cc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7bd1cc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7bd1d8: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7bd240:
        x23 = 0;
        goto loc_7bd1d8;
        // 0x7bd120..0x7bd264: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7bd704 (516 bytes, 129 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_7bd7a0;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_7bd7a4;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_7bd8b4;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_7bd7b4;
            }
            x0 = 0;
            loc_7bd7b4:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_7bd7f8;
                x11 = (int64_t)(x9);
                goto loc_7bd85c;
            }
            x23 = (int64_t)(x9);
            loc_7bd874:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_7bd88c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_7bd7a0:
        x8 = (int64_t)(x22);
        loc_7bd7a4:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_7bd88c;
        loc_7bd7f8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_7bd85c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_7bd85c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_7bd85c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_7bd874;
        loc_7bd8b4:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x7bd704..0x7bd908: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x142a2b0 (444 bytes, 111 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
            x8 = (int64_t)(call_1_1);
            if (x8 == 0) {
                auto call_2_1 = sub_d95908(*(int64_t*)((char*)(x20) + 0x7e8), arg0);
                x8 = (int64_t)(call_2_1);
            }
            sub_d95b88(*(int64_t*)((char*)(x20) + 0x7e8), x8, sp);
            x8 = (int64_t)((x8 - arg0));
            if (x8 != 0) {
                x21 = (int64_t)("dangerroom");
                x24 = 0;
                x25 = (int64_t)(((int64_t)(x8) >> 3));
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + (x24 << 3)));
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) == 1) {
                        x8 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                        x9 = (int64_t)((x20 + 0x38));
                        if (((x8) & 1) == 0) {
                            x8 = (int64_t)(((uint64_t)(x8) >> 1));
                            x26 = (int64_t)((x9 + 1));
                            if (x8 >= 10) goto loc_142a390;
                            goto loc_142a3ec;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                        if (x8 >= 10) {
                            loc_142a390:
                            x0 = (int64_t)(x26);
                            x27 = (int64_t)((x26 + x8));
                            loc_142a398: // loop header
                            if ((x8 - 9) != 0) {
                                auto call_12_1 = memchr@plt(x0, 100);
                                x22 = (int64_t)(call_12_1);
                                if (x22 != 0) {
                                    auto call_13_1 = memcmp@plt(x22, x21, 10);
                                    if (((int32_t)(call_13_1)) != 0) {
                                        x0 = (int64_t)((x22 + 1));
                                        x8 = (int64_t)((x27 - (x22 + 1)));
                                        if ((x27 - x0) >= 10) goto loc_142a398;
                                        goto loc_142a3ec;
                                    }
                                    if (x22 != x27) {
                                        if ((x22 - x26) != -1) goto loc_142a3fc;
                                    }
                                }
                            }
                        }
                    }
                    loc_142a3ec:
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)(x25));
            }
            x20 = 0;
            loc_142a3fc:
            if (arg0 == 0) goto loc_142a414;
            operator_delete@plt(arg0);
            goto loc_142a414;
        }
        x20 = 0;
        loc_142a414:
        return x20;
        // 0x142a2b0..0x142a46c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x2378748) ---
    //   [0] 0x5d2c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d2de8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d4fe0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5d5058  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d2df0  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d31a0  own implementation (rendered above); introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
