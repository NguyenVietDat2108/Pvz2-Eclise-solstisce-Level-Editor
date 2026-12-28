// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorWorldPreviewScreen | VTable: 0x2426e10 (101 virtual slots) | type_info 0x24271c0 | sizeof: 0x190 (400 bytes)
// C++ name: AdaptorWorldPreviewScreen
// Inheritance (RTTI primary bases): AdaptorWorldPreviewScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2427148 (offset_to_top -184, 9 slots): 0xd0b398, 0xd0b3cc, 0x5afa00, 0x5afa04, 0xd0b6e8, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24271a0 (offset_to_top -192, 4 slots): 0xd0b3a0, 0xd0b3f4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorWorldPreviewScreen : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    int32_t i32_15c; // +0x15c
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180

    // vtable[0] @ 0xd0ace4 (104 bytes, 26 instructions)
    // strings: ["AdaptorWorldPreviewScreen"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorWorldPreviewScreen", call_1_2, &AdaptorWorldPreviewScreen_construct_0xd0ad4c);
            AdaptorWorldPreviewScreen_registerClass_0xd0adf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        }
        return x0;
        // 0xd0ace4..0xd0ad4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd0aed4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd0aed4..0xd0aedc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd0b0f4 (676 bytes, 169 instructions) - deleting destructor (calls operator delete)
    // strings: ["BundleItemList1","BundleItemList2"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorWorldPreviewScreen + 840)), 1, (&vtable_AdaptorWorldPreviewScreen + 928));
        this->vtable = &vtable_AdaptorWorldPreviewScreen;
        this->u8_b8 = fv0_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        auto call_2_2 = sub_93ee80(*(int64_t*)(0x2593760));
        if (((call_2_2) & 1) != 0) {
            sub_ce41dc((this + 320));
        }
        std::string sso_0 = "BundleItemList1";
        auto call_4_1 = sub_125bf1c(this->ptr_e8, sp);
        call_4_1->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_e8);
        sso_0 = "BundleItemList2";
        auto call_6_1 = sub_125bf1c(x20, sp);
        call_6_1->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_168);
        x22 = (int64_t)(this->ptr_160);
        if (x22 != x20) {
            do {
                sub_81c4d8(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 8));
            } while (x20 != x22);
            x22 = (int64_t)(this->ptr_160);
        }
        this->ptr_168 = x22;
        x20 = (int64_t)(this->ptr_178);
        x23 = (int64_t)(this->ptr_180);
        if (x20 != x23) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->ptr_178);
        }
        this->ptr_180 = x20;
        if (x20 != 0) {
            this->ptr_180 = x20;
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(this->ptr_160);
        if (x0 != 0) {
            this->ptr_168 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_140) & 1) == 0) {
            if (((this->u8_128) & 1) != 0) goto loc_d0b30c;
            loc_d0b2bc: // loop header
            if (((this->u8_110) & 1) != 0) {
                loc_d0b2c4: // loop header
                operator_delete@plt(this->ptr_120);
            }
            loc_d0b2cc: // loop header
            auto call_22_1 = HotUIAdaptor_vfunc_2_0x81c200(this);
            x0 = (int64_t)(call_22_1);
            return x0;
        }
        operator_delete@plt(this->ptr_150);
        if (((this->u8_128) & 1) == 0) goto loc_d0b2bc;
        loc_d0b30c:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) != 0) goto loc_d0b2c4;
        goto loc_d0b2cc;
        // 0xd0b0f4..0xd0b398: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xd0b3a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorWorldPreviewScreen_vfunc_2_0xd0b0f4(this);
        return operator_delete@plt(this);
        // 0xd0b3a8..0xd0b3cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xd0b6f4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* AdaptorWorldPreviewScreen::vfunc_94 */;
        return 1;
        // 0xd0b6f4..0xd0b718: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd0b6dc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_ce4a58();
        // 0xd0b6dc..0xd0b6e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xd0b830 (2888 bytes, 722 instructions)
    // strings: ["[WORLD_PREVIEW_%s_TITLE]","[WORLD_PREVIEW_DESCRIPTION_%s]","$DESCRIPTION","$WORLD_BACKGROUND","[WORLD_PREVIEW_%s_UNLOCK_DESCRIPTION]","$HOW_TO_UNLOCK_HEADER","WorldPreviewDialog","BundleItemList1","BundleItemList2","BundleItemList3","WorldImage50MBBox","WorldImageBox"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = (int64_t)(((char*)(&local_d0) + 8));
        sub_14cf18c((this + 272), /* sret_x8= */ &local_b8);
        sub_14d5764("[WORLD_PREVIEW_%s_TITLE]", ((((local_b8) & 1) == 0) ? (&local_b8 | 1) : local_c8), /* sret_x8= */ &local_a0);
        local_90 = 0;
        local_98 = 0;
        local_88 = 12;
        auto call_0_3 = sub_5dc6b8(&local_d0, &local_70, &local_88);
        x20 = (int64_t)((this + 272));
        x21 = (int64_t)(*(int64_t*)(call_0_3));
        x22 = (int64_t)(call_0_3);
        x25 = (int64_t)((&local_b8 | 1));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_90 = 0;
            local_98 = 0;
            local_88 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_88);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_98;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_d0));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_d0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_d8);
            local_e0 = (int64_t)((local_e0 + 1));
        }
        x22 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x48)) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_b0;
        *(__int128*)(x22) = *(__int128*)(&local_a0);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
        }
        sub_14d5764("[WORLD_PREVIEW_DESCRIPTION_%s]", ((((local_b8) & 1) == 0) ? x25 : local_c8), /* sret_x8= */ &local_a0);
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 24;
        *(int32_t*)((char*)(&local_88) + 0x9) = 0x4e4f4954;
        std::string sso_88 = "$DESCRIPTION";
        auto call_11_2 = sub_5dc6b8(&local_d0, &local_70, &sso_88);
        x21 = (int64_t)(*(int64_t*)(call_11_2));
        x22 = (int64_t)(call_11_2);
        x24 = (int64_t)(&sso_88);
        if (x21 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_88 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_88);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_98;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_d0));
            x21 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_d0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_d8);
            local_e0 = (int64_t)((local_e0 + 1));
        }
        x22 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x48)) = 0;
            *(int64_t*)((char*)(x21) + 0x40) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_b0;
        *(__int128*)(x22) = *(__int128*)(&local_a0);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 34;
        *(__int128*)((char*)(x24) + 0x19) = *(__int128*)("$WORLD_BACKGROUND");
        *(uint16_t*)((char*)(x24) + 0x29) = 68;
        auto call_22_1 = sub_5dc6b8(&local_d0, &local_88, &local_a0);
        x21 = (int64_t)(*(int64_t*)(call_22_1));
        x22 = (int64_t)(call_22_1);
        if (x21 == 0) {
            auto call_23_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x48) = 0;
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_a0);
            *(int64_t*)((char*)(call_23_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_23_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_88;
            *(int64_t*)(x22) = call_23_1;
            x8 = (int64_t)(*(int64_t*)(local_d0));
            x21 = (int64_t)(call_23_1);
            if (x8 != 0) {
                local_d0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_d8);
            local_e0 = (int64_t)((local_e0 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((this + 296));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_128) & 1) != 0) ? this->ptr_138 : (x8 + 1)), ((((this->u8_128) & 1) == 0) ? ((uint64_t)(this->u8_128) >> 1) : this->ptr_130));
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_32_1 = operator_new@plt(232);
            sub_9ea554(call_32_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_33_1 = x0->vfunc_3();
        auto call_33_2 = sub_8c0164(x20, vcall_33_1);
        if (((call_33_2) & 1) == 0) {
            sub_14d5764("[WORLD_PREVIEW_%s_UNLOCK_DESCRIPTION]", ((((local_b8) & 1) == 0) ? x25 : local_c8), /* sret_x8= */ &local_88);
            if (((local_a0) & 1) == 0) {
                local_a0 = 0;
            } else {
                *(uint8_t*)(local_b0) = 0;
                local_a8 = 0;
            }
            sub_5c4644(&local_a0, 0);
            local_b0 = (int64_t)(local_98);
            *(__int128*)(&local_a0) = *(__int128*)(&local_88);
        }
        sso_88 = "$HOW_TO_UNLOCK_HEADER";
        *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("$HOW_TO_UNLOCK_HEADER") + 0xd);
        auto call_38_1 = sub_5dc6b8(&local_d0, &local_70, &sso_88);
        x20 = (int64_t)(*(int64_t*)(call_38_1));
        x21 = (int64_t)(call_38_1);
        if (x20 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_88 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(&local_88);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_98;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_70;
            *(int64_t*)(x21) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_d0));
            x20 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_d0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_d8);
            local_e0 = (int64_t)((local_e0 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_a0);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_a0) & 1) == 0) ? (x8 | 1) : local_b0), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
        }
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_48_1 = operator_new@plt(40);
            sub_d1b8a0(call_48_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 26479;
        sso_88 = "WorldPreviewDialog";
        auto call_49_1 = sub_d1c45c(x0, &sso_88, &local_d0);
        x20 = (int64_t)(call_49_1);
        sub_81c5cc(this, x20);
        this->i32_15c = 0;
        local_88 = 0;
        local_90 = 0;
        local_98 = 0;
        std::string sso_70 = "BundleItemList1";
        sub_5b102c(&local_88, &sso_70);
        sso_70 = "BundleItemList2";
        x8 = (int64_t)(local_90);
        if ((uint64_t)(x8) < (uint64_t)(local_98)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_80;
            *(__int128*)(x8) = *(__int128*)(&sso_70);
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_90 = (int64_t)((local_90 + 24));
        } else {
            sub_5b102c(&local_88, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_58 = 3;
        sub_d0cac0(&local_70, &local_58);
        sub_d0c378(this, &local_70, &local_88, 3, 10);
        this->i32_15c = 0;
        local_58 = 0;
        local_60 = 0;
        std::string sso_40 = "BundleItemList3";
        sub_5b102c(&local_58, &sso_40);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 4;
        sub_d0cac0(&local_40, &local_28);
        local_28 = 5;
        x8 = (int64_t)(local_48);
        x9 = 5;
        if ((uint64_t)(x8) < (uint64_t)(local_50)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            local_48 = (int64_t)((x8 + 0x4));
        } else {
            sub_d0cac0(&local_40, &local_28);
        }
        sub_d0c378(this, &local_40, &local_58, 4, 10);
        local_28 = 0;
        local_30 = 0;
        local_10 = 12;
        sub_d0cac0(&local_28, &local_10);
        sub_d0c378(this, &local_28, &local_58, 5, 1);
        auto call_62_4 = sub_93ee80(*(int64_t*)(0x2593760));
        if (((call_62_4) & 1) != 0) {
            std::string sso_10 = "WorldImage50MBBox";
            sub_81cc84(this, &sso_10, 0);
        } else {
            sso_10 = "WorldImageBox";
            sub_81cc84(this, &sso_10, 0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_58);
                goto loc_d0c0bc;
            }
            x0 = (int64_t)(this);
            loc_d0c0bc:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_88);
                goto loc_d0c114;
            }
            x0 = (int64_t)(this);
            loc_d0c114:
            operator_delete@plt(x0);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        auto call_95_1 = sub_5afb78(&local_d0, local_d8);
        x0 = (int64_t)(call_95_1);
        return x0;
        // 0xd0b830..0xd0c378: 722 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 164 basic blocks (17 unwind)
    }

    // vtable[99] @ 0xd0b718 (280 bytes, 70 instructions)
    // strings: ["WorldPreviewScreen","CloseButton"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "WorldPreviewScreen";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_ce4e00();
        sub_1555b3c(call_2_1, x20);
        sso_0 = "CloseButton";
        auto call_2_3 = sub_81ccc0(this, sp, 0, 0, 0);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xd0b718..0xd0b830: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ada6c (24 bytes, 6 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ada6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x5ada6c..0x5ada84: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ada84 (24 bytes, 6 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ada84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x5ada84..0x5ada9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b0148 (324 bytes, 81 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b0148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b0268;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b01f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b01f4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b0200: // loop header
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
        loc_5b0268:
        x23 = 0;
        goto loc_5b0200;
        // 0x5b0148..0x5b028c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x941800 (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xad0));
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xad0));
            arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xad0));
            *(int64_t*)((char*)(arg0) + 0xad0) = 0;
            return sub_96c79c(*(int64_t*)(0x2513070), 0x1414a24);
        }
        return x0;
        // 0x941800..0x941884: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xce4a58 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_941800(*(int64_t*)(0x2593760));
        // 0xce4a58..0xce4a68: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0ac7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorWorldPreviewScreen_getRtClass_0xd0ac7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorWorldPreviewScreen", call_1_2, &AdaptorWorldPreviewScreen_construct_0xd0ad4c);
            AdaptorWorldPreviewScreen_registerClass_0xd0adf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        }
        return x0;
        // 0xd0ac7c..0xd0ace4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0ad4c (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_construct_0xd0ad4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorWorldPreviewScreen + 840)), 1, (&vtable_AdaptorWorldPreviewScreen + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorWorldPreviewScreen;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        memset@plt((call_0_1 + 272), 0, 73);
        *(int64_t*)((call_0_1 + 348)) = 0;
        *(int64_t*)((call_0_1 + 388)) = 0;
        *(int64_t*)((call_0_1 + 380)) = 0;
        *(int64_t*)((call_0_1 + 372)) = 0;
        *(int64_t*)((call_0_1 + 364)) = 0;
        *(int64_t*)((call_0_1 + 356)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x18c) = 0;
        return call_0_1;
        // 0xd0ad4c..0xd0adf4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd0adf4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorWorldPreviewScreen_registerClass_0xd0adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("AdaptorWorldPreviewScreen") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorWorldPreviewScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorWorldPreviewScreen_buildSymbols_0xd0aedc, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd0adf4..0xd0aed4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd0aedc (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorWorldPreviewScreen_buildSymbols_0xd0aedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836a0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorWorldPreviewScreen", call_1_2, &AdaptorWorldPreviewScreen_construct_0xd0ad4c);
            AdaptorWorldPreviewScreen_registerClass_0xd0adf4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836a0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorWorldPreviewScreen", call_3_2, &AdaptorWorldPreviewScreen_construct_0xd0ad4c);
            AdaptorWorldPreviewScreen_registerClass_0xd0adf4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xd0aedc..0xd0b06c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd0b398 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_0xb8_vfunc_0_0xd0b398(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorWorldPreviewScreen_vfunc_2_0xd0b0f4((this - 184));
        // 0xd0b398..0xd0b3a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0b3a0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_0xc0_vfunc_0_0xd0b3a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorWorldPreviewScreen_vfunc_2_0xd0b0f4((this - 192));
        // 0xd0b3a0..0xd0b3a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0b3cc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_0xb8_vfunc_1_0xd0b3cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorWorldPreviewScreen_vfunc_2_0xd0b0f4((this - 184));
        return operator_delete@plt((this - 184));
        // 0xd0b3cc..0xd0b3f4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0b3f4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_0xc0_vfunc_1_0xd0b3f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorWorldPreviewScreen_vfunc_2_0xd0b0f4((this - 192));
        return operator_delete@plt((this - 192));
        // 0xd0b3f4..0xd0b41c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0b6e8 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorWorldPreviewScreen_0xb8_vfunc_4_0xd0b6e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_ce4a58();
        // 0xd0b6e8..0xd0b6f4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0c378 (1128 bytes, 282 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d0c378(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        local_38 = (int64_t)((this + 272));
        sub_142caec((this + 272), /* sret_x8= */ &local_78);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(this);
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(arg2);
        x28 = (int64_t)(((int32_t)(arg4)));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x23 = (int64_t)(vcall_2_1);
        if (x24 != x22) {
            local_20 = (int64_t)((&local_90 | 1));
            x27 = 0;
            do {
                local_70 = 0;
                local_60 = 0;
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x14))) - 3));
                x19 = (int64_t)(*(int64_t*)(x24));
                x20 = 3;
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bed3c0) + (x8 << 2)) + g_data_0x1bed3c0)))))) { // jump table @ 0x1bed3c0
                        case 0: goto loc_d0c460;
                        case 1: goto loc_d0c4f8;
                        case 2: goto loc_d0c4b4;
                        case 3: case 4: case 5: case 6: case 7: case 8: goto loc_d0c6d0;
                        case 9: goto loc_d0c53c;
                        default: goto loc_d0c6d0;
                    }
                    loc_d0c460:
                    local_50 = (int64_t)(((int32_t)x27));
                    sub_93ee80(*(int64_t*)(0x2593760));
                    x8 = (int64_t)((x19 + 56));
                    if (&local_60 != x8) {
                        auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x8 + 1));
                        auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x38)) >> 1) : *(int64_t*)((char*)(x19) + 0x40));
                        sub_5afa28(&local_60, v7_1, v7_2);
                    }
                    local_54 = 1;
                    x20 = 22;
                    loc_d0c58c:
                    auto call_18_1 = sub_1145060(*(int64_t*)((char*)(x19) + 0x130), x23);
                    local_90 = (int64_t)(((int32_t)x20));
                    *(int64_t*)((char*)(local_48) + 0x8) = 0;
                    *(int64_t*)((char*)(local_48) + 0x10) = 0;
                    *(int64_t*)(local_48) = 0;
                    x0 = (int64_t)(local_48);
                    x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x158))) != 0));
                    x27 = (int64_t)(((int32_t)(call_18_1)));
                    if (((local_60) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = local_70;
                        *(__int128*)(x0) = *(__int128*)(&local_60);
                    } else {
                        int64_t prev_x21_20 = x21;
                        x21 = (int64_t)(x26);
                        x22 = (int64_t)(x23);
                        x23 = (int64_t)(prev_x21_20);
                        int64_t prev_x25_20 = x25;
                        x25 = (int64_t)(((int32_t)x28));
                        x26 = (int64_t)(((int32_t)prev_x25_20));
                        if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_d0c738;
                        x1 = (int64_t)(local_70);
                        if ((uint64_t)(x28) < (uint64_t)(23)) {
                            local_98 = (int64_t)(((int32_t)((x28 << 1))));
                            if (x28 != 0) goto loc_d0c644;
                            goto loc_d0c650;
                        }
                        local_34 = (int64_t)(((int32_t)x20));
                        local_28 = (int64_t)(x1);
                        auto call_24_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                        local_98 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
                        x1 = (int64_t)(local_28);
                        x19 = (int64_t)(call_24_1);
                        x20 = (int64_t)(local_34);
                        loc_d0c644:
                        memcpy@plt(x19, x1, x28);
                        loc_d0c650:
                        *(uint8_t*)((char*)(x19) + x28) = 0;
                        int64_t prev_x21_26 = x21;
                        x21 = (int64_t)(x23);
                        x23 = (int64_t)(x22);
                        int64_t prev_x25_26 = x25;
                        x25 = (int64_t)(((int32_t)x26));
                        x26 = (int64_t)(prev_x21_26);
                        x28 = (int64_t)(((int32_t)prev_x25_26));
                    }
                    auto call_27_1 = sub_d0c99c(x21, &local_90, x26);
                    x0 = (int64_t)(call_27_1);
                    x20 = (int64_t)((((int32_t)((((int32_t)(local_50)) + 1))) >= ((int32_t)x28)));
                    x27 = (int64_t)((((int32_t)(local_50)) + 1));
                    if (((local_98) & 1) != 0) {
                        auto call_28_1 = operator_delete@plt(local_a8);
                        x0 = (int64_t)(call_28_1);
                    }
                    if (((local_60) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_70);
                        x0 = (int64_t)(call_30_1);
                    }
                }
                loc_d0c6d0:
                x8 = (int64_t)((((int32_t)x20) & 3));
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 0) goto loc_d0c6ec;
                }
                x24 = (int64_t)((x24 + 8));
            } while (x22 != x24);
            loc_d0c6ec:
        }
        if (x24 != 0) {
            auto call_36_1 = operator_delete@plt(x24);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        loc_d0c4b4:
        local_50 = (int64_t)(((int32_t)x27));
        x8 = (int64_t)((x19 + 56));
        if (&local_60 != x8) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x8 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x38)) >> 1) : *(int64_t*)((char*)(x19) + 0x40));
            sub_5afa28(&local_60, v10_1, v10_2);
        }
        local_54 = 1;
        x20 = 4;
        goto loc_d0c58c;
        loc_d0c4f8:
        local_50 = (int64_t)(((int32_t)x27));
        x8 = (int64_t)((x19 + 56));
        if (&local_60 != x8) {
            auto v13_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x48) : (x8 + 1));
            auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x38)) >> 1) : *(int64_t*)((char*)(x19) + 0x40));
            sub_5afa28(&local_60, v13_1, v13_2);
        }
        local_54 = 1;
        x20 = 15;
        goto loc_d0c58c;
        loc_d0c53c:
        sub_dce454(&local_58, local_38, /* sret_x8= */ &local_90);
        sub_5afa28(&local_60, ((((local_90) & 1) == 0) ? local_20 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
        local_50 = (int64_t)(((int32_t)x27));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_54 = 0;
        x20 = 23;
        goto loc_d0c58c;
        loc_d0c738:
        throw_length_error_0x5ac64c();
        // 0xd0c378..0xd0c7e0: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 58 basic blocks (5 unwind)
    }

    // helper @ 0xd0c99c (292 bytes, 73 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0c99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x8 = (int64_t)(*(int64_t*)(arg2));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x15c))) <= 3) {
            auto call_1_1 = sub_125bf1c(x0, x8);
            x21 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_125bf1c(x0, (x8 + 24));
            call_2_1->vfunc_44(1);
            call_2_1->vfunc_50(0);
            x21 = (int64_t)(call_2_1);
        }
        auto call_3_1 = operator_new@plt(400);
        sub_1440870();
        sub_144139c(call_3_1, x21, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(call_3_1);
        if (x8 != *(int64_t*)((char*)(arg0) + 0x170)) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x168) = (*(int64_t*)((char*)(arg0) + 0x168) + 8);
        } else {
            sub_5b0148((arg0 + 352), sp);
        }
        auto call_6_1 = sub_81c3a0(local_0);
        *(int32_t*)((char*)(arg0) + 0x15c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x15c))) + 1)));
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xd0c99c..0xd0cac0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd0cac0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_d0cbe0;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_d0cb6c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_d0cb6c:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d0cb78: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_d0cbe0:
        x23 = 0;
        goto loc_d0cb78;
        // 0xd0cac0..0xd0cc04: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdce454 (12 bytes, 3 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_695840("hunt_");
        // 0xdce454..0xdce460: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1145060 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1145060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 8)))) < (uint64_t)(3)) {
            return 1;
        }
        x8 = (int64_t)((x0 + 0x38));
        x9 = (int64_t)(*(uint8_t*)((x0 + 0x38)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        }
        auto call_5_1 = sub_1241550(x1, ((x9 == 0) ? (x0 + 32) : x8));
        return (((int32_t)(call_5_1)) > 2);
        // 0x1145060..0x11450c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x13f1db0 (24 bytes, 6 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return x0->vfunc_92();
        }
        return x0;
        // 0x13f1db0..0x13f1dc8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f1dc8 (8 bytes, 2 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163baac(*(int64_t*)((char*)(arg0) + 0x210));
        // 0x13f1dc8..0x13f1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1414a24 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1414a24..0x1414a28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x142caec (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142caec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        local_18 = (int64_t)((arg0 + 1));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = 0;
        x23 = (int64_t)(*(int64_t*)(&g_data_0x25947e8));
        x28 = 0x180;
        loc_142cb50:
        auto call_2_1 = sub_d95300(x23);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)x22) < ((int32_t)(x0))) {
            auto call_3_1 = sub_d95310(x23, ((int32_t)x22));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((call_3_1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_3_1 + 0x38))) >> 1) : *(int64_t*)((char*)((call_3_1 + 0x38)) + 0x8));
            auto v3_3 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            x2 = (int64_t)(v3_2);
            x8 = (int64_t)((call_3_1 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((call_3_1 + 0x38)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_3_1 + 0x38))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(x21));
            x24 = (int64_t)(call_3_1);
            if (x2 != v3_3) goto loc_142cb4c;
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(x21) + 0x10)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_142cc00;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_142cb4c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_142cc00;
            }
            if (x2 != 0) {
                auto call_11_1 = memcmp@plt();
                if (((int32_t)(call_11_1)) != 0) goto loc_142cb4c;
            }
            loc_142cc00:
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
            if (x9 == x8) goto loc_142cb4c;
            x25 = 0;
            do {
                x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x27 = (int64_t)(*(int64_t*)(x20));
                if (x27 != x26) {
                    int64_t prev_x20_15 = x20;
                    x20 = (int64_t)(((x8 + (x25 * x28)) + 20));
                    x21 = (int64_t)(x23);
                    x23 = (int64_t)(prev_x20_15);
                    do {
                        if (((int32_t)(*(int32_t*)(x27))) == ((int32_t)(*(int32_t*)(x20)))) {
                            local_20 = (int64_t)((*(int64_t*)((char*)(x24) + 0x20) + (x25 * x28)));
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            x9 = (int64_t)((*(int64_t*)((char*)(x24) + 0x20) + (x25 * x28)));
                            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                                *(int64_t*)(x8) = x9;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                sub_d98a2c(sret_x8, &local_20);
                            }
                        }
                        x27 = (int64_t)((x27 + 4));
                    } while (x26 != x27);
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
                    x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
                    x20 = (int64_t)(x23);
                    x23 = (int64_t)(x21);
                }
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 7) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x25));
            goto loc_142cb4c;
        }
        return x0;
        loc_142cb4c: // loop header
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_142cb50;
        // 0x142caec..0x142cd18: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x1440870 (448 bytes, 112 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorMultiPurchaseItem + 840)), 1, (&vtable_AdaptorMultiPurchaseItem + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorMultiPurchaseItem;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a30);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a20, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1440a34);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x1182f44, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1440870..0x1440a30: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1440a30 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a30..0x1440a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440a34 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1440bc4(arg0);
        // 0x1440a34..0x1440a38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1440bc4 (2008 bytes, 502 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1440bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_50 = "PlantXPProgressBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_50);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = HotUIProgressBar_getRtClass_0x13f1968();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1440c84;
                    goto loc_14411f8;
                }
                if (*(int64_t*)((char*)(arg0) + 0x178) != 0) {
                    loc_1440c84:
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x22 = (int64_t)((arg0 + 368));
                    if (x21 == 0) {
                        auto call_9_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                        *(int64_t*)((call_9_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x23) + 0x18) = call_9_1;
                        *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                        *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                        *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_9_1);
                    }
                    auto call_10_1 = sub_5badac((x21 + 8), x22);
                    x23 = (int64_t)(call_10_1);
                    if ((x21 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc();
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc();
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    auto call_13_2 = sub_5ab660(&local_48, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) {
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                        if (x0 == 0) {
                            auto call_15_1 = operator_new@plt(144);
                            sub_147de88(call_15_1);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                        }
                        auto call_16_1 = sub_147f8f4(x0, x22);
                        if (((call_16_1) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            if (x0 == 0) {
                                auto call_18_1 = operator_new@plt(144);
                                sub_147de88(call_18_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_19_1 = sub_14816f4(x0, x22);
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                            x23 = (int64_t)(call_19_1);
                            if (x0 == 0) {
                                auto call_20_1 = operator_new@plt(232);
                                sub_9ea554(call_20_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                            }
                            auto vcall_21_1 = x0->vfunc_3();
                            auto call_21_2 = sub_12429e8(vcall_21_1, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x25 = (int64_t)(((int32_t)(call_21_2)));
                            if (x0 == 0) {
                                auto call_22_1 = operator_new@plt(144);
                                sub_147de88(call_22_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_23_1 = sub_147ef5c(x0, x22);
                            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            x24 = (int64_t)(((int32_t)(call_23_1)));
                            if (x0 == 0) {
                                auto call_24_1 = operator_new@plt(144);
                                sub_147de88(call_24_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                            }
                            auto call_25_1 = sub_147ef24(x0, x22);
                            x21 = (int64_t)(((int32_t)(call_25_1)));
                            if ((((int32_t)x25) & 1) == 0) {
                                x25 = (int64_t)RtWeakPtr_Resolve(&local_48);
                                auto call_30_2 = sub_c6df9c(x25);
                                if (((call_30_2) & 1) != 0) {
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    if (x0 == 0) {
                                        auto call_32_1 = operator_new@plt(144);
                                        sub_147de88(call_32_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_33_1 = sub_147fc70(x0, x22);
                                    x0 = (int64_t)(call_33_1);
                                    goto loc_1440f38;
                                }
                            }
                            if ((((int32_t)((((int32_t)x24) & ((int32_t)x21)))) & 1) != 0) {
                                x22 = (int64_t)(g_data_0x2594ca0);
                                x23 = (int64_t)(g_data_0x2594c50);
                                x25 = 1;
                                s8 = (float)(0.0f);
                                s9 = (float)(0.0f);
                                s10 = (float)(0.0f);
                            } else {
                                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                if ((((int32_t)x21) & 1) != 0) {
                                    if (x0 == 0) {
                                        auto call_38_1 = operator_new@plt(144);
                                        sub_147de88(call_38_1);
                                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                    }
                                    auto call_39_1 = sub_1480a84(x0, x22, *(int32_t*)((char*)(x23) + 0xc));
                                    x0 = (int64_t)(call_39_1);
                                    goto loc_1440f38;
                                }
                                if (x0 == 0) {
                                    auto call_41_1 = operator_new@plt(144);
                                    sub_147de88(call_41_1);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
                                }
                                auto call_42_1 = sub_148144c(x0, x22, *(int32_t*)((char*)(x23) + 0x4));
                                x0 = (int64_t)(call_42_1);
                                loc_1440f38:
                                s8 = (float)(simd_scvtf(*(float*)((char*)(x23) + 0x8))); // 0x1440f44
                                s9 = (float)(((float)((int32_t)x0)));
                                if (((int32_t)x0) >= 1) {
                                    nzcv = arm64_fcmp_nzcv(s9, s8); // 0x1440f4c
                                    s0 = (float)(((s9 < s8) ? s9 : s8)); // 0x1440f50
                                    s10 = (float)((s0 / s9));
                                } else {
                                    s10 = (float)(0.0f);
                                }
                                nzcv = arm64_fcmp_nzcv(s8, s9); // 0x1440f64
                                x25 = 0;
                                if (s8 < s9) {
                                    x22 = (int64_t)(g_data_0x2594ca0);
                                    x23 = (int64_t)(g_data_0x2594c50);
                                } else {
                                    x22 = (int64_t)(g_data_0x2594cc8);
                                    x23 = (int64_t)(g_data_0x2594c78);
                                }
                            }
                            auto call_49_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_GetInstance_0x5b5c70(x23, /* sret_x8= */ &local_30);
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_1, &local_30, /* sret_x8= */ &local_50);
                            auto call_49_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                            x24 = (int64_t)(call_49_1);
                            if (((call_49_4) & 1) == 0) {
                                auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                                auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_50_1)));
                                x0 = (int64_t)(call_50_2);
                                if (x0 != 0) {
                                    auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                                    x23 = (int64_t)(call_51_1);
                                    goto loc_1440fec;
                                }
                            }
                            x23 = 0;
                            loc_1440fec:
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            if (x23 != 0) {
                                auto call_54_1 = sub_152282c();
                                auto vcall_54_2 = x23->vfunc_4(call_54_1);
                                x23 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x23 : 0));
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            auto call_55_2 = HotUIProgressBar_getRtClass_0x13f1968();
                            auto vcall_55_3 = x20->vfunc_4(call_55_2);
                            d0 = (double)(((((int32_t)x25) != 0) ? 1.0 : ((double)(s10)))); // 0x144104c
                            sub_13f1db0(((((vcall_55_3) & 1) != 0) ? x20 : 0), d0, 1.0);
                            sub_13f1dc8(((((vcall_55_3) & 1) != 0) ? x20 : 0), x23, 0);
                            sub_14d5764("%d/%d", ((int32_t)(s8)), ((int32_t)(s9)), /* sret_x8= */ &local_30);
                            sub_14cfa34(&local_30, /* sret_x8= */ &local_50);
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            std::string sso_30 = "PlantXPProgressText";
                            if (((int32_t)x25) != 0) {
                                local_10 = 0;
                                local_18 = 0;
                                local_20 = 0;
                                sub_5b5b84(&local_10, g_data_0x1c48058, 0);
                            } else {
                                if ((((int32_t)x21) & 1) != 0) {
                                    sub_14a2f54("[", /* sret_x8= */ &local_10);
                                } else {
                                    local_10 = 0;
                                    local_18 = 0;
                                    local_20 = 0;
                                    if (((local_50) & 1) == 0) {
                                        local_20 = (int64_t)(local_60);
                                        *(__int128*)(&local_10) = *(__int128*)(&local_50);
                                    } else {
                                        sub_5b5b84(&local_10, local_60, local_58);
                                    }
                                }
                            }
                            sub_81c924(arg0, &sso_30, &local_10);
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            sso_30 = "PlantXPProgressIcon";
                            RtObjectIdMgr_GetInstance_0x5b5c70(x22, /* sret_x8= */ &local_10);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_81ca6c(arg0, &sso_30, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if (((local_50) & 1) != 0) {
                                operator_delete@plt(local_60);
                            }
                        }
                    }
                    auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_72_1);
                }
            }
        }
        loc_14411f8:
        return x0;
        // 0x1440bc4..0x144139c: 502 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x144139c (116 bytes, 29 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_144139c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg2 + 0x8));
        if ((x0 + 304) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 312), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(int32_t*)((char*)(arg0) + 0x160) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
        *(uint8_t*)((char*)(arg0) + 0x168) = 1;
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg2) + 0x20);
        return *(__int128*)((char*)(arg2) + 0x20);
        // 0x144139c..0x1441410: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14444d0 (28 bytes, 7 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14444d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x14444d0..0x14444ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2426e10) ---
    //   [0] 0xd0ace4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd0aed4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd0b0f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd0b3a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xd0b6f4  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xd0b6dc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xd0b830  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd0b718  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
