// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustResultsScreen | VTable: 0x23c76a0 (101 virtual slots) | type_info 0x23c7b00 | sizeof: 0x250 (592 bytes)
// C++ name: AdaptorJoustResultsScreen
// Inheritance (RTTI primary bases): AdaptorJoustResultsScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23c79d8 (offset_to_top -184, 9 slots): 0xa5cfbc, 0xa5cff0, 0x5afa00, 0x5afa04, 0xa5d1f4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c7a30 (offset_to_top -192, 4 slots): 0xa5cfc4, 0xa5d018, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustResultsScreen : public HotUIAdaptor {
public:
    // Member Fields (11 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    float f32_114; // +0x114
    int64_t ptr_160; // +0x160
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    float f32_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    float f32_248; // +0x248
    int32_t i32_24c; // +0x24c

    // vtable[0] @ 0xa5c744 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustResultsScreen"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577bd8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustResultsScreen", call_1_2, &AdaptorJoustResultsScreen_construct_0xa5c7ac);
            AdaptorJoustResultsScreen_registerClass_0xa5c8b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        }
        return x0;
        // 0xa5c744..0xa5c7ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa5c994 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa5c994..0xa5c99c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa5cd88 (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // strings: ["Dǥ","Stop_Joust_Results_meter"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustResultsScreen + 840)), 1, (&vtable_AdaptorJoustResultsScreen + 928));
        this->vtable = &vtable_AdaptorJoustResultsScreen;
        this->u8_b8 = fv0_1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Stop_Joust_Results_meter", 0);
        sub_65c160((this + 504));
        x20 = (int64_t)((this + 504));
        x21 = (int64_t)(this->ptr_200);
        x22 = (int64_t)(this->ptr_208);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_208);
            x9 = (int64_t)(this->ptr_200);
            if (x8 != x9) {
                this->ptr_208 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_a5cca0((this + 272));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xa5cd88..0xa5cf04: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xa5cfcc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustResultsScreen_vfunc_2_0xa5cd88(this);
        return operator_delete@plt(this);
        // 0xa5cfcc..0xa5cff0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa5efb0 (1028 bytes, 257 instructions)
    // strings: ["PlayerScoreLabel","EarnedCrowns","-","+","%s%d"]
    // floats: [1,1,0,1,0]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        x20 = (int64_t)((this + 496));
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_656ee0(x20, *(float*)((char*)(x21) + 0x1c));
        sub_125c314(this->ptr_e8);
        auto call_2_3 = sub_6b0520();
        x0 = (int64_t)(call_2_3);
        x20 = (int64_t)(call_2_3);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), this->f32_230); // 0xa5f074
        s8 = (float)(this->f32_230);
        if (*(float*)((char*)(x21) + 0x18) > s8) {
            if (x21 == 0) {
                auto call_6_1 = operator_new@plt(104);
                memset@plt(call_6_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_6_1;
                *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_6_1);
            }
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x18) - s8) / *(float*)((char*)(x20) + 0x21c)), 0.0f); // 0xa5f0bc
            s8 = (float)(((*(float*)((char*)(x21) + 0x18) - s8) / *(float*)((char*)(x20) + 0x21c)));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xa5f0c8
                if (s8 >= 1.0f) goto loc_a5f108;
                auto call_9_1 = sub_7ca638(2, d8);
                float fv9_2 = ((call_9_1 * ((float)((uint64_t)((this->ptr_240 - this->ptr_238))))) + ((float)((uint64_t)(this->ptr_238))));
                goto loc_a5f10c;
            }
            loc_a5f10c:
            std::string sso_30 = "PlayerScoreLabel";
            sub_14d296c(/* sret_x8= */ &local_18);
            auto call_12_2 = sub_81c924(this, &sso_30, &local_18);
            x0 = (int64_t)(call_12_2);
            if (((local_18) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_13_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xa5f16c
            if (s8 >= 1.0f) {
                this->i32_230 = 0x7f7fffff;
            }
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), this->f32_248); // 0xa5f1b8
        s8 = (float)(this->f32_248);
        if (*(float*)((char*)(x21) + 0x18) > s8) {
            if (x21 == 0) {
                auto call_22_1 = operator_new@plt(104);
                memset@plt(call_22_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_22_1;
                *(int64_t*)(call_22_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_22_1);
            }
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x18) - s8) / *(float*)((char*)(x20) + 0x228)), 0.0f); // 0xa5f200
            bool cond_23 = (((*(float*)((char*)(x21) + 0x18) - s8) / *(float*)((char*)(x20) + 0x228)) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x21) + 0x18) - s8) / *(float*)((char*)(x20) + 0x228)));
            s8 = (float)(0.0f);
            if (!cond_23) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa5f214
                s8 = (float)(simd_scvtf(this->f32_114)); // 0xa5f218
                if (s0 < 1.0f) {
                    auto call_25_1 = sub_7ca638(2);
                    s8 = (float)(((call_25_1 * s8) + 0.0f));
                }
            }
            sso_30 = "EarnedCrowns";
            sub_14d5764("%s%d", ((((int32_t)(((int32_t)ceilf(s8)))) >= 0) ? "+" : "-"), ((int32_t)(((int32_t)ceilf(s8)))), /* sret_x8= */ sp);
            sub_14cfa34(sp, /* sret_x8= */ &local_18);
            auto call_26_3 = sub_81c924(this, &sso_30, &local_18);
            x0 = (int64_t)(call_26_3);
            x20 = (int64_t)(((int32_t)ceilf(s8)));
            if (((local_18) & 1) != 0) goto loc_a5f30c;
            if (((local_0) & 1) != 0) goto loc_a5f31c;
            loc_a5f2c0: // loop header
            loc_a5f2d0: // loop header
            if (((int32_t)(this->i32_114)) <= ((int32_t)x20)) {
                this->i32_24c = 0;
            }
        }
        return x0;
        loc_a5f108:
        goto loc_a5f10c;
        loc_a5f30c:
        auto call_34_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_34_1);
        if (((local_0) & 1) == 0) goto loc_a5f2c0;
        loc_a5f31c:
        auto call_35_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_35_1);
        if (((local_30) & 1) != 0) goto loc_a5f2c8;
        goto loc_a5f2d0;
        // 0xa5efb0..0xa5f3b4: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (5 unwind)
    }

    // vtable[41] @ 0xa5d040 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a5d058();
        return 1;
        // 0xa5d040..0xa5d058: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa5d16c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            this->vfunc_44() /* HotUIAdaptor::vfunc_44 */;
            return sub_81c54c(this);
        }
        return sub_a5d058(this);
        // 0xa5d16c..0xa5d1c4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[98] @ 0xa5e388 (236 bytes, 59 instructions)
    // strings: ["JoustResultsScreen"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "JoustResultsScreen";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa5e388..0xa5e474: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0xa5e474 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a5e478(this);
        // 0xa5e474..0xa5e478: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ccdc4 (92 bytes, 23 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5ccdc4(arg0, *(int64_t*)(arg1));
            sub_5ccdc4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5ccdc4..0x5cce20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62febc (60 bytes, 15 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62febc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_630200(arg0);
        sub_10eaaf4();
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            return sub_10ebda0();
        }
        return sub_10ebc90();
        // 0x62febc..0x62fef8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6335c8 (164 bytes, 41 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6335c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x28) = 0;
        return x0;
        // 0x6335c8..0x63366c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x637920 (64 bytes, 16 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) >= (uint64_t)(3)) {
            if (((int32_t)x8) == 4) goto loc_63794c;
            if (((int32_t)x8) != 5) {
                return 0;
            }
        }
        return sub_152362c(*(int64_t*)((x0 + 8)));
        loc_63794c:
        return sub_152362c(*(int64_t*)((x0 + 16)));
        // 0x637920..0x637960: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x656ee0 (784 bytes, 196 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_656ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (((uint64_t)(v1_1) >> 1) << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = 0x4924924924924925;
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x12 = (int64_t)(((uint64_t)(v1_1) >> 1));
            if (x11 != x8) {
                x1 = (int64_t)((*(int64_t*)(x0) + ((x9 - (x12 * 28)) * 144)));
            } else {
                x1 = 0;
            }
            auto v4_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9)) >> 2)) * (unsigned __int128)(uint64_t)(x10)) >> 64));
            x2 = (int64_t)((x8 + (((uint64_t)(v4_1) >> 1) << 3)));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9));
            x10 = (int64_t)(((uint64_t)(v4_1) >> 1));
            if (x11 != x8) {
                x3 = (int64_t)((*(int64_t*)(x2) + ((x9 - (x10 * 28)) * 144)));
            } else {
                x3 = 0;
            }
            auto call_7_1 = sub_657ab8(x0, x1, x2, x3, &local_10);
            *(uint8_t*)((char*)(arg0) + 0x38) = 0;
            x0 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x656fb4
        if (s8 > 0.0f) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */;
            x8 = 0;
            x23 = 0x4924924924924925;
            x24 = 28;
            x25 = 144;
            loc_656fe4: // loop header
            if ((((int32_t)x8) & 255) != 0) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                auto v11_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)) * x25));
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)));
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)));
                if ((((int32_t)(*(uint8_t*)((char*)(v11_2) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x20 + (x21 * x25))) + 0x50));
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(((x20 + (x21 * x25)) + 56));
                d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x28), *(__int128*)(&local_0))); // 0x657038
                *(__int128*)((char*)(arg0) + 0x28) = d0;
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(std::bit_cast<uint64_t>(d0)) >= (uint64_t)(56)) {
                    auto call_14_1 = operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x10)));
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                    *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 28);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                float fv16_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3))) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)) * x25));
                nzcv = arm64_fcmp_nzcv((s8 + *(float*)(arg0)), fv16_2); // 0x6570a8
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3)));
                x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)));
                s0 = (float)(*(float*)(arg0));
                s1 = (float)((s8 + *(float*)(arg0)));
                s2 = (float)(fv16_2);
                if ((s8 + s0) < s2) goto loc_657150;
                *(float*)(arg0) = (s0 + (s2 - s0));
                x8 = (int64_t)((x26 + (x27 * x25)));
                s9 = (float)((s2 - s0));
                if (*(int64_t*)((char*)(x8) + 0x20) == 0) {
                    if (*(int64_t*)((char*)((x26 + (x27 * x25))) + 0x10) == 0) goto loc_6570e8;
                }
                ((RtObject*)((x8 + 8)))->vfunc_6();
                loc_6570e8:
                auto call_20_1 = sub_14d9170(((x26 + (x27 * x25)) + 56));
                x0 = (int64_t)(call_20_1);
                x20 = (int64_t)(((x26 + (x27 * x25)) + 56));
                s8 = (float)((s8 - s9));
                if (x0 == 0) goto loc_657194;
                auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, x20, /* sret_x8= */ &local_10);
                auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_21_1);
                if (((call_21_3) & 1) != 0) goto loc_657168;
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 == 0) goto loc_657168;
                auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_23_1);
                goto loc_65716c;
            }
            s1 = (float)((s8 + *(float*)(arg0)));
            loc_657150:
            *(float*)(arg0) = s1;
            nzcv = arm64_fcmp_nzcv((s8 - s8), 0.0f); // 0x65715c
            x8 = 0;
            s8 = (float)((s8 - s8));
            if (s8 > 0.0f) goto loc_656fe4;
        }
        loc_6571a0:
        return x0;
        loc_657168:
        x21 = 0;
        loc_65716c:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_28_1);
        if (x21 != 0) {
            sub_65c01c(x20);
            auto vcall_29_2 = ((RtObject*)(((x26 + (x27 * x25)) + 88)))->vfunc_16(*(float*)(arg0));
            x0 = (int64_t)(vcall_29_2);
        }
        loc_657194:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x657198
        x8 = 1;
        if (s8 > 0.0f) goto loc_656fe4;
        goto loc_6571a0;
        // 0x656ee0..0x6571f0: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x657ab8 (6676 bytes, 1669 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_657ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_128 = 0, local_130 = 0, local_28 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_d8 = 0;
        local_68 = (int64_t)(arg4);
        local_70 = (int64_t)(arg2);
        local_98 = (int64_t)(((char*)(&local_a8) + 16));
        local_a0 = (int64_t)(((char*)(&local_a8) + 56));
        local_88 = (int64_t)(((char*)(&local_a8) + 96));
        local_90 = (int64_t)(((char*)(&local_a8) + 64));
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = (int64_t)(arg3);
        loc_657b34: // loop header
        local_28 = (int64_t)((x22 + 64));
        local_50 = (int64_t)((x22 + 96));
        x25 = (int64_t)((x22 + 144));
        if (x28 != x22) {
            loc_657b68: // loop header
            auto v3_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v3_2 = ((((int64_t)((local_70 - x23)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(local_70))) >> 4) * 0x8e38e38e38e38e39));
            x2 = (int64_t)(local_70);
            x9 = (int64_t)((x22 - *(int64_t*)(x23)));
            x10 = (int64_t)((v3_2 + (((int64_t)(v3_1) >> 3) + ((uint64_t)(v3_1) >> 63))));
            if ((uint64_t)(x10) > (uint64_t)(5)) {
                if (x10 <= 6) goto loc_658e90;
                x11 = (int64_t)(x28);
                x28 = (int64_t)(x2);
                if (*(int64_t*)(x28) == x11) {
                    x11 = (int64_t)((*(int64_t*)((x2 - 0x8)) + 4032));
                    x28 = (int64_t)((x2 - 0x8));
                }
                x8 = (int64_t)(x23);
                x12 = (int64_t)(((uint64_t)(x10) >> 1));
                x27 = (int64_t)(x22);
                if (x12 != 0) {
                    x13 = (int64_t)((x12 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x13 >= 1) {
                        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x13) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x8 = (int64_t)((x23 + (((uint64_t)(v9_1) >> 1) << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v9_1) >> 1) << 3))));
                        x13 = (int64_t)((x13 - (((uint64_t)(v9_1) >> 1) * 28)));
                    } else {
                        auto v10_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v10_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v10_4 = (v10_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x8 = (int64_t)((x23 + (v10_2 << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (v10_2 << 3))));
                        x13 = (int64_t)((27 - ((27 - x13) - (v10_4 * 28))));
                    }
                    x27 = (int64_t)((x12 + (x13 * 144)));
                }
                x19 = (int64_t)((x11 - 144));
                if (x10 >= 1000) {
                    x2 = (int64_t)(x23);
                    x3 = (int64_t)(x22);
                    x10 = (int64_t)(((uint64_t)(x10) >> 2));
                    if (x10 == 0) goto loc_657e60;
                    x11 = (int64_t)((x10 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x11 < 1) goto loc_657d50;
                    auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x11) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                    x2 = (int64_t)((x23 + (((uint64_t)(v15_1) >> 1) << 3)));
                    x9 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v15_1) >> 1) << 3))));
                    x11 = (int64_t)((x11 - (((uint64_t)(v15_1) >> 1) * 28)));
                    goto loc_657da4;
                }
                auto call_16_1 = sub_6594cc(x23, x22, x8, x27, x28, x19, local_68);
                x0 = (int64_t)(call_16_1);
                loc_657e80:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x27)); // 0x657e94
                x24 = (int64_t)(((int32_t)x0));
                s0 = (float)(*(float*)(x22));
                s1 = (float)(*(float*)(x27));
                if (s0 >= s1) {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    do {
                        if (x19 != x8) {
                            x20 = (int64_t)(x19);
                        } else {
                            x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                            x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                            x28 = (int64_t)((x28 - 0x8));
                        }
                        x19 = (int64_t)((x20 - 144));
                        if (x19 == x22) goto loc_658810;
                        nzcv = arm64_fcmp_nzcv(*(float*)(x19), s1); // 0x657ec8
                    } while (*(float*)(x19) >= s1);
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0xc);
                    *(__int128*)(local_98) = *(__int128*)(x24);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                    sub_14d90ec(local_a0, x26);
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(local_28) + 0x10);
                    *(__int128*)(local_90) = *(__int128*)(local_28);
                    *(int64_t*)((char*)(local_28) + 0x8) = 0;
                    *(int64_t*)((char*)(local_28) + 0x10) = 0;
                    *(int64_t*)(local_28) = 0;
                    *(__int128*)(local_88) = *(__int128*)(local_50);
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x22) + 0x88))));
                    *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)(x24) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8(x26, (x20 - 88));
                    x23 = (int64_t)(x27);
                    int64_t prev_x24_30 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x26 = (int64_t)(local_28);
                    x27 = (int64_t)(((int32_t)prev_x24_30));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        *(uint16_t*)(x26) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)) = 0;
                        *(int64_t*)((char*)(x22) + 0x48) = 0;
                    }
                    sub_5c4644(x26, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x26) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)(local_50) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x22) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x22) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    x24 = (int64_t)(((int32_t)x27));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    x27 = (int64_t)(x23);
                }
                bool cond_37 = ((x25 - *(int64_t*)(x23)) != 4032);
                int64_t prev_x25_37 = x25;
                x25 = (int64_t)(x23);
                x26 = (int64_t)(prev_x25_37);
                if (!cond_37) {
                    x26 = (int64_t)(*(int64_t*)(x25));
                }
                if ((uint64_t)(x28) <= (uint64_t)(x25)) {
                    if ((uint64_t)(x19) <= (uint64_t)(x26)) goto loc_658368;
                    if (x28 != x25) {
                        goto loc_658368;
                    }
                }
                loc_6580f8: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x26), *(float*)(x27)); // 0x658100
                s0 = (float)(*(float*)(x27));
                if (*(float*)(x26) < s0) {
                    do {
                        x26 = (int64_t)((x26 + 144));
                        if ((x26 - *(int64_t*)(x25)) == 4032) {
                            int64_t prev_x25_46 = x25;
                            x25 = (int64_t)((x25 + 0x8));
                            x26 = (int64_t)(*(int64_t*)((prev_x25_46 + 0x8)));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(x26), s0); // 0x658124
                    } while (*(float*)(x26) < s0);
                }
                x8 = (int64_t)(*(int64_t*)(x28));
                x23 = (int64_t)(x27);
                do {
                    if (x19 != x8) {
                        x20 = (int64_t)(x19);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                        x19 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x28 = (int64_t)((x28 - 0x8));
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((x19 - 0x90)), s0); // 0x658154
                    x19 = (int64_t)((x19 - 0x90));
                } while (*(float*)(x19) >= s0);
                if ((uint64_t)(x28) >= (uint64_t)(x25)) {
                    if ((nzcv & 4u) != 0u) {
                        if ((uint64_t)(x19) < (uint64_t)(x26)) goto loc_658360;
                    }
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                    *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                    sub_14d90ec(local_a0, (x26 + 56));
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                    *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                    *(int64_t*)((char*)(x26) + 0x48) = 0;
                    *(int64_t*)((char*)(x26) + 0x50) = 0;
                    *(int64_t*)((char*)(x26) + 0x40) = 0;
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                    *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8((x26 + 56), (x20 - 88));
                    x22 = (int64_t)((x26 + 64));
                    int64_t prev_x24_56 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x27 = (int64_t)(((int32_t)prev_x24_56));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x22) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x27) + 1));
                    int64_t prev_x26_62 = x26;
                    x26 = (int64_t)((x26 + 144));
                    x27 = (int64_t)(((prev_x26_62 == x23) ? x19 : x23));
                    if ((x26 - *(int64_t*)(x25)) != 4032) goto loc_6580f8;
                    goto loc_6580f4;
                }
                loc_658360:
                x27 = (int64_t)(x23);
                loc_658368:
                if (x26 != x27) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x27), *(float*)(x26)); // 0x65837c
                    if (*(float*)(x27) < *(float*)(x26)) {
                        local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                        *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                        *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                        local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                        sub_14d90ec(local_a0, (x26 + 56));
                        *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                        *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                        *(int64_t*)((char*)(x26) + 0x50) = 0;
                        *(int64_t*)((char*)(x26) + 0x40) = 0;
                        *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                        *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                        local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                        local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                        *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x27)));
                        *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x27) + 0x1c);
                        *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x27) + 0x10);
                        *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x27) + 0x30);
                        sub_14d91c8((x26 + 56), (x27 + 56));
                        x19 = (int64_t)((x27 + 56));
                        x22 = (int64_t)((x26 + 64));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(uint16_t*)(x22) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                            *(int64_t*)((char*)(x26) + 0x48) = 0;
                        }
                        sub_5c4644(x22, 0);
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                        *(__int128*)(x22) = *(__int128*)((x27 + 64));
                        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                        *(int64_t*)((x27 + 64)) = 0;
                        *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x27) + 0x6c);
                        *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x27) + 0x60);
                        *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                        *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                        *(int32_t*)(x27) = ((int32_t)(local_a8));
                        *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                        *(__int128*)((x27 + 16)) = *(__int128*)(local_98);
                        *(int64_t*)((char*)(x27) + 0x30) = local_d8;
                        sub_14d91c8(x19, local_a0);
                        x21 = (int64_t)((x27 + 64));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(uint16_t*)(x21) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                            *(int64_t*)((char*)(x27) + 0x48) = 0;
                        }
                        sub_5c4644(x21, 0);
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(local_90);
                        *(int64_t*)((char*)(local_90) + 0x8) = 0;
                        *(int64_t*)((char*)(local_90) + 0x10) = 0;
                        *(int64_t*)(local_90) = 0;
                        *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                        *(__int128*)((x27 + 96)) = *(__int128*)(local_88);
                        *(int64_t*)((char*)(x27) + 0x80) = local_128;
                        *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_130));
                        RtWeakPtr_Reset_0x14d9154(local_a0);
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    }
                }
                if (((int32_t)x24) == 0) {
                    auto call_75_1 = sub_65b390(x23, x22, x25, x26, local_68);
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x19 = (int64_t)(((int32_t)(call_75_1)));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v76_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v76_1) >> 1) << 3)));
                        int64_t prev_x8_76 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v76_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_76 + 1) - (((uint64_t)(v76_1) >> 1) * 28)));
                    } else {
                        auto v77_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v77_2 = (v77_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v77_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v77_4 = (v77_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v77_2 << 3)));
                        int64_t prev_x8_77 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v77_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_77) - (v77_4 * 28))));
                    }
                    auto call_78_1 = sub_65b390(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_78_1);
                    if (((x0) & 1) != 0) goto loc_658d3c;
                    if ((((int32_t)x19) & 1) != 0) goto loc_658d58;
                }
                if (x26 != x22) {
                    auto v81_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v81_2 = ((((int64_t)((x25 - x23)) >> 3) * 28) + (((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x8 = (int64_t)((v81_2 + (((int64_t)(v81_1) >> 3) + ((uint64_t)(v81_1) >> 63))));
                    if (x26 == x28) goto loc_658720;
                    loc_6586b0: // loop header
                    auto v82_1 = ((int64_t)(((__int128)(int64_t)((x26 - *(int64_t*)(x25))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v82_2 = ((((int64_t)((x20 - x25)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(x20))) >> 4) * 0x8e38e38e38e38e39));
                    if (x8 >= (v82_2 + (((int64_t)(v82_1) >> 3) + ((uint64_t)(v82_1) >> 63)))) goto loc_65872c;
                    goto loc_658d08;
                }
                x8 = 0;
                if (x26 != x28) goto loc_6586b0;
                loc_658720:
                if (x8 >= 0) {
                    loc_65872c:
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v87_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v87_1) >> 1) << 3)));
                        int64_t prev_x8_87 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v87_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_87 + 1) - (((uint64_t)(v87_1) >> 1) * 28)));
                    } else {
                        auto v88_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v88_2 = (v88_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v88_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v88_4 = (v88_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v88_2 << 3)));
                        int64_t prev_x8_88 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v88_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_88) - (v88_4 * 28))));
                    }
                    auto call_89_1 = sub_657ab8(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_89_1);
                    x28 = (int64_t)(x26);
                    if (x28 != x22) goto loc_657b68;
                    goto loc_658ea4;
                }
                loc_658d08:
                auto call_139_1 = sub_657ab8(x23, x22, x25, x26, local_68);
                x0 = (int64_t)(call_139_1);
                x22 = (int64_t)((x26 + 144));
                x23 = (int64_t)(x25);
                if ((x22 - *(int64_t*)(x23)) != 4032) goto loc_657b34;
                goto loc_657b2c;
            }
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1b95848) + (x10 << 2)) + g_data_0x1b95848)))(x0);
        }
        loc_658ea4: // loop header
        return x0;
        loc_657b2c: // loop header
        x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
        x23 = (int64_t)((x25 + 0x8));
        goto loc_657b34;
        loc_657d50:
        auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x23 + (v17_2 << 3)));
        x9 = (int64_t)(*(int64_t*)((x23 + (v17_2 << 3))));
        x11 = (int64_t)((27 - ((27 - x11) - (v17_4 * 28))));
        loc_657da4:
        x3 = (int64_t)((x9 + (x11 * 144)));
        x10 = (int64_t)((x10 + (((int64_t)((x27 - *(int64_t*)(x8))) >> 4) * 0x8e38e38e38e38e39)));
        if (x10 >= 1) {
            auto v19_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x10) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x9 = (int64_t)(*(int64_t*)((x8 + (((uint64_t)(v19_1) >> 1) << 3))));
            x10 = (int64_t)((x10 - (((uint64_t)(v19_1) >> 1) * 28)));
        } else {
            auto v20_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v20_2 = (v20_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v20_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v20_4 = (v20_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x9 = (int64_t)(*(int64_t*)((x8 + (v20_2 << 3))));
            x10 = (int64_t)((27 - ((27 - x10) - (v20_4 * 28))));
        }
        loc_657e60:
        auto call_22_1 = sub_65a5b0(x23, x22, x2, x3, x8, x27);
        x0 = (int64_t)(call_22_1);
        goto loc_657e80;
        loc_6580f4: // loop header
        int64_t prev_x25_43 = x25;
        x25 = (int64_t)((x25 + 0x8));
        x26 = (int64_t)(*(int64_t*)((prev_x25_43 + 0x8)));
        goto loc_6580f8;
        loc_658810:
        x24 = (int64_t)((x22 + 144));
        if ((x24 - *(int64_t*)(x23)) == 4032) {
            int64_t prev_x23_92 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_92 + 0x8)));
        }
        x25 = (int64_t)(local_70);
        if (*(int64_t*)(x25) != x28) {
            x27 = (int64_t)(x28);
        } else {
            int64_t prev_x25_95 = x25;
            x25 = (int64_t)((x25 - 0x8));
            x27 = (int64_t)((*(int64_t*)((prev_x25_95 - 0x8)) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((x27 - 0x90))); // 0x658858
        x26 = (int64_t)((x27 - 0x90));
        if (s0 < *(float*)(x26)) {
            loc_658860: // loop header
            if (x26 != x24) goto loc_658a8c;
            goto loc_658ea4;
        }
        loc_658870: // loop header
        if (x26 != x24) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x65887c
            if (s0 >= *(float*)(x24)) {
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658870;
                goto loc_65886c;
            }
            local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
            *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
            *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
            local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
            sub_14d90ec(local_a0, (x24 + 56));
            *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
            *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
            *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
            local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
            local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
            sub_14d91c8((x24 + 56), (x27 - 88));
            x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
            x21 = (int64_t)((x27 - 88));
            x22 = (int64_t)((x24 + 64));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                *(int64_t*)((char*)(x24) + 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x27 - 80));
            *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
            *(int64_t*)((x27 - 80)) = 0;
            *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
            *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
            *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
            *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
            *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
            *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
            *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
            *(int64_t*)((char*)(x27) - 0x60) = local_d8;
            sub_14d91c8(x21, local_a0);
            x19 = (int64_t)((x27 - 80));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                *(int64_t*)((char*)(x27) - 0x48) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
            *(__int128*)(x19) = *(__int128*)(local_90);
            *(int64_t*)((char*)(local_90) + 0x8) = 0;
            *(int64_t*)((char*)(local_90) + 0x10) = 0;
            *(int64_t*)(local_90) = 0;
            *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
            *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
            *(int64_t*)((char*)(x27) - 0x10) = local_128;
            *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
            auto call_110_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
            x0 = (int64_t)(call_110_2);
            x24 = (int64_t)((x24 + 144));
            if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658860;
            int64_t prev_x23_111 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_111 + 0x8)));
            if (x26 == *(int64_t*)(x23)) {
            } else {
                loc_658a8c: // loop header
                s0 = (float)(*(float*)(x22));
                loc_658a98: // loop header
                nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x658a9c
                if (s0 >= *(float*)(x24)) {
                    x24 = (int64_t)((x24 + 144));
                    if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a98;
                    goto loc_658a94;
                }
                x8 = (int64_t)(*(int64_t*)(x25));
                do {
                    if (x26 != x8) {
                        x27 = (int64_t)(x26);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                        int64_t prev_x25_122 = x25;
                        x25 = (int64_t)((x25 - 0x8));
                        x26 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                        x27 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                    }
                    nzcv = arm64_fcmp_nzcv(s0, *(float*)((x26 - 0x90))); // 0x658ae0
                    x26 = (int64_t)((x26 - 0x90));
                } while (s0 < *(float*)(x26));
                if ((uint64_t)(x25) <= (uint64_t)(x23)) {
                    x8 = 4;
                    if ((nzcv & 4u) == 0u) goto loc_658ce0;
                    if ((uint64_t)(x26) <= (uint64_t)(x24)) goto loc_658ce0;
                }
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
                *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
                *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
                local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
                sub_14d90ec(local_a0, (x24 + 56));
                *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
                *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
                *(int64_t*)((char*)(x24) + 0x48) = 0;
                *(int64_t*)((char*)(x24) + 0x50) = 0;
                *(int64_t*)((char*)(x24) + 0x40) = 0;
                *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
                *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
                local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
                local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
                *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
                *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
                *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
                sub_14d91c8((x24 + 56), (x27 - 88));
                x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
                x21 = (int64_t)((x27 - 88));
                x22 = (int64_t)((x24 + 64));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    *(uint16_t*)(x22) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                    *(int64_t*)((char*)(x24) + 0x48) = 0;
                }
                sub_5c4644(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
                *(__int128*)(x22) = *(__int128*)((x27 - 80));
                *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
                *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
                *(int64_t*)((x27 - 80)) = 0;
                *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
                *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
                *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
                *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
                *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
                *(int64_t*)((char*)(x27) - 0x60) = local_d8;
                sub_14d91c8(x21, local_a0);
                x19 = (int64_t)((x27 - 80));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(uint16_t*)(x19) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                    *(int64_t*)((char*)(x27) - 0x48) = 0;
                }
                sub_5c4644(x19, 0);
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                *(__int128*)(x19) = *(__int128*)(local_90);
                *(int64_t*)((char*)(local_90) + 0x8) = 0;
                *(int64_t*)((char*)(local_90) + 0x10) = 0;
                *(int64_t*)(local_90) = 0;
                *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
                *(int64_t*)((char*)(x27) - 0x10) = local_128;
                *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
                auto call_133_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
                x0 = (int64_t)(call_133_2);
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a8c;
                goto loc_658a88;
            }
        }
        goto loc_658ea4;
        loc_65886c: // loop header
        int64_t prev_x23_99 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_99 + 0x8)));
        goto loc_658870;
        loc_658a88: // loop header
        int64_t prev_x23_113 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_113 + 0x8)));
        goto loc_658a8c;
        loc_658a94: // loop header
        int64_t prev_x23_115 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_115 + 0x8)));
        goto loc_658a98;
        loc_658ce0:
        x22 = (int64_t)(x24);
        loc_658ce4: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_657b34;
        }
        goto loc_658ea4;
        loc_658d3c:
        x8 = (int64_t)((((((int32_t)x19) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x20 : x25));
        x28 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x28 : x26));
        goto loc_658ce4;
        loc_658d58:
        x22 = (int64_t)((x26 + 144));
        if ((x22 - *(int64_t*)(x25)) == 4032) {
            x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x25 = (int64_t)((x25 + 0x8));
        }
        x8 = 2;
        x23 = (int64_t)(x25);
        goto loc_658ce4;
        loc_658e90:
        auto call_151_1 = sub_65ae48(x23, x22, x2, x28, local_68);
        x0 = (int64_t)(call_151_1);
        goto loc_658ea4;
        // 0x657ab8..0x6594cc: 1669 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 195 basic blocks (14 unwind)
    }

    // helper @ 0x6594cc (2640 bytes, 660 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6594cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659510
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        s0 = (float)(*(float*)(arg3));
        s1 = (float)(*(float*)(arg5));
        if (*(float*)(x20) < *(float*)(x21)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x659518
            if (s1 >= s0) goto loc_6596bc;
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg1 + 56), (arg5 + 56));
            x20 = (int64_t)(((char*)(&local_18) + 56));
            x22 = (int64_t)((arg5 + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659790;
            *(uint16_t*)(x24) = 0;
            goto loc_65979c;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x6595e8
        if (s1 < s0) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg3) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg3 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), (arg5 + 56));
            x22 = (int64_t)((arg3 + 56));
            x23 = (int64_t)((arg3 + 64));
            x24 = (int64_t)(((char*)(&local_18) + 56));
            x25 = (int64_t)((arg5 + 56));
            x27 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65982c;
            *(uint16_t*)(x23) = 0;
            goto loc_659838;
        }
        x0 = 0;
        loc_659e44:
        return x0;
        loc_6596bc:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
        local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
        sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
        local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        *(int64_t*)((char*)(arg1) + 0x50) = 0;
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
        *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
        local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
        *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg3) + 0x1c);
        *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
        sub_14d91c8((arg1 + 56), (arg3 + 56));
        x22 = (int64_t)((arg3 + 56));
        x24 = (int64_t)(((char*)(&local_18) + 56));
        x25 = (int64_t)((arg1 + 64));
        x26 = (int64_t)(&vtable_Sexy_Delegate1_float);
        x27 = (int64_t)(&local_18);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg3 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((arg3 + 64));
        *(int64_t*)((char*)((arg3 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg3 + 64)) + 0x10) = 0;
        *(int64_t*)((arg3 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg3) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg3) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg3 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg3 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x24);
        x23 = (int64_t)((arg3 + 64));
        x28 = (int64_t)((arg3 + 16));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x659b78
        x27 = (int64_t)((arg3 + 96));
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(x28) + 0xc);
            *(__int128*)(&local_28) = *(__int128*)(x28);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), x22);
            local_68 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            *(__int128*)(&local_58) = *(__int128*)(x23);
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(x27) + 0xc);
            *(__int128*)(&local_78) = *(__int128*)(x27);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)(x28) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8(x22, (arg5 + 56));
            x21 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg5 + 56));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_659cd4;
            *(uint16_t*)(x23) = 0;
            goto loc_659ce0;
        }
        loc_659c38:
        x0 = 1;
        loc_659dd0:
        goto loc_659e44;
        loc_659790:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65979c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x22, x20);
        x23 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x20);
        x0 = 1;
        goto loc_659e44;
        loc_65982c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659838:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg3 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x25, x24);
        x26 = (int64_t)((arg5 + 64));
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659a3c
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), x22);
            x19 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659c40;
            *(uint16_t*)(x24) = 0;
            goto loc_659c4c;
        }
        goto loc_659c38;
        loc_659c40:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_659c4c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x23);
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x19);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x19);
        x0 = 2;
        goto loc_659dd0;
        loc_659cd4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659ce0:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)(x27) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)(x27) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x24, x21);
        x22 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x21);
        x0 = 2;
        goto loc_659e44;
        // 0x6594cc..0x659f1c: 660 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 57 basic blocks (5 unwind)
    }

    // helper @ 0x659f1c (1684 bytes, 421 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_659f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_94 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_6594cc(arg0, arg1, arg2, arg3, arg4, arg5, local_120);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x659f68
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg5);
        x25 = (int64_t)(arg7);
        if (*(float*)(x25) < *(float*)(x22)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg5) + 0x1c);
            local_14 = (int64_t)(((int32_t)x0));
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg5) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg5 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg5) + 0x40);
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
            *(int64_t*)((char*)(arg5) + 0x50) = 0;
            *(int64_t*)((char*)(arg5) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg5) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg5) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
            *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
            *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((char*)(arg7) + 0x10);
            *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
            sub_14d91c8((arg5 + 56), (arg7 + 56));
            x23 = (int64_t)(&local_28);
            x24 = (int64_t)((arg5 + 64));
            x26 = (int64_t)(((char*)(&local_28) + 56));
            x27 = (int64_t)((arg7 + 56));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg7 + 64)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg7 + 64));
            *(int64_t*)((char*)((arg7 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((arg7 + 64)) + 0x10) = 0;
            *(int64_t*)((arg7 + 64)) = 0;
            *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)((arg5 + 96)) = *(__int128*)((char*)(arg7) + 0x60);
            *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
            *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
            *(int32_t*)(arg7) = ((int32_t)(local_28));
            *(__int128*)((char*)((arg7 + 16)) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
            *(__int128*)((arg7 + 16)) = *(__int128*)((x23 + 16));
            *(int64_t*)((char*)(arg7) + 0x30) = local_58;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg5 + 96));
            x28 = (int64_t)((arg7 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x23 + 64));
            *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
            *(int64_t*)((x23 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
            *(__int128*)((arg7 + 96)) = *(__int128*)((x23 + 96));
            *(int64_t*)((char*)(arg7) + 0x80) = local_a8;
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_b0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a14c
            if (*(float*)(arg5) < *(float*)(arg3)) {
                local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
                *(__int128*)(&local_44) = *(__int128*)((char*)(arg3) + 0x1c);
                *(__int128*)(&local_38) = *(__int128*)((char*)(arg3) + 0x10);
                local_58 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
                sub_14d90ec(((char*)(&local_28) + 56), (arg3 + 56));
                local_78 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
                *(__int128*)(&local_68) = *(__int128*)((char*)(arg3) + 0x40);
                *(int64_t*)((char*)(arg3) + 0x48) = 0;
                *(int64_t*)((char*)(arg3) + 0x50) = 0;
                *(int64_t*)((char*)(arg3) + 0x40) = 0;
                *(__int128*)(&local_94) = *(__int128*)((char*)(arg3) + 0x6c);
                *(__int128*)(&local_88) = *(__int128*)((char*)(arg3) + 0x60);
                local_a8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
                local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
                *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
                *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
                *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
                sub_14d91c8((arg3 + 56), local_20);
                x23 = (int64_t)(&local_28);
                x25 = (int64_t)((arg5 + 16));
                x26 = (int64_t)((arg3 + 64));
                x27 = (int64_t)(((char*)(&local_28) + 56));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) goto loc_65a22c;
                *(uint16_t*)(x26) = 0;
                goto loc_65a238;
            }
            x0 = (int64_t)((((int32_t)(local_14)) + 1));
            loc_65a504:
        }
        return x0;
        loc_65a22c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65a238:
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x26) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_28));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)((x23 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_58;
        sub_14d91c8(local_20, x27);
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x23 + 64));
        *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
        *(int64_t*)((x23 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x23 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x27);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x65a328
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg1) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg1 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg1) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), &vtable_Sexy_Delegate1_float);
            x19 = (int64_t)(&local_28);
            x22 = (int64_t)(((char*)(&local_28) + 56));
            x23 = (int64_t)((arg1 + 64));
            x24 = (int64_t)((arg3 + 16));
            x25 = (int64_t)(&vtable_Sexy_Delegate1_float);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65a408;
            *(uint16_t*)(x23) = 0;
            goto loc_65a414;
        }
        x0 = (int64_t)((((int32_t)(local_14)) + 2));
        goto loc_65a504;
        loc_65a408:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65a414:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x26);
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_28));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x19 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x19 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_58;
        sub_14d91c8(x25, x22);
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x19 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x19 + 64));
        *(int64_t*)((char*)((x19 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 64)) + 0x10) = 0;
        *(int64_t*)((x19 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x19 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x19 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_14)) + 3));
        goto loc_65a504;
        // 0x659f1c..0x65a5b0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x65a5b0 (2200 bytes, 550 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65a5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_138 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a4 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_659f1c();
        nzcv = arm64_fcmp_nzcv(*(float*)(local_138), *(float*)(arg7)); // 0x65a600
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(local_138);
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg7);
        if (*(float*)(x21) < *(float*)(x23)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg7))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg7) + 0x10);
            local_24 = (int64_t)(((int32_t)x0));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg7 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg7) + 0x40);
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
            *(int64_t*)((char*)(arg7) + 0x50) = 0;
            *(int64_t*)((char*)(arg7) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg7) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88))));
            *(int32_t*)(arg7) = ((int32_t)(*(int32_t*)(x21)));
            *(__int128*)((char*)(arg7) + 0x1c) = *(__int128*)((char*)(x21) + 0x1c);
            *(__int128*)((char*)(arg7) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
            *(int64_t*)((char*)(arg7) + 0x30) = *(int64_t*)((char*)(x21) + 0x30);
            sub_14d91c8((arg7 + 56), (x21 + 56));
            x24 = (int64_t)(&local_38);
            x25 = (int64_t)((arg7 + 64));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x27 = (int64_t)((x21 + 56));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((x21 + 64));
            *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
            *(int64_t*)((x21 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)(x21) + 0x6c);
            *(__int128*)((arg7 + 96)) = *(__int128*)((char*)(x21) + 0x60);
            *(int64_t*)((char*)(arg7) + 0x80) = *(int64_t*)((char*)(x21) + 0x80);
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x88)));
            *(int32_t*)(x21) = ((int32_t)(local_38));
            *(__int128*)((char*)((x21 + 16)) + 0xc) = *(__int128*)((char*)((x24 + 16)) + 0xc);
            *(__int128*)((x21 + 16)) = *(__int128*)((x24 + 16));
            *(int64_t*)((char*)(x21) + 0x30) = local_68;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg7 + 96));
            x28 = (int64_t)((x21 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x24 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x24 + 64));
            *(int64_t*)((char*)((x24 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 64)) + 0x10) = 0;
            *(int64_t*)((x24 + 64)) = 0;
            *(__int128*)((char*)((x21 + 96)) + 0xc) = *(__int128*)((char*)((x24 + 96)) + 0xc);
            *(__int128*)((x21 + 96)) = *(__int128*)((x24 + 96));
            *(int64_t*)((char*)(x21) + 0x80) = local_b8;
            *(uint8_t*)((char*)(x21) + 0x88) = ((int32_t)(local_c0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x65a7e8
            if (*(float*)(arg7) < *(float*)(arg5)) {
                local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
                *(__int128*)(&local_54) = *(__int128*)((char*)(arg5) + 0x1c);
                *(__int128*)(&local_48) = *(__int128*)((char*)(arg5) + 0x10);
                local_68 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
                sub_14d90ec(((char*)(&local_38) + 56), (arg5 + 56));
                local_88 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
                *(__int128*)(&local_78) = *(__int128*)((char*)(arg5) + 0x40);
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
                *(int64_t*)((char*)(arg5) + 0x50) = 0;
                *(int64_t*)((char*)(arg5) + 0x40) = 0;
                *(__int128*)(&local_a4) = *(__int128*)((char*)(arg5) + 0x6c);
                *(__int128*)(&local_98) = *(__int128*)((char*)(arg5) + 0x60);
                local_b8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
                local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
                *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
                *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)((arg7 + 16)) + 0xc);
                *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((arg7 + 16));
                *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
                sub_14d91c8((arg5 + 56), local_30);
                x21 = (int64_t)(&local_38);
                x24 = (int64_t)((arg7 + 16));
                x27 = (int64_t)((arg5 + 64));
                x28 = (int64_t)(((char*)(&local_38) + 56));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_65a8c8;
                *(uint16_t*)(x27) = 0;
                goto loc_65a8d4;
            }
            x0 = (int64_t)((((int32_t)(local_24)) + 1));
            loc_65ad78:
        }
        return x0;
        loc_65a8c8:
        *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
        *(int64_t*)((char*)(arg5) + 0x48) = 0;
        loc_65a8d4:
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x27) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int64_t*)(x25) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
        *(int32_t*)(arg7) = ((int32_t)(local_38));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg7) + 0x30) = local_68;
        sub_14d91c8(local_30, x28);
        x26 = (int64_t)((arg5 + 96));
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg7) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x28);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a9c4
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg3) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg3 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg3) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), local_10);
            x21 = (int64_t)(&local_38);
            x23 = (int64_t)((arg3 + 56));
            x24 = (int64_t)((arg3 + 64));
            x25 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)((arg5 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_65aaa0;
            *(uint16_t*)(x24) = 0;
            goto loc_65aaac;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 2));
        goto loc_65ad78;
        loc_65aaa0:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65aaac:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x27);
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x26);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_38));
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_68;
        sub_14d91c8(local_10, x25);
        x19 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(uint16_t*)(x27) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x27) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x25);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(x28)); // 0x65aba0
        if (*(float*)(arg3) < *(float*)(x28)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(x28) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(x28) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (x28 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(x28) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(x28) + 0x40);
            *(int64_t*)((char*)(x28) + 0x48) = 0;
            *(int64_t*)((char*)(x28) + 0x50) = 0;
            *(int64_t*)((char*)(x28) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(x28) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(x28) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
            *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(x28) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(x28) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(x28) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((x28 + 56), x23);
            x21 = (int64_t)(&local_38);
            x22 = (int64_t)(((char*)(&local_38) + 56));
            x25 = (int64_t)((x28 + 64));
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_65ac7c;
            *(uint16_t*)(x25) = 0;
            goto loc_65ac88;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 3));
        goto loc_65ad78;
        loc_65ac7c:
        *(uint8_t*)(*(int64_t*)((char*)(x28) + 0x50)) = 0;
        *(int64_t*)((char*)(x28) + 0x48) = 0;
        loc_65ac88:
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x25) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((x28 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((x28 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(x28) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(x28) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_38));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_68;
        sub_14d91c8(x23, x22);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_24)) + 4));
        goto loc_65ad78;
        // 0x65a5b0..0x65ae48: 550 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // helper @ 0x65ae48 (1352 bytes, 338 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ae48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_30 = 0, local_38 = 0, local_68 = 0, local_b8 = 0, local_c0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x10 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        x24 = (int64_t)(arg3);
        if ((arg1 - *(int64_t*)(x0)) > -288) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = (*(int64_t*)((x0 + (((uint64_t)(v1_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            x11 = 0x4924924924924925;
            x21 = (int64_t)((x0 + (((uint64_t)(v1_1) >> 1) << 3)));
            x23 = (int64_t)(v1_2);
            if (x10 < -143) goto loc_65af70;
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v2_1) >> 1) << 3)));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v2_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x9_2 + 1) - (((uint64_t)(v2_1) >> 1) * 28)));
            goto loc_65afc8;
        }
        auto v3_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v3_2 = (v3_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v3_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v3_4 = (v3_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x21 = (int64_t)((x0 + (v3_2 << 3)));
        x23 = (int64_t)((*(int64_t*)((x0 + (v3_2 << 3))) + ((27 - ((25 - x9) - (v3_4 * 28))) * 144)));
        loc_65af70:
        auto v4_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v4_2 = (v4_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v4_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v4_4 = (v4_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x0 + (v4_2 << 3)));
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)(*(int64_t*)((x0 + (v4_2 << 3))));
        x10 = (int64_t)((27 - ((26 - prev_x9_4) - (v4_4 * 28))));
        loc_65afc8:
        auto call_5_1 = sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
        if ((x23 - *(int64_t*)(x21)) >= -143) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((x21 + (((uint64_t)(v6_1) >> 1) << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v6_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x8_6 + 1) - (((uint64_t)(v6_1) >> 1) * 28)));
        } else {
            auto v7_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v7_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v7_4 = (v7_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((x21 + (v7_2 << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (v7_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x8_7) - (v7_4 * 28))));
        }
        x9 = (int64_t)((x9 + (x10 * 144)));
        if (x9 != arg3) {
            local_30 = (int64_t)(((char*)(&local_38) + 16));
            x25 = (int64_t)(((char*)(&local_38) + 96));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)(((char*)(&local_38) + 64));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)(x9), *(float*)(x23)); // 0x65b0e4
                x19 = (int64_t)(x9);
                x22 = (int64_t)(x8);
                if (*(float*)(x19) < *(float*)(x23)) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)(x9))));
                    *(__int128*)((char*)(local_30) + 0xc) = *(__int128*)((char*)(x19) + 0x1c);
                    *(__int128*)(local_30) = *(__int128*)((char*)(x19) + 0x10);
                    local_68 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                    sub_14d90ec(x26, (x19 + 56));
                    *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x19) + 0x50);
                    *(__int128*)(x28) = *(__int128*)((char*)(x19) + 0x40);
                    *(int64_t*)((char*)(x19) + 0x48) = 0;
                    *(int64_t*)((char*)(x19) + 0x50) = 0;
                    *(int64_t*)((char*)(x19) + 0x40) = 0;
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x19) + 0x6c);
                    *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x60);
                    local_b8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                    local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0x88))));
                    x26 = (int64_t)(x19);
                    loc_65b160: // loop header
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x23)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                    sub_14d91c8((x26 + 56), (x23 + 56));
                    int64_t prev_x23_12 = x23;
                    x23 = (int64_t)((x26 + 0x40));
                    x24 = (int64_t)((prev_x23_12 + 56));
                    x27 = (int64_t)(prev_x23_12);
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        *(uint16_t*)(x23) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x23, 0);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                    *(__int128*)(x23) = *(__int128*)((x27 + 64));
                    *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                    *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                    *(int64_t*)((x27 + 64)) = 0;
                    *(__int128*)((char*)(x26) + 0x6c) = *(__int128*)((char*)(x27) + 0x6c);
                    *(__int128*)((char*)(x26) + 0x60) = *(__int128*)((char*)(x27) + 0x60);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                    x25 = (int64_t)((x27 + 64));
                    if (x27 != arg1) {
                        if (x27 != *(int64_t*)(x21)) {
                            x23 = (int64_t)(x27);
                        } else {
                            int64_t prev_x21_18 = x21;
                            x21 = (int64_t)((x21 - 0x8));
                            x23 = (int64_t)((*(int64_t*)((prev_x21_18 - 0x8)) + 4032));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_38), *(float*)((x23 - 0x90))); // 0x65b22c
                        x23 = (int64_t)((x23 - 0x90));
                        x26 = (int64_t)(x27);
                        s0 = (float)(*(float*)(&local_38));
                        if (s0 < *(float*)(x23)) goto loc_65b160;
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x27);
                        goto loc_65b248;
                    }
                    x8 = (int64_t)(local_38);
                    x21 = (int64_t)(arg1);
                    loc_65b248:
                    *(int32_t*)(x27) = ((int32_t)x8);
                    *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_30) + 0xc);
                    *(__int128*)((x27 + 16)) = *(__int128*)(local_30);
                    *(int64_t*)((char*)(x27) + 0x30) = local_68;
                    sub_14d91c8(x24, x26);
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(uint16_t*)(x25) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                        *(int64_t*)((char*)(x21) + 0x48) = 0;
                    }
                    sub_5c4644(x25, 0);
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                    *(__int128*)(x25) = *(__int128*)(x28);
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                    *(int64_t*)(x28) = 0;
                    *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((x27 + 96)) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x27) + 0x80) = local_b8;
                    *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_c0));
                    auto call_25_2 = RtWeakPtr_Reset_0x14d9154(x26);
                    x0 = (int64_t)(call_25_2);
                }
                x8 = (int64_t)(x22);
                x9 = (int64_t)((x19 + 144));
                if ((x9 - *(int64_t*)(x8)) == 4032) {
                    x8 = (int64_t)((x22 + 0x8));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
                }
                x21 = (int64_t)(x22);
                x23 = (int64_t)(x19);
            } while (x9 != x24);
        }
        return x0;
        // 0x65ae48..0x65b390: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x65b390 (3212 bytes, 803 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_24 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a8 = 0, local_c8 = 0, local_d4 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)(arg2);
        x19 = (int64_t)(arg3);
        x26 = (int64_t)(__tp_idr_el0());
        if (x19 != arg1) {
            auto v1_1 = ((int64_t)(((__int128)(int64_t)((arg1 - *(int64_t*)(x0))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v1_2 = (((((int64_t)((x9 - x0)) >> 3) * 28) + (((int64_t)((arg3 - *(int64_t*)(x9))) >> 4) * 0x8e38e38e38e38e39)) + (((int64_t)(v1_1) >> 3) + ((uint64_t)(v1_1) >> 63)));
            x10 = (int64_t)((arg1 - *(int64_t*)(x0)));
            x11 = 0x8e38e38e38e38e39;
            x12 = (int64_t)(v1_2);
            if ((uint64_t)(x12) <= (uint64_t)(5)) {
                x11 = 1;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95860) + (x12 << 2)) + g_data_0x1b95860)))))) { // jump table @ 0x1b95860
                    case 0: case 1: goto loc_65bf8c;
                    case 2: goto loc_65b44c;
                    case 3: goto loc_65b538;
                    case 4: goto loc_65b65c;
                    case 5: goto loc_65b600;
                    default: goto loc_65b58c;
                }
                loc_65bf8c:
                return (((int32_t)x11) & 1);
            }
            loc_65b58c:
            x9 = (int64_t)((((int64_t)(x10) >> 4) * x11));
            if (x10 > -288) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v11_2 = (*(int64_t*)((x0 + (((uint64_t)(v11_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v11_1) >> 1) * 28)) * 144));
                x11 = 0x4924924924924925;
                x21 = (int64_t)((x0 + (((uint64_t)(v11_1) >> 1) << 3)));
                x23 = (int64_t)(v11_2);
                if (x10 < -143) goto loc_65b7a4;
                auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
                x2 = (int64_t)((x0 + (((uint64_t)(v12_1) >> 1) << 3)));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v12_1) >> 1) << 3))));
                x10 = (int64_t)(((prev_x9_12 + 1) - (((uint64_t)(v12_1) >> 1) * 28)));
                goto loc_65b7fc;
            }
            auto v21_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v21_2 = (v21_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v21_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v21_4 = (v21_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x21 = (int64_t)((x0 + (v21_2 << 3)));
            x23 = (int64_t)((*(int64_t*)((x0 + (v21_2 << 3))) + ((27 - ((25 - x9) - (v21_4 * 28))) * 144)));
            loc_65b7a4:
            auto v22_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v22_2 = (v22_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v22_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v22_4 = (v22_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v22_2 << 3)));
            int64_t prev_x9_22 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (v22_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x9_22) - (v22_4 * 28))));
            loc_65b7fc:
            sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
            x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
            if ((x23 - *(int64_t*)(x21)) >= -143) {
                auto v24_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                int64_t prev_x8_24 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v24_1) >> 1) << 3))));
                x9 = (int64_t)(((prev_x8_24 + 1) - (((uint64_t)(v24_1) >> 1) * 28)));
                x24 = (int64_t)((x21 + (((uint64_t)(v24_1) >> 1) << 3)));
            } else {
                auto v31_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v31_2 = (v31_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v31_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v31_4 = (v31_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                int64_t prev_x8_31 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (v31_2 << 3))));
                x9 = (int64_t)((27 - ((26 - prev_x8_31) - (v31_4 * 28))));
                x24 = (int64_t)((x21 + (v31_2 << 3)));
            }
            x28 = (int64_t)((x8 + (x9 * 144)));
            if (x28 != arg3) {
                local_60 = (int64_t)(((char*)(&local_68) + 16));
                local_50 = (int64_t)(((char*)(&local_68) + 96));
                local_58 = (int64_t)(((char*)(&local_68) + 64));
                x22 = (int64_t)(x28);
                x25 = 0;
                x27 = (int64_t)(((char*)(&local_68) + 56));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x28), *(float*)(x23)); // 0x65ba20
                    if (*(float*)(x28) < *(float*)(x23)) {
                        local_68 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                        local_3c = (int64_t)(((int32_t)x25));
                        *(__int128*)((char*)(local_60) + 0xc) = *(__int128*)((char*)(x28) + 0x1c);
                        *(__int128*)(local_60) = *(__int128*)((char*)(x28) + 0x10);
                        local_98 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                        sub_14d90ec(x27, (x28 + 56));
                        *(int64_t*)((char*)(local_58) + 0x10) = *(int64_t*)((char*)(x28) + 0x50);
                        *(__int128*)(local_58) = *(__int128*)((char*)(x28) + 0x40);
                        *(int64_t*)((char*)(x28) + 0x48) = 0;
                        *(int64_t*)((char*)(x28) + 0x50) = 0;
                        *(int64_t*)((char*)(x28) + 0x40) = 0;
                        *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x28) + 0x6c);
                        *(__int128*)(local_50) = *(__int128*)((char*)(x28) + 0x60);
                        local_e8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
                        local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
                        x27 = (int64_t)(x28);
                        do {
                            *(int32_t*)(x27) = ((int32_t)(*(int32_t*)(x23)));
                            *(__int128*)((char*)(x27) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                            *(__int128*)((char*)(x27) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                            *(int64_t*)((char*)(x27) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                            sub_14d91c8((x27 + 56), (x23 + 56));
                            int64_t prev_x23_36 = x23;
                            x23 = (int64_t)((x27 + 0x40));
                            x24 = (int64_t)((prev_x23_36 + 56));
                            x26 = (int64_t)(prev_x23_36);
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                *(uint16_t*)(x23) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                                *(int64_t*)((char*)(x27) + 0x48) = 0;
                            }
                            sub_5c4644(x23, 0);
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x26 + 64)) + 0x10);
                            *(__int128*)(x23) = *(__int128*)((x26 + 64));
                            *(int64_t*)((char*)((x26 + 64)) + 0x8) = 0;
                            *(int64_t*)((char*)((x26 + 64)) + 0x10) = 0;
                            *(int64_t*)((x26 + 64)) = 0;
                            *(__int128*)((char*)(x27) + 0x6c) = *(__int128*)((char*)(x26) + 0x6c);
                            *(__int128*)((char*)(x27) + 0x60) = *(__int128*)((char*)(x26) + 0x60);
                            *(int64_t*)((char*)(x27) + 0x80) = *(int64_t*)((char*)(x26) + 0x80);
                            *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x26) + 0x88)));
                            x25 = (int64_t)((x26 + 64));
                            if (x26 == arg1) goto loc_65bb98;
                            if (x26 != *(int64_t*)(x21)) {
                                x23 = (int64_t)(x26);
                            } else {
                                int64_t prev_x21_42 = x21;
                                x21 = (int64_t)((x21 - 0x8));
                                x23 = (int64_t)((*(int64_t*)((prev_x21_42 - 0x8)) + 4032));
                            }
                            nzcv = arm64_fcmp_nzcv(*(float*)(&local_68), *(float*)((x23 - 0x90))); // 0x65bb7c
                            x23 = (int64_t)((x23 - 0x90));
                            x27 = (int64_t)(x26);
                            s0 = (float)(*(float*)(&local_68));
                        } while (s0 < *(float*)(x23));
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x26);
                        goto loc_65bba0;
                    }
                    x21 = (int64_t)(x24);
                    loc_65bca8:
                    x28 = (int64_t)((x22 + 144));
                    if ((x28 - *(int64_t*)(x21)) == 4032) {
                        x24 = (int64_t)((x21 + 0x8));
                        x28 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    }
                    x11 = 1;
                    int64_t prev_x22_58 = x22;
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(prev_x22_58);
                } while (x23 != arg3);
                goto loc_65bf8c;
            }
        }
        loc_65bf88:
        x11 = 1;
        goto loc_65bf8c;
        loc_65b44c:
        if (*(int64_t*)(x9) == arg3) {
            x19 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x90), *(float*)(arg1)); // 0x65b468
        if (*(float*)((char*)(x19) - 0x90) < *(float*)(arg1)) {
            local_68 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x10);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_68) + 56), (arg1 + 56));
            *(__int128*)(&local_a8) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_d4) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_c8) = *(__int128*)((char*)(arg1) + 0x60);
            local_e8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x90)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(x19) - 0x74);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(x19) - 0x80);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(x19) - 0x60);
            sub_14d91c8((arg1 + 56), (x19 - 88));
            x21 = (int64_t)(((char*)(&local_68) + 56));
            x23 = (int64_t)((x19 - 88));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_68);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x19 - 80)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((x19 - 80));
            *(int64_t*)((char*)((x19 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x19 - 80)) + 0x10) = 0;
            *(int64_t*)((x19 - 80)) = 0;
            *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x19) - 0x24);
            *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(x19) - 0x30);
            *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(x19) - 0x10);
            *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x19) - 0x8)));
            *(int32_t*)((char*)(x19) - 0x90) = ((int32_t)(local_68));
            *(__int128*)((char*)((x19 - 128)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
            *(__int128*)((x19 - 128)) = *(__int128*)((x25 + 16));
            *(int64_t*)((char*)(x19) - 0x60) = local_98;
            sub_14d91c8(x23, x21);
            x22 = (int64_t)((x19 - 80));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) - 0x40)) = 0;
                *(int64_t*)((char*)(x19) - 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x25 + 64));
            *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
            *(int64_t*)((x25 + 64)) = 0;
            *(__int128*)((char*)((x19 - 48)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
            *(__int128*)((x19 - 48)) = *(__int128*)((x25 + 96));
            *(int64_t*)((char*)(x19) - 0x10) = local_e8;
            *(uint8_t*)((char*)(x19) - 0x8) = ((int32_t)(local_f0));
            RtWeakPtr_Reset_0x14d9154(x21);
        }
        goto loc_65bf88;
        loc_65b538:
        bool cond_8 = (x10 < -143);
        x10 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (!cond_8) {
            auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x10 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v9_1) >> 1) << 3)));
            int64_t prev_x10_9 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v9_1) >> 1) << 3))));
            x11 = (int64_t)(((prev_x10_9 + 1) - (((uint64_t)(v9_1) >> 1) * 28)));
        } else {
            auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v17_2 << 3)));
            int64_t prev_x10_17 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (v17_2 << 3))));
            x11 = (int64_t)((27 - ((26 - prev_x10_17) - (v17_4 * 28))));
        }
        x3 = (int64_t)((x10 + (x11 * 144)));
        if (*(int64_t*)(x9) == arg3) {
            int64_t prev_x9_19 = x9;
            x9 = (int64_t)((x9 - 0x8));
            x19 = (int64_t)((*(int64_t*)((prev_x9_19 - 0x8)) + 4032));
        }
        sub_6594cc(x0, arg1, x2, x3, x9, (x19 - 144), x8);
        goto loc_65bf88;
        loc_65b600:
        x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (x10 >= -143) {
            auto v14_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v14_2 = (*(int64_t*)((x0 + (((uint64_t)(v14_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v14_1) >> 1) * 28)) * 144));
        } else {
            auto v25_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v25_2 = (v25_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v25_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v25_4 = (v25_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x12 = 0xb6db6db6db6db6db;
            x13 = 0x4924924924924925;
            if (x10 < -287) goto loc_65bd78;
        }
        auto v26_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v26_2 = (*(int64_t*)((x0 + (((uint64_t)(v26_1) >> 1) << 3))) + (((x11 + 2) - (((uint64_t)(v26_1) >> 1) * 28)) * 144));
        do {
            auto v27_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 3)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v27_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 3) - (((uint64_t)(v27_1) >> 1) * 28)));
            loc_65b944: // loop header
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_29 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_29 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x9);
            sub_65a5b0(x0, arg1);
            goto loc_65bf88;
            loc_65b65c:
            x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
            if (x10 >= -143) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v16_2 = (*(int64_t*)((x0 + (((uint64_t)(v16_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v16_1) >> 1) * 28)) * 144));
                x2 = (int64_t)((x0 + (((uint64_t)(v16_1) >> 1) << 3)));
                x3 = (int64_t)(v16_2);
            } else {
                auto v60_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v60_2 = (v60_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v60_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v60_4 = (v60_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                x2 = (int64_t)((x0 + (v60_2 << 3)));
                x3 = (int64_t)((*(int64_t*)((x0 + (v60_2 << 3))) + ((27 - ((26 - x11) - (v60_4 * 28))) * 144)));
                x12 = 0x4924924924924925;
                x13 = 0xb6db6db6db6db6db;
                if (x10 < -287) goto loc_65be1c;
            }
            auto v61_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x4 = (int64_t)((x0 + (((uint64_t)(v61_1) >> 1) << 3)));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v61_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 2) - (((uint64_t)(v61_1) >> 1) * 28)));
            loc_65be54:
            x5 = (int64_t)((x10 + (x11 * 144)));
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_66 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_66 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x8);
            sub_659f1c(x0, arg1, x2, x3, x4, x5, x9);
            goto loc_65bf88;
            loc_65bb98:
            x8 = (int64_t)(local_68);
            x21 = (int64_t)(arg1);
            loc_65bba0:
            *(int32_t*)(x26) = ((int32_t)x8);
            *(__int128*)((char*)((x26 + 16)) + 0xc) = *(__int128*)((char*)(local_60) + 0xc);
            *(__int128*)((x26 + 16)) = *(__int128*)(local_60);
            *(int64_t*)((char*)(x26) + 0x30) = local_98;
            sub_14d91c8(x24, x27);
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(local_58) + 0x10);
            *(__int128*)(x25) = *(__int128*)(local_58);
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = 0;
            *(int64_t*)(local_58) = 0;
            *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
            *(__int128*)((x26 + 96)) = *(__int128*)(local_50);
            *(int64_t*)((char*)(x26) + 0x80) = local_e8;
            *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(local_f0));
            x25 = (int64_t)((((int32_t)(local_3c)) + 1));
            if (((int32_t)(x25)) == 8) {
                x22 = (int64_t)((x28 + 144));
                if ((x22 - *(int64_t*)(x24)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x24 + 0x8)));
                    x24 = (int64_t)((x24 + 0x8));
                }
                x23 = 0;
                x28 = (int64_t)((x22 == arg3));
                goto loc_65bc90;
            }
            x23 = 1;
            x28 = (int64_t)(local_24);
            loc_65bc90:
            RtWeakPtr_Reset_0x14d9154(x27);
            local_24 = (int64_t)(((int32_t)x28));
            x11 = (int64_t)(((int32_t)x28));
            x21 = (int64_t)(x24);
            if (((int32_t)x23) == 0) goto loc_65bf8c;
            goto loc_65bca8;
            loc_65bd78:
            auto v62_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
            auto v62_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        } while (x10 >= -431);
        auto v63_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v63_2 = (v63_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v63_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v63_4 = (v63_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x10 = (int64_t)(*(int64_t*)((x0 + (v63_2 << 3))));
        x11 = (int64_t)((27 - ((24 - x11) - (v63_4 * 28))));
        goto loc_65b944;
        loc_65be1c:
        auto v64_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        auto v64_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
        x4 = (int64_t)((x0 + (v64_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((x0 + (v64_1 << 3))));
        x11 = (int64_t)((27 - ((25 - x11) - (v64_2 * 28))));
        goto loc_65be54;
        // 0x65b390..0x65c01c: 803 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 85 basic blocks (4 unwind)
    }

    // helper @ 0x65c01c (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_65c08c;
            }
        }
        x20 = 0;
        loc_65c08c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_65c11c;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_65c11c;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_65c11c:
        return x0;
        // 0x65c01c..0x65c160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 1) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 1) * 28)) * 144));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 1));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_65c230;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154((x22 + 56));
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_65c230;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_65c230:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_11_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_65c288:
                return x0;
            }
            x8 = 14;
            goto loc_65c284;
        }
        x8 = 28;
        loc_65c284:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_65c288;
        // 0x65c160..0x65c29c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8ab308 (1944 bytes, 486 instructions, role=helper_d4, classCallers=27)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ab308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        auto call_0_3 = sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayEventEntry;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8a8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8ab3fc;
                goto loc_8ab40c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8ab3fc:
            auto call_7_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8ab40c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x27 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab48c;
                goto loc_8ab49c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x20;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_8ab48c:
            auto call_16_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_8ab49c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x26 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x24 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab51c;
                goto loc_8ab52c;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_8ab51c:
            auto call_25_1 = memcpy@plt(x24, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_8ab52c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x24 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_8ab5ac;
                goto loc_8ab5bc;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_33_1);
            loc_8ab5ac:
            auto call_34_1 = memcpy@plt(x25, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_8ab5bc:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x25 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x26 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_8ab638;
                goto loc_8ab648;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_42_1);
            loc_8ab638:
            auto call_43_1 = memcpy@plt(x26, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_8ab648:
            *(uint8_t*)((char*)(x26) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x26 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab6c4;
                goto loc_8ab6d4;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x20;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_8ab6c4:
            auto call_52_1 = memcpy@plt(x27, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_8ab6d4:
            *(uint8_t*)((char*)(x27) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb8));
        x27 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x28 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab750;
                goto loc_8ab760;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x20;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_60_1);
            loc_8ab750:
            auto call_61_1 = memcpy@plt(x28, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_8ab760:
            *(uint8_t*)((char*)(x28) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_8ab7e4;
                goto loc_8ab7f4;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_8ab7e4:
            auto call_70_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_8ab7f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x20 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ab8ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_8ab874;
                goto loc_8ab884;
            }
            auto call_78_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x21;
            *(int64_t*)((char*)(arg0) + 0x100) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_78_1);
            loc_8ab874:
            auto call_79_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_79_1);
            loc_8ab884:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_8ab8a8:
        throw_length_error_0x5ac64c(arg0);
        loc_8ab8b0:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8b8:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8c0:
        throw_length_error_0x5ac64c(x24);
        loc_8ab8c8:
        throw_length_error_0x5ac64c(x25);
        loc_8ab8d0:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8d8:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8e0:
        throw_length_error_0x5ac64c(x28);
        loc_8ab8ec:
        throw_length_error_0x5ac64c(x20);
        // 0x8ab308..0x8abaa0: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 131 basic blocks (12 unwind)
    }

    // helper @ 0x8e2170 (364 bytes, 91 instructions, role=helper_d4, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f6140((x20 + 8), arg0);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
        return x0;
        // 0x8e2170..0x8e22dc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x8e22dc (812 bytes, 203 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e22dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x20 = (int64_t)(((int32_t)(arg0)));
        x23 = 0;
        x24 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x27 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x28 = -1;
        if (x0 == 0) {
            loc_8e2334: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = x27;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = ((int32_t)x28);
            x0 = (int64_t)(call_1_1);
        }
        loc_8e2378:
        if (x24 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a928) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = (x26 + 16);
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = ((int32_t)x28);
                x0 = (int64_t)(call_5_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x0) + 0x20) + x23));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) != ((int32_t)x20)) goto loc_8e2360;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
            auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_1);
            if (((call_13_3) & 1) != 0) goto loc_8e24f4;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_8e24f4;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_15_1);
            goto loc_8e24f8;
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_8e2560:
        return x0;
        loc_8e2360: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x0 == 0) goto loc_8e2334;
        goto loc_8e2378;
        loc_8e24f4:
        x21 = 0;
        loc_8e24f8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_18_2 = sub_6bafe4((x20 + 8), (x21 + 8));
        x21 = (int64_t)(call_18_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_21_4);
        goto loc_8e2560;
        // 0x8e22dc..0x8e2608: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x947a70 (280 bytes, 70 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(((int32_t)(arg3)));
        x9 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(arg0) + 0xb58) == 0) {
            *(int64_t*)((char*)(arg0) + 0xb58) = arg1;
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) + 1));
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_1))) >> 1), ((int32_t)(((int32_t)(v1_2))) >> 1), ((int32_t)x9), ((int32_t)x8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(arg1);
        }
        return arg0->vfunc_115();
        // 0x947a70..0x947b88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa389cc (48 bytes, 12 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a389cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ccdc4(((arg0 + 0x18) - 8), *(int64_t*)((arg0 + 0x18)));
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        return call_0_1;
        // 0xa389cc..0xa389fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa5c6dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorJoustResultsScreen_getRtClass_0xa5c6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577bd8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustResultsScreen", call_1_2, &AdaptorJoustResultsScreen_construct_0xa5c7ac);
            AdaptorJoustResultsScreen_registerClass_0xa5c8b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        }
        return x0;
        // 0xa5c6dc..0xa5c744: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa5c7ac (264 bytes, 66 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_construct_0xa5c7ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustResultsScreen + 840)), 1, (&vtable_AdaptorJoustResultsScreen + 928));
        *(uint16_t*)((char*)(call_0_1) + 0x110) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x112) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x114) = 0;
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustResultsScreen;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        sub_14d90e4((call_0_1 + 280), 0);
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((call_0_1 + 328)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = &vtable_Sexy_Delegate0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x168) = 0;
        *(__int128*)((char*)(call_0_1) + 0x170) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x180) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x190) = 0;
        *(__int128*)((char*)(call_0_1) + 0x1b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1c0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x1a0) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        *(__int128*)((call_0_1 + 536)) = 0.0;
        *(__int128*)((call_0_1 + 520)) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x228) = 0;
        *(__int128*)((call_0_1 + 504)) = 0.0;
        *(int32_t*)((char*)(call_0_1) + 0x1f0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x230) = 0x7f7fffff;
        *(int32_t*)((char*)(call_0_1) + 0x248) = 0x7f7fffff;
        *(int32_t*)((char*)(call_0_1) + 0x24c) = 0;
        return call_0_1;
        // 0xa5c7ac..0xa5c8b4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa5c8b4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorJoustResultsScreen_registerClass_0xa5c8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("AdaptorJoustResultsScreen") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustResultsScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustResultsScreen_buildSymbols_0xa5c99c, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa5c8b4..0xa5c994: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa5c99c (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto AdaptorJoustResultsScreen_buildSymbols_0xa5c99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577bd8) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustResultsScreen", call_1_2, &AdaptorJoustResultsScreen_construct_0xa5c7ac);
            AdaptorJoustResultsScreen_registerClass_0xa5c8b4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577bd8) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustResultsScreen", call_3_2, &AdaptorJoustResultsScreen_construct_0xa5c7ac);
            AdaptorJoustResultsScreen_registerClass_0xa5c8b4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577bd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa5c99c..0xa5cb2c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa5cc18 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5cc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        sub_65c160((arg0 + 8));
        x19 = (int64_t)((arg0 + 8));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != x9) {
                *(int64_t*)((char*)(arg0) + 0x18) = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x19));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xa5cc18..0xa5cca0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa5cca0 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a5cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                goto loc_a5ccf4;
            }
            x0 = (int64_t)(x20);
            loc_a5ccf4:
            *(int64_t*)((char*)(arg0) + 0xd0) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                goto loc_a5cd4c;
            }
            x0 = (int64_t)(x20);
            loc_a5cd4c:
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            operator_delete@plt(x0);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0xa5cca0..0xa5cd88: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xa5cfbc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_0xb8_vfunc_0_0xa5cfbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustResultsScreen_vfunc_2_0xa5cd88((this - 184));
        // 0xa5cfbc..0xa5cfc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5cfc4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_0xc0_vfunc_0_0xa5cfc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustResultsScreen_vfunc_2_0xa5cd88((this - 192));
        // 0xa5cfc4..0xa5cfcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5cff0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_0xb8_vfunc_1_0xa5cff0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustResultsScreen_vfunc_2_0xa5cd88((this - 184));
        return operator_delete@plt((this - 184));
        // 0xa5cff0..0xa5d018: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5d018 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_0xc0_vfunc_1_0xa5d018(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustResultsScreen_vfunc_2_0xa5cd88((this - 192));
        return operator_delete@plt((this - 192));
        // 0xa5d018..0xa5d040: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa5d058 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5d058(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_5c967c((this + 280));
        auto call_0_2 = sub_14d9170((this + 280));
        x21 = (int64_t)((this + 280));
        if (call_0_2 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                auto vcall_6_1 = ((auto(*)(...))(this->ptr_160))((this + 312));
                x0 = (int64_t)(vcall_6_1);
                goto loc_a5d12c;
            }
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        auto call_7_3 = sub_aa49bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_7_3);
        loc_a5d12c:
        return x0;
        // 0xa5d058..0xa5d16c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa5d1f4 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto AdaptorJoustResultsScreen_0xb8_vfunc_4_0xa5d1f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((this - 184));
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) {
                return x0;
            }
            x19->vfunc_44();
            return sub_81c54c(x19);
        }
        return sub_a5d058(x19);
        // 0xa5d1f4..0xa5d24c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa5e478 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5e478(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "DialogDismiss";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        sub_a3b324(x21, 0, (this + 184));
        x21->vfunc_18(1);
        sub_a3b5a0(x21, 1);
        sso_0 = "ContinueButton";
        auto call_2_4 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_2_4);
        x20 = (int64_t)((this + 184));
        auto call_4_1 = sub_a3b324(x19, 1, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xa5e478..0xa5e5c0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa8726c (108 bytes, 27 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 32));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xa8726c..0xa872d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa49bc (4420 bytes, 1105 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa49bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_16c = 0, local_190 = 0, local_194 = 0, local_1a8 = 0, local_1d8 = 0, local_208 = 0, local_238 = 0, local_24 = 0, local_268 = 0, local_28 = 0, local_298 = 0, local_2c8 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 7));
        x19 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) - 7)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf4c) + (x8 << 2)) + g_data_0x1bcbf4c)))))) { // jump table @ 0x1bcbf4c
                case 0: goto loc_aa4a10;
                case 1: case 2: goto loc_aa5948;
                case 3: goto loc_aa4a60;
                case 4: goto loc_aa4a58;
                case 5: goto loc_aa4ac4;
                default: goto loc_aa5948;
            }
            loc_aa4a10:
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3b8));
            x23 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12b));
            x24 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x128));
            x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12a));
            x26 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x129));
            x27 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x127));
            x28 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x126));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((x8 + 304)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((x8 + 304));
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x138));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_aa59a0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x140));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_aa4e6c;
                    goto loc_aa4e7c;
                }
                local_24 = (int64_t)(((int32_t)x27));
                auto call_29_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x19 = (int64_t)(arg0);
                x22 = (int64_t)(call_29_1);
                x23 = (int64_t)(((int32_t)x23));
                x25 = (int64_t)(((int32_t)x25));
                x26 = (int64_t)(((int32_t)x26));
                x27 = (int64_t)(local_24);
                loc_aa4e6c:
                memcpy@plt(x22, x21, x20);
                loc_aa4e7c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x20 = (int64_t)((x19 + 920));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x398))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x3a8)) = 0;
                *(int64_t*)((char*)(x19) + 0x3a0) = 0;
            }
            sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_90;
            *(__int128*)(x20) = *(__int128*)(&local_80);
            *(int32_t*)((char*)(x19) + 0x3b4) = 1;
            auto call_35_2 = sub_aa5b14(x19);
            x0 = (int64_t)(call_35_2);
            x21 = 1;
            if (((int32_t)x24) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38c) = ((int32_t)x21);
            }
            if (((int32_t)x28) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38d) = 1;
            }
            if (((int32_t)x27) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38e) = 1;
            }
            if (((int32_t)x26) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38f) = 1;
            }
            if (((int32_t)x25) != 0) {
                *(uint8_t*)((char*)(x19) + 0x390) = 1;
            }
            if (((int32_t)x23) != 0) {
                *(uint8_t*)((char*)(x19) + 0x391) = 1;
            }
        }
        loc_aa5948:
        return x0;
        loc_aa4a58:
        x8 = 1;
        loc_aa4ac8:
        *(int32_t*)((char*)(arg0) + 0x3b4) = ((int32_t)x8);
        auto call_9_1 = sub_aa5b14(arg0);
        x0 = (int64_t)(call_9_1);
        goto loc_aa5948;
        loc_aa4a60:
        x21 = (int64_t)((arg0 + 984));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        auto call_11_3 = operator_new@plt(608);
        sub_1081a0c(call_11_3, ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x130))) ^ 1))) & 255))));
        auto call_11_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 600);
        auto call_11_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 570);
        sub_947a70(*(int64_t*)(0x2593760), call_11_3, ((int32_t)(((int32_t)(call_11_5)))), ((int32_t)(call_11_6)));
        sub_10dec14(call_11_3, 7);
        x24 = 0x2593760;
        x25 = 0x25a4618;
        x26 = (int64_t)(call_11_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)(&local_2c8);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 18);
            *(__int128*)((char*)(x22) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
            local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_16_2 = sub_10dd298(x26, &local_80, &local_m38, 3);
            x20 = (int64_t)(g_data_0xabe6d4);
            x21 = (int64_t)(call_16_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_18_1 = sub_c5e294();
            auto vcall_18_2 = call_18_1->vfunc_9();
            x0 = (int64_t)(vcall_18_2);
            if (((x0) & 1) == 0) goto loc_aa5948;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 11);
            auto call_19_2 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_3 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_4 = sub_5e7aa4(g_data_0x2578018);
            auto call_19_5 = sub_5e7aa4(g_data_0x2578040);
            local_0 = -1;
            auto call_19_6 = sub_12c00a0(&local_80, ((int32_t)(((int32_t)(call_19_2)))), ((int32_t)(((int32_t)(call_19_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_19_4, call_19_5);
            x21 = (int64_t)(call_19_6);
            x27 = (int64_t)(x26);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(__int128*)((char*)(&local_2c8) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6630);
            local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_21_1 = sub_10dd458(x27, x21, &local_m68, /* sret_x8= */ &local_2c8);
            x0 = (int64_t)(call_21_1);
            goto loc_aa5948;
        }
        auto call_26_1 = sub_6300f4();
        if (((call_26_1) & 1) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 13);
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
            local_m98 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_27_2 = sub_10dd298(x26, &local_80, &local_m98, 3);
            x0 = (int64_t)(call_27_2);
            if (((local_80) & 1) == 0) goto loc_aa5948;
            auto call_28_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_28_1);
            goto loc_aa5948;
        }
        auto call_47_1 = sub_ce4d8c();
        auto call_47_2 = ArcadeModule_getRtClass_0x12cb534();
        auto call_47_3 = sub_a84a1c(*(int64_t*)((char*)(call_47_1) + 0x3e0), call_47_2);
        auto call_47_4 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_47_4);
        x21 = (int64_t)(call_47_3);
        x23 = (int64_t)(&local_1a8);
        if (x21 == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_5b5b84(&local_80, "[", 13);
                *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
                local_2c8 = (int64_t)(&vtable_Sexy_Delegate0);
                auto call_49_2 = sub_10dd298(x26, &local_80, &local_2c8, 3);
                x22 = (int64_t)(call_49_2);
                goto loc_aa5034;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_5b5b84(&local_80, "[", 14);
        *(__int128*)((char*)(x23) + 0xf8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
        local_298 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_50_2 = sub_10dd298(x26, &local_80, &local_298, 3);
        x22 = (int64_t)(call_50_2);
        loc_aa5034:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_53_1 = sub_75c2b8();
        std::string sso_80 = "ZenGarden";
        auto call_53_2 = sub_75c7c0(call_53_1, &sso_80);
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x128));
        if (((call_53_2) & 1) != 0) {
            auto call_54_1 = sub_13ab928();
            x22 = (int64_t)(((int32_t)(call_54_1)));
            if (x21 != 0) goto loc_aa51bc;
            if ((((int32_t)((((int32_t)x22) ^ 1))) & 1) != 0) goto loc_aa51bc;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, g_data_0x1c48058, 0);
            *(__int128*)((char*)(x23) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0xaa6fc0);
            local_268 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_58_2 = sub_10dd298(x26, &local_80, &local_268, 8);
            x21 = (int64_t)(call_58_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sub_12ba538(x21, 3);
            x21->vfunc_8(/* sret_x8= */ &local_80);
            auto call_60_3 = sub_5d7904(g_data_0x2578018);
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa517c
            float fv60_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_60_3) + 0x4c)))))))));
            float prev_s1_60_5 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x174))); // 0xaa5194
            x21->vfunc_52(local_80, ((int32_t)((((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1))), local_88, local_8c, (((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1), s1, *(float*)((char*)(x26) + 0x174));
            goto loc_aa51bc;
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        loc_aa51bc:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x21 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_65_1 = sub_8bf6fc();
        sub_ddbfa0(x21, call_65_1, &local_190, &local_194, /* sret_x8= */ &local_80);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        if (x0 == 0) {
            auto call_66_1 = operator_new@plt(24);
            sub_dd9274(call_66_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_67_1 = sub_ddc18c(x0, &local_7c);
        auto call_67_2 = sub_a52efc(*(int64_t*)((char*)(arg0) + 0x3e0));
        x21 = (int64_t)(call_67_2);
        x22 = (int64_t)(((int32_t)(call_67_1)));
        if (((int32_t)(local_194)) != 0) {
            if (((int32_t)(local_16c)) > ((int32_t)x22)) {
                if (x21 != 0) {
                    if (((int32_t)(local_7c)) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
                            local_60 = 0;
                            local_68 = 0;
                            local_70 = 0;
                            sub_5b5b84(&local_60, "[", 17);
                            auto call_72_2 = sub_6d0e74(*(int64_t*)(x25), 400);
                            auto call_72_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                            auto call_72_4 = sub_5e7aa4(g_data_0x2578018);
                            sub_5e7aa4(g_data_0x2578040);
                            local_8 = -1;
                            local_0 = (int64_t)(local_28);
                            auto call_72_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(((int32_t)(call_72_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_72_4);
                            x20 = (int64_t)(x26);
                            x22 = (int64_t)(call_72_6);
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            *(__int128*)((char*)(&local_1a8) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
                            local_238 = (int64_t)(&vtable_Sexy_Delegate0);
                            sub_10dd458(x20, x22, &local_238);
                            x25 = 0x25a4618;
                            x26 = (int64_t)(x20);
                            goto loc_aa5718;
                        }
                    }
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))) != 0) {
            auto call_76_1 = sub_75c2b8();
            std::string sso_60 = "ReplayForAds";
            auto call_76_2 = sub_75c7c0(call_76_1, &sso_60);
            x22 = (int64_t)(((int32_t)(call_76_2)));
            if ((((int32_t)x22) & 1) == 0) goto loc_aa55f8;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5b5b84(&local_60, "[", 7);
            *(__int128*)((char*)(x23) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6a90);
            local_208 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_79_2 = sub_10dd298(x26, &local_60, &local_208, 0);
            x22 = (int64_t)(call_79_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            *(int32_t*)((char*)(arg0) + 0x6fc) = ((int32_t)(*(int32_t*)((char*)(x22) + 0xb8)));
            goto loc_aa5718;
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 7);
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
        local_1a8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_82_2 = sub_10dd298(x26, &local_60, &local_1a8, 0);
        x22 = (int64_t)(call_82_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_12ba538(x22, 3);
        auto v84_2 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
        auto v84_3 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 1));
        auto call_84_4 = sub_5d7904(g_data_0x2578018);
        float fv84_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))))));
        auto v84_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))) - ((int32_t)(*(int32_t*)((char*)(call_84_4) + 0x4c))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa5534
        float fv84_7 = (((s0 + (fv84_5 * -1.35f)) + ((float)((int32_t)(((int32_t)(v84_6)))))) + ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))));
        x22->vfunc_52(*(int32_t*)((char*)(x22) + 0x44), ((int32_t)(fv84_7)), (((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))), (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)), fv84_7, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))), ((float)((int32_t)(((int32_t)(v84_6))))));
        x26->vfunc_8(/* sret_x8= */ &local_60);
        auto v84_10 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 3))) : ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        x26->vfunc_52((((int32_t)(local_60)) - ((int32_t)(((int32_t)(v84_10))) >> 2)), local_64, (((int32_t)(local_68)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))), local_6c);
        sub_12ba860(x22, /* sret_x8= */ &local_38);
        auto v84_13 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) + 1));
        local_50 = (int64_t)(((int32_t)(local_38)));
        local_58 = (int64_t)(((int32_t)((((int32_t)(local_40)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))))));
        sub_12ba960(x22, &local_50);
        x25 = 0x25a4618;
        loc_aa5718:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_89_1 = operator_new@plt(232);
            sub_9ea554(call_89_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_90_1 = x0->vfunc_3();
        auto call_90_2 = sub_75c2b8();
        sso_60 = "WatchAdsForPowerups";
        auto call_90_3 = sub_75c7c0(call_90_2, &sso_60);
        x22 = (int64_t)(vcall_90_1);
        if (((call_90_3) & 1) != 0) {
            auto call_91_1 = sub_c5e294();
            auto vcall_91_2 = call_91_1->vfunc_9();
            if (((vcall_91_2) & 1) == 0) goto loc_aa5824;
            auto call_92_1 = sub_1454704(x22);
            auto call_92_2 = sub_c5e294();
            auto vcall_92_3 = call_92_2->vfunc_20();
            if (((int32_t)(((int32_t)(call_92_1)))) <= ((int32_t)(vcall_92_3))) {
                auto call_93_1 = sub_1243d60(x22, 22);
                if (((call_93_1) & 1) != 0) {
                    sub_aa8858(arg0, /* sret_x8= */ &local_38);
                    x8 = (int64_t)(local_38);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b3))) == 0) goto loc_aa5978;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
                    goto loc_aa5988;
                }
            }
        }
        x20 = 0;
        if (((local_60) & 1) != 0) {
            loc_aa5814: // loop header
            operator_delete@plt(local_70);
            if (((int32_t)x20) == 0) goto loc_aa58e8;
            goto loc_aa5834;
        }
        loc_aa5830: // loop header
        if (((int32_t)x20) != 0) {
            loc_aa5834:
            auto call_104_1 = sub_aa8ba4(arg0, x26);
            x26->vfunc_8(/* sret_x8= */ &local_60);
            call_104_1->vfunc_8(/* sret_x8= */ &local_38);
            auto call_104_4 = sub_6d0e74(*(int64_t*)(x25), 10);
            call_104_1->vfunc_8(/* sret_x8= */ &local_50);
            auto call_104_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto v104_7 = (((int32_t)(local_60)) - ((int32_t)(((int32_t)(((((int32_t)(local_40)) >= 0) ? ((int32_t)(local_40)) : (((int32_t)(local_40)) + 1))))) >> 1));
            x26->vfunc_52((((int32_t)(v104_7)) - ((int32_t)(((int32_t)(call_104_4))))), ((int32_t)(local_64)), (((int32_t)((((int32_t)(local_58)) + ((int32_t)(local_68))))) + ((int32_t)(call_104_6))), local_6c);
        }
        loc_aa58e8:
        auto v105_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        x20 = (int64_t)((((int64_t)(v105_1) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x20)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x20 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x1a0) + x21) - 0x28)))->vfunc_52();
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        auto call_109_1 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_80);
        x0 = (int64_t)(call_109_1);
        goto loc_aa5948;
        loc_aa4ac4:
        x8 = 4;
        goto loc_aa4ac8;
        loc_aa55f8:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 17);
        auto call_85_2 = sub_6d0e74(*(int64_t*)(x25), 400);
        auto call_85_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_85_4 = sub_5e7aa4(g_data_0x2578018);
        sub_5e7aa4(g_data_0x2578040);
        local_8 = -1;
        auto call_85_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_85_2)))), ((int32_t)(((int32_t)(call_85_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_85_4);
        x20 = (int64_t)(x26);
        x21 = (int64_t)(x24);
        x22 = (int64_t)(call_85_6);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(__int128*)((char*)(&local_1a8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
        local_1d8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x20, x22, &local_1d8);
        x25 = 0x25a4618;
        x26 = (int64_t)(x20);
        goto loc_aa5718;
        loc_aa5824:
        x20 = 0;
        loc_aa5828: // loop header
        if (((local_60) & 1) != 0) goto loc_aa5814;
        goto loc_aa5830;
        loc_aa5978:
        x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0));
        if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
        loc_aa5988:
        operator_delete@plt(local_48);
        if (((local_60) & 1) == 0) goto loc_aa5830;
        goto loc_aa5814;
        loc_aa59a0:
        throw_length_error_0x5ac64c(&local_80);
        // 0xaa49bc..0xaa5b00: 1105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 169 basic blocks (39 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = ConveyorSeedBankProperties_getRtClass_0x1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xaa8ba4 (2432 bytes, 608 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_m30 = 0, local_m38 = 0;
        auto call_0_1 = sub_c5e294(arg0);
        call_0_1->vfunc_21(/* sret_x8= */ &local_90);
        sub_8e2170(&local_90);
        sub_8e22dc(/* sret_x8= */ &local_88);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
        sub_5b5dd8((x21 + 56), *(int32_t*)(0x2574508), /* sret_x8= */ &local_c0);
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        sub_63773c(&local_58, x21, 1);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_c0 = 0;
        local_d0 = 0;
        sub_5b5b84(&local_c0, "[", 22);
        *(__int128*)(&local_m30) = simd_insert_u64(0.0, 0, g_data_0xaa80c8);
        local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_8_5 = sub_10dd298(arg1, &local_c0, &local_m38, 32);
        x20 = (int64_t)(call_8_5);
        x21 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x20->vfunc_8(/* sret_x8= */ &local_48);
        x23 = (int64_t)(local_4c);
        x24 = (int64_t)(call_10_2);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1a0));
        x26 = (int64_t)(local_50);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_14_2 = sub_5d7904(g_data_0x2578090);
        auto v14_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) + 1));
        auto v14_4 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x21)))) + ((int32_t)(((int32_t)(v14_3))) >> 1)))) + ((int32_t)(*(int32_t*)((char*)(call_14_2) + 0x48))));
        ((auto(*)(...))(x25))(x20, ((int32_t)x22), ((int32_t)x23), v14_4, local_54);
        sub_12ba860(x20, /* sret_x8= */ &local_38);
        auto call_14_7 = sub_5d7904(g_data_0x2578090);
        local_c0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_14_7) + 0x48))) + ((int32_t)(local_38))))));
        *(int64_t*)((char*)(&local_c0) + 0x4) = local_3c;
        sub_12ba960(x20, &local_c0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_58);
        *(__int128*)(&local_d0) = *(__int128*)(&local_68);
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4c));
        x25 = (int64_t)(&local_c0);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, &local_80, /* sret_x8= */ &local_20);
        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_18 = x22;
        x22 = (int64_t)(call_18_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_18) + 0x48));
        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        if (((call_18_4) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_20_1);
                goto loc_aa8f54;
            }
        }
        x22 = 0;
        loc_aa8f54:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto v22_2 = ((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) : (((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) + 1));
        x26 = (int64_t)(v22_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_80, /* sret_x8= */ &local_20);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_26 = x22;
        x22 = (int64_t)(call_26_2);
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x22_26) + 0x48));
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_28_1);
                goto loc_aa9018;
            }
        }
        x22 = 0;
        loc_aa9018:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_a8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x21)))) - ((int32_t)x24)))));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)x26)) >> 1))));
        local_b0 = (int64_t)(((int32_t)x27));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        sub_637758(&local_c0, g_data_0x2578090, 1);
        auto call_30_4 = sub_5d7904(g_data_0x2578090);
        auto v30_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) + 1));
        auto call_30_6 = sub_5d7904(g_data_0x2578090);
        auto call_30_7 = sub_5d7904(g_data_0x2578090);
        local_a8 = (int64_t)(((int32_t)x21));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v30_5))) >> 1))));
        local_b0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_6) + 0x48))));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_7) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        auto v30_9 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v30_10 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_140 = (int64_t)(v30_9);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, v30_10);
        std_ios_base_init@plt(((char*)(&local_c0) + 128), ((char*)(&local_c0) + 24));
        double fv30_12 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_140 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_d0) = fv30_12;
        std_locale_locale_ctor@plt(((char*)(&local_c0) + 32));
        local_a8 = 0;
        local_b0 = 0;
        *(__int128*)((char*)(x25) + 0x48) = 0.0;
        *(__int128*)((char*)(x25) + 0x38) = 0.0;
        *(__int128*)((char*)(x25) + 0x28) = 0.0;
        local_d8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(x25) + 0x68) = 0.0;
        *(__int128*)((char*)(x25) + 0x58) = 0.0;
        local_b8 = 0;
        sub_637210(((char*)(&local_c0) + 24), &local_a8);
        x22 = (int64_t)(((char*)(&local_c0) + 128));
        x23 = (int64_t)(((char*)(&local_c0) + 32));
        x24 = (int64_t)(((char*)(&local_c0) + 24));
        x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        x27 = (int64_t)(x28);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto vcall_32_1 = x19->vfunc_19();
        sub_85ff68(((char*)(&local_c0) + 16), ((int32_t)(vcall_32_1)), /* sret_x8= */ &local_c0);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto v36_2 = ((((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) + 1));
        sub_637518(x24, /* sret_x8= */ &local_20);
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_a8);
        auto v36_5 = (((int32_t)((((int32_t)x21) - ((int32_t)(((int32_t)(((int32_t)(v36_2))) >> 1)))))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))));
        auto v36_6 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        local_10 = (int64_t)(((int32_t)(v36_5)));
        sub_12bb13c(x20, &local_a8, &local_10, 0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(uint8_t*)((char*)(x20) + 0x65) = 0;
        local_c0 = (int64_t)((x28 + 24));
        local_140 = (int64_t)((x28 + 104));
        local_d0 = (int64_t)((x28 + 64));
        local_d8 = (int64_t)((x26 + 16));
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        local_d8 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x23);
        std_ios_base_ios_base_dtor@plt(x22);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x20;
        // 0xaa8ba4..0xaa9524: 608 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 102 basic blocks (31 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x1081a0c (292 bytes, 73 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_10dc9b4(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_GameOverDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_GameOverDialog + 808);
        *(__int128*)((arg0 + 552)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x240) = &vtable_OwnedResourceManager;
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) == 0)));
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        std::string sso_0 = "UI_GameOver";
        auto call_0_2 = sub_1346874((arg0 + 576), sp);
        x0 = (int64_t)(call_0_2);
        *(int32_t*)((char*)(arg0) + 0x23c) = 0;
        *(int32_t*)((char*)(arg0) + 0x224) = 0x7f7fffff;
        return x0;
        // 0x1081a0c..0x1081b30: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d3, classCallers=22)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_20 = 0, local_40 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
        local_40 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x1c) = *(__int128*)(&local_c);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_0_1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, &local_20, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10dd51c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dd518;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dd518:
        ((auto(*)(...))(x8))(x0);
        loc_10dd51c:
        return arg1;
        // 0x10dd458..0x10dd584: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ebc90 (272 bytes, 68 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x7c) = 0;
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebc90..0x10ebda0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebda0 (272 bytes, 68 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x84) = 0;
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebda0..0x10ebeb0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebff8 (748 bytes, 187 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_10ec170;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 16) : arg2));
            }
            *(__int128*)(arg1) = *(__int128*)(x21);
            goto loc_10ec238;
        }
        x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_10ec188;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_10ec124;
                auto call_14_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_10ec124:
            auto call_16_1 = operator_new@plt((x25 << 4));
            x23 = (int64_t)(call_16_1);
            loc_10ec130: // loop header
            bool cond_17 = (((int64_t)((arg1 - x22)) >> 4) != x25);
            x8 = (int64_t)(((int64_t)((arg1 - x22)) >> 4));
            x9 = (int64_t)((arg1 - x22));
            x24 = (int64_t)((x23 + (((int64_t)((arg1 - x22)) >> 4) << 4)));
            x25 = (int64_t)((x23 + (x25 << 4)));
            if (!cond_17) {
                if (x9 >= 1) {
                    x24 = (int64_t)((x24 - (((((x8 + 1) < 0) ? (x8 + 2) : (x8 + 1)) << 3) & 0xfffffffffffffff0)));
                } else {
                    x25 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
                    if (x25 != 0) {
                        if (((uint64_t)(x25) >> 60) != 0) goto loc_10ec25c;
                        auto call_24_1 = operator_new@plt((x25 << 4));
                        x0 = (int64_t)(call_24_1);
                        goto loc_10ec1b8;
                    }
                    x0 = 0;
                    loc_10ec1b8:
                    x24 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 4)));
                    x25 = (int64_t)((x0 + (x25 << 4)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                        x22 = (int64_t)(*(int64_t*)(arg0));
                    }
                }
            }
            *(__int128*)(x24) = *(__int128*)(arg2);
            x21 = (int64_t)((x24 + 16));
            x23 = (int64_t)((x24 - (arg1 - x22)));
            if ((arg1 - x22) >= 1) {
                memcpy@plt(x23, x22);
            }
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if (x22 >= 1) {
                memcpy@plt(x21, arg1, x22);
                x21 = (int64_t)((x21 + x22));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x24);
            loc_10ec238:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10ec170:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_10ec238;
        loc_10ec188:
        x23 = 0;
        goto loc_10ec130;
        loc_10ec25c:
        auto call_37_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_37_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_37_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x10ebff8..0x10ec2e4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x10ecab0 (376 bytes, 94 instructions, role=helper_d6, classCallers=27)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ecab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_10ecc0c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_10ecb84;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_10ecc04;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_10ecb88;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_10ecbec:
        return x0;
        loc_10ecb84:
        x26 = 0xfffffffffffffff;
        loc_10ecb88:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_10ecb94: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_10ecbec;
        loc_10ecc04:
        x23 = 0;
        goto loc_10ecb94;
        loc_10ecc0c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10ecab0..0x10ecc28: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x11bf088 (440 bytes, 110 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf0b8: // loop header
            return x0;
        }
        x22 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x22 << 7))) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 7)))));
                sub_14ea0e8(&local_18, call_5_2, (call_5_2 + 248));
                loc_11bf114: // loop header
                auto call_6_1 = sub_14ea3cc(&local_18);
                if (((call_6_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        sub_8aeb28(x20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14ea3b0(&local_18);
                    goto loc_11bf114;
                }
                auto call_14_1 = sub_14ea1fc(&local_18);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x22));
        goto loc_11bf0b8;
        // 0x11bf088..0x11bf240: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x11bf318 (936 bytes, 234 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf354: // loop header
            return x0;
        }
        x21 = (int64_t)((&local_10 | 1));
        x27 = 0;
        do {
            x20 = (int64_t)((x28 + (x27 << 7)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)(x20))));
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)(*(int32_t*)(x20))));
                    sub_14ea0e8(&local_48, call_6_2, (call_6_2 + 248));
                    loc_11bf3ec: // loop header
                    auto call_7_1 = sub_14ea3cc(&local_48);
                    if (((call_7_1) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_28, /* sret_x8= */ &local_10);
                        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_8_1);
                        if (((call_8_4) & 1) == 0) {
                            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                            x0 = (int64_t)(call_9_2);
                            if (x0 != 0) {
                                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_10_1);
                                goto loc_11bf454;
                            }
                        }
                        x22 = 0;
                        loc_11bf454:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (x22 != 0) {
                            auto vcall_13_1 = x22->vfunc_0();
                            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                        } else {
                            x23 = (int64_t)("##NULLPTR##");
                        }
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_15_1 = strlen@plt(x23);
                        x22 = (int64_t)(call_15_1);
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11bf600;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_11bf4e0;
                            goto loc_11bf4f0;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        loc_11bf4e0:
                        memcpy@plt(x24, x23, x22);
                        loc_11bf4f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                            sub_60fb50(&local_30, ", ", 2);
                        }
                        sub_60fb50(&local_30, ((((local_10) & 1) == 0) ? x21 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        sub_14ea3b0(&local_48);
                        goto loc_11bf3ec;
                    }
                    sub_14ea1fc(&local_48);
                    auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_26_2, ((int32_t)(*(int32_t*)(x20))));
                    x8 = (int64_t)((x28 + (x27 << 7)));
                    x9 = (int64_t)(((x28 + (x27 << 7)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", /* sret_x8= */ &local_48);
                    auto call_29_2 = sub_1687d10(&local_48);
                    x0 = (int64_t)(call_29_2);
                    if (((local_48) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_58);
                        x0 = (int64_t)(call_30_1);
                    }
                    if (((local_30) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_32_1);
                    }
                }
            }
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x28)) >> 7)) > (uint64_t)(x27));
        goto loc_11bf354;
        loc_11bf600:
        throw_length_error_0x5ac64c(&local_10);
        // 0x11bf318..0x11bf6c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0x1244094 (184 bytes, 46 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x278)) {
            loc_12440b8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_12440b8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x278) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1244094..0x124414c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12ba538 (240 bytes, 60 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x2c4) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            sub_637758(&local_30, g_data_0x258f9b0, 3);
            sub_637758(&local_8, g_data_0x258f9d8, 3);
            *(int64_t*)((char*)(arg0) + 0x1f0) = local_50;
            *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(arg0) + 0x240) = local_28;
            *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)(&local_18);
            *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
            *(uint8_t*)((char*)(arg0) + 0x65) = 0;
            *(uint8_t*)((char*)(arg0) + 0x289) = 0;
            *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(&local_8);
            sub_12baec0(arg0);
            sub_5afa28((arg0 + 656), "Play_UI_Button_Click_Press", 26);
            auto call_1_5 = sub_5afa28((arg0 + 680), "Play_UI_Button_Click_Release", 28);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x12ba538..0x12ba628: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba860 (44 bytes, 11 instructions, role=helper_d3, classCallers=23)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x260))) & (1ULL << 31)) == 0) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                d0 = (double)(*(double*)((char*)(x0) + 0x258));
                goto loc_12ba880;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        s0 = (float)(0.0f);
        loc_12ba880:
        *(double*)(x8) = d0;
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x10);
        return x0;
        // 0x12ba860..0x12ba88c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x12bf488 (1360 bytes, 340 instructions, role=helper_d4, classCallers=25)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        local_28 = (int64_t)(arg1);
        auto call_0_1 = operator_new@plt(712);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_c0, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, 0, 0, &local_38, &local_c0, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(local_150);
        x24 = (int64_t)(local_158);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg6);
        x27 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(int64_t*)((char*)(x19) + 0x1f0) = *(int64_t*)((char*)(arg6) + 0x20);
        *(__int128*)((char*)(x19) + 0x1e0) = *(__int128*)((char*)(arg6) + 0x10);
        *(__int128*)((char*)(x19) + 0x1d0) = *(__int128*)(arg6);
        *(int64_t*)((char*)(x19) + 0x240) = *(int64_t*)((char*)(arg7) + 0x20);
        *(__int128*)((char*)(x19) + 0x230) = *(__int128*)((char*)(arg7) + 0x10);
        *(int32_t*)((char*)(x19) + 0x1a4) = 3;
        *(__int128*)((char*)(x19) + 0x220) = *(__int128*)(arg7);
        auto call_2_1 = sub_16b5470(local_28);
        auto call_2_2 = sub_152362c(x23);
        auto call_2_3 = sub_1523624(x23);
        sub_14a2e4c(arg0, /* sret_x8= */ &local_c0);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv2_6 = (((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
        x9 = (int64_t)(&local_c0);
        x20 = (int64_t)(((int32_t)(call_2_5)));
        x21 = (int64_t)(((int32_t)x25));
        x23 = (int64_t)(((int32_t)(fv2_6)));
        x28 = (int64_t)(local_24);
        s8 = (float)(((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8));
        if (x21 != ((int32_t)x27)) {
            local_a0 = 0;
            local_b0 = 0;
            if (((local_c0) & 1) == 0) {
                local_b0 = (int64_t)(local_d0);
                *(__int128*)(&local_a0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_a0, local_d0, local_c8);
            }
            auto call_6_1 = sub_16b5150(local_28, &local_a0);
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x23)));
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) < ((int32_t)x27)) ? ((int32_t)((((int32_t)x20) + ((int32_t)x21)))) : ((int32_t)x27));
            x9 = (int64_t)(&local_c0);
            x21 = (int64_t)(((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) > ((int32_t)x25)) ? ((int32_t)(v8_1)) : ((int32_t)x25)));
        }
        local_9c = 0;
        local_90 = 0;
        local_80 = 0;
        if (((local_c0) & 1) == 0) {
            local_90 = (int64_t)(local_d0);
            *(__int128*)(&local_80) = *(__int128*)(x9);
        } else {
            sub_5b5b84(&local_80, local_d0, local_c8);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        sub_16b4688(local_28, &local_80, (((int32_t)((((int32_t)x21) - ((int32_t)x23)))) - ((int32_t)(call_12_1))), &local_9c);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_70 = 0;
        local_78 = 0;
        auto call_14_1 = sub_637920(arg6);
        auto call_14_2 = sub_16b5470(local_28);
        auto v14_3 = ((((int32_t)(((int32_t)(call_14_1)))) < ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2)))))))) ? ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2))))))) : ((int32_t)(((int32_t)(call_14_1)))));
        auto call_14_4 = sub_152362c(local_18);
        x0 = (int64_t)(*(int64_t*)(0x25a4618));
        x20 = (int64_t)(((int32_t)(call_14_4)));
        x21 = (int64_t)(local_9c);
        x26 = (int64_t)(v14_3);
        x27 = (int64_t)((((int32_t)x28) << 1));
        if (((int32_t)(local_160)) != -1) {
            auto call_15_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v15_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))))) + (((int32_t)x22) << 1));
            auto v15_3 = ((((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) >= 0) ? ((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) : (((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) + 1));
            auto v15_4 = (((int32_t)(((int32_t)(((int32_t)(v15_3))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(v15_2)) >= 0) ? ((int32_t)(v15_2)) : (((int32_t)(v15_2)) + 1))))) >> 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))));
            x22 = (int64_t)(((((int32_t)(v15_4)) > ((int32_t)x22)) ? ((int32_t)(v15_4)) : ((int32_t)x22)));
            x25 = (int64_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)));
        } else {
            auto call_16_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v16_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))))) + (((int32_t)x22) << 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))));
            x25 = (int64_t)(v16_2);
        }
        int64_t prev_x20_17 = x20;
        x20 = (int64_t)((((int32_t)x26) - ((int32_t)x27)));
        x28 = (int64_t)(((int32_t)((s8 * ((float)((int32_t)prev_x20_17))))));
        if (((int32_t)(local_168)) != -1) {
            auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
            float fv18_2 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_9c)) + ((int32_t)x22)))) + ((int32_t)(call_18_1))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv18_2)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            x8 = (int64_t)(((int32_t)x22));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        } else {
            local_70 = (int64_t)(((int32_t)x22));
            float fv19_1 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv19_1)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            auto call_19_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24), fv19_1, (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f), ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))));
            x8 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x23)))) + ((int32_t)(call_19_2))));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        }
        local_60 = (int64_t)(((int32_t)x8));
        sub_12bb13c(x19, &local_c0, &local_60, -1);
        sub_63773c(&local_38, local_18, 2);
        sub_12ba664(x19, &local_38, &local_70);
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x25c) = ((int32_t)x24);
        *(int32_t*)((char*)(x19) + 0x260) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x264) = ((int32_t)x20);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        x23 = (int64_t)(((int32_t)x24));
        if (x0 != 0) {
            local_38 = (int64_t)(((int32_t)x22));
            local_40 = (int64_t)(((int32_t)x21));
            sub_1651700(x0, &local_38);
        }
        x19->vfunc_52(0, 0, ((int32_t)x25), ((int32_t)x26));
        x19->vfunc_95(local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        return x19;
        // 0x12bf488..0x12bf9d8: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (13 unwind)
    }

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d3, classCallers=24)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_110 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14d5980("%", /* sret_x8= */ &local_90);
        sub_14a4c04(arg0, "{", &local_90, /* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg6, 3);
        sub_63773c(&local_28, arg7, 3);
        auto call_0_5 = sub_5e7aa4(g_data_0x258fa28);
        auto call_0_6 = sub_12bf488(&local_78, local_110, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_50, 0.95f);
        x19 = (int64_t)(call_0_6);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x19;
        // 0x12bf9d8..0x12bfb64: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d3, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_50 = 0;
        sub_63773c(&local_50, arg5, 3);
        sub_63773c(&local_28, arg6, 3);
        auto call_0_3 = sub_5e7aa4(g_data_0x258faa0);
        auto call_0_4 = sub_12bf488(arg0, arg7, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), &local_50, 0.95f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12c00a0..0x12c018c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1454458 (72 bytes, 18 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)((call_0_1 + 24));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        return sub_1453978();
        // 0x1454458..0x14544a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1454704 (24 bytes, 6 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a0);
        // 0x1454704..0x145471c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14562a4 (120 bytes, 30 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14562a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x110));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x19) + 0x110) != x8) {
            loc_14562cc: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_14562cc;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(x19) + 0x118) = (x20 + (x21 << 2));
        }
        return sub_1453978();
        // 0x14562a4..0x145631c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14a0ba8 (124 bytes, 31 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_14a0be8:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) != ((int32_t)x19)) goto loc_14a0bdc;
            sub_1244094(x20, ((int32_t)x19));
            auto call_4_2 = sub_14562a4(x20, ((int32_t)x19));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            goto loc_14a0bdc;
        }
        do {
            return x0;
            loc_14a0bdc: // loop header
            x22 = (int64_t)((x22 + 144));
        } while (x22 == x8);
        goto loc_14a0be8;
        // 0x14a0ba8..0x14a0c24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x23c76a0) ---
    //   [0] 0xa5c744  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa5c994  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa5cd88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa5cfcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa5efb0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa5d040  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xa5d16c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa5e388  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa5e474  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
