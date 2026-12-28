// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftResultsScreen | VTable: 0x2492660 (101 virtual slots) | type_info 0x2492ac0 | sizeof: 0x190 (400 bytes)
// C++ name: AdaptorRiftResultsScreen
// Inheritance (RTTI primary bases): AdaptorRiftResultsScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2492998 (offset_to_top -184, 9 slots): 0x10ca658, 0x10ca68c, 0x5afa00, 0x5afa04, 0x10ca808, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24929f0 (offset_to_top -192, 4 slots): 0x10ca660, 0x10ca6b4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorRiftResultsScreen : public HotUIAdaptor {
public:
    // Member Fields (8 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178
    int32_t i32_188; // +0x188

    // vtable[0] @ 0x10ca02c (104 bytes, 26 instructions)
    // strings: ["AdaptorRiftResultsScreen"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a698) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftResultsScreen", call_1_2, &AdaptorRiftResultsScreen_construct_0x10ca094);
            AdaptorRiftResultsScreen_registerClass_0x10ca0d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        }
        return x0;
        // 0x10ca02c..0x10ca094: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10ca1b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10ca1b4..0x10ca1bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10ca4ec (364 bytes, 91 instructions) - deleting destructor (calls operator delete)
    // strings: ["ProgressBackground"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftResultsScreen + 840)), 1, (&vtable_AdaptorRiftResultsScreen + 928));
        this->u8_b8 = fv0_1;
        this->vtable = &vtable_AdaptorRiftResultsScreen;
        std::string sso_0 = "ProgressBackground";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_2);
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_170);
        x22 = (int64_t)(this->ptr_178);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_170);
        }
        this->ptr_178 = x20;
        if (x20 != 0) {
            this->ptr_178 = x20;
            operator_delete@plt(x20);
        }
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        auto call_9_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0x10ca4ec..0x10ca658: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x10ca668 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftResultsScreen_vfunc_2_0x10ca4ec(this);
        return operator_delete@plt(this);
        // 0x10ca668..0x10ca68c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x10cbc50 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return HotUIAdaptor_vfunc_33_0x81c60c(this);
        // 0x10cbc50..0x10cbc54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x10ca6dc (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_10ca6f4();
        return 1;
        // 0x10ca6dc..0x10ca6f4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x10ca7fc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_10ca6f4();
        // 0x10ca7fc..0x10ca808: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x10cb140 (324 bytes, 81 instructions)
    // strings: ["RiftResultsScreen"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_62f008(this);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (((int32_t)x20) >= 1) {
            if (x0 != 0) {
                sub_123f330(x0, ((int32_t)x20));
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        std::string sso_0 = "RiftResultsScreen";
        auto call_7_1 = sub_d1c3c8(x0, sp);
        x20 = (int64_t)(call_7_1);
        auto call_9_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10cb140..0x10cb284: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[99] @ 0x10cb310 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10cb314(this);
        // 0x10cb310..0x10cb314: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x62d654 (80 bytes, 20 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
                }
            }
        }
        return x0;
        // 0x62d654..0x62d6a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62daf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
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
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        return *(int32_t*)((char*)(x8) + 0x8);
        // 0x62daf4..0x62db98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa64();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x20);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_13a1c50(x0, x19);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        return sub_139fc58((x0 + 16));
                    }
                }
            }
        }
        return 0;
        // 0x62e7e0..0x62e848: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62f008 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62f008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_62e7e0();
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = BonusChallengeModule_getRtClass_0xd6c328();
        auto call_0_4 = sub_a84a1c(*(int64_t*)((char*)(call_0_2) + 0x3e0), call_0_3);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_d6cb18();
            x0 = (int64_t)(call_1_1);
            if (x19 != 0) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) * ((int32_t)x0)));
            }
        }
        return x0;
        // 0x62f008..0x62f054: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // helper @ 0x631a3c (428 bytes, 107 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(call_0_2);
        if (x21 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x21);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_c201b8((x0 + 136));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto v3_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x48) - *(int64_t*)((char*)(x0) + 0x40))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    auto v3_2 = (((uint64_t)(v3_1) > (uint64_t)(((uint32_t)(((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))))))) ? ((int32_t)((((int32_t)x19) & (~((int32_t)(((int32_t)x19)) >> 31))))) : ((int32_t)((((int32_t)(v3_1)) - 1))));
                    auto v3_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120)))) + 0x58);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                    x19 = (int64_t)((*(int64_t*)((char*)(x0) + 0x40) + ((int64_t)(int32_t)(((int32_t)(v3_2))) * (int64_t)(int32_t)(120))));
                    x21 = (int64_t)(((int32_t)(v3_2)));
                    if (((int32_t)(v3_3)) == 0) goto loc_631b78;
                    if (((int32_t)x20) < 1) {
                        loc_631b60:
                        return x19;
                    }
                    loc_631ac8: // loop header
                    auto v5_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
                    x9 = (int64_t)((((int32_t)(x20)) - 1));
                    if ((uint64_t)(v5_1) <= (uint64_t)(x9)) goto loc_631b60;
                    auto v6_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8) - *(int64_t*)((x8 + (x9 * 24))))) >> 3) * 0xeeeeeeeeeeeeeeef);
                    x23 = (int64_t)(*(int64_t*)((x8 + (x9 * 24))));
                    if ((uint64_t)(v6_1) <= (uint64_t)(x21)) goto loc_631b60;
                    x22 = (int64_t)((x23 + (x21 * 120)));
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == 0) goto loc_631b60;
                    if (((int32_t)(*(int32_t*)((char*)((x23 + (x21 * 120))) + 0x20))) != 17) goto loc_631be0;
                    auto call_9_1 = sub_8bf6fc();
                    x8 = (int64_t)(((x23 + (x21 * 120)) + 0x28));
                    x20 = (int64_t)(call_9_1);
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_631bc0;
                    goto loc_631bcc;
                }
            }
        }
        x19 = 0;
        goto loc_631b60;
        loc_631b78:
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((x8 + (x21 * 120)) - 32));
            x10 = (int64_t)(x21);
            loc_631b8c: // loop header
            x11 = (int64_t)((x10 - 1));
            if (x11 >= 0) {
                bool cond_16 = (((int32_t)(*(int32_t*)(x9))) == 0);
                x9 = (int64_t)((x9 - 0x78));
                x10 = (int64_t)(x11);
                if (cond_16) goto loc_631b8c;
            }
            x19 = (int64_t)((x8 + (x10 * 120)));
            if (((int32_t)x20) >= 1) goto loc_631ac8;
            goto loc_631b60;
        }
        if (((int32_t)x20) >= 1) goto loc_631ac8;
        goto loc_631b60;
        loc_631bc0:
        loc_631bcc:
        auto call_22_1 = atoi@plt();
        auto call_22_2 = sub_1243f7c(x20, ((int32_t)(call_22_1)));
        if (((call_22_2) & 1) != 0) goto loc_631b60;
        loc_631be0:
        x19 = (int64_t)(x22);
        goto loc_631b60;
        // 0x631a3c..0x631be8: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x631db0 (208 bytes, 52 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "x", 6);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) == 34) {
            sub_5ba964(sp, "+", 7);
        }
        auto call_2_1 = sub_14a4dc8(sp, "{", *(int32_t*)((char*)(arg0) + 0x58), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x631db0..0x631e80: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x631e80 (60 bytes, 15 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            auto call_1_1 = sub_8bf6fc(x0);
            return sub_123f7f8(call_1_1, ((int32_t)(*(uint16_t*)((char*)(x0) + 0x11e))), ((int32_t)x19));
        }
        return x0;
        // 0x631e80..0x631ebc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x631ebc (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_123f7f8(call_1_1, ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x11e))), 0);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_123f7f8(call_2_1, ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x11e))), 1);
                if (((call_2_2) & 1) != 0) {
                    auto call_3_1 = sub_8bf6fc();
                    return sub_123f7f8(call_3_1, ((int32_t)(*(uint16_t*)((char*)(arg0) + 0x11e))), 2);
                }
            }
        }
        return 0;
        // 0x631ebc..0x631f2c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x631f2c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0x631f2c..0x631f34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x631f34 (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_631f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0xe8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6320bc;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_631fd4;
                goto loc_631fe4;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_631fd4:
            memcpy@plt(x21, x20, x19);
            loc_631fe4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_9_1 = sub_1429ba8();
        auto call_9_2 = sub_d95908(call_9_1, sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        x19 = (int64_t)(call_9_2);
        if (x8 != 0) {
            if (x19 != 0) goto loc_63205c;
            goto loc_632078;
        }
        auto call_12_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
        *(int64_t*)(call_12_1) = &vtable_RiftStatus;
        *(int64_t*)((call_12_1 + 0x10)) = 0;
        *(int64_t*)((char*)(x22) + 0x2b0) = call_12_1;
        *(int32_t*)((char*)(call_12_1) + 0x8) = 0;
        *(int32_t*)((char*)(call_12_1) + 0x28) = 0;
        sub_5afa28((call_12_1 + 0x10), g_data_0x1c7dc30, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x2b0));
        if (x19 != 0) {
            loc_63205c:
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123f7f8(call_13_1, ((int32_t)(*(uint16_t*)((char*)(x19) + 0x11e))), ((int32_t)(*(int32_t*)((char*)(x8) + 0x8))));
            x19 = (int64_t)(((int32_t)(call_13_2)));
        }
        loc_632078:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)((((int32_t)x19) ^ 1))) & 1);
        loc_6320bc:
        throw_length_error_0x5ac64c(sp);
        // 0x631f34..0x63210c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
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

    // helper @ 0x653aa0 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x653aa0..0x653ab8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x91be80 (108 bytes, 27 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91be80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)((arg0 + 528));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x248) = *(int64_t*)((char*)(arg1) + 0x38);
        *(__int128*)((arg0 + 568)) = *(__int128*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 552)) = *(__int128*)((char*)(arg1) + 0x18);
        return sub_91beec(arg0);
        // 0x91be80..0x91beec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xa25cdc (4 bytes, 1 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cdc..0xa25ce0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xa57768 (324 bytes, 81 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a57888;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a57814;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a57814:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a57820: // loop header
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
        loc_a57888:
        x23 = 0;
        goto loc_a57820;
        // 0xa57768..0xa578ac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0xc201b8 (572 bytes, 143 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c201b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_c203f4(x19, 125, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc201b8..0xc203f4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc203f4 (280 bytes, 70 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c203f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc203f4..0xc2050c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xcffc98 (796 bytes, 199 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cffc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_6b0520(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x58))) != 2) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != 2) goto loc_cffd9c;
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 680));
        x21 = (int64_t)((arg0 + 680));
        if (((call_2_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                auto call_8_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
                if (((call_8_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_19_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_2, arg1, /* sret_x8= */ sp);
                        auto call_19_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                        int64_t prev_x22_19 = x22;
                        x22 = (int64_t)(call_19_2);
                        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_19) + 0x48));
                        if (((call_19_4) & 1) == 0) {
                            auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                            auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
                            x0 = (int64_t)(call_20_2);
                            if (x0 != 0) {
                                auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                                x22 = (int64_t)(call_21_1);
                                goto loc_cffe58;
                            }
                        }
                        x22 = 0;
                        loc_cffe58:
                        RtWeakPtr_Reset_0x14d9154(sp);
                        if (((int32_t)x24) != ((int32_t)(*(int32_t*)((char*)(x22) + 0x48)))) goto loc_cfff34;
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, arg1, /* sret_x8= */ sp);
                        auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                        int64_t prev_x22_28 = x22;
                        x22 = (int64_t)(call_28_2);
                        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_28) + 0x4c));
                        if (((call_28_4) & 1) == 0) {
                            auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                            auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                            x0 = (int64_t)(call_29_2);
                            if (x0 != 0) {
                                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                                x22 = (int64_t)(call_30_1);
                                goto loc_cfff10;
                            }
                        }
                        x22 = 0;
                        loc_cfff10:
                        RtWeakPtr_Reset_0x14d9154(sp);
                        if (((int32_t)x24) != ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))) goto loc_cfff34;
                    }
                }
                x0 = (int64_t)(x21);
                loc_cfff28:
                auto call_34_1 = RtWeakPtr_CopyAssign_0x14d920c(x0, arg1);
                x0 = (int64_t)(call_34_1);
                goto loc_cfff48;
            }
        }
        loc_cfff34:
        RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
        auto call_35_2 = sub_8bb01c(arg0);
        x0 = (int64_t)(call_35_2);
        loc_cfff48:
        return x0;
        loc_cffd9c:
        x0 = (int64_t)((arg0 + 680));
        goto loc_cfff28;
        // 0xcffc98..0xcfffb4: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // helper @ 0xd6cb18 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6cb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_8 = 0;
        local_0 = 0;
        arg0->vfunc_23(sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            x19 = 0;
            do {
                x10 = (int64_t)(*(int64_t*)(x9));
                if (x10 != 0) {
                    x19 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x10) + 0x1c))) != 2) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                }
                x9 = (int64_t)((x9 + 8));
            } while (x8 != x9);
            if (x0 != 0) {
                loc_d6cb84: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_d6cb8c: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (x0 != 0) goto loc_d6cb84;
        goto loc_d6cb8c;
        // 0xd6cb18..0xd6cbe0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0x10c9fc4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftResultsScreen_getRtClass_0x10c9fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a698) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftResultsScreen", call_1_2, &AdaptorRiftResultsScreen_construct_0x10ca094);
            AdaptorRiftResultsScreen_registerClass_0x10ca0d4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        }
        return x0;
        // 0x10c9fc4..0x10ca02c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ca094 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_construct_0x10ca094(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_10ca34c();
        return call_0_1;
        // 0x10ca094..0x10ca0d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10ca0d4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftResultsScreen_registerClass_0x10ca0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorRiftResultsScreen") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorRiftResultsScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorRiftResultsScreen_buildSymbols_0x10ca1bc, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10ca0d4..0x10ca1b4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10ca1bc (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto AdaptorRiftResultsScreen_buildSymbols_0x10ca1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a698) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorRiftResultsScreen", call_1_2, &AdaptorRiftResultsScreen_construct_0x10ca094);
            AdaptorRiftResultsScreen_registerClass_0x10ca0d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a698) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorRiftResultsScreen", call_3_2, &AdaptorRiftResultsScreen_construct_0x10ca094);
            AdaptorRiftResultsScreen_registerClass_0x10ca0d4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a698));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x10ca1bc..0x10ca34c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10ca34c (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftResultsScreen + 840)), 1, (&vtable_AdaptorRiftResultsScreen + 928));
        *(uint16_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorRiftResultsScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_14d90e4((arg0 + 280), 0);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        std::string sso_0 = "UI_First_Clear";
        auto call_0_4 = sub_ce4224(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10ca34c..0x10ca4bc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x10ca4bc (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca4bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0x10ca4bc..0x10ca4ec: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10ca658 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_0xb8_vfunc_0_0x10ca658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftResultsScreen_vfunc_2_0x10ca4ec((this - 184));
        // 0x10ca658..0x10ca660: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ca660 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_0xc0_vfunc_0_0x10ca660(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorRiftResultsScreen_vfunc_2_0x10ca4ec((this - 192));
        // 0x10ca660..0x10ca668: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ca68c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_0xb8_vfunc_1_0x10ca68c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftResultsScreen_vfunc_2_0x10ca4ec((this - 184));
        return operator_delete@plt((this - 184));
        // 0x10ca68c..0x10ca6b4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ca6b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_0xc0_vfunc_1_0x10ca6b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorRiftResultsScreen_vfunc_2_0x10ca4ec((this - 192));
        return operator_delete@plt((this - 192));
        // 0x10ca6b4..0x10ca6dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ca6f4 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10ca6f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_5c967c((this + 280));
        auto call_0_2 = sub_14d9170((this + 280));
        x21 = (int64_t)((this + 280));
        if (call_0_2 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                auto vcall_6_1 = ((auto(*)(...))(this->ptr_160))((this + 312));
                x0 = (int64_t)(vcall_6_1);
                goto loc_10ca7bc;
            }
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        sub_ce4d8c();
        auto call_7_4 = sub_aa49bc();
        x0 = (int64_t)(call_7_4);
        loc_10ca7bc:
        return x0;
        // 0x10ca6f4..0x10ca7fc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x10ca808 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto AdaptorRiftResultsScreen_0xb8_vfunc_4_0x10ca808(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_10ca6f4((x0 - 184));
        // 0x10ca808..0x10ca818: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cb314 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10cb314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "ContinueButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        sub_a3b324(x20, 0, (this + 184));
        sub_62daf4();
        auto call_2_3 = sub_62d654();
        this->i32_188 = ((int32_t)(call_2_3));
        auto call_2_4 = sub_ce4d8c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_2_4);
        x8 = (int64_t)((call_2_4 + 0xe8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10cb4b8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_10cb41c;
                goto loc_10cb42c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_10cb41c:
            memcpy@plt(x22, x21, x20);
            loc_10cb42c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95908(call_11_1, sp);
        x0 = (int64_t)(call_11_2);
        x20 = (int64_t)(call_11_2);
        if (x0 != 0) {
            auto call_12_1 = sub_631ebc(x20);
            x0 = (int64_t)(call_12_1);
            if (((x0) & 1) == 0) {
                x21 = 0;
                loc_10cb45c:
                auto call_15_1 = sub_631f2c();
                x0 = (int64_t)(call_15_1);
                if (((int32_t)x21) < ((int32_t)(x0))) {
                    sub_10cb4e4(this, x20, ((int32_t)x21));
                    goto loc_10cb458;
                }
            }
        }
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_10cb458: // loop header
        x21 = (int64_t)((((int32_t)x21) + 1));
        goto loc_10cb45c;
        loc_10cb4b8:
        throw_length_error_0x5ac64c(sp);
        // 0x10cb314..0x10cb4e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x10cb4e4 (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "ProgressBackground";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        auto call_2_1 = operator_new@plt(296);
        sub_81c094();
        *(uint8_t*)((char*)(call_2_1) + 0x118) = 0;
        double fv2_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorRiftFirstClearRewardEntry + 840)), 1, (&vtable_AdaptorRiftFirstClearRewardEntry + 928));
        *(int64_t*)(call_2_1) = &vtable_AdaptorRiftFirstClearRewardEntry;
        *(__int128*)((char*)(call_2_1) + 0xb8) = fv2_3;
        auto call_2_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_2_4) + 0x9) = *(__int128*)((char*)("RiftFirstClearRewardEntry") + 0x9);
        *(__int128*)(call_2_4) = *(__int128*)("RiftFirstClearRewardEntry");
        *(uint8_t*)((char*)(call_2_4) + 0x19) = 0;
        sub_81c1b4(call_2_1, x23, sp);
        x22 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c3a0(x22);
        auto call_4_2 = sub_631f34();
        if (((call_4_2) & 1) != 0) {
            auto call_5_1 = sub_62daf4();
            x23 = (int64_t)((((int32_t)(call_5_1)) == ((int32_t)x20)));
        } else {
            x23 = 0;
        }
        auto call_7_1 = sub_631e80(arg1, ((int32_t)x20));
        auto call_7_2 = sub_631a3c(((int32_t)(*(uint16_t*)((char*)(arg1) + 0x11e))), ((int32_t)x20));
        auto call_7_3 = sub_1139880(x22, call_7_2, (((int32_t)((((int32_t)x23) | ((int32_t)(call_7_1))))) & 1), ((int32_t)x20), ((int32_t)x23));
        x0 = (int64_t)(call_7_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
        x21 = (int64_t)(call_7_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x180))) {
            *(int64_t*)(x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x178) = (*(int64_t*)((char*)(arg0) + 0x178) + 8);
        } else {
            auto call_9_1 = sub_a57768((arg0 + 368), sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x20))) == 34) {
            if ((((int32_t)((((int32_t)x23) ^ 1))) & 1) == 0) {
                *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x188))) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x58))))));
            }
        }
        return x0;
        // 0x10cb4e4..0x10cb700: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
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

    // helper @ 0x1139880 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1139880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(arg3));
        *(uint8_t*)((char*)(arg0) + 0x118) = ((int32_t)((((int32_t)(arg2)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x120) = ((int32_t)((((int32_t)(arg4)) & 1)));
        return sub_113989c(arg0);
        // 0x1139880..0x113989c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113989c (3276 bytes, 819 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113989c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_af = 0, local_b0 = 0, local_e8 = 0, local_f8 = 0;
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(&local_a0);
        if (*(int64_t*)((char*)(arg0) + 0x110) != 0) {
            local_a0 = 0;
            local_a8 = 0;
            local_a0 = 22;
            local_b0 = 0;
            *(int32_t*)((char*)(x28) + 0x9) = 0x656461;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("RewardShade");
            sub_81cc84(arg0, &local_a0, 0);
            x20 = (int64_t)(*(int64_t*)("RewardShade"));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_b0 = 0;
            local_a0 = 28;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("CheckmarkShade");
            *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)("CheckmarkShade") + 0x6);
            local_af = 0;
            sub_81cc84(arg0, &local_a0, 0);
            x21 = (int64_t)(*(int64_t*)("CheckmarkShade"));
            x23 = (int64_t)(*(int64_t*)((char*)("CheckmarkShade") + 0x6));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_b0 = (int64_t)(call_6_1);
                *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("FirstClearRewardBackground") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("FirstClearRewardBackground");
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                auto call_6_2 = sub_125bf1c(x22, &local_a0);
                x20 = (int64_t)(call_6_2);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258bd58, /* sret_x8= */ &local_a0);
                RtWeakPtr_InitNull_0x14d90dc(&local_100);
                RtWeakPtr_CopyAssign_0x14d920c(&local_100, &local_a0);
                RtWeakPtr_Reset_0x14d9154(&local_a0);
                sub_cffc98(x20, &local_100);
                RtWeakPtr_Reset_0x14d9154(&local_100);
                local_a0 = 0;
                local_a8 = 0;
                local_a0 = 18;
                local_b0 = 0;
                *(uint16_t*)((char*)(x28) + 0x9) = 115;
                *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("GlowyRays");
                sub_81cc84(arg0, &local_a0, 1);
                loc_1139a44: // loop header
                if (((local_a0) & 1) == 0) goto loc_1139aa8;
                operator_delete@plt(local_b0);
                goto loc_1139aa8;
            }
            local_a0 = 0;
            local_a8 = 0;
            local_a0 = 18;
            local_b0 = 0;
            *(uint16_t*)((char*)(x28) + 0x9) = 115;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("GlowyRays");
            sub_81cc84(arg0, &local_a0, 0);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) != 0) {
                loc_1139aa8:
                local_a0 = 44;
                *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("FirstClearRewardAmount");
                *(int64_t*)((char*)(x28) + 0xf) = *(int64_t*)((char*)("FirstClearRewardAmount") + 0xe);
                sub_631db0(*(int64_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_e8);
                sub_81c924(arg0, &local_a0, &local_e8);
                if (((local_e8) & 1) != 0) {
                    operator_delete@plt(local_f8);
                }
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                local_a0 = 0;
                local_a8 = 0;
                local_a0 = 30;
                local_a8 = (int64_t)(*(int64_t*)((char*)("FirstClearPlant") + 0x7));
                local_b0 = 0;
                *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("FirstClearPlant");
                local_b0 = 0;
                auto call_18_1 = sub_125bf1c(x22, &local_a0);
                x25 = (int64_t)(call_18_1);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                local_b0 = 0;
                local_a0 = 28;
                *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("FirstClearIcon");
                *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)("FirstClearIcon") + 0x6);
                local_af = 0;
                auto call_20_1 = sub_125bf1c(x22, &local_a0);
                x21 = (int64_t)(call_20_1);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                local_a0 = 40;
                *(int32_t*)((char*)(x28) + 0x11) = 0x74656b63;
                *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("FirstClearSeedPacket");
                auto call_22_1 = sub_125bf1c(x22, &local_a0);
                x22 = (int64_t)(call_22_1);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) + 0x20));
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x20))) == 24) {
                    local_a0 = 0;
                    local_a8 = 0;
                    local_b0 = 0;
                    *(int64_t*)((char*)(x28) + 0x2c) = 0xffffffffffffffff;
                    *(int64_t*)((char*)(x28) + 0x24) = 0xffffffffffffffff;
                    *(int64_t*)((char*)(x28) + 0x1c) = 0xffffffffffffffff;
                    x8 = (int64_t)((x1 + 40));
                    if (&local_a0 != x8) {
                        auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x28)) >> 1) : *(int64_t*)((char*)(x1) + 0x30));
                        sub_5afa28(&local_a0, (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x38) : (x8 + 1)), v26_1);
                    }
                    sub_91be80(x22, &local_a0);
                    if (((local_a0) & 1) == 0) goto loc_113a058;
                    operator_delete@plt(local_b0);
                    goto loc_113a058;
                }
                if (((int32_t)x20) == 17) {
                    x8 = (int64_t)((x1 + 0x28));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1139d50;
                    goto loc_1139d54;
                }
                sub_1292084(&local_e8, /* sret_x8= */ &local_a0);
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_a0);
                sub_1421460(x21, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((int32_t)x20) == 23) {
                    *(int32_t*)((char*)(x21) + 0x28c) = ((int32_t)(0x3f333333 /* 0.7f */));
                }
                goto loc_113a054;
            }
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 22;
            *(int32_t*)((char*)(x28) + 0x9) = 0x656461;
            *(int64_t*)((char*)(x28) + 0x1) = x20;
            sub_81cc84(arg0, &local_a0, 1);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_b0 = 0;
            local_a0 = 28;
            *(int64_t*)((char*)(x28) + 0x1) = x21;
            *(int64_t*)((char*)(x28) + 0x7) = x23;
            local_af = 0;
            sub_81cc84(arg0, &local_a0, 1);
            goto loc_1139a44;
        }
        loc_113a0a4:
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x11c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_113a15c;
            RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) == 0) ? g_data_0x258bc68 : g_data_0x258bc40), /* sret_x8= */ &local_a0);
            RtWeakPtr_InitNull_0x14d90dc(&local_e8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_e8, &local_a0);
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            sub_14d91c8(&local_30, &local_e8);
            goto loc_113a1a8;
        }
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) == 0) ? g_data_0x258bcb8 : g_data_0x258bc90), /* sret_x8= */ &local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_e8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_14d91c8(&local_30, &local_e8);
        loc_113a1a8:
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        local_b0 = 0;
        local_a0 = 28;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("DifficultyIcon");
        *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)("DifficultyIcon") + 0x6);
        local_af = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        sub_81ca6c(arg0, &local_a0, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_b0 = 0;
        local_a0 = 28;
        *(int64_t*)((char*)(x28) + 0x7) = *(int64_t*)((char*)("ClearCheckmark") + 0x6);
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("ClearCheckmark");
        local_af = 0;
        sub_81cc84(arg0, &local_a0, *(uint8_t*)((char*)(arg0) + 0x118));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) != 0) {
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            auto call_95_1 = operator_new@plt(32);
            local_b0 = (int64_t)(call_95_1);
            *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_95_1) + 0xa) = *(__int128*)((char*)("FirstClearRewardBackground") + 0xa);
            *(__int128*)(call_95_1) = *(__int128*)("FirstClearRewardBackground");
            *(uint8_t*)((char*)(call_95_1) + 0x1a) = 0;
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258bd30, /* sret_x8= */ &local_e8);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_e8);
            RtWeakPtr_Reset_0x14d9154(&local_e8);
            sub_81ca6c(arg0, &local_a0, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
        }
        auto call_97_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_97_1);
        return x0;
        loc_1139d50:
        loc_1139d54:
        atoi@plt();
        auto call_39_2 = sub_14a0984();
        x23 = (int64_t)(call_39_2);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_40_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_40_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_40_1) + 0x20) = 0;
            *(int64_t*)((call_40_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_40_1;
            *(int64_t*)((char*)(call_40_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_40_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_40_1) + 0x38) = 0;
            *(int64_t*)(call_40_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_40_1) + 0x8) = (call_40_1 + 0x10);
            *(int32_t*)((char*)(call_40_1) + 0x3c) = -1;
            x24 = (int64_t)(call_40_1);
        }
        auto call_41_1 = sub_5badac((x24 + 8), (x23 + 40));
        x25 = (int64_t)(call_41_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_e8, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_e8);
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x25 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_113a330;
            x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_80 | 1));
                if (x24 != 0) goto loc_1139ec4;
                goto loc_1139ed4;
            }
            auto call_55_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_55_1);
            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
            loc_1139ec4:
            memcpy@plt(x26, x25, x24);
            loc_1139ed4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        sub_125eb40(x25, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_70 = 0;
        local_60 = 0;
        x8 = (int64_t)((x23 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_113a338;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x25 = (int64_t)((&local_60 | 1));
                if (x24 != 0) goto loc_1139f74;
                goto loc_1139f84;
            }
            auto call_66_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_66_1);
            loc_1139f74:
            memcpy@plt(x25, x23, x24);
            loc_1139f84:
            *(uint8_t*)((char*)(x25) + x24) = 0;
        }
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x110) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x28)))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x9);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_113a340;
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_40 | 1));
                if (x23 != 0) goto loc_113a008;
                goto loc_113a018;
            }
            auto call_75_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_75_1);
            loc_113a008:
            memcpy@plt(x25, x24, x23);
            loc_113a018:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        sub_125ed88(x25, &local_60, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        loc_113a054:
        RtWeakPtr_Reset_0x14d9154();
        loc_113a058:
        x21->vfunc_44((((int32_t)x20) != 24));
        x25->vfunc_44(((int32_t)((((int32_t)x20) == 17))));
        x22->vfunc_44(((int32_t)((((int32_t)x20) == 24))));
        goto loc_113a0a4;
        loc_113a15c:
        RtObjectIdMgr_GetInstance_0x5b5c70(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) == 0) ? g_data_0x258bd08 : g_data_0x258bce0), /* sret_x8= */ &local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_e8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_14d91c8(&local_30, &local_e8);
        goto loc_113a1a8;
        loc_113a330:
        throw_length_error_0x5ac64c(&local_80);
        loc_113a338:
        throw_length_error_0x5ac64c(&local_60);
        loc_113a340:
        throw_length_error_0x5ac64c(&local_40);
        // 0x113989c..0x113a568: 819 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 171 basic blocks (37 unwind)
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

    // helper @ 0x123f330 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cdc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f330..0x123f404: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 2) {
            if (((int32_t)x2) == 1) goto loc_123f81c;
            if (((int32_t)x2) != 0) {
                return 0;
            }
            x8 = (int64_t)((x0 + 1008));
            goto loc_123f820;
        }
        x8 = (int64_t)((x0 + 1024));
        loc_123f820:
        return ((*(int64_t*)(x8) & ((int32_t)((1 << (((int32_t)((((int32_t)x1) - 1))) & 31))))) != 0);
        loc_123f81c:
        x8 = (int64_t)((x0 + 1016));
        goto loc_123f820;
        // 0x123f7f8..0x123f848: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x125ed88 (896 bytes, 224 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125ed88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 688));
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x20 = (int64_t)((arg0 + 712));
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x21 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_5badac((x21 + 8), (arg0 + 664));
        x22 = (int64_t)(call_6_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6ef30(x21, /* sret_x8= */ &local_8);
        if (x22 != 0) {
            x8 = (int64_t)(local_30);
            x21 = (int64_t)(((char*)(&local_28) + 8));
            if (x8 == x22) goto loc_125ef48;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(local_28);
            goto loc_125ef4c;
        }
        x21 = (int64_t)(((char*)(&local_28) + 8));
        loc_125ef5c:
        local_28 = (int64_t)(local_8);
        *(int64_t*)(x21) = local_10;
        local_38 = (int64_t)(local_18);
        auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x2d8) : (x20 + 1));
        auto call_23_2 = sub_14d0ec8(v23_1, &local_8);
        if (((call_23_2) & 1) != 0) {
            auto call_24_1 = sub_14a0984(local_8);
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                    if (&local_28 != (x0 + 112)) {
                        sub_644574(&local_28, *(int64_t*)((char*)(x0) + 0x70), *(int64_t*)((char*)(x0) + 0x78));
                    }
                }
            }
        }
        x20 = (int64_t)((arg0 + 752));
        if (x20 != &local_28) {
            sub_644574(x20, local_28, local_30);
        }
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_30_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_30_3);
        if (arg0 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_28);
                goto loc_125f048;
            }
            x0 = (int64_t)(arg0);
            loc_125f048:
            auto call_38_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_125ef48:
        x0 = (int64_t)(x22);
        loc_125ef4c:
        operator_delete@plt(x0);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        goto loc_125ef5c;
        // 0x125ed88..0x125f108: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x1292084 (20 bytes, 5 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1292098(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))), (arg1 + 40), *(int32_t*)((char*)(arg1) + 0x58));
        // 0x1292084..0x1292098: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_139fe94(x19, 121, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139fc58..0x139fe94: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139fe94 (280 bytes, 70 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x139fe94..0x139ffac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_13a1cdc(arg0, arg1, &local_10, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                x0 = (int64_t)((x8 + (x9 * 40)));
                goto loc_13a1cb8;
            }
        }
        x0 = 0;
        loc_13a1cb8:
        return x0;
        // 0x13a1c50..0x13a1cdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a1cdc (480 bytes, 120 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg2) = 0;
        *(int64_t*)(arg3) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x23) {
            x24 = 86400;
            do {
                auto call_11_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_11_1) + 0x30) - *(int64_t*)((char*)(call_11_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d24;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                }
                loc_13a1df0:
                x25 = 0xffffffffffffffff;
                loc_13a1df4:
                auto call_17_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_17_1) + 0x30) - *(int64_t*)((char*)(call_17_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d68;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                    loc_13a1e30:
                    x10 = 0xffffffffffffffff;
                    if (x25 > arg1) goto loc_13a1e54;
                    loc_13a1e3c: // loop header
                    if (x10 <= arg1) goto loc_13a1e54;
                    goto loc_13a1e6c;
                }
                x10 = 0xffffffffffffffff;
                loc_13a1e4c:
                if (x25 <= arg1) goto loc_13a1e3c;
                loc_13a1e54:
                x23 = (int64_t)((x23 - 40));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        x0 = -1;
        loc_13a1ea4:
        return x0;
        loc_13a1d24: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_3 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = (int64_t)(((int32_t)(x11)));
            x25 = 0xffffffffffffffff;
            if (cond_3) goto loc_13a1df4;
            x9 = (int64_t)((x9 + (x10 << 8)));
            if (x9 == 0) goto loc_13a1df4;
            x25 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            goto loc_13a1df4;
        }
        goto loc_13a1df0;
        loc_13a1d68: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_7 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = 0xffffffffffffffff;
            x11 = (int64_t)(((int32_t)(x11)));
            if (cond_7) goto loc_13a1e4c;
            x9 = (int64_t)((x9 + (x11 << 8)));
            if (x9 == 0) goto loc_13a1e4c;
            x10 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            if (x25 <= arg1) goto loc_13a1e3c;
            goto loc_13a1e54;
        }
        goto loc_13a1e30;
        loc_13a1e6c:
        *(int64_t*)(arg2) = x25;
        *(int64_t*)(arg3) = x10;
        auto v29_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x23)) >> 3))) * 0xcccccccd)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3))) * 0xcccccccd));
        x0 = (int64_t)((((int32_t)(v29_1)) - 1));
        goto loc_13a1ea4;
        // 0x13a1cdc..0x13a1ebc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (101 slots of 0x2492660) ---
    //   [0] 0x10ca02c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10ca1b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10ca4ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10ca668  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x10cbc50  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x10ca6dc  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x10ca7fc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x10cb140  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x10cb310  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
