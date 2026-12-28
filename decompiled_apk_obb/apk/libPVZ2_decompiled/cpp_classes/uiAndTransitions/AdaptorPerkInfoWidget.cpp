// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPerkInfoWidget | VTable: 0x23a2f20 (101 virtual slots) | type_info 0x23a32d0 | sizeof: 0x150 (336 bytes)
// C++ name: AdaptorPerkInfoWidget
// Inheritance (RTTI primary bases): AdaptorPerkInfoWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23a3258 (offset_to_top -184, 9 slots): 0x82c588, 0x82c5e0, 0x5afa00, 0x5afa04, 0x82adec, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23a32b0 (offset_to_top -192, 4 slots): 0x82c640, 0x82c694, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPerkInfoWidget : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_118; // +0x118
    uint64_t m_perkIcon; // +0x120 (AdaptorPerkInfoWidget :: RtWeakPtr<Image>)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571ba8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkInfoWidget", call_1_2, &AdaptorPerkInfoWidget_construct_0x8299f8);
            AdaptorPerkInfoWidget_registerClass_0x829a38();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_perkIcon);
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
        RtWeakPtr_Reset_0x14d9154(&this->m_perkIcon);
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
    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x63589c (264 bytes, 66 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_635938;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_635938:
        throw_length_error_0x5ac8b8(arg0);
        // 0x63589c..0x6359a4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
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

    // helper @ 0x7d3904 (280 bytes, 70 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d3904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7d3904..0x7d3a1c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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
            auto call_1_1 = HotUIButton_getRtClass_0xa39dc0();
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

    // helper @ 0x829928 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto AdaptorPerkInfoWidget_getRtClass_0x829928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571ba8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571ba8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkInfoWidget", call_1_2, &AdaptorPerkInfoWidget_construct_0x8299f8);
            AdaptorPerkInfoWidget_registerClass_0x829a38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571ba8));
        }
        return x0;
        // 0x829928..0x829990: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8299f8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_construct_0x8299f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(336);
        sub_829dc4();
        return call_0_1;
        // 0x8299f8..0x829a38: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x829a38 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto AdaptorPerkInfoWidget_registerClass_0x829a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorPerkInfoWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorPerkInfoWidget_buildSymbols_0x829b08, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x829a38..0x829b00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x829b08 (700 bytes, 175 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto AdaptorPerkInfoWidget_buildSymbols_0x829b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571ba8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xba8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorPerkInfoWidget", call_1_2, &AdaptorPerkInfoWidget_construct_0x8299f8);
            AdaptorPerkInfoWidget_registerClass_0x829a38();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xba8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xba8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xba8) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorPerkInfoWidget", call_3_2, &AdaptorPerkInfoWidget_construct_0x8299f8);
            AdaptorPerkInfoWidget_registerClass_0x829a38();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xba8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 20;
        local_0 = 0;
        local_0 = 32;
        std::string sso_18 = "m_perkIcon";
        std::string sso_0 = "RtWeakPtr<Image>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 288, x21);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x829b08..0x829dc4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x829dc4 (388 bytes, 97 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorPerkInfoWidget;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_829f48((arg0 + 272));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 1;
        *(uint8_t*)((char*)(arg0) + 0x138) = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_bool_Sexy_Point);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x829fd4);
        local_30 = (int64_t)(g_data_0x82c6f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a0, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x82a27c);
        local_30 = (int64_t)(g_data_0x82c75c);
        auto call_0_6 = sub_96c4d8(*(int64_t*)(0x2513070), 0x9ac9a4, &local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x829dc4..0x829f48: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x829f48 (140 bytes, 35 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg0, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x829f48..0x829fd4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x829fd4 (680 bytes, 170 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_829fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
        if (x9 == 0) {
            auto call_1_1 = operator_new@plt(56);
            sub_9ac9b4();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2a8));
            x21 = (int64_t)(call_1_1);
        }
        sub_9ad060(x9, /* sret_x8= */ &local_8);
        if (x21 != x22) {
            x24 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x138));
            if (x21 != 0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 16));
                    x22 = (int64_t)((x22 - 16));
                } while (x21 != x22);
                operator_delete@plt(local_8);
            }
            if (((int32_t)x24) == 0) goto loc_82a0f4;
            std::string sso_8 = "Background";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b08, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_81ca6c(arg0, &sso_8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if (((local_8) & 1) == 0) goto loc_82a0f4;
            x0 = (int64_t)(local_18);
            goto loc_82a0f0;
        }
        if (x21 != 0) {
            x0 = (int64_t)(x21);
            loc_82a0f0:
            operator_delete@plt(x0);
        }
        loc_82a0f4:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        auto v16_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v16_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
        x0 = (int64_t)(call_16_1);
        x2 = (int64_t)(v16_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x9 = (int64_t)((x21 + 0x28));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x11 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
        if (x2 == v16_3) {
            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x9 + 1)));
            if ((((int32_t)x10) & 1) == 0) {
                if (x2 == 0) goto loc_82a1d4;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg1 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_82a1dc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_82a1d4;
            }
            if (x2 != 0) {
                auto call_24_1 = memcmp@plt();
                x0 = (int64_t)(call_24_1);
                if (((int32_t)(x0)) != 0) goto loc_82a1dc;
            }
            loc_82a1d4:
            auto call_25_1 = sub_82bfa0(arg0);
            x0 = (int64_t)(call_25_1);
        }
        loc_82a1dc:
        return x0;
        // 0x829fd4..0x82a27c: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x82a27c (668 bytes, 167 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82a27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_82a2f0;
            }
        }
        x21 = 0;
        loc_82a2f0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v4_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
        x2 = (int64_t)(v4_2);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x9 = (int64_t)((x21 + 0x28));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        x11 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
        if (x2 == v4_3) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x9 + 1)));
            if ((((int32_t)x10) & 1) == 0) {
                if (x2 == 0) goto loc_82a384;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg1 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_82a38c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_82a384;
            }
            if (x2 != 0) {
                auto call_12_1 = memcmp@plt();
                if (((int32_t)(call_12_1)) != 0) goto loc_82a38c;
            }
            loc_82a384:
            sub_82bdd8(arg0);
        }
        loc_82a38c:
        if (*(int64_t*)(&g_data_0x256b2a8) == 0) {
            auto call_15_1 = operator_new@plt(56);
            sub_9ac9b4();
            x20 = (int64_t)(call_15_1);
        }
        auto call_16_1 = sub_9ad060(/* sret_x8= */ &local_8);
        x0 = (int64_t)(call_16_1);
        if (x20 != x21) {
            if (x20 == 0) goto loc_82a47c;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 16));
                x21 = (int64_t)((x21 - 16));
            } while (x20 != x21);
            x0 = (int64_t)(local_8);
            goto loc_82a478;
        }
        x21 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x138));
        if (x20 != 0) {
            auto call_21_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_21_1);
        }
        if (((int32_t)x21) != 0) {
            std::string sso_8 = "Background";
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571b30, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_81ca6c(arg0, &sso_8, sp);
            auto call_23_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_23_6);
            if (((local_8) & 1) != 0) {
                x0 = (int64_t)(local_18);
                loc_82a478:
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_82a47c:
        return x0;
        // 0x82a27c..0x82a518: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x82adcc (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82adcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ce49f0(arg0);
        // 0x82adcc..0x82add0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82adec (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_0xb8_vfunc_4_0x82adec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorPerkInfoWidget_vfunc_94_0x82a78c((this - 184));
        // 0x82adec..0x82adf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82bdd8 (456 bytes, 114 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82bdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(0);
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            sub_81cc84(arg0, sp, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            std::string sso_0 = "UpgradeText";
            sub_81cc84(arg0, sp, 1);
        }
        sso_0 = "UnobtainedShadow";
        sub_81cc84(arg0, sp, 0);
        sso_0 = "StatusIcon";
        auto call_9_1 = sub_81cc84(arg0, sp, 0);
        x0 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(arg0) + 0x138) = 1;
        return x0;
        // 0x82bdd8..0x82bfa0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x82bfa0 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82bfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x140));
        if (x0 != 0) {
            x0->vfunc_50(1);
        }
        std::string sso_8 = "UnobtainedShadow";
        sub_81cc84(arg0, &sso_8, 1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        sub_81cc84(arg0, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        local_11 = 28271;
        local_13 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571ae0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_81ca6c(arg0, &local_8, sp);
        auto call_8_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_6);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x138) = 0;
        return x0;
        // 0x82bfa0..0x82c188: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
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

    // helper @ 0x82c588 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_0xb8_vfunc_0_0x82c588(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorPerkInfoWidget;
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 88));
        return HotUIAdaptor_vfunc_2_0x81c200((this - 0xb8));
        // 0x82c588..0x82c5e0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82c5e0 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_0xb8_vfunc_1_0x82c5e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorPerkInfoWidget;
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 88));
        HotUIAdaptor_vfunc_2_0x81c200((this - 0xb8));
        return operator_delete@plt((this - 0xb8));
        // 0x82c5e0..0x82c640: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82c640 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_0xc0_vfunc_0_0x82c640(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorPerkInfoWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 288));
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 272));
        return HotUIAdaptor_vfunc_2_0x81c200((this - 0xc0));
        // 0x82c640..0x82c694: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82c694 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto AdaptorPerkInfoWidget_0xc0_vfunc_1_0x82c694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorPerkInfoWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkInfoWidget + 840)), 1, (&vtable_AdaptorPerkInfoWidget + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 288));
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 272));
        HotUIAdaptor_vfunc_2_0x81c200((this - 0xc0));
        return operator_delete@plt((this - 0xc0));
        // 0x82c694..0x82c6f0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x82c6f0 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, (((int32_t)x2) & 1));
        // 0x82c6f0..0x82c710: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82c75c (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x82c75c..0x82c778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82c7b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x82c7b8..0x82c7d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93dc84 (28 bytes, 7 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x947fec (164 bytes, 41 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x9ac9a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a0..0x9ac9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a4 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a4..0x9ac9a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9b4 (376 bytes, 94 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x9acb2c (812 bytes, 203 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x9ad060 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ad060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_63589c(sret_x8, (arg0 + 32));
        // 0x9ad060..0x9ad06c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x9af194 (712 bytes, 178 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x9af45c (508 bytes, 127 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_829f48(sret_x8);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x22 = (int64_t)(arg1);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
            x24 = (int64_t)((call_1_1 + 0x80));
        }
        sub_14cfd1c(arg1, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x24));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_7d3904(x21, 117, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x9af45c..0x9af658: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0x9afafc (28 bytes, 7 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afafc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x9afafc..0x9afb18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9afb18 (528 bytes, 132 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9afb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_9afca4;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_9afbc8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_9afbc8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_9afbd4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9afc3c;
            }
            x24 = (int64_t)(x23);
            loc_9afc3c:
            *(int64_t*)(arg0) = x21;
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
        loc_9afca4:
        x19 = 0;
        goto loc_9afbd4;
        // 0x9afb18..0x9afd28: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa25cdc (4 bytes, 1 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cdc..0xa25ce0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3a864 (336 bytes, 84 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0xce49d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947fec(*(int64_t*)(0x2593760), arg0);
        // 0xce49d4..0xce49f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce49f0 (16 bytes, 4 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce49f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_940818(*(int64_t*)(0x2593760));
        // 0xce49f0..0xce4a00: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dda84 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dda84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x16c) = ((float)((int32_t)(((int32_t)(arg1)))));
        return;
        // 0x10dda84..0x10dda90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x16514b8 (68 bytes, 17 instructions, role=helper_d3, classCallers=11)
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
