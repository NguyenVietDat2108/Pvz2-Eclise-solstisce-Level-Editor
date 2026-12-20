// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustPlayerProfileScreen | VTable: 0x24ca950 (101 virtual slots) | type_info 0x24cad00
// C++ name: AdaptorJoustPlayerProfileScreen
// Inheritance (RTTI primary bases): AdaptorJoustPlayerProfileScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24cac88 (offset_to_top -184, 9 slots): 0x1385e80, 0x1385eb4, 0x5afa00, 0x5afa04, 0x1386a04, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24cace0 (offset_to_top -192, 4 slots): 0x1385e88, 0x1385edc, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustPlayerProfileScreen : public HotUIAdaptor {
public:
    // vtable[0] @ 0x1385af4 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustPlayerProfileScreen"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592290));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592290) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustPlayerProfileScreen", call_1_2, g_data_0x1385b5c);
            sub_1385bc0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592290));
        }
        return x0;
        // 0x1385af4..0x1385b5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1385ca0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1385ca0..0x1385ca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1385e7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x1385e7c..0x1385e80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1385e90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x1385e90..0x1385eb4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1386ab0 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        return 1;
        // 0x1386ab0..0x1386ae8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x1386780 (644 bytes, 161 instructions)
    // strings: ["JoustDashboard","ChangeAvatar","Show Change Avatar Menu"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 1) goto loc_138692c;
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_2_2 = sub_81c54c(this);
            x0 = (int64_t)(call_2_2);
            goto loc_138692c;
        }
        local_58 = 28;
        local_40 = 0;
        local_40 = 24;
        local_50 = 0;
        local_20 = 0;
        local_30 = 0;
        std::string sso_58 = "JoustDashboard";
        std::string sso_40 = "ChangeAvatar";
        auto call_3_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_3_1);
        *(uint8_t*)((char*)(call_3_1) + 0x17) = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_3_1) + 0xf) = *(int64_t*)((char*)("Show Change Avatar Menu") + 0xf);
        *(__int128*)(call_3_1) = *(__int128*)("Show Change Avatar Menu");
        local_18 = 0;
        sub_115f60c(&sso_58, &sso_40, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13868fc;
            loc_1386894: // loop header
            if (((local_40) & 1) != 0) goto loc_138690c;
            loc_138689c: // loop header
            loc_13868ac: // loop header
            auto v8_1 = &vtable_std_function_func_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustPlayerProfileScreen_ButtonDepress_int_0_void_int;
            local_70 = (int64_t)((v8_1 + 16));
            local_90 = (int64_t)(&local_70);
            sub_756070(&local_70, 0);
            x0 = (int64_t)(local_90);
            if (&local_70 == x0) goto loc_1386920;
            if (x0 == 0) goto loc_138692c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1386928;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1386894;
        loc_13868fc:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_138689c;
        loc_138690c:
        operator_delete@plt(local_50);
        if (((local_58) & 1) != 0) goto loc_13868a4;
        goto loc_13868ac;
        loc_1386920:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1386928:
        auto vcall_16_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_16_1);
        loc_138692c:
        return x0;
        // 0x1386780..0x1386a04: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // vtable[98] @ 0x1385f38 (1532 bytes, 383 instructions)
    // strings: ["$LEAGUENAME","[JOUST_LOCAL_HIGH_SCORE]","%lu","$TOPSCORE","$PLAYER_ICON_IMAGE","JoustPlayerProfileScreen"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        local_a0 = 0;
        local_a8 = 0;
        local_98 = (int64_t)(((char*)(&local_98) + 8));
        sub_74c8ac(this);
        sub_751e60(/* sret_x8= */ &local_80);
        std::string sso_60 = "$LEAGUENAME";
        auto call_0_3 = sub_5dc6b8(&local_98, &local_48, &sso_60);
        x20 = (int64_t)(*(int64_t*)(call_0_3));
        x21 = (int64_t)(call_0_3);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_60 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_98 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_a0);
            local_a8 = (int64_t)((local_a8 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_80);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_80) & 1) == 0) ? (x8 | 1) : local_90), ((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_60 = 0;
        local_70 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_48 = 0;
        local_48 = 14;
        local_70 = (int64_t)(call_11_1);
        *(uint8_t*)((char*)(call_11_1) + 0x18) = 0;
        local_58 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_11_1) + 0x10) = *(int64_t*)((char*)("[JOUST_LOCAL_HIGH_SCORE]") + 0x10);
        *(__int128*)(call_11_1) = *(__int128*)("[JOUST_LOCAL_HIGH_SCORE]");
        auto call_11_2 = sub_756d04();
        sub_14d5764("%lu", call_11_2, /* sret_x8= */ &local_30);
        sub_14a4a78(&local_60, &local_48, &local_30, /* sret_x8= */ &local_80);
        std::string sso_18 = "$TOPSCORE";
        auto call_11_5 = sub_5dc6b8(&local_98, &local_b0, &sso_18);
        x20 = (int64_t)(*(int64_t*)(call_11_5));
        x21 = (int64_t)(call_11_5);
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_b0;
            *(int64_t*)(x21) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x20 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_98 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_a0);
            local_a8 = (int64_t)((local_a8 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_90;
        *(__int128*)(x21) = *(__int128*)(&local_80);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
        }
        if (((local_30) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13862ec;
            loc_138622c: // loop header
            if (((local_60) & 1) != 0) {
                loc_1386234: // loop header
                operator_delete@plt(local_70);
            }
            loc_138623c: // loop header
            auto call_26_1 = sub_75145c();
            std::string sso_80 = "$PLAYER_ICON_IMAGE";
            auto call_26_2 = sub_5dc6b8(&local_98, &local_60, &sso_80);
            x20 = (int64_t)(*(int64_t*)(call_26_2));
            x21 = (int64_t)(call_26_2);
            x23 = (int64_t)(*(int32_t*)((char*)(call_26_1) + 0x8));
            if (x20 != 0) goto loc_1386318;
            auto call_27_1 = operator_new@plt(80);
            local_80 = 0;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x48) = 0;
            *(int64_t*)(call_27_1) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
            *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)(&local_80);
            *(int64_t*)((char*)(call_27_1) + 0x30) = local_90;
            *(int64_t*)((char*)(call_27_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_27_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x20 = (int64_t)(call_27_1);
            if (x8 == 0) goto loc_1386300;
            local_98 = (int64_t)(x8);
            goto loc_1386304;
        }
        operator_delete@plt(local_40);
        if (((local_48) & 1) == 0) goto loc_138622c;
        loc_13862ec:
        operator_delete@plt(local_58);
        if (((local_60) & 1) != 0) goto loc_1386234;
        goto loc_138623c;
        loc_1386300:
        loc_1386304:
        sub_5ad004(local_a0);
        local_a8 = (int64_t)((local_a8 + 1));
        loc_1386318:
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(uint8_t*)(x8) = 2;
            x8 = (int64_t)((x8 + 0x1));
        } else {
            *(int64_t*)((char*)(x20) + 0x40) = 1;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        }
        *(uint8_t*)(x8) = ((int32_t)x23);
        *(uint8_t*)((char*)(x8) + 0x1) = 0;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            auto call_40_1 = operator_new@plt(40);
            sub_d1b8a0(call_40_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_41_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_41_1);
        *(int64_t*)((char*)(call_41_1) + 0x10) = *(int64_t*)((char*)("JoustPlayerProfileScreen") + 0x10);
        *(__int128*)(call_41_1) = *(__int128*)("JoustPlayerProfileScreen");
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_41_1) + 0x18) = 0;
        auto call_41_2 = sub_d1c45c(x20, &local_80, &local_98);
        x20 = (int64_t)(call_41_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_81c5cc(this, x20);
        auto call_43_2 = sub_5afb78(&local_98, local_a0);
        x0 = (int64_t)(call_43_2);
        return x0;
        // 0x1385f38..0x1386534: 383 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 76 basic blocks (10 unwind)
    }

    // vtable[99] @ 0x1386534 (272 bytes, 68 instructions)
    // strings: ["CloseButton","JoustAvatarIconButton"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_1386644(this);
        std::string sso_0 = "CloseButton";
        sub_81ccc0(this, sp, 1, 0, 0);
        sso_0 = "JoustAvatarIconButton";
        auto call_2_1 = sub_81ccc0(this, sp, 2, 0, 0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1386534..0x1386644: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60a614 (368 bytes, 92 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint16_t*)((char*)(arg0) + 0x15c) = 0;
        *(double*)((char*)(arg0) + 0x150) = simd_splat_imm(0xffffffff);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustAvatarSelectionScreen + 840)), 1, (&vtable_AdaptorJoustAvatarSelectionScreen + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x158) = -1;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustAvatarSelectionScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a784);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60a81c);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x60a614..0x60a784: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60ac4c (216 bytes, 54 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ac4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0;
        *(uint8_t*)((char*)(arg0) + 0x114) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x4)));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(*(int32_t*)(arg1)));
        auto call_0_1 = sub_74f188(arg0);
        x9 = (int64_t)(*(int64_t*)(call_0_1));
        x11 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x8) - *(int64_t*)(call_0_1)));
        x21 = (int64_t)(*(int32_t*)(arg1));
        if ((*(int64_t*)((char*)(call_0_1) + 0x8) - x9) == 0) {
            loc_60ac84: // loop header
            x8 = 0;
        } else {
            x8 = 0;
            x10 = (int64_t)((((int32_t)x21) + 1));
            x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
            x12 = 48;
            do {
                x13 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x18));
                x15 = (int64_t)((*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x20) - *(int64_t*)((char*)((x9 + (x8 * x12))) + 0x18)));
                if ((*(int64_t*)((char*)((x9 + (x8 * x12))) + 0x20) - x13) != 0) {
                    x14 = 0;
                    x15 = (int64_t)(((int64_t)(x15) >> 2));
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x13) + (x14 << 2)))) == ((int32_t)x10)) goto loc_60ace8;
                        x14 = (int64_t)((x14 + 1));
                    } while ((uint64_t)(x15) > (uint64_t)(x14));
                }
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x11) > (uint64_t)(x8));
            goto loc_60ac84;
        }
        loc_60ace8:
        *(int32_t*)((char*)(arg0) + 0x150) = ((int32_t)x8);
        auto call_9_1 = sub_74f188();
        auto v9_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_9_1) + 0x8) - *(int64_t*)(call_9_1))) >> 4))) * 0xaaaaaaab);
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(v9_2));
        *(int32_t*)((char*)(arg0) + 0x158) = ((int32_t)(*(int32_t*)(arg1)));
        return call_9_1;
        // 0x60ac4c..0x60ad24: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x60adb4 (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60adb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 288));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_60ae08;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_60ae24;
        }
        local_20 = 0;
        loc_60ae24:
        sub_60c26c(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_60ae5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60ae58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60ae58:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_60ae5c:
        return x0;
        loc_60ae08:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_60ae24;
        // 0x60adb4..0x60ae84: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x60c26c (360 bytes, 90 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_60c2f8;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_60c3a4;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_60c3a4:
        return x0;
        loc_60c2f8:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_60c3a4;
        // 0x60c26c..0x60c3d4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x715bf0 (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_715dbc(x19, 107, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x715bf0..0x715dbc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x715dbc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x715dbc..0x715ed4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74f188 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_716cb4();
        return (call_0_1 + 48);
        // 0x74f188..0x74f1a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75145c (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75145c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x21 = (int64_t)((x8 + 8));
        } else {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            x21 = (int64_t)((*(int64_t*)(&g_data_0x256f930) + 8));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
        }
        auto v4_1 = (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)((*(int32_t*)((char*)(x8) + 0x48) + 1))) ? g_data_0x256f918 : (*(int64_t*)(x21) + (*(int32_t*)((char*)(x8) + 0x48) * 24)));
        return v4_1;
        // 0x75145c..0x751514: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x751e60 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_2 = (*(int64_t*)((char*)(call_0_1) + 0x88) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg0))))) * (int64_t)(int32_t)(24)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x9 = (int64_t)(v0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_2 + (((int32_t)(x20)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_751f28;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_751f04;
                goto loc_751f14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_751f04:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_751f14:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_751f28:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751e60..0x751f30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x756070 (400 bytes, 100 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(352);
        sub_60a614();
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x28))));
        sub_60ac4c(x19, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_756118;
            auto vcall_4_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_4_1);
            goto loc_756130;
        }
        local_30 = 0;
        loc_756130:
        sub_60adb4(x19, &local_10);
        x0 = (int64_t)(local_30);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_756168;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_756164;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_756164:
        ((auto(*)(...))(x8))(x0);
        loc_756168:
        sub_81c4fc(x19);
        return x19;
        loc_756118:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_756130;
        // 0x756070..0x756200: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x756d04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1459298(arg0);
        // 0x756d04..0x756d08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_a39dc0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 600), &local_10);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg3);
                RtWeakPtr_CopyAssign_0x14d920c((x19 + 608), &local_8);
                sub_a3a864(x19);
                sub_a3a9c4(x19);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cfe4..0x81d10c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 600), /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_a3a8d8;
            }
        }
        x21 = 0;
        loc_a3a8d8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_63773c(&local_30, x21, *(int32_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 608));
        sub_63773c(&local_8, x21, *(int32_t*)((char*)(arg0) + 0x250));
        auto call_8_3 = sub_12ba628(x19, &local_30, &local_8);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa3a864..0xa3a9b4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_34 = 0;
        local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3a9f4
        *(float*)(&local_2c) = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0xa3aa00
        *(float*)(&local_28) = s0;
        auto call_0_1 = sub_6b0520(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 600));
        sub_a3ab1c(arg0, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x324))), &local_20, &local_2c, &local_28, &local_34, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x248)))->vfunc_52(((int32_t)(*(float*)(&local_34))), ((int32_t)(*(float*)(&local_30))), ((int32_t)(*(float*)(&local_2c))), ((int32_t)(*(float*)(&local_28))), *(float*)(&local_34), *(float*)(&local_30), *(float*)(&local_2c), *(float*)(&local_28));
        auto call_0_7 = sub_6b0520(arg0);
        sub_5b3490((call_0_7 + 560), /* sret_x8= */ &local_10);
        d0 = (double)(simd_add_4s(*(__int128*)(&local_10), *(__int128*)((arg0 + 616)))); // 0xa3aa9c
        *(__int128*)(&local_10) = d0;
        auto v0_9 = (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 3)))) + ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))));
        auto v0_10 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 2)))) + ((int32_t)(std::bit_cast<uint32_t>(d0)))))));
        *(double*)(&local_0) = d0;
        auto call_0_11 = sub_12ba960(*(int64_t*)((char*)(arg0) + 0x248), sp, d0, *(__int128*)((arg0 + 616)));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xa3a9c4..0xa3ab18: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x106aecc (104 bytes, 26 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106aecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_106aedc: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 136));
                if (x9 != x10) goto loc_106aedc;
                goto loc_106af18;
            }
            x10 = (int64_t)((((int64_t)((x10 - x8)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                x10 = (int64_t)(((int32_t)(x10)));
                goto loc_106af28;
            }
        }
        loc_106af18:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_106af28:
            x0 = (int64_t)((x8 + (x10 * 136)));
        }
        return x0;
        // 0x106aecc..0x106af34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x106b30c (280 bytes, 70 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106b30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x106b30c..0x106b424: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1385bc0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1385bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("AdaptorJoustPlayerProfileScreen") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustPlayerProfileScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1385ca8, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1385bc0..0x1385ca0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1386644 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1386644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_74ad68(arg0);
        sub_74edb0(*(int32_t*)((char*)(call_0_1) + 0x8), 1, /* sret_x8= */ &local_30);
        std::string sso_18 = "JoustAvatarIconButton";
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        sub_81cfe4(arg0, &sso_18, &local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1386644..0x1386780: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x1459298 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x108));
        }
        return x0;
        // 0x1459298..0x14592b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a4a78 (396 bytes, 99 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14cfa34(/* sret_x8= */ &local_38);
        sub_14cfa34(arg1, /* sret_x8= */ &local_20);
        sub_14cfa34(arg2, /* sret_x8= */ &local_8);
        sub_14a4c04(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 4) : x23), &local_8, /* sret_x8= */ &local_50);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_14a4b68;
            loc_14a4b00: // loop header
            if (((local_38) & 1) != 0) {
                loc_14a4b08: // loop header
                operator_delete@plt(local_48);
            }
            loc_14a4b10: // loop header
            auto call_4_1 = sub_14cf760(&local_50, 0, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_4_1);
            if (((local_50) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_5_1);
            }
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_14a4b00;
        loc_14a4b68:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_14a4b08;
        goto loc_14a4b10;
        // 0x14a4a78..0x14a4c04: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24ca950) ---
    //   [0] 0x1385af4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1385ca0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1385e7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1385e90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x1386ab0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x1386780  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1385f38  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1386534  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
