// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPerkInfoWidget | VTable: 0x23a2f20 (101 virtual slots) | type_info 0x23a32d0
// C++ name: AdaptorPerkInfoWidget
// Inheritance (RTTI primary bases): AdaptorPerkInfoWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23a3258 (offset_to_top -184, 9 slots): 0x82c588, 0x82c5e0, 0x5afa00, 0x5afa04, 0x82adec, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a32b0 (offset_to_top -192, 4 slots): 0x82c640, 0x82c694, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPerkInfoWidget : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_118; // +0x118
    int32_t i32_128; // +0x128
    int64_t ptr_130; // +0x130
    uint8_t u8_138; // +0x138
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148

    // vtable[0] @ 0x829990 (104 bytes, 26 instructions)
    // strings: ["AdaptorPerkInfoWidget"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571ba8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571ba8) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorPerkInfoWidget", call_1_2, g_data_0x8299f8);
            sub_829a38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571ba8));
        }
        return x0;
        // 0x829990..0x8299f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x829b00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x829b00..0x829b08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x82c4d8 (84 bytes, 21 instructions)
    // strings: ["@Ƃ"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        this->vtable = &vtable_AdaptorPerkInfoWidget;
        this->u8_b8 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 288));
        RtWeakPtr_Reset_0x14d9154((this + 272));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x82c4d8..0x82c52c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x82c52c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ƃ"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        this->vtable = &vtable_AdaptorPerkInfoWidget;
        this->u8_b8 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 288));
        RtWeakPtr_Reset_0x14d9154((this + 272));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x82c52c..0x82c588: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x82a78c (1600 bytes, 400 instructions)
    // strings: ["[","[","Play_UI_Rift_Penny_Tech_Warning_Panel"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_82ac5c;
            if (((int32_t)(this->u8_138)) == 0) goto loc_82a980;
            local_48 = 0;
            local_50 = 0;
            local_48 = 16;
            local_58 = 0;
            local_49 = 0x6e6f63496b726550;
            local_51 = 0;
            auto call_3_1 = sub_125bf1c(this->ptr_e8, &local_48);
            x20 = (int64_t)(call_3_1);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
            if (x21 == 0) {
                operator_new@plt(56);
                sub_9ac9b4();
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2a8));
            }
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, (this + 272), /* sret_x8= */ &local_48);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x22 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_82a94c;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_82a94c;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x22 = (int64_t)(call_9_1);
            goto loc_82a950;
        }
        x8 = 0x786f626b63656843;
        if (((int32_t)(this->u8_148)) != 0) {
            this->u8_148 = 0;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 16;
            local_49 = (int64_t)(x8);
            local_51 = 0;
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b80, /* sret_x8= */ &local_60);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b58, /* sret_x8= */ &local_60);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            sub_81cfe4(this, &local_48, &local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            goto loc_82abb8;
        }
        this->u8_148 = 1;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 16;
        local_49 = (int64_t)(x8);
        local_51 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b58, /* sret_x8= */ &local_60);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b80, /* sret_x8= */ &local_60);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        sub_81cfe4(this, &local_48, &local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        loc_82abb8:
        auto call_27_1 = sub_82c188();
        x0 = (int64_t)(call_27_1);
        loc_82ac5c:
        return x0;
        loc_82a94c:
        x22 = 0;
        loc_82a950:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)((x22 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_82ac8c;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x19 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x19 != 0) goto loc_82ac10;
                goto loc_82ac20;
            }
            auto call_32_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_32_1);
            loc_82ac10:
            memcpy@plt(x23, x22, x19);
            loc_82ac20:
            *(uint8_t*)((char*)(x23) + x19) = 0;
        }
        x20->vfunc_26(/* sret_x8= */ &local_28);
        auto call_35_2 = sub_9addac(x21, &local_30, 1, &local_28);
        x0 = (int64_t)(call_35_2);
        if (((local_30) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_36_1);
        }
        goto loc_82ac5c;
        loc_82a980:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 29);
        auto call_17_2 = sub_ce49d4(&local_48);
        x20 = (int64_t)(call_17_2);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 15);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x82adcc);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x20, &local_48, &local_68, 3);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_21_1 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(&local_48, 1);
        sub_10dccb0(x20, call_21_1, &local_48);
        sub_10dda78(x20, 1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_22_1 = operator_new@plt(72);
            memset@plt(call_22_1, 0, 72);
            *(int64_t*)(call_22_1) = &vtable_AudioMgr;
            *(int64_t*)((call_22_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_22_1;
            *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x10) = (call_22_1 + 0x18);
            auto call_22_3 = operator_new@plt(16);
            *(int32_t*)(call_22_3) = 0;
            *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_22_1 + 56)), call_22_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_22_1 + 48)), call_22_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_22_1) + 0x28) = call_22_3;
            *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_23_1 = sub_a38d18(x8, "Play_UI_Rift_Penny_Tech_Warning_Panel", 0);
        x0 = (int64_t)(call_23_1);
        goto loc_82ac5c;
        loc_82ac8c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x82a78c..0x82adcc: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 75 basic blocks (16 unwind)
    }

    // vtable[98] @ 0x82a520 (324 bytes, 81 instructions)
    // strings: ["PerkInfoWidgetLibrary","PerkInfoWidget"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_e8 == 0) {
            local_28 = 0;
            local_18 = 0;
            local_20 = (int64_t)(((char*)(&local_20) + 8));
            local_8 = 0;
            x8 = (int64_t)(this->i32_128);
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) != 1) goto loc_82a5a0;
                sub_5afa28(&local_8, "PerkInfoWidgetLibrary", 21);
                goto loc_82a5a0;
            }
            sub_5afa28(&local_8, "PerkInfoWidget", 14);
            loc_82a5a0:
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(40);
                sub_d1b8a0(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd48));
            }
            auto call_7_1 = sub_d1c45c(x0, &local_8, &local_20);
            sub_81c5cc(this, call_7_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto call_9_1 = sub_5afb78(&local_20, local_28);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x82a520..0x82a664: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x82a664 (296 bytes, 74 instructions)
    // strings: ["PerkActivationButton"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this->ptr_e8);
        x8 = (int64_t)(this->i32_128);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_82a748;
            std::string sso_0 = "PerkActivationButton";
            auto call_2_1 = sub_125bf1c(x0, sp);
            this->ptr_130 = call_2_1;
            goto loc_82a744;
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_5_1 = sub_125bf1c(x0, sp);
        this->ptr_140 = call_5_1;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_82a744:
        auto call_8_1 = sub_a3b324();
        x0 = (int64_t)(call_8_1);
        loc_82a748:
        return x0;
        // 0x82a664..0x82a78c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3490 (252 bytes, 63 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_155dfd0(sret_x8, 0, 0, 0, 0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) goto loc_5b350c;
            loc_5b34cc: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) == 0) goto loc_5b3530;
            loc_5b34d4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) == 0) goto loc_5b3560;
            loc_5b34dc: // loop header
            return x0;
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_5_1))));
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) != 0) goto loc_5b34cc;
        loc_5b350c:
        auto call_6_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x5c));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(call_6_1))));
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x38))) != 0) goto loc_5b34d4;
        loc_5b3530:
        auto call_7_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x3c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0x4))); // 0x5b3548
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((call_7_1 + s1)))));
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) != 0) goto loc_5b34dc;
        loc_5b3560:
        auto call_8_1 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x7c));
        s1 = (float)(simd_scvtf(*(float*)((char*)(sret_x8) + 0xc))); // 0x5b3578
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_8_1 + s1)))));
        x0 = (int64_t)(call_8_1);
        goto loc_5b34dc;
        // 0x5b3490..0x5b358c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x636660 (556 bytes, 139 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_636660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_6367f8;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_636710;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_636710:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_63671c: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_636790;
            }
            x24 = (int64_t)(x23);
            loc_636790:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6367f8:
        x19 = 0;
        goto loc_63671c;
        // 0x636660..0x63688c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7da40c (160 bytes, 40 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int32_t*)(arg0) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg4));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg5));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg6));
        *(int64_t*)((char*)(arg0) + 0x18) = arg7;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(local_30);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((arg0 + 0x20));
        if ((x0 + 0x20) != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            auto call_1_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 4) : *(int64_t*)((char*)(x8) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(((((int32_t)x20) == 0) ? ((int32_t)x21) : ((int32_t)x20))));
        return x0;
        // 0x7da40c..0x7da4ac: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7da534 (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_30 = 0, local_48 = 0, local_54 = 0;
        arg0->vfunc_11();
        local_48 = 0;
        local_30 = 0;
        auto call_0_2 = operator_new@plt(56);
        local_30 = (int64_t)(call_0_2);
        *(int64_t*)(call_0_2) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_2) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_2) + 0x1c) = *(__int128*)(&local_54);
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)(&local_48);
        x8 = (int64_t)(call_0_2);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0))) {
            *(int64_t*)((char*)(x9) + 0x30) = x8;
            *(int64_t*)(x9) = arg1;
            local_30 = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = (x9 + 64);
            x0 = 0;
        } else {
            sub_7dbee8((arg0 + 192), sp);
            x0 = (int64_t)(local_30);
        }
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_7da620;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_7da61c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_7da61c:
        ((auto(*)(...))(x8))(x0);
        loc_7da620:
        *(uint8_t*)((char*)(arg0) + 0xbc) = 1;
        return arg1;
        // 0x7da534..0x7da694: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x7da694 (228 bytes, 57 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7da534(arg0);
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg3;
        *(int32_t*)((char*)(call_0_1) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)));
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + 1)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != x22) {
            do {
                if (*(int64_t*)(x22) == x0) goto loc_7da6f0;
                x22 = (int64_t)((x22 + 64));
            } while (x8 != x22);
        }
        x22 = (int64_t)(x8);
        loc_7da6f0:
        if (x8 != x22) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            x20 = (int64_t)((x22 + 16));
            if (x20 != x0) {
                if (x0 == 0) goto loc_7da724;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_7da720;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_7da720:
            auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_9_1);
            loc_7da724:
            *(int64_t*)((char*)(x22) + 0x30) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x8 != 0) {
                if (arg2 == x8) goto loc_7da74c;
                *(int64_t*)((char*)(x22) + 0x30) = x8;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                goto loc_7da764;
            }
            *(int64_t*)((char*)(x22) + 0x30) = 0;
        }
        loc_7da764:
        return x0;
        loc_7da74c:
        *(int64_t*)((char*)(x22) + 0x30) = x20;
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x20);
        x0 = (int64_t)(vcall_14_1);
        goto loc_7da764;
        // 0x7da694..0x7da778: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7db1b8 (64 bytes, 16 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7db1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7db1f8();
        sub_12ba628(call_0_1, arg1, arg2);
        return call_0_1;
        // 0x7db1b8..0x7db1f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81cfe4 (296 bytes, 74 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x829a38 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorPerkInfoWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x829b08, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x829a38..0x829b00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x82c188 (848 bytes, 212 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg0 + 272));
        std::string sso_38 = "PerkDescription";
        auto call_0_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_38);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(((int32_t)(arg2)));
        sso_38 = "PerkLevelLabel";
        auto call_2_1 = sub_125bf1c(x20, &sso_38);
        x20 = (int64_t)(call_2_1);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x340));
        if ((((int32_t)x22) & 1) != 0) {
            sub_153bc90(&local_38, 5);
            ((auto(*)(...))(x24))(x21, &local_38);
            auto call_5_3 = sub_78dc64(*(int64_t*)(0x2575a98));
            sub_93dc84(x21, call_5_3);
            sub_153bc90(&local_38, 5);
            x20->vfunc_104(&local_38);
        } else {
            ((auto(*)(...))(x24))(x21, 0x25758c8);
            auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575ab8));
            sub_93dc84(x21, call_6_2);
            sub_153bc90(&local_38, 1);
            x20->vfunc_104(&local_38);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
        x22->vfunc_14(((int32_t)x19), /* sret_x8= */ &local_38);
        x21->vfunc_103(&local_38);
        sub_14d5764("LV %d", (((int32_t)x19) + 1), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20->vfunc_103(&local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x82c188..0x82c4d8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (11 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x228));
            if (x8 != 0) {
                *(int64_t*)((char*)(x0) + 0x238) = x1;
                return sub_16514b8(x8);
            }
        }
        return x0;
        // 0x93dc84..0x93dca0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x947fec (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 520);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 110);
        sub_10dda84(call_0_3, ((int32_t)(call_0_5)));
        sub_10dec14(call_0_3, 4);
        return call_0_3;
        // 0x947fec..0x948090: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9b4 (376 bytes, 94 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256b2a8) = arg0;
        *(int64_t*)(arg0) = &vtable_PennyPerkMgr;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_9acb2c(arg0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9acb2c);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cdc, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x9ac9b4..0x9acb2c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9acb2c (812 bytes, 203 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9acb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x10) != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        sub_62ed44(/* sret_x8= */ &local_50);
        auto call_2_2 = sub_8bf6fc();
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        x28 = (int64_t)(local_58);
        if (x28 != local_50) {
            x26 = (int64_t)(x28);
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_40 = 0;
                local_30 = 0;
                x28 = (int64_t)((x28 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x28);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd90;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_9acc24;
                        goto loc_9acc34;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_9acc24:
                    memcpy@plt(x23, x22, x21);
                    loc_9acc34:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_123f328(x20);
                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if (((int32_t)(call_13_1)) >= ((int32_t)(((uint64_t)(x21) >> 32)))) {
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_30) & 1) == 0) {
                        local_20 = (int64_t)(local_40);
                        *(__int128*)(&local_10) = *(__int128*)(&local_30);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd98;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_9accc4;
                            goto loc_9accd4;
                        }
                        auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_20_1);
                        loc_9accc4:
                        memcpy@plt(x23, x22, x21);
                        loc_9accd4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_9af194(arg0, &local_10, local_48);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x26 = (int64_t)(x28);
            } while (x26 != local_50);
            goto loc_9acd20;
        }
        if (x28 != 0) {
            loc_9acd20:
            x8 = (int64_t)(local_58);
            if (x8 != x28) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x28 != x8);
                x0 = (int64_t)(local_50);
                goto loc_9acd58;
            }
            x0 = (int64_t)(x28);
            loc_9acd58:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_9acd90:
        throw_length_error_0x5ac64c(&local_30);
        loc_9acd98:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9acb2c..0x9ace58: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // helper @ 0x9addac (1116 bytes, 279 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9addac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)((arg0 + 0x20));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x20)));
        x27 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x20)) + 0x8));
        if (*(int64_t*)((x0 + 0x20)) != *(int64_t*)((char*)((x0 + 0x20)) + 0x8)) {
            x28 = (int64_t)((arg1 + 1));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x24);
                local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                x25 = (int64_t)RtWeakPtr_Resolve(&local_38);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((x25 + 0x28));
                x9 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9ae15c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9adf00;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9ae15c;
                    }
                    if (x2 == 0) goto loc_9ae15c;
                    auto call_14_1 = memcmp@plt();
                    if (((int32_t)(call_14_1)) == 0) goto loc_9ae15c;
                }
                loc_9adf00:
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                x0 = (int64_t)(call_15_1);
                x24 = (int64_t)((x24 + 16));
            } while (x24 != x27);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if ((uint64_t)(((int64_t)((x27 - x24)) >> 4)) <= (uint64_t)(2)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x24 != x27) {
                x28 = (int64_t)((arg1 + 1));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, x24);
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_38);
                    auto v24_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    auto v24_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v24_2);
                    x8 = (int64_t)((x25 + 0x28));
                    x9 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1));
                    x11 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v24_3) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_9ae050;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x10));
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9ae038;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x9 != 0);
                            goto loc_9ae050;
                        }
                        if (x2 == 0) goto loc_9ae050;
                        auto call_32_1 = memcmp@plt();
                        if (((int32_t)(call_32_1)) == 0) goto loc_9ae050;
                    }
                    loc_9ae038:
                    auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
                    x0 = (int64_t)(call_33_1);
                    x24 = (int64_t)((x24 + 16));
                } while (x24 != x27);
            }
        }
        loc_9ae164:
        return x0;
        loc_9ae050:
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x24 != *(int64_t*)((char*)(arg0) + 0x30)) {
            RtWeakPtr_InitNull_0x14d90dc(x24);
            RtWeakPtr_CopyAssign_0x14d920c(x24, &local_38);
            *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(local_40));
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 16);
        } else {
            sub_636660(arg0, &local_38);
        }
        local_20 = 0;
        local_10 = 0;
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_9ae198;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_9ae114;
                goto loc_9ae124;
            }
            auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_44_1);
            loc_9ae114:
            memcpy@plt(x24, x21, x23);
            loc_9ae124:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_8 = (int64_t)(*(int64_t*)(arg3));
        sub_9ae208(x22, g_data_0x9ac9a0, &local_10, (((int32_t)x19) & 1), &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        loc_9ae15c:
        auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_49_1);
        goto loc_9ae164;
        loc_9ae198:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9addac..0x9ae208: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 66 basic blocks (8 unwind)
    }

    // helper @ 0x9ae208 (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ae208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(vcall_0_1);
        x24 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_9ae380;
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_9ae2c8;
                goto loc_9ae2d8;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_9ae2c8:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_9ae2d8:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_8 = (int64_t)(*(int64_t*)(arg4));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x22) == *(int64_t*)((char*)(x22) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(x22));
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if (!cond_9) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            do {
                auto vcall_11_1 = x21->vfunc_5(&local_10, ((int32_t)x20), &local_8);
                x0 = (int64_t)(vcall_11_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_9ae380:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9ae208..0x9ae3a8: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x9af194 (712 bytes, 178 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) == *(int64_t*)((x0 + 0x8))) {
            x27 = (int64_t)(*(uint8_t*)(arg1));
            loc_9af1e4: // loop header
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x27) & 1) != 0) goto loc_9af308;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9af36c;
        }
        x24 = 0;
        x25 = (int64_t)((arg1 + 1));
        do {
            x23 = (int64_t)RtWeakPtr_Resolve((x28 + (x24 << 4)));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)((x23 + 0x28));
            x10 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
            x27 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                if ((((int32_t)x27) & 1) == 0) {
                    if (x2 == 0) goto loc_9af3d4;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9af2ec;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9af3d4;
                }
                if (x2 == 0) goto loc_9af3d4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_9af3d4;
            }
            loc_9af2ec:
            x24 = (int64_t)((x24 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x28)) >> 4)) > (uint64_t)(x24));
        goto loc_9af1e4;
        loc_9af308:
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_9af358;
                goto loc_9af368;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_9af358:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_9af368:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_9af36c:
            sub_9af45c(x0, sp, ((int32_t)x21), /* sret_x8= */ &local_18);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                sub_14d90ec(x21, &local_18);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 16);
            } else {
                sub_9afb18(arg0, &local_18);
            }
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_31_1);
            }
            loc_9af3d4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9af194..0x9af45c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0xa3a9c4 (340 bytes, 85 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0xa3ab1c (956 bytes, 239 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ab1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(x23)) | 1))) == 7) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, arg2, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x26 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_a3abcc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_a3abcc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x26 = (int64_t)(call_3_1);
            goto loc_a3abd0;
        }
        x8 = (int64_t)(((int32_t)x23));
        if (x8 != 4) {
        } else {
            loc_a3ac6c:
            x25 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto call_16_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_2, arg2, /* sret_x8= */ sp);
            auto call_16_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x25_16 = x25;
            x25 = (int64_t)(call_16_2);
            s8 = (float)(*(float*)((char*)(prev_x25_16) + 0x48));
            if (((call_16_4) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x25, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x25 = (int64_t)(call_18_1);
                    goto loc_a3ad10;
                }
            }
            x25 = 0;
            loc_a3ad10:
            s8 = (float)(simd_scvtf(s8)); // 0xa3ad14
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(sp);
            s0 = (float)(simd_scvtf(*(float*)((char*)(x25) + 0x4c))); // 0xa3ad2c
            *(float*)(arg5) = (*(float*)(arg5) + ((*(float*)(arg3) - (*(float*)(arg4) * (s8 / s0))) * 0.5f));
            *(float*)(arg3) = (*(float*)(arg4) * (s8 / s0));
            x0 = (int64_t)(call_20_1);
            x8 = 4;
        }
        x24 = (int64_t)((((int32_t)x23) == 5));
        if (((int32_t)x23) != 5) {
            if (((int32_t)x8) != 3) goto loc_a3ae60;
        }
        loc_a3ad74:
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto call_29_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_2, arg2, /* sret_x8= */ sp);
        auto call_29_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x23_29 = x23;
        x23 = (int64_t)(call_29_2);
        s8 = (float)(*(float*)((char*)(prev_x23_29) + 0x4c));
        if (((call_29_4) & 1) == 0) {
            auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_30_1)));
            x0 = (int64_t)(call_30_2);
            if (x0 != 0) {
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_31_1);
                goto loc_a3ae18;
            }
        }
        x22 = 0;
        loc_a3ae18:
        s8 = (float)(simd_scvtf(s8)); // 0xa3ae1c
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x22) + 0x48))); // 0xa3ae34
        s1 = (float)(((((int32_t)x24) != 0) ? (*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) : ((*(float*)(arg4) - (*(float*)(arg3) * (s8 / s0))) * 0.5f))); // 0xa3ae50
        *(float*)(arg6) = (*(float*)(arg6) + s1);
        *(float*)(arg4) = (*(float*)(arg3) * (s8 / s0));
        x0 = (int64_t)(call_33_1);
        loc_a3ae60:
        return x0;
        loc_a3abcc:
        x26 = 0;
        loc_a3abd0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, arg2, /* sret_x8= */ sp);
        auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x26_7 = x26;
        x26 = (int64_t)(call_7_2);
        s8 = (float)(*(float*)((char*)(prev_x26_7) + 0x4c));
        s9 = (float)(*(float*)((char*)(arg0) + 0x50));
        if (((call_7_4) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x26 = (int64_t)(call_9_1);
                goto loc_a3ac2c;
            }
        }
        x26 = 0;
        loc_a3ac2c:
        s0 = (float)(simd_scvtf(s8)); // 0xa3ac2c
        s1 = (float)(simd_scvtf(s9)); // 0xa3ac30
        RtWeakPtr_Reset_0x14d9154(sp, s0, s1);
        float prev_s0_11_2 = s0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x48))); // 0xa3ac50
        float prev_s1_11_3 = s1;
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0xa3ac54
        nzcv = arm64_fcmp_nzcv((prev_s0_11_2 / prev_s1_11_3), (s0 / s1)); // 0xa3ac5c
        if ((((int32_t)((((int32_t)((((int32_t)x23) == 7))) ^ ((int32_t)(((prev_s0_11_2 / prev_s1_11_3) > (s0 / s1))))))) & 1) == 0) goto loc_a3ad6c;
        goto loc_a3ac6c;
        loc_a3ad6c:
        x24 = (int64_t)((((int32_t)x23) == 5));
        goto loc_a3ad74;
        // 0xa3ab1c..0xa3aed8: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // helper @ 0xce49d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947fec(*(int64_t*)(0x2593760), arg0);
        // 0xce49d4..0xce49f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd78db4 (704 bytes, 176 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = 0;
        x24 = -1;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x25) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_68ce5c();
                    auto vcall_6_2 = x22->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) == 0) goto loc_d78ffc;
                    }
                }
                if (((int32_t)x21) != 2) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 2) goto loc_d78fec;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto v27_2 = ((((int32_t)x24) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)))) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) : ((int32_t)x24));
                    x21 = 1;
                    x24 = (int64_t)(v27_2);
                }
                loc_d78fec:
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        loc_d79004:
        *(int32_t*)(arg1) = ((int32_t)x24);
        return ((int32_t)x21);
        loc_d78ffc:
        x21 = 2;
        x24 = 0;
        goto loc_d79004;
        // 0xd78db4..0xd79074: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0x10dccb0 (16 bytes, 4 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dccb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x210) = arg1;
        *(__int128*)((char*)(arg0) + 0xc4) = *(__int128*)(arg2);
        return;
        // 0x10dccb0..0x10dccc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dcf14 (900 bytes, 225 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcf14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_40 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_5d7904(g_data_0x258a9b8);
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2e4c(arg2, /* sret_x8= */ &local_68);
        sub_7da40c(&local_80, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e8))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))), ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x4c))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))), 0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        if ((((int32_t)x19) & (1ULL << 6)) != 0) {
            auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
            local_80 = (int64_t)(((int32_t)(call_3_1)));
        }
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
            if ((((int32_t)x19) & (1ULL << 3)) != 0) goto loc_10dd0b4;
            if ((((int32_t)x19) & (1ULL << 4)) != 0) goto loc_10dd158;
            if ((((int32_t)x19) & (1ULL << 5)) != 0) goto loc_10dd1e0;
            sub_637758(&local_40, g_data_0x258aa08, 3);
            sub_637758(&local_18, g_data_0x258aa30, 3);
            auto call_8_3 = sub_7db1b8(&local_80, &local_40, &local_18);
            x19 = (int64_t)(call_8_3);
            goto loc_10dd070;
        }
        sub_637758(&local_40, g_data_0x258a9b8, 3);
        sub_637758(&local_18, g_data_0x258a9e0, 3);
        auto call_9_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_9_3);
        loc_10dd070: // loop header
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        return x19;
        loc_10dd0b4:
        auto call_14_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_14_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_14_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_14_3)));
        sub_637758(&local_40, g_data_0x258aa80, 1);
        sub_637758(&local_18, g_data_0x258aaa8, 1);
        auto call_14_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_14_6);
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            auto call_15_1 = operator_new@plt(88);
            sub_119fd68(call_15_1);
        }
        auto call_16_1 = sub_11a2c78();
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd158:
        auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_80 = (int64_t)(((int32_t)(call_18_1)));
        local_88 = 0;
        sub_5d7904(g_data_0x258aa80);
        auto call_18_3 = sub_152362c();
        local_84 = (int64_t)(((int32_t)(call_18_3)));
        sub_637758(&local_40, g_data_0x258aad0, 1);
        sub_637758(&local_18, g_data_0x258aaf8, 1);
        auto call_18_6 = sub_7db1b8(&local_80, &local_40, &local_18);
        auto call_18_7 = sub_d6e584();
        auto call_18_8 = sub_d78db4(call_18_7, &local_40);
        x0 = (int64_t)(call_18_8);
        x19 = (int64_t)(call_18_6);
        if (((int32_t)(x0)) == 0) goto loc_10dd070;
        sub_10dd748(x0, x19);
        goto loc_10dd070;
        loc_10dd1e0:
        sub_637758(&local_40, g_data_0x258aa58, 3);
        sub_637758(&local_18, g_data_0x258aa58, 3);
        auto call_20_3 = sub_7db1b8(&local_80, &local_40, &local_18);
        x19 = (int64_t)(call_20_3);
        goto loc_10dd070;
        // 0x10dcf14..0x10dd298: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0x10dd748 (468 bytes, 117 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        sub_5d7904(g_data_0x258ab20);
        auto call_0_2 = sub_1523624();
        sub_5d7904(g_data_0x258ab20, ((float)((int32_t)(((int32_t)(call_0_2))))));
        auto call_0_4 = sub_1523624();
        sub_5d7904(g_data_0x258aa80, ((float)((int32_t)(((int32_t)(call_0_4))))));
        auto call_0_6 = sub_1523624();
        float fv0_7 = (((float)((int32_t)(((int32_t)(call_0_6))))) + ((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f) * -0.5f));
        local_58 = (int64_t)(((int32_t)(((int32_t)(fv0_7)))));
        local_5c = (int64_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f) * -0.25f))))));
        local_60 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f))))));
        local_64 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f))))));
        sub_637758(&local_30, g_data_0x258ab20, 2, fv0_7, ((((float)((int32_t)(((int32_t)(call_0_2))))) * 0.6f) * -0.5f), ((((float)((int32_t)(((int32_t)(call_0_4))))) * 0.6f) * -0.25f));
        sub_12ba664(arg1, &local_30, &local_58);
        auto call_0_10 = operator_new@plt(208);
        sub_1650e44();
        auto call_0_12 = sub_78dc64(*(int64_t*)(0x2575a38));
        local_28 = 0;
        local_18 = 0;
        sub_5b5b84(&local_18, "!", 1);
        sub_153bc90(&local_8, 1);
        auto call_0_15 = sub_16b8ef0(call_0_12, &local_18, 1, 1, &local_8, ((float)((int32_t)(((int32_t)(local_58))))), ((float)((int32_t)(((int32_t)(local_5c))))), ((float)((int32_t)(((int32_t)(local_60))))), ((float)((int32_t)(((int32_t)(local_64))))));
        sub_1650f00(call_0_10, call_0_15);
        x20 = (int64_t)(call_0_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto vcall_2_1 = arg1->vfunc_11(x20);
        *(uint8_t*)((char*)(arg1) + 0x65) = 0;
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x10dd748..0x10dd91c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10dda84 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x16c) = ((float)((int32_t)(((int32_t)(arg1)))));
        return;
        // 0x10dda84..0x10dda90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a2c78 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)(x8));
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x20 != x21) {
                do {
                    auto call_2_1 = sub_8e8104(x20);
                    if (((call_2_1) & 1) != 0) goto loc_11a2d18;
                    auto call_3_1 = sub_8e80f4(x20);
                    if (((call_3_1) & 1) != 0) goto loc_11a2d18;
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
        }
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(x0)) & (1ULL << 31)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_8_2 = sub_1245588();
            x0 = (int64_t)(call_8_2);
        }
        if (((int32_t)x0) != 0) {
            auto call_10_1 = sub_11a2b28(arg0, 1);
            x0 = (int64_t)((((int32_t)(call_10_1)) != -1));
        }
        loc_11a2d1c:
        return x0;
        loc_11a2d18:
        x0 = 1;
        goto loc_11a2d1c;
        // 0x11a2c78..0x11a2d40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16514b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x1;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x20 != 0) {
                sub_16b5c2c(x20);
                auto call_2_2 = operator_delete@plt(x20);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        return x0;
        // 0x16514b8..0x16514fc: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23a2f20) ---
    //   [0] 0x829990  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x829b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x82c4d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x82c52c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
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
    //   [94] 0x82a78c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x82a520  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x82a664  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
