// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorPointOfLossDialog | VTable: 0x238ee30 (103 virtual slots) | type_info 0x238f1f0
// C++ name: AdaptorPointOfLossDialog
// Inheritance (RTTI primary bases): AdaptorPointOfLossDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x238f178 (offset_to_top -184, 9 slots): 0x6ebe80, 0x6ebeb4, 0x5afa00, 0x5afa04, 0x6ec310, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x238f1d0 (offset_to_top -192, 4 slots): 0x6ebe88, 0x6ebedc, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorPointOfLossDialog : public HotUIAdaptor {
public:
    // Member Fields (10 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    int32_t i32_114; // +0x114
    uint8_t u8_118; // +0x118
    uint8_t u8_119; // +0x119
    int64_t ptr_140; // +0x140
    int64_t ptr_170; // +0x170
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1d0; // +0x1d0

    // vtable[0] @ 0x6eb9dc (104 bytes, 26 instructions)
    // strings: ["AdaptorPointOfLossDialog"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256dd60) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorPointOfLossDialog", call_1_2, g_data_0x6eba44);
            sub_6ebabc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd60));
        }
        return x0;
        // 0x6eb9dc..0x6eba44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ebb9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ebb9c..0x6ebba4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ebd8c (244 bytes, 61 instructions) - destructor (called by the deleting destructor in slot 3)
    // strings: ["ܹn"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPointOfLossDialog + 856)), 1, (&vtable_AdaptorPointOfLossDialog + 944));
        this->vtable = &vtable_AdaptorPointOfLossDialog;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1d0);
        if ((this + 432) != x0) {
            if (x0 == 0) goto loc_6ebdec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6ebde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6ebde8:
        ((auto(*)(...))(x8))(x0);
        loc_6ebdec:
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_6ebe18;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6ebe14;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6ebe14:
        ((auto(*)(...))(x8))(x0);
        loc_6ebe18:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_6ebe44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6ebe40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6ebe40:
        ((auto(*)(...))(x8))(x0);
        loc_6ebe44:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_6ebe70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6ebe6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6ebe6c:
        ((auto(*)(...))(x8))(x0);
        loc_6ebe70:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x6ebd8c..0x6ebe80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ebe90 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorPointOfLossDialog_vfunc_2_0x6ebd8c(this);
        return operator_delete@plt(this);
        // 0x6ebe90..0x6ebeb4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x6ec318 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1000) /* AdaptorPointOfLossDialog::vfunc_94 */;
        return 1;
        // 0x6ec318..0x6ec33c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x6ec23c (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b9e464) + (x8 << 2)) + g_data_0x1b9e464)))))) { // jump table @ 0x1b9e464
                case 0: goto loc_6ec284;
                case 1: goto loc_6ec270;
                case 2: goto loc_6ec29c;
                case 3: goto loc_6ec2a8;
                default: goto loc_6ec27c;
            }
            loc_6ec284:
            if (((int32_t)(this->u8_119)) == 0) goto loc_6ec2c4;
            x0 = (int64_t)(this);
            x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x330));
            goto loc_6ec2d4;
        }
        loc_6ec27c:
        if (((int32_t)x20) != 1000) {
            loc_6ec304:
            return x0;
        }
        goto loc_6ec284;
        loc_6ec270:
        x0 = (int64_t)(this->ptr_140);
        if (x0 == 0) {
        } else {
            loc_6ec2b0:
            return x0->vfunc_6();
        }
        goto loc_6ec304;
        loc_6ec29c:
        x0 = (int64_t)(this->ptr_170);
        if (x0 == 0) {
            goto loc_6ec304;
        }
        goto loc_6ec2b0;
        loc_6ec2a8:
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 == 0) goto loc_6ec304;
        goto loc_6ec2b0;
        loc_6ec2c4:
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x30));
            loc_6ec2d4:
            auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_13_1);
        }
        if (((int32_t)x20) == 1000) {
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            return sub_81c54c(this);
        }
        goto loc_6ec304;
        // 0x6ec23c..0x6ec310: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x6ec33c (408 bytes, 102 instructions)
    // strings: ["PointOfLossDialog","Play_Pause"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "PointOfLossDialog";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        this->vfunc_101() /* AdaptorPointOfLossDialog::vfunc_101 */;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        auto call_6_1 = sub_a38d18(x8, "Play_Pause", 0);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x6ec33c..0x6ec4d4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[101] @ 0x6ec4d4 (844 bytes, 211 instructions)
    // strings: ["AcceptGemsButton","%","AcceptAdButton","DeclineButton","DialogDismiss","DialogXButton","AddMoreCurrencyButton","%"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_e8);
        if (x0->ptr_e8 != 0) {
            std::string sso_20 = "AcceptGemsButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_1_1);
            sub_a3b324(x22, 2, (this + 184));
            sub_14d5980("%", this->i32_110, /* sret_x8= */ &local_20);
            sub_113f5fc(x22, &local_20);
            x21 = (int64_t)((this + 184));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "AcceptAdButton";
            auto call_5_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_5_1);
            sub_a3b324(x22, 3, x21);
            if (((int32_t)(this->u8_118)) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                if (x0 != 0) {
                    x0->vfunc_12(x22);
                }
            }
            sso_20 = "DeclineButton";
            auto call_10_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_10_1);
            sub_a3b324(x22, 1, x21);
            sso_20 = "DialogDismiss";
            auto call_12_2 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_12_2);
            sub_a3b5a0(x22, 1);
            sso_20 = "DialogXButton";
            auto call_14_2 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_14_2);
            sub_a3b324(x22, 1000, x21);
            sub_a3b5a0(x22, 1);
            sso_20 = "AddMoreCurrencyButton";
            auto call_16_3 = sub_125bf1c(x20, &sso_20);
            x20 = (int64_t)(call_16_3);
            sub_a3b324(x20, 4, x21);
            sub_14d5980("%", this->i32_114, /* sret_x8= */ &local_8);
            auto call_18_3 = sub_a3b33c(x20, &local_8);
            x0 = (int64_t)(call_18_3);
            if (((local_8) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        // 0x6ec4d4..0x6ec820: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // vtable[102] @ 0x6ec820 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        return sub_81c54c(this);
        // 0x6ec820..0x6ec850: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ebabc (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6ebabc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorPointOfLossDialog") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorPointOfLossDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6ebba4, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6ebabc..0x6ebb9c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12bb13c (484 bytes, 121 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_2c = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        local_2c = 0;
        local_24 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        sub_63772c(((char*)(&local_20) + 56));
        local_c0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 0;
        local_20 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        local_24 = (int64_t)(*(int64_t*)(arg2));
        local_2c = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x278)) {
            auto call_4_1 = sub_12bba20(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x270) = (*(int64_t*)((char*)(arg0) + 0x270) + 168);
            x0 = (int64_t)(call_4_1);
            if (((local_b0) & 1) == 0) goto loc_12bb24c;
            goto loc_12bb290;
        }
        auto call_6_1 = sub_12c022c((arg0 + 616), &local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_b0) & 1) == 0) {
            loc_12bb24c:
            if (((local_98) & 1) != 0) goto loc_12bb2a0;
            loc_12bb254: // loop header
            if (((local_40) & 1) != 0) {
                loc_12bb25c: // loop header
                auto call_9_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_9_1);
            }
            loc_12bb264: // loop header
            return x0;
        }
        loc_12bb290:
        auto call_12_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_12_1);
        if (((local_98) & 1) == 0) goto loc_12bb254;
        loc_12bb2a0:
        auto call_13_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) != 0) goto loc_12bb25c;
        goto loc_12bb264;
        // 0x12bb13c..0x12bb320: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x12bb76c (120 bytes, 30 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bb76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x268)) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    x0 = (int64_t)(call_2_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x270) = x20;
        return x0;
        // 0x12bb76c..0x12bb7e4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x12bba20 (532 bytes, 133 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bba20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0xc) = *(int64_t*)((char*)(arg1) + 0x14);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x20));
        x20 = (int64_t)((arg0 + 0x20));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            auto call_2_1 = sub_5b5b84(x20, *(int64_t*)((char*)(arg1) + 0x30), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0x78)) - 0x14) = *(__int128*)((char*)(arg1) + 0x64);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x30) = *(__int128*)((char*)(arg1) + 0x48);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x20) = *(__int128*)((char*)(arg1) + 0x58);
        *(__int128*)((char*)((arg0 + 0x78)) - 0x40) = *(__int128*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x22 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_12bbbd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_12bbb24;
                goto loc_12bbb34;
            }
            auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x23;
            *(int64_t*)((char*)(arg0) + 0x88) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_9_1);
            loc_12bbb24:
            auto call_10_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_10_1);
            loc_12bbb34:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x23 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_12bbbe0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_12bbbac;
                goto loc_12bbbbc;
            }
            auto call_18_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x24;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_18_1);
            loc_12bbbac:
            auto call_19_1 = memcpy@plt(x23, x21, x24);
            x0 = (int64_t)(call_19_1);
            loc_12bbbbc:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        return x0;
        loc_12bbbd8:
        throw_length_error_0x5ac64c(x22);
        loc_12bbbe0:
        throw_length_error_0x5ac64c(x23);
        // 0x12bba20..0x12bbc34: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x12c022c (512 bytes, 128 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x22 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_12c03a8;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x19 = (int64_t)(call_3_1);
            loc_12c02d0: // loop header
            auto call_4_1 = sub_12bba20((x19 + (x20 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x20_4 = x20;
            x20 = (int64_t)((x19 + (x20 * 168)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x20_4 * 168)) + 168));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = 168;
            if (x22 != x25) {
                do {
                    auto call_5_1 = sub_12bba20((x20 - 168), (x22 - 168));
                    x0 = (int64_t)(call_5_1);
                    x20 = (int64_t)((x20 - 168));
                    x22 = (int64_t)((x22 - 168));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_12c031c;
            }
            x22 = (int64_t)(x25);
            loc_12c031c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x26));
            if (x25 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x18))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x8));
                        x0 = (int64_t)(call_10_1);
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x30))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x20));
                        x0 = (int64_t)(call_12_1);
                    }
                    x19 = (int64_t)((x25 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x88))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x25) - 0x78));
                        x0 = (int64_t)(call_14_1);
                    }
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12c03a8:
        x19 = 0;
        goto loc_12c02d0;
        // 0x12c022c..0x12c042c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x238ee30) ---
    //   [0] 0x6eb9dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ebb9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ebd8c  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x6ebe90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x6ec318  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x6ec23c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x6ec33c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x6ec4d4  own implementation (rendered above); introduced by AdaptorPointOfLossDialog
    //   [102] 0x6ec820  own implementation (rendered above); introduced by AdaptorPointOfLossDialog
};
