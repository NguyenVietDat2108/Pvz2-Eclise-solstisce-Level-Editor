// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorRiftResultsScreen | VTable: 0x2492660 (101 virtual slots) | type_info 0x2492ac0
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a698) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorRiftResultsScreen", call_1_2, g_data_0x10ca094);
            sub_10ca0d4();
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
    // helper @ 0x62d654 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x62f008 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_62f008(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_62e7e0();
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_d6c328();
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

    // helper @ 0x631a3c (428 bytes, 107 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x631f34 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ca668 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ca668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_1_1;
            auto call_1_2 = sub_788584();
            call_1_1->vfunc_8("BaseChallengeModule", call_1_2, g_data_0x8ca738);
            sub_8ca7b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        return x0;
        // 0x8ca668..0x8ca6d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x947a70 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xaa49bc (4420 bytes, 1105 instructions, role=helper_d2, classCallers=5)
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
        auto call_47_2 = sub_12cb534();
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

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d3, classCallers=9)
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
            auto call_39_1 = sub_1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = sub_1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = sub_1130530();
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

    // helper @ 0xaa8858 (844 bytes, 211 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x218))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x22 + 536)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x22 + 536));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x220));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_aa8b14;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x228));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_aa896c;
                goto loc_aa897c;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_10_1);
            loc_aa896c:
            memcpy@plt(x23, x22, x21);
            loc_aa897c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_aa8aa0;
            goto loc_aa89a4;
        }
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
            loc_aa89a4:
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 128));
            x8 = (int64_t)((x20 + 512));
            if (x8 != sret_x8) {
                auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x210) : (x8 + 1));
                auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x200)) >> 1) : *(int64_t*)((char*)(x20) + 0x208));
                sub_5afa28(sret_x8, v26_1, v26_2);
            }
        }
        loc_aa8aa0:
        sub_1404ff0(sret_x8, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_30_1 = sub_5c4644(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_aa8b14:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xaa8858..0xaa8ba4: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0xaa8ba4 (2432 bytes, 608 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0xd6c328 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584c30) = call_1_1;
            auto call_1_2 = sub_8ca668();
            call_1_1->vfunc_8("BonusChallengeModule", call_1_2, g_data_0xd6c3f8);
            sub_d6c470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584c30));
        }
        return x0;
        // 0xd6c328..0xd6c390: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6c470 (204 bytes, 51 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BonusChallengeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd6c544, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd6c470..0xd6c53c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd6cb18 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0xd95908 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d95918(arg0, 0, arg1);
        // 0xd95908..0xd95918: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95918 (276 bytes, 69 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x28));
                if (x20 == x25) {
                } else {
                    loc_d95978:
                    if (((int32_t)x19) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != ((int32_t)x19)) goto loc_d9596c;
                    }
                    auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1));
                    x9 = (int64_t)((x20 + 0x20));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                    if (v7_1 != x21) goto loc_d9596c;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) {
                            loc_d95a10:
                            return x20;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_d9596c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d959fc;
                    }
                    if (x21 == 0) goto loc_d95a10;
                    auto call_15_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_15_1)) != 0) goto loc_d9596c;
                    goto loc_d95a10;
                }
                loc_d95a00:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        x20 = 0;
        goto loc_d95a10;
        loc_d9596c: // loop header
        x20 = (int64_t)((x20 + 384));
        if (x20 == x25) goto loc_d95a00;
        goto loc_d95978;
        loc_d959fc:
        if (x20 != 0) goto loc_d95a10;
        goto loc_d95a00;
        // 0xd95918..0xd95a2c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xddc18c (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc18c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8bf6fc();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_1245190();
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            *(uint8_t*)(arg1) = 0;
            x0 = (int64_t)(call_1_2);
            if (x0 == 0) {
                loc_ddc1f0:
                return -1;
            }
            auto call_2_1 = sub_c6fe58(*(int64_t*)((char*)(x0) + 0x18));
            sub_8bf6fc();
            auto call_2_3 = sub_1244f48();
            if (((int32_t)(((int32_t)(call_2_1)))) != ((int32_t)(call_2_3))) goto loc_ddc1f0;
            *(uint8_t*)(arg1) = 1;
            sub_8bf6fc();
            return sub_1245070();
        }
        *(uint8_t*)(arg1) = 0;
        goto loc_ddc1f0;
        // 0xddc18c..0xddc200: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1081a0c (292 bytes, 73 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x10ca0d4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10ca1bc, 400, 0);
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

    // helper @ 0x10ca4bc (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ca4bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0x10ca4bc..0x10ca4ec: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x123f7f8 (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12ba538 (240 bytes, 60 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x12ba860 (44 bytes, 11 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x12cb534 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cb534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, g_data_0x12cb604);
            sub_12cb67c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        return x0;
        // 0x12cb534..0x12cb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x13ab928 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593210);
        // 0x13ab928..0x13ab944: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454704 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a0);
        // 0x1454704..0x145471c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
