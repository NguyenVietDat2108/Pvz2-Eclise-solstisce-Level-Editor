// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MiniGameDialogAdaptor | VTable: 0x23c6530 (103 virtual slots) | type_info 0x23c6930
// C++ name: MiniGameDialogAdaptor
// Inheritance (RTTI primary bases): MiniGameDialogAdaptor -> ArcadeMenuDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x23c6878 (offset_to_top -184, 9 slots): 0xa53930, 0xa53964, 0xa56214, 0x5afa04, 0xa564dc, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23c68d0 (offset_to_top -192, 4 slots): 0xa53938, 0xa5398c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class MiniGameDialogAdaptor : public ArcadeMenuDialog {
public:
    // Member Fields (17 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    uint8_t u8_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200
    int32_t i32_208; // +0x208

    // vtable[0] @ 0xa532c8 (104 bytes, 26 instructions)
    // strings: ["MiniGameDialogAdaptor"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ac0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ac0) = call_1_1;
            auto call_1_2 = sub_11653a4();
            call_1_1->vfunc_8("MiniGameDialogAdaptor", call_1_2, g_data_0xa53330);
            sub_a5341c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ac0));
        }
        return x0;
        // 0xa532c8..0xa53330: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa534e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa534e4..0xa534ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa53740 (496 bytes, 124 instructions) - deleting destructor (calls operator delete)
    // strings: ["MiniGameListInnerScrollArea","PowerUpList"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_MiniGameDialogAdaptor + 856)), 1, (&vtable_MiniGameDialogAdaptor + 944));
        this->vtable = &vtable_MiniGameDialogAdaptor;
        this->u8_b8 = fv0_1;
        local_0 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("MiniGameListInnerScrollArea");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x21 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21->vfunc_16(0, 0);
        std::string sso_0 = "PowerUpList";
        auto call_2_2 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_2_2);
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_1e8);
        x21 = (int64_t)(this->ptr_1f0);
        if (x20 != x21) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_1e8);
        }
        this->ptr_1f0 = x20;
        SequentialActionRunner_vfunc_0_0x76a7fc((this + 512));
        x0 = (int64_t)(this->ptr_1e8);
        if (x0 != 0) {
            this->ptr_1f0 = x0;
            operator_delete@plt(x0);
        }
        sub_686018((this + 280));
        auto call_9_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa53740..0xa53930: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xa53940 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MiniGameDialogAdaptor_vfunc_2_0xa53740(this);
        return operator_delete@plt(this);
        // 0xa53940..0xa53964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xa56b9c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        return ((RtObject*)((this + 512)))->vfunc_3(*(int64_t*)((char*)(this->ptr_200) + 0x18));
        // 0xa56b9c..0xa56bc8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xa561ec (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(0) /* MiniGameDialogAdaptor::vfunc_94 */;
        return 1;
        // 0xa561ec..0xa56210: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xa56210 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa56210..0xa56214: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xa56218 (708 bytes, 177 instructions)
    // strings: ["[#43966] MiniGameDialogAdaptor::ButtonDepress - Starting endless level from arcade menu: %s"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_a563e8;
            local_70 = 12;
            local_58 = 0;
            local_58 = 10;
            local_80 = 0;
            local_68 = 0;
            local_40 = 0;
            local_50 = 0;
            if (((this->u8_118) & 1) != 0) goto loc_a562fc;
            local_50 = (int64_t)(*(int64_t*)((char*)((this + 280)) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)((this + 280));
            goto loc_a5639c;
        }
        auto call_4_1 = sub_8bf6fc();
        auto call_4_2 = sub_138b7bc();
        sub_8a293c(&local_18, call_4_1, call_4_2);
        auto call_4_4 = sub_8a2eb0(&local_18, (this + 384));
        x0 = (int64_t)(call_4_4);
        x20 = (int64_t)((this + 384));
        if (((x0) & 1) != 0) {
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            } else {
            }
            sub_14d5764("[#43966] MiniGameDialogAdaptor::ButtonDepress - Starting endless level from arcade menu: %s", /* sret_x8= */ sp);
            sub_1687d10(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_14_1 = sub_c90804(this->ptr_110, x20);
            x0 = (int64_t)(call_14_1);
        }
        loc_a563e8:
        return x0;
        loc_a562fc:
        x20 = (int64_t)(this->ptr_120);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(this->ptr_128);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_a56388;
                goto loc_a56398;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_a56388:
            memcpy@plt(x22, x21, x20);
            loc_a56398:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_a5639c:
            local_28 = 0;
            local_38 = 0;
            sub_115f60c(&local_70, &local_58, &local_40, &local_28);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_a56420;
                loc_a563c8: // loop header
                if (((local_58) & 1) != 0) goto loc_a56430;
                loc_a563d0: // loop header
                if (((local_70) & 1) != 0) {
                    loc_a563d8: // loop header
                    operator_delete@plt(local_80);
                }
                loc_a563e0: // loop header
                auto call_23_1 = sub_c90504(this->ptr_110);
                x0 = (int64_t)(call_23_1);
                goto loc_a563e8;
            }
            operator_delete@plt(local_38);
            if (((local_40) & 1) == 0) goto loc_a563c8;
            loc_a56420:
            operator_delete@plt(local_50);
            if (((local_58) & 1) == 0) goto loc_a563d0;
            loc_a56430:
            operator_delete@plt(local_68);
            if (((local_70) & 1) != 0) goto loc_a563d8;
            goto loc_a563e0;
        }
        throw_length_error_0x5ac64c(&local_40);
        // 0xa56218..0xa564dc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[98] @ 0xa564e4 (520 bytes, 130 instructions)
    // strings: ["$DIALOG_TITLE","MiniGameDialog"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)((this + 304));
        if (x0 != x8) {
            sub_5afa28(x0, ((((this->u8_130) & 1) != 0) ? this->ptr_140 : (x8 + 1)), ((((this->u8_130) & 1) == 0) ? ((uint64_t)(this->u8_130) >> 1) : this->ptr_138));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(40);
            sub_d1b8a0(call_10_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_0 = "MiniGameDialog";
        auto call_11_1 = sub_d1c45c(x0, sp, &local_18);
        x20 = (int64_t)(call_11_1);
        sub_81c5cc(this, x20);
        auto call_13_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xa564e4..0xa566ec: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[99] @ 0xa566ec (1200 bytes, 300 instructions)
    // strings: ["MiniGameDialog","CloseButton","EndlessModeButton","MiniGameListInnerScrollArea","PowerUpList"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        std::string sso_20 = "MiniGameDialog";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(this->ptr_e8);
        x27 = (int64_t)(__tp_idr_el0());
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(x21);
        sso_20 = "CloseButton";
        sub_81ccc0(this, &sso_20, 0, 0, 0);
        sso_20 = "EndlessModeButton";
        sub_81ccc0(this, &sso_20, 1, 0, 0);
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xb) = *(__int128*)((char*)("MiniGameListInnerScrollArea") + 0xb);
        *(__int128*)(call_6_1) = *(__int128*)("MiniGameListInnerScrollArea");
        *(uint8_t*)((char*)(call_6_1) + 0x1b) = 0;
        auto call_6_2 = sub_125bf1c(x23, &local_20);
        x21 = (int64_t)(call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (x21 != 0) {
            auto call_9_1 = sub_163dfd4();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x22 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        } else {
            x22 = 0;
        }
        sub_138df04((this + 280), /* sret_x8= */ &local_20);
        if (x21 != x26) {
            x23 = (int64_t)((this + 488));
            x27 = (int64_t)(g_data_0xa55edc);
            x28 = 1;
            do {
                auto call_13_1 = operator_new@plt(528);
                sub_111e508(call_13_1);
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, x27);
                sub_111e580(call_13_1, x22, x21, &local_38);
                x8 = (int64_t)(this->ptr_1f0);
                x24 = (int64_t)(call_13_1);
                if ((uint64_t)(x8) < (uint64_t)(this->ptr_1f8)) {
                    *(int64_t*)(x8) = x24;
                    this->ptr_1f0 = (this->ptr_1f0 + 8);
                } else {
                    sub_a57768(x23, &local_18);
                }
                sub_81c3a0(x24);
                x21 = (int64_t)((x21 + 200));
            } while (x26 != x21);
        }
        if (x21 != 0) {
            if (x22 != x21) {
                do {
                    sub_686f14((x22 - 200));
                    x22 = (int64_t)((x22 - 200));
                } while (x21 != x22);
                x0 = (int64_t)(local_20);
                goto loc_a569ac;
            }
            x0 = (int64_t)(x21);
            loc_a569ac:
            operator_delete@plt(x0);
        }
        sso_20 = "PowerUpList";
        auto call_24_1 = sub_125bf1c(x23, &sso_20);
        x20 = (int64_t)(call_24_1);
        auto call_26_1 = sub_138b7bc();
        auto call_26_2 = sub_138c988(call_26_1, (this + 328));
        x21 = (int64_t)(call_26_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_26_2) + 0x18));
        x26 = (int64_t)(*(int64_t*)((char*)(call_26_2) + 0x20));
        if (*(int64_t*)((char*)(x21) + 0x18) != *(int64_t*)((char*)(x21) + 0x20)) {
            x23 = (int64_t)((this + 488));
            x25 = (int64_t)(&vtable_ArcadePowerUpTemplateAdaptor);
            do {
                auto call_28_1 = operator_new@plt(328);
                sub_81c094();
                *(int64_t*)((char*)(call_28_1) + 0x130) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x138) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x120) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x128) = 0;
                *(int64_t*)(call_28_1) = (x25 + 16);
                *(__int128*)((char*)(call_28_1) + 0xb8) = simd_insert_u64(std::bit_cast<double>((x25 + 840)), 1, (x25 + 928));
                *(int64_t*)((char*)(call_28_1) + 0x110) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x118) = 0;
                sub_115557c(call_28_1, x20, x21, x22);
                x8 = (int64_t)(this->ptr_1f0);
                x24 = (int64_t)(call_28_1);
                if ((uint64_t)(x8) < (uint64_t)(this->ptr_1f8)) {
                    *(int64_t*)(x8) = x24;
                    this->ptr_1f0 = (this->ptr_1f0 + 8);
                } else {
                    sub_a57768(x23, &local_20);
                }
                sub_81c3a0(x24);
                x22 = (int64_t)((x22 + 168));
            } while (x26 != x22);
        }
        this->vfunc_101() /* MiniGameDialogAdaptor::vfunc_101 */;
        auto call_32_2 = sub_a548d4(this);
        x0 = (int64_t)(call_32_2);
        return x0;
        // 0xa566ec..0xa56b9c: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // vtable[100] @ 0xa56bc8 (908 bytes, 227 instructions)
    // strings: ["MiniGameListScrollArea"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_e8);
        x24 = (int64_t)(this->ptr_1e8);
        x25 = (int64_t)(this->ptr_1f0);
        if (x19->ptr_1e8 != x19->ptr_1f0) {
            x21 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_3_1 = sub_111e128();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = sub_111e128();
                        auto vcall_4_2 = x22->vfunc_4(call_4_1);
                        auto call_4_3 = sub_111e5d0(((((vcall_4_2) & 1) != 0) ? x22 : 0));
                        x21 = (int64_t)(((((vcall_4_2) & 1) != 0) ? x22 : 0));
                        if (((call_4_3) & 1) == 0) goto loc_a56c68;
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
            loc_a56c68:
            local_90 = 0;
            local_98 = 0;
            if (x21 == 0) goto loc_a56cd4;
            auto call_7_1 = sub_81c668(x21);
            call_7_1->vfunc_8(/* sret_x8= */ &local_70);
            *(__int128*)(&local_90) = *(__int128*)(&local_70);
            auto call_7_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            local_90 = (int64_t)(((int32_t)((((int32_t)(local_90)) - ((int32_t)(call_7_3))))));
            auto call_7_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            local_98 = (int64_t)(((int32_t)((((int32_t)(local_98)) + ((int32_t)(call_7_4))))));
            goto loc_a56cd4;
        }
        local_90 = 0;
        local_98 = 0;
        loc_a56cd4:
        std::string sso_70 = "MiniGameListScrollArea";
        auto call_9_1 = sub_125bf1c(x20, &sso_70);
        x20 = (int64_t)(call_9_1);
        sub_1692ca8(*(int64_t*)((char*)(x20) + 0x218), &local_90, 0);
        this->i32_208 = 1;
        ((RtObject*)((this + 512)))->vfunc_2();
        local_58 = 12;
        local_40 = 0;
        local_40 = 10;
        local_68 = 0;
        local_50 = 0;
        local_20 = 0;
        local_30 = 0;
        if (((this->u8_118) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((this + 280)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((this + 280));
        } else {
            x20 = (int64_t)(this->ptr_120);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a56ec0;
            x19 = (int64_t)(this->ptr_128);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_a56e00;
                goto loc_a56e10;
            }
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_17_1);
            loc_a56e00:
            memcpy@plt(x21, x19, x20);
            loc_a56e10:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        local_8 = 0;
        local_18 = 0;
        auto call_20_1 = sub_115f60c(&local_58, &local_40, &local_20, &local_8);
        x0 = (int64_t)(call_20_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_a56e98;
            loc_a56e40: // loop header
            if (((local_40) & 1) != 0) goto loc_a56ea8;
            loc_a56e48: // loop header
            if (((local_58) & 1) != 0) {
                loc_a56e50: // loop header
                auto call_24_1 = operator_delete@plt(local_68);
                x0 = (int64_t)(call_24_1);
            }
            loc_a56e58: // loop header
            return x0;
        }
        auto call_27_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_27_1);
        if (((local_20) & 1) == 0) goto loc_a56e40;
        loc_a56e98:
        auto call_28_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_28_1);
        if (((local_40) & 1) == 0) goto loc_a56e48;
        loc_a56ea8:
        auto call_29_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_29_1);
        if (((local_58) & 1) != 0) goto loc_a56e50;
        goto loc_a56e58;
        loc_a56ec0:
        throw_length_error_0x5ac64c(&local_20);
        // 0xa56bc8..0xa56f54: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (3 unwind)
    }

    // vtable[101] @ 0xa53c1c (1220 bytes, 305 instructions)
    // strings: ["EndlessModeButton","EndlessModeButtonAnim","locked_idle","unlocked_idle","EndlessModeRecordLabel","EndlessModeButtonLabel","DialogFooterLabel"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_138b7bc(this);
        auto call_0_2 = sub_8bf6fc();
        sub_8a293c(&local_20, call_0_2, call_0_1);
        std::string sso_30 = "EndlessModeButton";
        auto call_0_4 = sub_125bf1c(this->ptr_e8, &sso_30);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_e8);
        x22 = (int64_t)(call_0_4);
        sso_30 = "EndlessModeButtonAnim";
        auto call_2_1 = sub_125bf1c(this->ptr_e8, &sso_30);
        x21 = (int64_t)(call_2_1);
        x8 = (int64_t)(this->u8_180);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_a53dd4;
            loc_a53d08: // loop header
            auto call_6_1 = sub_8a2eb0(&local_20, (this + 384));
            x22->vfunc_44(1);
            x22->vfunc_50(0);
            local_30 = 0;
            local_40 = 0;
            local_30 = (int64_t)(((int32_t)(((((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) ? 13 : 11) << 1))));
            memcpy@plt((&local_30 | 1), (((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) ? "unlocked_idle" : "locked_idle"), (((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) ? 13 : 11));
            *(uint8_t*)((char*)((&local_30 | 1)) + (((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) ? 13 : 11)) = 0;
            local_48 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_6af474(x21, &local_30, 0, &local_48);
            if (((local_30) & 1) == 0) goto loc_a53e10;
            operator_delete@plt(local_40);
            goto loc_a53e10;
        }
        if (this->ptr_188 != 0) goto loc_a53d08;
        loc_a53dd4:
        x22->vfunc_50(1);
        x22->vfunc_44(0);
        x21->vfunc_44(0);
        loc_a53e10:
        sso_30 = "EndlessModeRecordLabel";
        auto call_10_1 = sub_125bf1c(x20, &sso_30);
        x21 = (int64_t)(call_10_1);
        sso_30 = "EndlessModeButtonLabel";
        auto call_12_1 = sub_125bf1c(x20, &sso_30);
        x22 = (int64_t)(call_12_1);
        sub_a5418c(this, /* sret_x8= */ &local_8);
        sub_14cfa34(&local_8, /* sret_x8= */ &local_30);
        x22->vfunc_103(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_a54438(this, /* sret_x8= */ &local_8);
        sub_14cfa34(&local_8, /* sret_x8= */ &local_30);
        x21->vfunc_103(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_22_1 = sub_8a4298(&local_20, (this + 328));
        sso_30 = "DialogFooterLabel";
        auto call_22_2 = sub_125bf1c(x20, &sso_30);
        x20 = (int64_t)(call_22_2);
        x21 = (int64_t)(((int32_t)(call_22_1)));
        auto vcall_24_1 = x20->vfunc_44((((int32_t)((~((int32_t)x21)))) & 1));
        x0 = (int64_t)(vcall_24_1);
        x20 = (int64_t)(this->ptr_1e8);
        x21 = (int64_t)(this->ptr_1f0);
        if (x20 != x21) {
            do {
                x19 = (int64_t)(*(int64_t*)(x20));
                if (x19 != 0) {
                    auto call_26_1 = sub_111e128();
                    auto vcall_26_2 = x19->vfunc_4(call_26_1);
                    x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
                    if (((vcall_26_2) & 1) != 0) {
                        auto call_27_1 = sub_111e128();
                        auto vcall_27_2 = ((auto(*)(...))(x22))(x19, call_27_1);
                        auto call_27_3 = sub_111e7c8(((((vcall_27_2) & 1) != 0) ? x19 : 0));
                        x0 = (int64_t)(call_27_3);
                    } else {
                        auto call_28_1 = sub_11551c4();
                        auto vcall_28_2 = ((auto(*)(...))(x22))(x19, call_28_1);
                        x0 = (int64_t)(vcall_28_2);
                        if (((x0) & 1) != 0) {
                            auto call_29_1 = sub_11551c4();
                            auto vcall_29_2 = x19->vfunc_4(call_29_1);
                            auto call_29_3 = sub_11555f0(((((vcall_29_2) & 1) != 0) ? x19 : 0));
                            x0 = (int64_t)(call_29_3);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        return x0;
        // 0xa53c1c..0xa540e0: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // vtable[102] @ 0xa539b4 (268 bytes, 67 instructions)
    // strings: ["MiniGameDialogAdaptor"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = ArcadeMenuDialog_vfunc_102_0x1165730(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<MiniGameDialogAdaptor>((void*)(x20));
        }
        auto call_4_1 = sub_138b7bc();
        auto call_4_2 = sub_138b974(call_4_1, (this + 280));
        sub_68561c(&local_8, call_4_2);
        sub_a53ac8((x20 + 280), &local_8);
        sub_686018(&local_8);
        return x20;
        // 0xa539b4..0xa53ac0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x68561c (1104 bytes, 276 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_685944;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6856b4;
                goto loc_6856c4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6856b4:
            memcpy@plt(x23, x22, x20);
            loc_6856c4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68594c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_685740;
                goto loc_685750;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_685740:
            memcpy@plt(x24, x23, x22);
            loc_685750:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_685954;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_6857cc;
                goto loc_6857dc;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_6857cc:
            memcpy@plt(x25, x24, x23);
            loc_6857dc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_68595c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_685858;
                goto loc_685868;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_685858:
            memcpy@plt(x26, x25, x24);
            loc_685868:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        sub_6865a8((arg0 + 104), (arg1 + 104));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_685964;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_685904;
                goto loc_685914;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_685904:
            memcpy@plt(x28, x27, x26);
            loc_685914:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686718((arg0 + 184), (arg1 + 184));
        return call_45_1;
        loc_685944:
        throw_length_error_0x5ac64c(arg0);
        loc_68594c:
        throw_length_error_0x5ac64c(x20);
        loc_685954:
        throw_length_error_0x5ac64c(x22);
        loc_68595c:
        throw_length_error_0x5ac64c(x23);
        loc_685964:
        throw_length_error_0x5ac64c(x25);
        // 0x68561c..0x685a6c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x6865a8 (368 bytes, 92 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6865a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6866ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_686634;
                goto loc_686644;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_686634:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_686644:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6866f4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6866bc;
                goto loc_6866cc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_6866bc:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6866cc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_6866ec:
        throw_length_error_0x5ac64c(arg0);
        loc_6866f4:
        throw_length_error_0x5ac64c(x21);
        // 0x6865a8..0x686718: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x686718 (256 bytes, 64 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x21) >= (uint64_t)(0x147ae147ae147af)) goto loc_6867c4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 200));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6867c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x686718..0x686818: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x686818 (1384 bytes, 346 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_686bd0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6868b0;
                goto loc_6868c0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6868b0:
            memcpy@plt(x23, x21, x20);
            loc_6868c0:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        sub_603560((arg0 + 24), (arg1 + 24));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_686bd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_68694c;
                goto loc_68695c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_68694c:
            memcpy@plt(x25, x24, x23);
            loc_68695c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_686be0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_6869d8;
                goto loc_6869e8;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_6869d8:
            memcpy@plt(x26, x25, x24);
            loc_6869e8:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_686be8;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_686a64;
                goto loc_686a74;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_686a64:
            memcpy@plt(x27, x26, x25);
            loc_686a74:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x25 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_686bf0;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_686af8;
                goto loc_686b08;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x26;
            *(int64_t*)((char*)(arg0) + 0x88) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_686af8:
            memcpy@plt(x28, x27, x26);
            loc_686b08:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686d80((arg0 + 144), (arg1 + 144));
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        x0 = (int64_t)(call_45_1);
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_686bfc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x28 << 1)));
                x27 = (int64_t)((x27 + 0x1));
                if (x28 != 0) goto loc_686b9c;
                goto loc_686bac;
            }
            auto call_51_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x28;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_686b9c:
            auto call_52_1 = memcpy@plt(x27, x22, x28);
            x0 = (int64_t)(call_52_1);
            loc_686bac:
            *(uint8_t*)((char*)(x27) + x28) = 0;
        }
        return x0;
        loc_686bd0:
        throw_length_error_0x5ac64c(arg0);
        loc_686bd8:
        throw_length_error_0x5ac64c(x21);
        loc_686be0:
        throw_length_error_0x5ac64c(x23);
        loc_686be8:
        throw_length_error_0x5ac64c(x24);
        loc_686bf0:
        throw_length_error_0x5ac64c(x25);
        loc_686bfc:
        throw_length_error_0x5ac64c(x27);
        // 0x686818..0x686d80: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 101 basic blocks (8 unwind)
    }

    // helper @ 0x686d80 (404 bytes, 101 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x22) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_686eb4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x24 = (int64_t)(*(int64_t*)(arg1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x24 != x25) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x24);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_686eac;
                        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x20 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_686e68;
                            goto loc_686e78;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x20 = (int64_t)(call_9_1);
                        loc_686e68:
                        auto call_10_1 = memcpy@plt(x20, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_686e78:
                        *(uint8_t*)((char*)(x20) + x21) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x24 = (int64_t)((x24 + 24));
                } while (x25 != x24);
            }
        }
        return x0;
        loc_686eac:
        throw_length_error_0x5ac64c(x20);
        loc_686eb4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x686d80..0x686f14: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6af3f4 (128 bytes, 32 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbce4(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af3f4..0x6af474: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6af474 (128 bytes, 32 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6af474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x3) + 0x14);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x3) + 0x8);
            auto call_1_1 = sub_9dbedc(x0, x1, x2, &local_8);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = -1;
        }
        return x0;
        // 0x6af474..0x6af4f4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x76a384 (32 bytes, 8 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SequentialActionRunner;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x76a384..0x76a3a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7aad68 (476 bytes, 119 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7aad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = sub_142ce54(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) != 0) goto loc_7aae28;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x23c))) != 0) goto loc_7aae28;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 4) goto loc_7aae28;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_6_1);
            if (x0 != 0) {
                sub_1242904(x0, 0, *(float*)((char*)(arg0) + 0x318));
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_7aae70;
            sub_caee34(*(int64_t*)(0x2574520));
            goto loc_7aaef8;
        }
        return sub_94046c(*(int64_t*)(0x2593760));
        loc_7aae28:
        *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
        x0 = (int64_t)((arg0 + 712));
        if (x0 != arg1) {
            auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_12_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
            x0 = (int64_t)(call_12_2);
        }
        *(int32_t*)((char*)(arg0) + 0x2e0) = ((int32_t)x19);
        return x0;
        loc_7aae70:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_15_1 = operator_new@plt(72);
            memset@plt(call_15_1, 0, 72);
            *(int64_t*)(call_15_1) = &vtable_AudioMgr;
            *(int64_t*)((call_15_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
            auto call_15_3 = operator_new@plt(16);
            *(int32_t*)(call_15_3) = 0;
            *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Map_Select_Level", 0);
        loc_7aaef8:
        return sub_cad7cc(*(int64_t*)(0x2574520), arg1, ((int32_t)x19));
        // 0x7aad68..0x7aaf44: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x81c668 (16 bytes, 4 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            return sub_125c314();
        }
        return x0;
        // 0x81c668..0x81c678: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8a2ba4 (224 bytes, 56 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138bc64(x8, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_138c0ac(x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a2c7c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8a2c58;
                goto loc_8a2c68;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_8a2c58:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_8a2c68:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8a2c7c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8a2ba4..0x8a2c84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a2dcc (160 bytes, 40 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a914b0(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x8a2dcc..0x8a2e6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a2eb0 (632 bytes, 158 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_a8 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138bc64(*(int64_t*)((char*)(arg0) + 0x8), arg1);
            sub_68561c(&local_18, call_1_1);
            auto call_1_3 = sub_8a3128(arg0, ((char*)(&local_18) + 160));
            sub_686018(&local_18);
            x20 = (int64_t)(((int32_t)(call_1_3)));
        } else {
            auto call_2_1 = sub_138c0ac(*(int64_t*)((char*)(arg0) + 0x8), arg1);
            sub_686818(&local_18, call_2_1);
            x8 = (int64_t)((x8 - x24));
            if (x8 == 0) {
                loc_8a2f4c: // loop header
                x20 = 0;
            } else {
                auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x20 = (int64_t)(v4_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x23 = 0;
                x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
                x26 = 24;
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)((x24 + (x23 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x23 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x23 * x26))) + 0x8));
                    x8 = (int64_t)((x24 + (x23 * x26)));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x23 * x26)))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x24 + (x23 * x26))));
                    if (v5_1 == x20) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x23 * x26))) + 0x10) : (x8 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x20 == 0) goto loc_8a3010;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8a3000;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_8a3010;
                        }
                        if (x20 == 0) goto loc_8a3010;
                        auto call_13_1 = memcmp@plt(x0, x21, x20);
                        if (((int32_t)(call_13_1)) == 0) goto loc_8a3010;
                    }
                    loc_8a3000:
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)(x25) > (uint64_t)(x23));
                goto loc_8a2f4c;
            }
            loc_8a30a4:
            sub_686f14(&local_18);
        }
        return (((int32_t)x20) & 1);
        loc_8a3010:
        auto call_16_1 = sub_8a3128(arg0, ((char*)(&local_18) + 120), /* sret_x8= */ &local_18);
        x20 = (int64_t)(((int32_t)(call_16_1)));
        if (((int32_t)((((int32_t)(x20)) & ((int32_t)((((int32_t)x23) > 0)))))) == 1) {
            x21 = (int64_t)((0xffffffffffffffe8 + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(24))));
            x24 = (int64_t)(((int32_t)(x23)));
            do {
                sub_8a2ba4(arg0, (local_a8 + x21), /* sret_x8= */ sp);
                auto call_18_2 = sub_a914b0((local_a8 + x21), sp, (*(int64_t*)(arg0) + 1072));
                x20 = (int64_t)(((int32_t)(call_18_2)));
                x23 = (int64_t)((x24 - 1));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                bool cond_20 = ((((int32_t)((((int32_t)x20) & ((int32_t)((x24 > 1)))))) & 1) != 0);
                x21 = (int64_t)((x21 - 24));
                x24 = (int64_t)(x23);
            } while (cond_20);
        }
        goto loc_8a30a4;
        // 0x8a2eb0..0x8a3128: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x8a3128 (524 bytes, 131 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_28 = 0, local_f0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(arg0);
        if (v0_1 != 0) {
            auto call_1_1 = sub_138bec4(*(int64_t*)((char*)(arg0) + 0x8));
            sub_686818(&local_28, call_1_1);
            if (x25 != x26) {
                x27 = (int64_t)((&local_10 | 1));
                do {
                    local_20 = 0;
                    local_10 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(x25);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a32d4;
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)(x27);
                            if (x20 != 0) goto loc_8a3208;
                            goto loc_8a3218;
                        }
                        auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_9_1);
                        loc_8a3208:
                        memcpy@plt(x22, x21, x20);
                        loc_8a3218:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    sub_8a2ba4(arg0, &local_10, /* sret_x8= */ &local_f0);
                    auto call_12_2 = sub_a914b0(&local_10, &local_f0, (*(int64_t*)(arg0) + 1072));
                    x20 = (int64_t)(((int32_t)(call_12_2)));
                    if (((local_f0) & 1) == 0) {
                        if (((local_10) & 1) != 0) goto loc_8a326c;
                        loc_8a3254: // loop header
                        if ((((int32_t)x20) & 1) != 0) goto loc_8a3278;
                        goto loc_8a3294;
                    }
                    operator_delete@plt(local_100);
                    if (((local_10) & 1) == 0) goto loc_8a3254;
                    loc_8a326c:
                    operator_delete@plt(local_20);
                    if ((((int32_t)x20) & 1) == 0) goto loc_8a3294;
                    loc_8a3278:
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            x19 = 1;
            goto loc_8a3298;
        }
        x19 = 1;
        loc_8a32a0:
        return ((int32_t)x19);
        loc_8a3294:
        x19 = 0;
        loc_8a3298:
        sub_686f14(&local_28);
        goto loc_8a32a0;
        loc_8a32d4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x8a3128..0x8a3334: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x8a3544 (160 bytes, 40 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a9166c(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a3544..0x8a35e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a35e4 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a91c34(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a35e4..0x8a3684: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a4298 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_138c988(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x18));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        if (x21 != x22) {
            do {
                auto call_1_1 = sub_a929a4(x21, arg1, (*(int64_t*)(arg0) + 1096));
                if (((call_1_1) & 1) == 0) goto loc_8a42f0;
                x21 = (int64_t)((x21 + 168));
            } while (x22 != x21);
        }
        x0 = 1;
        loc_8a42f4:
        return x0;
        loc_8a42f0:
        x0 = 0;
        goto loc_8a42f4;
        // 0x8a4298..0x8a4304: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8a4304 (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_8a43c0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                x11 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)(x8) = x11;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)));
                    *(int64_t*)((char*)(x8) + 0xc) = *(int64_t*)((char*)(x9) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x9 = (int64_t)((x9 + 24));
                } while (x10 != x9);
            }
        }
        return x0;
        loc_8a43c0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4304..0x8a4414: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x94046c (484 bytes, 121 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94046c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_10dd91c(call_0_3, sp);
        x19 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(x19, sp, &local_48, 0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x940818);
        local_18 = (int64_t)((x22 + 16));
        sub_10dd298(x19, sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_10dda78(x19, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x94046c..0x940650: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9b1cd0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575b98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575b98) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIPowerUpButton", call_1_2, g_data_0x9b1da0);
            sub_9b1dfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575b98));
        }
        return x0;
        // 0x9b1cd0..0x9b1d38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b1dfc (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIPowerUpButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9b1ecc, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b1dfc..0x9b1ec4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9ef5f0 (524 bytes, 131 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9ef5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        }
        sub_11beef0(x21, 84, /* sret_x8= */ &local_8);
        loc_9ef6ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xec))) == ((int32_t)x20)) goto loc_9ef76c;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_9ef6ac;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_9ef774:
        return x0;
        loc_9ef76c:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_9ef774;
        // 0x9ef5f0..0x9ef7fc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xa5341c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a5341c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MiniGameDialogAdaptor";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa534ec, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa5341c..0xa534e4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa53ac8 (340 bytes, 85 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a53ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? (arg1 + 105) : *(int64_t*)((char*)(arg1) + 0x78));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v1_12, v1_13);
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? (arg1 + 129) : *(int64_t*)((char*)(arg1) + 0x90));
            auto v1_16 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x80)) >> 1) : *(int64_t*)((char*)(arg1) + 0x88));
            sub_5afa28((arg0 + 128), v1_15, v1_16);
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? (arg1 + 161) : *(int64_t*)((char*)(arg1) + 0xb0));
            auto v1_19 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xa0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa8));
            sub_5afa28((arg0 + 160), v1_18, v1_19);
            sub_a570f0((arg0 + 184), *(int64_t*)((char*)(arg1) + 0xb8), *(int64_t*)((char*)(arg1) + 0xc0));
        } else {
            *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
        }
        return arg0;
        // 0xa53ac8..0xa53c1c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa5418c (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a5418c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_48, call_0_1, call_0_2);
        auto call_0_4 = sub_8a2eb0(&local_48, (this + 384));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((this + 384));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_8a3544(&local_48, x20);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x20)) == 0) goto loc_a5425c;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "{", 17);
            sub_14a2f54("[", /* sret_x8= */ sp);
            sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
            if (((local_30) & 1) != 0) goto loc_a5427c;
            local_34 = 0;
            local_30 = 0;
            goto loc_a54288;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_a543a8:
        return x0;
        loc_a5425c:
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        auto call_5_2 = sub_14cfd9c(&local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_5_2);
        loc_a54398:
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_a543a8;
        loc_a5427c:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_a54288:
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a2f54("[", /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a4dc8(&local_30, "{", ((int32_t)x20), /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        auto call_17_2 = sub_14cfd9c(&local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_17_2);
        goto loc_a54398;
        // 0xa5418c..0xa54438: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // helper @ 0xa54438 (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a54438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        auto call_0_2 = sub_138b7bc();
        auto call_0_3 = sub_8a293c(&local_48, call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(this->u8_180);
        x20 = (int64_t)(this);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_a54504;
            loc_a5448c: // loop header
            auto call_2_1 = sub_8a35e4(&local_48, (this + 384));
            x20 = (int64_t)(((int32_t)(call_2_1)));
            if (((int32_t)(x20)) < 1) goto loc_a54510;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "{", 16);
            sub_14a2f54("[", /* sret_x8= */ sp);
            sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
            if (((local_30) & 1) != 0) goto loc_a54530;
            local_34 = 0;
            local_30 = 0;
            goto loc_a5453c;
        }
        if (this->ptr_188 != 0) goto loc_a5448c;
        loc_a54504:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_a5465c:
        return x0;
        loc_a54510:
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        auto call_7_2 = sub_14cfd9c(&local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_2);
        loc_a5464c:
        if (((local_30) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_21_1);
        }
        goto loc_a5465c;
        loc_a54530:
        *(int32_t*)(local_40) = 0;
        local_38 = 0;
        loc_a5453c:
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a2f54("[", /* sret_x8= */ sp);
        sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_18 = 0;
        local_20 = 0;
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a4dc8(&local_30, "{", ((int32_t)x20), /* sret_x8= */ &local_18);
        if (((local_30) & 1) == 0) {
            local_34 = 0;
            local_30 = 0;
        } else {
            *(int32_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5b5f6c(&local_30, 0);
        local_40 = (int64_t)(local_28);
        *(__int128*)(&local_30) = *(__int128*)(&local_18);
        auto call_19_2 = sub_14cfd9c(&local_30, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_19_2);
        goto loc_a5464c;
        // 0xa54438..0xa546e4: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0xa54764 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a54764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(arg1, arg2, 0, &local_18);
        auto call_0_2 = operator_new@plt(96);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 184));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_a55930(call_0_2, &local_10, arg3, arg4, arg5);
        sub_1258378(arg0, call_0_2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xa54764..0xa548d4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa548d4 (3676 bytes, 919 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a548d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a1 = 0, local_a8 = 0, local_a9 = 0, local_b0 = 0, local_b8 = 0, local_b9 = 0, local_c0 = 0, local_c8 = 0, local_c9 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = SequentialActionRunner_vfunc_8_0x76a464((this + 512));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 512));
        x21 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_138b7bc();
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(0x2593760)) + 0xc10));
            x24 = (int64_t)(call_1_1);
            x26 = (int64_t)(*(int64_t*)(0x2593760));
            x28 = (int64_t)((*(int64_t*)(0x2593760) + 3088));
            if (((x8) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                *(__int128*)(&local_d0) = *(__int128*)(x28);
                if ((((int32_t)x8) & 1) != 0) goto loc_a549c8;
                loc_a54954: // loop header
                *(uint16_t*)(x28) = 0;
                goto loc_a549d4;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0xc18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a555b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0xc20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((&local_d0 | 1));
                if (x20 != 0) goto loc_a549ac;
                goto loc_a549bc;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x20);
            local_e0 = (int64_t)(call_8_1);
            local_d0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_a549ac:
            auto call_9_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_9_1);
            loc_a549bc:
            *(uint8_t*)((char*)(x23) + x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) goto loc_a54954;
            loc_a549c8:
            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0xc20)) = 0;
            *(int64_t*)((char*)(x26) + 0xc18) = 0;
            loc_a549d4:
            if (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) != 0) {
                auto call_13_1 = sub_138c270(x24, &local_d0);
                x0 = (int64_t)(call_13_1);
                if (((x0) & 1) != 0) {
                    auto call_14_1 = sub_138bc64(x24, &local_d0);
                    auto v14_2 = (((((int32_t)(*(uint8_t*)(call_14_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_14_1)) >> 1) : *(int64_t*)((char*)(call_14_1) + 0x8));
                    auto v14_3 = (((uint64_t)(((((this->u8_118) & 1) == 0) ? ((uint64_t)(this->u8_118) >> 1) : this->ptr_120)) < (uint64_t)(v14_2)) ? ((((this->u8_118) & 1) == 0) ? ((uint64_t)(this->u8_118) >> 1) : this->ptr_120) : v14_2);
                    x0 = (int64_t)(call_14_1);
                    x8 = (int64_t)(this->u8_118);
                    x9 = (int64_t)(*(uint8_t*)(call_14_1));
                    x20 = (int64_t)(((((this->u8_118) & 1) == 0) ? ((uint64_t)(this->u8_118) >> 1) : this->ptr_120));
                    x22 = (int64_t)(v14_2);
                    x23 = (int64_t)(call_14_1);
                    if (v14_3 != 0) {
                        auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), (((((int32_t)x8) & 1) != 0) ? this->ptr_128 : ((this + 280) + 1)));
                        x0 = (int64_t)(call_15_1);
                        if (((int32_t)(x0)) != 0) goto loc_a553e4;
                    }
                    if (x22 == x20) {
                        auto call_17_1 = operator_new@plt(48);
                        sub_12581b4(call_17_1);
                        x20 = (int64_t)(this->ptr_1e8);
                        x25 = (int64_t)(this->ptr_1f0);
                        x26 = (int64_t)(call_17_1);
                        if (x20 != x25) {
                            do {
                                x22 = (int64_t)(*(int64_t*)(x20));
                                if (x22 != 0) {
                                    auto call_19_1 = sub_111e128();
                                    auto vcall_19_2 = x22->vfunc_4(call_19_1);
                                    x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                                    if (((vcall_19_2) & 1) != 0) {
                                        auto call_20_1 = sub_111e128();
                                        auto vcall_20_2 = x22->vfunc_4(call_20_1);
                                        auto call_20_3 = sub_111e700(((((vcall_20_2) & 1) != 0) ? x22 : 0), &local_d0);
                                        int64_t prev_x22_20 = x22;
                                        x22 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x22 : 0));
                                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x22_20)) + 0x20));
                                        if (((call_20_3) & 1) != 0) goto loc_a552cc;
                                    }
                                }
                                x20 = (int64_t)((x20 + 8));
                            } while (x25 != x20);
                        }
                        x22 = 0;
                        loc_a54af8: // loop header
                        local_b8 = 0;
                        local_c0 = 0;
                        local_b8 = 36;
                        local_c8 = 0;
                        local_c9 = 28271;
                        local_f0 = 0;
                        local_f8 = 0;
                        local_100 = 0;
                        local_a0 = 0;
                        local_a8 = 0;
                        local_b0 = 0;
                        local_80 = 0;
                        local_88 = 0;
                        local_f0 = 16;
                        *(int64_t*)((char*)(&local_f0) + 0x1) = 0x64656b636f6c6e75;
                        local_a0 = 16;
                        local_a1 = 0x64656873696e6966;
                        local_a9 = 0;
                        *(__int128*)(&local_40) = *(__int128*)("unlocked_animation");
                        std::string sso_b8 = "unlocked_animation";
                        local_90 = 0;
                        auto call_24_1 = operator_new@plt(48);
                        *(uint16_t*)((char*)(call_24_1) + 0x20) = 25972;
                        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                        *(__int128*)(call_24_1) = *(__int128*)("Play_UI_Map_Minigame_Node_Complete");
                        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("Play_UI_Map_Minigame_Node_Complete") + 0x10);
                        *(uint8_t*)((char*)(call_24_1) + 0x22) = 0;
                        sub_a54764(x26, x22, &local_f0, &sso_b8, &local_a0, &local_80, 0.0f);
                        operator_delete@plt(call_24_1);
                        x20 = (int64_t)(&local_f0);
                        if (((local_f0) & 1) != 0) {
                            operator_delete@plt(local_100);
                        }
                        auto call_26_1 = sub_138c0ac(x24, &local_d0);
                        auto call_26_2 = sub_138d2b0(call_26_1, &local_d0);
                        x22 = (int64_t)(call_26_1);
                        x25 = 0x2593760;
                        if (((call_26_2) & 1) != 0) {
                            auto v27_1 = (((((int32_t)(*(uint8_t*)((x23 + 0xa0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0xa0))) >> 1) : *(int64_t*)((char*)((x23 + 0xa0)) + 0x8));
                            auto v27_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                            x2 = (int64_t)(v27_1);
                            x8 = (int64_t)((x23 + 0xa0));
                            x9 = (int64_t)(*(uint8_t*)((x23 + 0xa0)));
                            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0xa0))) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(x22));
                            if (x2 != v27_2) goto loc_a54f60;
                            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                            if ((((int32_t)x9) & 1) != 0) goto loc_a54e0c;
                            if (x2 == 0) goto loc_a54e18;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((-x10));
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a54f60;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x9 != 0);
                            goto loc_a54e18;
                        }
                        auto call_34_1 = sub_138d37c(x24, &local_d0);
                        x20 = (int64_t)(this->ptr_1e8);
                        x22 = (int64_t)(call_34_1);
                        x23 = (int64_t)(this->ptr_1f0);
                        if (x20 != x23) {
                            do {
                                x21 = (int64_t)(*(int64_t*)(x20));
                                if (x21 != 0) {
                                    auto call_36_1 = sub_111e128();
                                    auto vcall_36_2 = x21->vfunc_4(call_36_1);
                                    if (((vcall_36_2) & 1) != 0) {
                                        auto call_37_1 = sub_111e128();
                                        auto vcall_37_2 = x21->vfunc_4(call_37_1);
                                        auto call_37_3 = sub_111e700(((((vcall_37_2) & 1) != 0) ? x21 : 0), x22);
                                        x21 = (int64_t)(((((vcall_37_2) & 1) != 0) ? x21 : 0));
                                        if (((call_37_3) & 1) != 0) goto loc_a55428;
                                    }
                                }
                                x20 = (int64_t)((x20 + 8));
                            } while (x23 != x20);
                        }
                        x21 = 0;
                        loc_a54d18: // loop header
                        local_f0 = 0;
                        local_f8 = 0;
                        local_f0 = 22;
                        local_100 = 0;
                        *(int32_t*)((char*)(&local_f0) + 0x9) = 0x656c64;
                        local_b8 = 0;
                        local_c0 = 0;
                        local_b8 = 32;
                        local_a0 = 0;
                        local_a8 = 0;
                        local_a0 = 16;
                        local_c8 = 0;
                        local_b0 = 0;
                        local_80 = 0;
                        local_88 = 0;
                        local_a1 = 0x64656b636f6c6e75;
                        local_a9 = 0;
                        *(int64_t*)((char*)(&local_f0) + 0x1) = *(int64_t*)("locked_idle");
                        sso_b8 = "locked_animation";
                        local_90 = 0;
                        auto call_40_1 = operator_new@plt(48);
                        *(uint8_t*)((char*)(call_40_1) + 0x20) = 0;
                        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                        *(__int128*)(call_40_1) = *(__int128*)("Play_UI_Map_Minigame_Node_Reveal");
                        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("Play_UI_Map_Minigame_Node_Reveal") + 0x10);
                        sub_a54764(x26, x21, &local_f0, &sso_b8, &local_a0, &local_80, 0.7f);
                        operator_delete@plt(call_40_1);
                        if (((local_f0) & 1) != 0) {
                            operator_delete@plt(local_100);
                        }
                        loc_a55328:
                        auto call_93_1 = operator_new@plt(40);
                        sub_76a384(call_93_1);
                        auto call_93_3 = operator_new@plt(32);
                        sub_1367570(call_93_3, *(int64_t*)((char*)(*(int64_t*)(x25)) + 0x380), 0);
                        *(int64_t*)(call_93_3) = &vtable_DisableWidgetInputAction;
                        call_93_1->vfunc_5(call_93_3);
                        call_93_1->vfunc_5(x26);
                        auto call_93_7 = operator_new@plt(32);
                        sub_1367570(call_93_7, *(int64_t*)((char*)(*(int64_t*)(x25)) + 0x380), 1);
                        *(int64_t*)(call_93_7) = &vtable_EnableWidgetInputAction;
                        call_93_1->vfunc_5(call_93_7);
                        auto call_93_10 = SequentialActionRunner_vfunc_5_0x76a3e0(x19, call_93_1);
                        x0 = (int64_t)(call_93_10);
                    }
                }
            }
            loc_a553e4:
            if (((local_d0) & 1) != 0) {
                auto call_95_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_95_1);
            }
        }
        return x0;
        loc_a54e0c:
        if (x2 != 0) {
            auto call_43_1 = memcmp@plt();
            if (((int32_t)(call_43_1)) != 0) goto loc_a54f60;
        }
        loc_a54e18:
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_f0 = 42;
        *(__int128*)((char*)(x20) + 0x1) = *(__int128*)("EndlessModeButtonAnim");
        *(int64_t*)((char*)(x20) + 0xe) = *(int64_t*)((char*)("EndlessModeButtonAnim") + 0xd);
        auto call_44_1 = sub_125bf1c(this->ptr_e8, &local_f0);
        x24 = (int64_t)(call_44_1);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        local_f0 = 0;
        local_f8 = 0;
        local_f0 = 22;
        local_100 = 0;
        *(int32_t*)((char*)(x20) + 0x9) = 0x656c64;
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 36;
        local_c8 = 0;
        local_c9 = 28271;
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 26;
        *(int64_t*)((char*)(x20) + 0x1) = *(int64_t*)("locked_idle");
        local_b0 = 0;
        local_80 = 0;
        local_88 = 0;
        *(__int128*)(&local_b9) = *(__int128*)(&local_40);
        std::string sso_a0 = "unlocked_idle";
        local_90 = 0;
        auto call_46_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_46_1) + 0x22) = 107;
        *(uint16_t*)((char*)(call_46_1) + 0x20) = 25455;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_46_1) = *(__int128*)("Play_UI_Map_Minigame_Endless_Unlock");
        *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)((char*)("Play_UI_Map_Minigame_Endless_Unlock") + 0x10);
        *(uint8_t*)((char*)(call_46_1) + 0x23) = 0;
        sub_a54764(x26, x24, &local_f0, &local_b8, &sso_a0, &local_80, 1.0f);
        operator_delete@plt(call_46_1);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        loc_a54f60:
        if (((int32_t)(*(int32_t*)((char*)(x22) + 0xa8))) == 2) {
            x20 = (int64_t)(this->ptr_1e8);
            x25 = (int64_t)(this->ptr_1f0);
            if (x20 != x25) {
                local_40 = (int64_t)((this + 328));
                x26 = (int64_t)((x22 + 176));
                do {
                    x24 = (int64_t)(*(int64_t*)(x20));
                    if (x24 != 0) {
                        auto call_52_1 = sub_11551c4();
                        auto vcall_52_2 = x24->vfunc_4(call_52_1);
                        if (((vcall_52_2) & 1) != 0) {
                            auto call_53_1 = sub_11551c4();
                            auto vcall_53_2 = x24->vfunc_4(call_53_1);
                            auto call_53_3 = sub_1155a8c(((((vcall_53_2) & 1) != 0) ? x24 : 0), local_40, x26);
                            x24 = (int64_t)(((((vcall_53_2) & 1) != 0) ? x24 : 0));
                            if (((call_53_3) & 1) != 0) goto loc_a5543c;
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x25 != x20);
            }
            loc_a54fe8: // loop header
            x20 = (int64_t)(this->ptr_1e8);
            x25 = (int64_t)(this->ptr_1f0);
            if (x20 != x25) {
                do {
                    x24 = (int64_t)(*(int64_t*)(x20));
                    if (x24 != 0) {
                        auto call_57_1 = sub_111e128();
                        auto vcall_57_2 = x24->vfunc_4(call_57_1);
                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                        if (((vcall_57_2) & 1) != 0) {
                            auto call_58_1 = sub_111e128();
                            auto vcall_58_2 = x24->vfunc_4(call_58_1);
                            auto call_58_3 = sub_111e648(((((vcall_58_2) & 1) != 0) ? x24 : 0), x22);
                            int64_t prev_x24_58 = x24;
                            x24 = (int64_t)(((((vcall_58_2) & 1) != 0) ? x24 : 0));
                            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x24_58)) + 0x20));
                            if (((call_58_3) & 1) != 0) goto loc_a55554;
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x25 != x20);
            }
        }
        loc_a55060: // loop header
        sub_138df04(x23, /* sret_x8= */ &local_f0);
        x20 = (int64_t)(local_f8);
        x25 = (int64_t)(local_f0);
        if (x25 != x20) {
            local_40 = (int64_t)((&local_b8 | 1));
            local_38 = (int64_t)((&sso_a0 | 1));
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            x23 = (int64_t)((x22 + 1));
            s8 = (float)(0.7f);
            do {
                auto v62_1 = (((((int32_t)(*(uint8_t*)((x25 + 0x78)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x78))) >> 1) : *(int64_t*)((char*)((x25 + 0x78)) + 0x8));
                auto v62_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x2 = (int64_t)(v62_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + 0x78))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x25 + 0x78)));
                x10 = (int64_t)((x25 + 0x78));
                x11 = (int64_t)(*(uint8_t*)(x22));
                if (x2 == v62_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x23 : *(int64_t*)((char*)(x22) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a55134;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x25 + x9)) + 0x79))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_a552a4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_a55134;
                    }
                    if (x2 != 0) {
                        auto call_70_1 = memcmp@plt();
                        if (((int32_t)(call_70_1)) != 0) goto loc_a552a4;
                    }
                    loc_a55134:
                    x20 = (int64_t)(this->ptr_1e8);
                    x26 = (int64_t)(this->ptr_1f0);
                    if (x20 != x26) {
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x90));
                        do {
                            x24 = (int64_t)(*(int64_t*)(x20));
                            if (x24 != 0) {
                                auto call_74_1 = sub_111e128();
                                auto vcall_74_2 = x24->vfunc_4(call_74_1);
                                if (((vcall_74_2) & 1) != 0) {
                                    auto call_75_1 = sub_111e128();
                                    auto vcall_75_2 = x24->vfunc_4(call_75_1);
                                    auto call_75_3 = sub_111e700(((((vcall_75_2) & 1) != 0) ? x24 : 0), x23);
                                    x24 = (int64_t)(((((vcall_75_2) & 1) != 0) ? x24 : 0));
                                    if (((call_75_3) & 1) != 0) goto loc_a552b4;
                                }
                            }
                            x20 = (int64_t)((x20 + 8));
                        } while (x26 != x20);
                    }
                    x23 = 0;
                    loc_a551ac: // loop header
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b8 = 22;
                    local_c8 = 0;
                    *(uint8_t*)((char*)(local_40) + 0xa) = 101;
                    *(uint16_t*)((char*)(local_40) + 0x8) = 27748;
                    local_a0 = 0;
                    local_a8 = 0;
                    local_a0 = 32;
                    local_80 = 0;
                    local_88 = 0;
                    local_80 = 16;
                    *(int64_t*)(local_40) = *(int64_t*)("locked_idle");
                    local_b0 = 0;
                    local_90 = 0;
                    local_60 = 0;
                    *(__int128*)(local_38) = *(__int128*)("locked_animation");
                    auto call_78_1 = operator_new@plt(48);
                    *(uint8_t*)((char*)(call_78_1) + 0x20) = 0;
                    *(__int128*)(call_78_1) = *(__int128*)("Play_UI_Map_Minigame_Node_Reveal");
                    *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("Play_UI_Map_Minigame_Node_Reveal") + 0x10);
                    *(__int128*)(&local_60) = *(__int128*)(&local_20);
                    sub_a54764(x26, x23, &local_b8, &local_a0, &local_80, &local_60, d8);
                    operator_delete@plt(call_78_1);
                    if (((local_b8) & 1) != 0) {
                        operator_delete@plt(local_c8);
                    }
                }
                loc_a552a4:
                x25 = (int64_t)((x25 + 200));
            } while (x25 != x20);
            x25 = (int64_t)(local_f0);
        }
        if (x25 != 0) {
            x21 = (int64_t)(local_f8);
            if (x21 != x25) {
                loc_a552f8: // loop header
                sub_686f14((x21 - 200));
                x21 = (int64_t)((x21 - 200));
                if (x25 != x21) goto loc_a552f8;
                x0 = (int64_t)(local_f0);
                goto loc_a55318;
            }
            x0 = (int64_t)(x25);
            loc_a55318:
            local_f8 = (int64_t)(x25);
            operator_delete@plt(x0);
        }
        x25 = 0x2593760;
        goto loc_a55328;
        loc_a552b4:
        auto call_83_1 = sub_111e708(x24, x23);
        x23 = (int64_t)(call_83_1);
        goto loc_a551ac;
        loc_a552cc:
        auto call_84_1 = sub_111e708(x22, &local_d0);
        x22 = (int64_t)(call_84_1);
        goto loc_a54af8;
        loc_a55428:
        auto call_98_1 = sub_111e708(x21, x22);
        x21 = (int64_t)(call_98_1);
        goto loc_a54d18;
        loc_a5543c:
        if (x24 == 0) goto loc_a54fe8;
        auto call_100_1 = sub_11558dc(x24);
        local_f0 = 12;
        local_f8 = 0;
        local_100 = 0;
        *(uint16_t*)((char*)(&local_f0) + 0x5) = 25701;
        *(int32_t*)((char*)(&local_f0) + 0x1) = 0x6b636f6c;
        local_b8 = 0;
        local_c0 = 0;
        local_b8 = 26;
        local_a0 = 0;
        local_a8 = 0;
        local_a0 = 16;
        local_c8 = 0;
        local_b0 = 0;
        local_80 = 0;
        local_88 = 0;
        local_a1 = 0x64656b636f6c6e75;
        local_a9 = 0;
        sso_b8 = "unlocked_anim";
        local_90 = 0;
        sub_a54764(local_50, call_100_1, &local_f0, &sso_b8, &local_a0, &local_80, 1.3f);
        s8 = (float)(1.3f);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        auto call_102_1 = sub_1155a10(x24);
        sub_10b8058(call_102_1, 0.0f);
        auto call_102_3 = operator_new@plt(40);
        sub_10b88e8(call_102_3, call_102_1, 0.0f, 1.0f, 1.0f);
        sub_1258378(local_50, call_102_3, d8);
        goto loc_a54fe8;
        loc_a55554:
        if (x24 == 0) goto loc_a55060;
        auto call_104_1 = sub_111f134(x24);
        sub_10b8058(call_104_1, 0.0f);
        auto call_104_3 = operator_new@plt(40);
        sub_10b88e8(call_104_3, call_104_1, 0.0f, 1.0f, 1.0f);
        sub_1258378(x26, call_104_3, 1.3f);
        goto loc_a55060;
        loc_a555b0:
        throw_length_error_0x5ac64c(&local_d0);
        // 0xa548d4..0xa55730: 919 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 156 basic blocks (26 unwind)
    }

    // helper @ 0xa55930 (632 bytes, 158 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a55930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_UnlockAnimationAction;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), arg1);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)((arg0 + 0x18));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(arg3);
        x25 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_a55b3c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x24 != 0) goto loc_a55a00;
                goto loc_a55a10;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x24;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_a55a00:
            auto call_7_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_a55a10:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x24 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x24) = *(__int128*)(arg3);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_a55b44;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_a55a88;
                goto loc_a55a98;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x25;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_a55a88:
            auto call_16_1 = memcpy@plt(x26, x23, x25);
            x0 = (int64_t)(call_16_1);
            loc_a55a98:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_a55b4c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x25 != 0) goto loc_a55b0c;
                goto loc_a55b1c;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x25;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_24_1);
            loc_a55b0c:
            auto call_25_1 = memcpy@plt(x23, x22, x25);
            x0 = (int64_t)(call_25_1);
            loc_a55b1c:
            *(uint8_t*)((char*)(x23) + x25) = 0;
        }
        return x0;
        loc_a55b3c:
        throw_length_error_0x5ac64c(arg0);
        loc_a55b44:
        throw_length_error_0x5ac64c(x24);
        loc_a55b4c:
        throw_length_error_0x5ac64c(x23);
        // 0xa55930..0xa55ba8: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0xa570f0 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a570f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8f5c28f5c28f5c29));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a57230;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_a57218;
            do {
                sub_686f14((x23 - 200));
                x23 = (int64_t)((x23 - 200));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a5721c;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_a572e8(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 200));
                x22 = (int64_t)((x22 + 200));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_a572c8:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_686818(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                x23 = (int64_t)((x23 + 200));
            } while (arg2 != x23);
            goto loc_a572c8;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_686f14((x20 - 200));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 200));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a572c8;
        loc_a57218:
        x0 = (int64_t)(x22);
        loc_a5721c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a57230:
        x9 = 0x147ae147ae147ae;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x8) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt((x9 * 200));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + (x9 * 200));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (arg2 != x21);
            }
            goto loc_a572c8;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0xa570f0..0xa572e8: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xa572e8 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a572e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            sub_644574((arg0 + 24), *(int64_t*)((char*)(arg1) + 0x18), *(int64_t*)((char*)(arg1) + 0x20));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_7, v1_8);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_13, v1_14);
            sub_a57414((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
            auto v1_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? (arg1 + 177) : *(int64_t*)((char*)(arg1) + 0xc0));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb8));
            sub_5afa28((arg0 + 176), v1_17, v1_18);
        } else {
            *(int32_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        }
        return arg0;
        // 0xa572e8..0xa57414: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa57414 (788 bytes, 197 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a57414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_a575f8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_a575e0;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a575e4;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_a576f8:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_a57718;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_a5757c;
                        goto loc_a5758c;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_a5757c:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_a5758c:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_a576f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a576f8;
        loc_a575e0:
        x0 = (int64_t)(x22);
        loc_a575e4:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a575f8:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_a57710;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_a576cc;
                            goto loc_a576dc;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_a576cc:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_a576dc:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_a576f8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a57710:
        throw_length_error_0x5ac64c(x22);
        loc_a57718:
        throw_length_error_0x5ac64c(x21);
        // 0xa57414..0xa57728: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0xa57768 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xa914b0 (444 bytes, 111 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a914b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91558: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
            sub_8a4304(x21, (x24 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                x9 = (int64_t)(x23);
                if (x9 == x8) goto loc_a915b8;
                do {
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x10))) == 1));
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a91614;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a915b8;
            }
            loc_a915b8:
            x26 = 0;
            loc_a915bc: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x23 != 0) {
                if (x22 != x23) {
                    do {
                        ((RtObject*)((x22 - 0x18)))->vfunc_0();
                        x22 = (int64_t)((x22 - 0x18));
                    } while (x23 != x22);
                    x0 = (int64_t)(local_20);
                    goto loc_a915f8;
                }
                x0 = (int64_t)(x23);
                loc_a915f8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x26) == 0) {
                x24 = (int64_t)((x24 + 40));
                if (x24 != x25) goto loc_a91558;
                goto loc_a9162c;
            }
            x10 = (int64_t)(local_c);
            goto loc_a91634;
        }
        loc_a91630:
        x10 = 0;
        loc_a91634:
        return (((int32_t)x10) & 1);
        loc_a91614:
        local_c = (int64_t)(((int32_t)x10));
        x26 = 1;
        goto loc_a915bc;
        loc_a9162c:
        goto loc_a91630;
        // 0xa914b0..0xa9166c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xa9166c (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91714: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91768;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a917c4;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91768;
            }
            loc_a91768:
            x20 = 0;
            loc_a9176c: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a917a8;
                }
                x0 = (int64_t)(x24);
                loc_a917a8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91714;
                goto loc_a917e0;
            }
            x0 = (int64_t)(local_c);
            goto loc_a917e8;
        }
        loc_a917e4:
        x0 = 0;
        loc_a917e8:
        return x0;
        loc_a917c4:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xe))));
        x20 = 1;
        goto loc_a9176c;
        loc_a917e0:
        goto loc_a917e4;
        // 0xa9166c..0xa9181c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa91c34 (432 bytes, 108 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a91c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91cdc: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91d30;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a91d8c;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91d30;
            }
            loc_a91d30:
            x20 = 0;
            loc_a91d34: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a91d70;
                }
                x0 = (int64_t)(x24);
                loc_a91d70:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91cdc;
                goto loc_a91da8;
            }
            x0 = (int64_t)(local_c);
            goto loc_a91db0;
        }
        loc_a91dac:
        x0 = 0;
        loc_a91db0:
        return x0;
        loc_a91d8c:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xc))));
        x20 = 1;
        goto loc_a91d34;
        loc_a91da8:
        goto loc_a91dac;
        // 0xa91c34..0xa91de4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a929a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x26 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                sub_8a4414(x21, (x24 + 16));
                x8 = (int64_t)(local_18);
                if (((int32_t)(x8)) == ((int32_t)x19)) {
                    x9 = (int64_t)(x28);
                    if (x9 == x8) goto loc_a92aa0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a92afc;
                        x9 = (int64_t)((x9 + 16));
                    } while (x8 != x9);
                    goto loc_a92aa0;
                }
                loc_a92aa0:
                x23 = 0;
                loc_a92aa4: // loop header
                local_10 = (int64_t)((x26 + 16));
                if (x28 != 0) {
                    if (x22 != x28) {
                        do {
                            ((RtObject*)((x22 - 0x10)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x10));
                        } while (x28 != x22);
                        x0 = (int64_t)(local_20);
                        goto loc_a92ae0;
                    }
                    x0 = (int64_t)(x28);
                    loc_a92ae0:
                    operator_delete@plt(x0);
                }
                if (((int32_t)x23) != 0) goto loc_a92b0c;
                x24 = (int64_t)((x24 + 40));
            } while (x24 != x25);
            goto loc_a92b14;
        }
        x0 = 0;
        loc_a92b1c:
        return x0;
        loc_a92afc:
        x23 = 1;
        goto loc_a92aa4;
        loc_a92b0c:
        x0 = 1;
        loc_a92b18:
        goto loc_a92b1c;
        loc_a92b14:
        x0 = 0;
        goto loc_a92b18;
        // 0xa929a4..0xa92b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc90504 (216 bytes, 54 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe0) != 0) {
            auto v1_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0xd8)) >> 6) & 0x3fffffffffffff8));
            sub_81c54c(*(int64_t*)((char*)(v1_1) + ((*(int64_t*)((char*)(arg0) + 0xd8) & 0x1ff) << 3)));
            *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) + 1);
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) - 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) + 1));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - 1));
            if ((uint64_t)(x9) >= (uint64_t)(1024)) {
                operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
                *(int64_t*)((char*)(arg0) + 0xd8) = (*(int64_t*)((char*)(arg0) + 0xd8) - 512);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc0) + 8));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xd8) - 512));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            }
            if (x10 == 0) goto loc_c905b0;
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x9) >> 6) & 0x3fffffffffffff8))) + ((x9 & 0x1ff) << 3));
            v4_1->vfunc_44(1);
            goto loc_c905b8;
        }
        return x0;
        loc_c905b0:
        sub_c905dc(arg0);
        loc_c905b8:
        return arg0->vfunc_18((*(int64_t*)((char*)(arg0) + 0xe0) == 0));
        // 0xc90504..0xc905dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc905dc (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c905dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_cabc68(*(int64_t*)(0x2574520));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = 0x2574520;
        if (((int32_t)(x0)) == 11) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x19) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
                x0 = (int64_t)(call_2_1);
            }
            return sub_6a8c10(x0, 8);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xea))) == 0) goto loc_c90684;
        }
        return x0;
        loc_c90684:
        return sub_cadbf0(*(int64_t*)(x20), 0, 0);
        // 0xc905dc..0xc9069c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc90804 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c90804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 1;
        if (*(int64_t*)((char*)(arg0) + 0xe0) != 0) {
            do {
                sub_c90504(arg0);
            } while (*(int64_t*)((char*)(arg0) + 0xe0) != 0);
        }
        arg0->vfunc_18(1);
        auto call_2_2 = sub_cabc68(*(int64_t*)(0x2574520));
        x21 = 0x2574520;
        if (((int32_t)(call_2_2)) == 11) {
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            x21 = 0x2593760;
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x2b0));
            if (*(int64_t*)((char*)(x0) + 0x2b0) != 0) {
                auto call_4_1 = sub_8bf6fc();
                sub_124c694(call_4_1, (x22 + 56));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0xac8));
            }
            auto call_5_1 = sub_7aad68(x0, arg1, 0, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_c908b8;
        }
        auto call_6_1 = sub_cad7cc(*(int64_t*)(x21), arg1, 0);
        x0 = (int64_t)(call_6_1);
        loc_c908b8:
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        return x0;
        // 0xc90804..0xc908cc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xcad7cc (1008 bytes, 252 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574820));
        if (x22 == 0) {
            operator_new@plt(280);
            sub_d7f154();
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_2_1 = sub_8bf6fc();
        sub_d7f1a8(x22, call_2_1, arg1, /* sret_x8= */ &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        if (x0 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_d7f154(call_3_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
        }
        auto call_4_1 = sub_d7f9d8(x0, &local_8);
        x0 = (int64_t)(call_4_1);
        if (((x0) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(280);
                sub_d7f154(call_6_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x820));
            }
            auto call_7_1 = sub_d7fbe0(x0, &local_8, 1);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                if (*(int64_t*)((char*)(x23) + 0x820) == 0) {
                    auto call_9_1 = operator_new@plt(280);
                    sub_d7f154(call_9_1);
                }
                auto call_10_1 = sub_d807cc();
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                x22 = (int64_t)(call_10_1);
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                }
                sub_9ef5f0(x0, *(int32_t*)((char*)(x22) + 0x80), /* sret_x8= */ sp);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_20);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_cad940;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_cad940;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_14_1);
                goto loc_cad944;
            }
        }
        x22 = 0;
        loc_cad9e0:
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v23_1);
        if (x9 != 7) {
            if (x9 != 6) goto loc_cada64;
            auto call_25_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_25_1);
            if (((int32_t)(x0)) != 0) goto loc_cada64;
            goto loc_cada48;
        }
        auto call_27_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "pirate1", 7);
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) == 0) {
            loc_cada48:
            auto call_28_1 = sub_8bf6fc();
            auto call_28_2 = sub_1245b9c(call_28_1, 18);
            x0 = (int64_t)(call_28_2);
            if (((x0) & 1) == 0) {
                auto call_29_1 = sub_8bf6fc();
                *(int32_t*)((char*)(call_29_1) + 0x8) = 18;
                x0 = (int64_t)(call_29_1);
            }
        }
        loc_cada64:
        if ((((int32_t)x22) & 1) == 0) {
            x0 = (int64_t)((arg0 + 4936));
            if (x0 != arg1) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 0;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
                if (x0 != 0) {
                    x0->vfunc_3();
                }
            }
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            auto call_36_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_cad940:
        x23 = 0;
        loc_cad944:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_17_2 = sub_8bf6fc();
        if (call_17_2 != x23) {
            x22 = 0;
        } else {
            x0 = (int64_t)((arg0 + 4936));
            x8 = (int64_t)((x22 + 40));
            x23 = (int64_t)(*(int32_t*)((char*)(x22) + 0x40));
            if (x0 != x8) {
                auto v20_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x38) : (x8 + 1));
                auto v20_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x28)) >> 1) : *(int64_t*)((char*)(x22) + 0x30));
                sub_5afa28(x0, v20_1, v20_2);
            }
            *(uint8_t*)((char*)(arg0) + 5056) = 1;
            *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 10, 1, 1);
            sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
            x22 = 1;
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_1);
        goto loc_cad9e0;
        // 0xcad7cc..0xcadbbc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (8 unwind)
    }

    // helper @ 0xcadbf0 (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12c4));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != -1) goto loc_cadcb0;
        }
        auto call_4_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1be7900: i32x4={65, 0, 61, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x2d) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x2d);
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x10);
        *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.") + 0x20);
        *(__int128*)(call_4_1) = *(__int128*)("[#43966] GameStateMgr::ReturnToLastState - Showing world map.");
        *(uint8_t*)((char*)(call_4_1) + 0x3d) = 0;
        sub_1687d10(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = sub_cad11c(arg0, ((int32_t)x21), ((int32_t)x20), 0);
        x0 = (int64_t)(call_6_1);
        loc_cadcd4:
        return x0;
        loc_cadcb0:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_7_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), ((int32_t)x8), ((int32_t)x21), ((int32_t)x20));
        *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        x0 = (int64_t)(call_7_1);
        goto loc_cadcd4;
        // 0xcadbf0..0xcadd18: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xcaee34 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 1;
        return;
        // 0xcaee34..0xcaee44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd7f154 (84 bytes, 21 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x2574820) = arg0;
        *(int64_t*)(arg0) = &vtable_SaveGameMgr;
        auto call_0_1 = sub_d7e5c8((arg0 + 0x10));
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        return call_0_1;
        // 0xd7f154..0xd7f1a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd7f1a8 (668 bytes, 167 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_178 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_f0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_d7f444(/* sret_x8= */ &local_70);
        sub_14d5764("%d", local_f0, /* sret_x8= */ &local_58);
        sub_6b2350(((char*)(&local_70) + 104), 95, /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_8, ((((local_58) & 1) == 0) ? (&local_58 | 1) : local_68), ((((local_58) & 1) == 0) ? ((uint64_t)(local_58) >> 1) : local_60));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)(call_0_4) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        sub_6363d8(&local_20, 95);
        local_20 = 0;
        local_30 = 0;
        local_50 = (int64_t)(local_30);
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_7 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v0_6);
        *(int64_t*)((char*)(&local_178) + 0x7) = *(int64_t*)((char*)(call_0_7) + 0x8);
        local_178 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x1));
        *(int64_t*)(call_0_7) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_7) + 0x10) = 0;
        x20 = (int64_t)(&local_178);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_7) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_0_7));
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5c4644(sret_x8, 0);
        *(uint8_t*)(sret_x8) = ((int32_t)x23);
        *(int64_t*)((char*)(x20) + 0x7) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(x20) + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x1) = local_178;
        local_178 = 0;
        if (((local_40) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d7f35c;
            loc_d7f304: // loop header
            if (((local_8) & 1) != 0) goto loc_d7f36c;
            loc_d7f30c: // loop header
            if (((local_58) & 1) != 0) {
                loc_d7f314: // loop header
                operator_delete@plt(local_68);
            }
            loc_d7f31c: // loop header
            auto call_8_1 = SaveGameHeader_vfunc_2_0xd7f864(&local_70);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_d7f304;
        loc_d7f35c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_d7f30c;
        loc_d7f36c:
        operator_delete@plt(local_18);
        if (((local_58) & 1) != 0) goto loc_d7f314;
        goto loc_d7f31c;
        // 0xd7f1a8..0xd7f444: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xd7f9d8 (232 bytes, 58 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7f9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
        auto call_0_2 = sub_14d44f4(sp, 0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ef8, /* sret_x8= */ sp);
            auto call_3_2 = sub_14d44f4(sp, 0);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_d7fa74;
            operator_delete@plt(local_10);
            goto loc_d7fa74;
        }
        x19 = 0;
        loc_d7fa74:
        return (((int32_t)x19) & 1);
        // 0xd7f9d8..0xd7fac0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd7fbe0 (408 bytes, 102 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7fbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_fc = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_d7f9d8(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
                sub_14e4d50(*(int64_t*)(0x2593760), sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            sub_d7e5c8(sp);
            auto call_4_2 = sub_d7fe08(arg0, arg1, sp);
            if (((call_4_2) & 1) == 0) goto loc_d7fd08;
            auto call_5_1 = sub_65fe58();
            auto call_5_2 = sub_c9a6ac(call_5_1, (sp + 40), /* sret_x8= */ sp);
            x0 = (int64_t)(call_5_2);
            x8 = (int64_t)(local_fc);
            x20 = 0;
            if (((int32_t)(x8)) != ((int32_t)(x0))) goto loc_d7fd0c;
            if (((int32_t)x8) == 0) goto loc_d7fd0c;
            auto call_7_1 = sub_d80318(x0, sp);
            if (((call_7_1) & 1) == 0) goto loc_d7fd08;
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            sub_d80664((arg0 + 16), sp);
            x20 = 1;
            goto loc_d7fd0c;
        }
        if ((((int32_t)x21) & 1) != 0) {
            sub_d80850(arg0, arg1, g_data_0x2584ee0, /* sret_x8= */ sp);
            sub_14e4d50(*(int64_t*)(0x2593760), sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        x20 = 0;
        loc_d7fd14:
        return ((int32_t)x20);
        loc_d7fd08:
        x20 = 0;
        loc_d7fd0c:
        SaveGameHeader_vfunc_2_0xd7f864(sp);
        goto loc_d7fd14;
        // 0xd7fbe0..0xd7fd78: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xd807cc (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d807cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0xd807cc..0xd807d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b7fc4 (148 bytes, 37 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b7fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_8, call_0_1, call_0_2);
        auto call_0_4 = sub_8a4280(&local_8, (arg0 + 744), (arg0 + 720));
        s0 = (float)(((((call_0_4) & 1) != 0) ? 1.0f : 0.0f)); // 0x10b8024
        *(uint8_t*)((char*)(arg0) + 0x300) = ((int32_t)((((int32_t)(call_0_4)) & 1)));
        *(float*)((char*)(arg0) + 0x304) = s0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x10b7fc4..0x10b8058: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b8058 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b8058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x10b805c
        s0 = (float)(((farg0 > 0.0f) ? fminf(farg0, 1.0f) : 0.0f)); // 0x10b8068
        *(float*)((char*)(arg0) + 0x304) = s0;
        return;
        // 0x10b8058..0x10b8074: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b88e8 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b88e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(float*)((char*)(arg0) + 0x20) = farg2;
        *(int64_t*)(arg0) = &vtable_PowerUpUIButton_AnimateSaturation;
        *(int32_t*)((char*)(arg0) + 0x24) = 0x7f7fffff;
        return;
        // 0x10b88e8..0x10b8914: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111e128 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_111e128(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b6c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b6c0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("MiniGameLevelPackSublayoutAdaptor", call_1_2, g_data_0x111e1f8);
            sub_111e290();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b6c0));
        }
        return x0;
        // 0x111e128..0x111e190: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111e290 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 114;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("MiniGameLevelPackSublayoutAdaptor");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("MiniGameLevelPackSublayoutAdaptor") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x111e378, 528, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x111e290..0x111e370: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x111e508 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_MiniGameLevelPackSublayoutAdaptor + 840)), 1, (&vtable_MiniGameLevelPackSublayoutAdaptor + 928));
        *(int64_t*)(arg0) = &vtable_MiniGameLevelPackSublayoutAdaptor;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        auto call_0_3 = memset@plt((arg0 + 272), 0, 180);
        *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_Delegate1_std_string_const;
        return call_0_3;
        // 0x111e508..0x111e580: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111e580 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        auto call_0_1 = sub_a572e8((arg0 + 280), arg2);
        *(__int128*)((arg0 + 500)) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((arg0 + 488)) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x208) = *(int64_t*)((char*)(arg3) + 0x28);
        return call_0_1;
        // 0x111e580..0x111e5d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111e5d0 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_8, call_0_1, call_0_2);
        auto call_0_4 = sub_8a3128(&local_8, (arg0 + 280));
        x0 = (int64_t)(call_0_4);
        return (((int32_t)x0) & 1);
        // 0x111e5d0..0x111e648: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111e648 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x118)) >> 1) : *(int64_t*)((char*)(arg0) + 0x120));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x118));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x118)) >> 1));
        x10 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x11 = (int64_t)((x0 + 280));
            if ((((int32_t)x8) & 1) != 0) goto loc_111e6d0;
            if (x2 == 0) {
                loc_111e6f0:
                return 1;
            }
            x8 = (int64_t)((x11 + 1));
            x9 = (int64_t)((-x9));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_111e6f0;
        }
        return 0;
        loc_111e6d0:
        if (x2 != 0) {
            auto call_9_1 = memcmp@plt();
            return (((int32_t)(call_9_1)) == 0);
        }
        goto loc_111e6f0;
        // 0x111e648..0x111e700: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x111e700 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_138e2b4((arg0 + 280));
        // 0x111e700..0x111e708: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111e708 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_138e5e8((arg0 + 280));
        sub_14d5764("ButtonAnimLevel%d", (((int32_t)(call_0_1)) + 1), /* sret_x8= */ sp);
        auto call_0_3 = sub_125bf00(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = sub_125bf1c(x19, sp);
            x19 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                loc_111e76c: // loop header
                operator_delete@plt(local_10);
            }
            loc_111e774: // loop header
            return x19;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_111e76c;
        goto loc_111e774;
        // 0x111e708..0x111e7c8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x111e7c8 (2412 bytes, 603 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111e7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_e8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_da5894(x20, 101, /* sret_x8= */ &local_78);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        auto call_6_3 = sub_8bf6fc();
        sub_8a293c(&local_a8, call_6_3, x20);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)("ButtonLevel%d");
        x22 = (int64_t)("ButtonAnimLevel%d");
        x23 = (int64_t)("PathAnim%d");
        x26 = -1;
        do {
            sub_14d5764(x21, ((int32_t)((((int32_t)x26) + 2))), /* sret_x8= */ &local_48);
            auto call_7_2 = sub_125bf00(x20, &local_48);
            x24 = (int64_t)((((int32_t)x26) + 2));
            if (((call_7_2) & 1) != 0) {
                auto call_8_1 = sub_125bf1c(x20, &local_48);
                local_30 = (int64_t)(call_8_1);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(local_98);
                if ((uint64_t)(x8) < (uint64_t)(local_a0)) {
                    *(int64_t*)(x8) = x0;
                    local_98 = (int64_t)((local_98 + 8));
                } else {
                    sub_111fc88(&local_90, &local_30);
                }
            }
            sub_14d5764(x22, ((int32_t)x24), /* sret_x8= */ &local_30);
            auto call_11_2 = sub_125bf00(x20, &local_30);
            if (((call_11_2) & 1) != 0) {
                auto call_12_1 = sub_125bf1c(x20, &local_30);
                local_18 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_80);
                if ((uint64_t)(x8) < (uint64_t)(local_88)) {
                    *(int64_t*)(x8) = x0;
                    local_80 = (int64_t)((local_80 + 8));
                } else {
                    sub_111fdcc(&local_78, &local_18);
                }
            }
            sub_14d5764(x23, ((int32_t)x24), /* sret_x8= */ &local_18);
            auto call_15_2 = sub_125bf00(x20, &local_18);
            if (((call_15_2) & 1) != 0) {
                auto call_16_1 = sub_125bf1c(x20, &local_18);
                local_10 = (int64_t)(call_16_1);
                x0 = (int64_t)(call_16_1);
                x8 = (int64_t)(local_68);
                if ((uint64_t)(x8) < (uint64_t)(local_70)) {
                    *(int64_t*)(x8) = x0;
                    local_68 = (int64_t)((local_68 + 8));
                    if (((local_18) & 1) == 0) goto loc_111ea7c;
                    loc_111ea44: // loop header
                    operator_delete@plt(local_28);
                    if (((local_30) & 1) == 0) goto loc_111ea84;
                    loc_111ea54: // loop header
                    operator_delete@plt(local_40);
                    if (((local_48) & 1) != 0) goto loc_111ea8c;
                    goto loc_111ea94;
                }
                sub_111ff10(&local_60, &local_10);
            }
            if (((local_18) & 1) != 0) goto loc_111ea44;
            loc_111ea7c:
            if (((local_30) & 1) != 0) goto loc_111ea54;
            loc_111ea84:
            if (((local_48) & 1) != 0) {
                loc_111ea8c:
                operator_delete@plt(local_58);
            }
            loc_111ea94:
            x26 = (int64_t)((((int32_t)x26) + 1));
        } while ((uint64_t)(((int32_t)(x26))) < (uint64_t)(2));
        x8 = (int64_t)(local_90);
        if (local_98 == x8) {
            loc_111eaac: // loop header
            local_30 = 0;
            std::string sso_48 = "PowerUpReward";
            auto call_28_1 = sub_125bf1c(x20, &sso_48);
            x21 = (int64_t)(call_28_1);
            sso_48 = "GiftBoxAnim";
            auto call_30_1 = sub_125bf1c(x20, &sso_48);
            x23 = (int64_t)(call_30_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c0));
            if (((int32_t)(x8)) == 1) goto loc_111ed68;
            if (((int32_t)x8) != 2) goto loc_111ee30;
            auto call_34_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
            auto call_34_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
            auto call_34_3 = sub_9b1cd0();
            auto call_34_4 = sub_125c0c8(*(int64_t*)((char*)(arg0) + 0xe8), call_34_3);
            x19 = (int64_t)(call_34_4);
            x20 = (int64_t)(((int32_t)(call_34_1)));
            x22 = (int64_t)(((int32_t)(call_34_2)));
            if (x19 == 0) goto loc_111ee3c;
            auto call_35_1 = sub_9b1cd0();
            auto vcall_35_2 = x19->vfunc_4(call_35_1);
            if (((vcall_35_2) & 1) == 0) goto loc_111ee3c;
            auto call_36_1 = sub_9b1cd0();
            auto vcall_36_2 = x19->vfunc_4(call_36_1);
            if (*(int64_t*)((char*)(((((vcall_36_2) & 1) != 0) ? x19 : 0)) + 0x218) == 0) goto loc_111ee3c;
            sub_10b7fc4();
            goto loc_111ee3c;
        }
        x21 = (int64_t)((&local_48 | 1));
        x22 = (int64_t)(((char*)(&local_e8) + 8));
        x23 = 0xaaaaaaaaaaaaaaab;
        x26 = 0;
        x27 = 0;
        x28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        do {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x1b0) - x9)) >> 3) * x23)) > (uint64_t)(x27)) {
                auto call_40_1 = sub_8a2eb0(&local_a8, (x9 + x26));
                auto call_40_2 = sub_8a2dcc(&local_a8, (*(int64_t*)((char*)(arg0) + 0x1a8) + x26));
                ((RtObject*)(*(int64_t*)((char*)(local_90) + (x27 << 3))))->vfunc_50((((int32_t)((~((int32_t)(((int32_t)(call_40_1))))))) & 1));
                local_48 = 0;
                local_50 = 0;
                local_48 = 22;
                local_58 = 0;
                *(uint8_t*)((char*)(x21) + 0xa) = 101;
                *(uint16_t*)((char*)(x21) + 0x8) = 27748;
                *(int64_t*)(x21) = *(int64_t*)("locked_idle");
                x24 = (int64_t)(((int32_t)(call_40_2)));
                if ((((int32_t)(((int32_t)(call_40_1)))) & 1) == 0) goto loc_111ed08;
                if ((((int32_t)x24) & 1) == 0) goto loc_111ecf4;
                sub_5afa28(&local_48, "finished", 8);
                goto loc_111ed08;
            }
            ((RtObject*)(*(int64_t*)((char*)(x8) + (x27 << 3))))->vfunc_44(0);
            ((RtObject*)(*(int64_t*)((char*)(local_78) + (x27 << 3))))->vfunc_44(0);
            loc_111ed48:
            x8 = (int64_t)(local_90);
            x26 = (int64_t)((x26 + 24));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((local_98 - x8)) >> 3)) > (uint64_t)(x27));
        goto loc_111eaac;
        loc_111ecf4:
        sub_5afa28(&local_48, "unlocked", 8);
        loc_111ed08:
        *(int32_t*)((char*)(x22) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(int64_t*)(x22) = 0;
        local_e8 = (int64_t)(x28);
        sub_6af474(*(int64_t*)((char*)(local_78) + (x27 << 3)), &local_48, 0, &local_e8);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x23 = 0xaaaaaaaaaaaaaaab;
        goto loc_111ed48;
        loc_111ed68:
        auto call_50_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_50_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -60);
        auto call_50_3 = sub_8a2dcc(&local_a8, (*(int64_t*)((char*)(arg0) + 0x1b0) - 24));
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = (int64_t)(((int32_t)((((((call_50_3) & 1) != 0) ? 9 : 4) << 1))));
        memcpy@plt((&local_48 | 1), ((((call_50_3) & 1) != 0) ? "open_idle" : "idle"), ((((call_50_3) & 1) != 0) ? 9 : 4));
        *(uint8_t*)((char*)((&local_48 | 1)) + ((((call_50_3) & 1) != 0) ? 9 : 4)) = 0;
        local_b8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_6af474(x23, &local_48, 0, &local_b8);
        x19 = (int64_t)(((((call_50_3) & 1) != 0) ? 9 : 4));
        x20 = (int64_t)(((int32_t)(call_50_1)));
        x22 = (int64_t)(((int32_t)(call_50_2)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x21 = (int64_t)(x23);
        loc_111ee3c:
        x0 = (int64_t)(local_60);
        x8 = (int64_t)((local_68 - local_60));
        if ((local_68 - x0) != 0) {
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            x22 = 0x25a4618;
            x26 = 0;
            do {
                x9 = (int64_t)(local_90);
                x24 = (int64_t)((x26 + 1));
                if ((uint64_t)(((int64_t)((local_98 - x9)) >> 3)) > (uint64_t)(x24)) {
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)((x9 + (x26 << 3))) + 0x8)) + 0x70))) != 0) {
                        auto call_58_1 = sub_6d0e74(*(int64_t*)(x22), -30);
                        local_30 = (int64_t)(((int32_t)(call_58_1)));
                        auto call_58_2 = sub_6d0e74(*(int64_t*)(x22), -48);
                        x19 = (int64_t)(*(int64_t*)((char*)((local_78 + (x26 << 3))) + 0x8));
                        if (x19 != 0) goto loc_111eed8;
                        goto loc_111ef50;
                    }
                }
                if (x26 == (x8 - 1)) {
                    x19 = (int64_t)(x21);
                }
                if (x19 != 0) {
                    loc_111eed8:
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(local_78) + (x26 << 3))) + 0x70))) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x70))) != 0) {
                            auto call_65_1 = sub_6d0e74(*(int64_t*)(x22), -30);
                            auto call_65_2 = sub_6d0e74(*(int64_t*)(x22), -48);
                            local_48 = (int64_t)(((int32_t)(((int32_t)(call_65_1)))));
                            sub_115068c(*(int64_t*)((char*)(local_60) + (x26 << 3)), *(int64_t*)((char*)(local_78) + (x26 << 3)), x19, &local_48, &local_30);
                            ((RtObject*)(*(int64_t*)((char*)(local_60) + (x26 << 3))))->vfunc_44(1);
                            goto loc_111ef68;
                        }
                    }
                }
                loc_111ef50:
                ((RtObject*)(*(int64_t*)((char*)(local_60) + (x26 << 3))))->vfunc_44(0);
                loc_111ef68:
                x0 = (int64_t)(local_60);
                x8 = (int64_t)(((int64_t)((local_68 - local_60)) >> 3));
                x26 = (int64_t)(x24);
            } while ((uint64_t)(((int64_t)((local_68 - x0)) >> 3)) > (uint64_t)(x26));
        }
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            local_80 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            local_98 = (int64_t)(x0);
            auto call_73_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_73_1);
        }
        return x0;
        loc_111ee30:
        x20 = 0;
        x21 = 0;
        x22 = 0;
        goto loc_111ee3c;
        // 0x111e7c8..0x111f134: 603 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 118 basic blocks (18 unwind)
    }

    // helper @ 0x111f134 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111f134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_9b1cd0(arg0);
        auto call_0_2 = sub_125c0c8(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9b1cd0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_9b1cd0();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? x19 : 0)) + 0x218));
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x111f134..0x111f1b0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x111fc88 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111fc88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_111fda8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_111fd34;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_111fd34:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_111fd40: // loop header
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
        loc_111fda8:
        x23 = 0;
        goto loc_111fd40;
        // 0x111fc88..0x111fdcc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x111fdcc (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111fdcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_111feec;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_111fe78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_111fe78:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_111fe84: // loop header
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
        loc_111feec:
        x23 = 0;
        goto loc_111fe84;
        // 0x111fdcc..0x111ff10: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x111ff10 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111ff10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1120030;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_111ffbc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_111ffbc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_111ffc8: // loop header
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
        loc_1120030:
        x23 = 0;
        goto loc_111ffc8;
        // 0x111ff10..0x1120054: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x115068c (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115068c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 184));
        sub_14d91c8((arg0 + 664), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg2 + 184));
        sub_14d91c8((arg0 + 672), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x2a8) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x2b0) = *(int64_t*)(arg4);
        arg0->vfunc_98();
        auto vcall_0_10 = arg0->vfunc_27();
        x0 = (int64_t)(vcall_0_10);
        return x0;
        // 0x115068c..0x1150790: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x11551c4 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11551c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c390) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("ArcadePowerUpTemplateAdaptor", call_1_2, g_data_0x1155294);
            sub_1155304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c390));
        }
        return x0;
        // 0x11551c4..0x115522c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1155304 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1155304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ArcadePowerUpTemplateAdaptor") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ArcadePowerUpTemplateAdaptor");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11553ec, 328, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1155304..0x11553e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x115557c (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115557c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = arg1;
        x0 = (int64_t)((arg0 + 272));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x115557c..0x11555f0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11555f0 (748 bytes, 187 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11555f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_18, call_0_1, call_0_2);
        auto call_0_4 = sub_8a4280(&local_18, (arg0 + 296), (arg0 + 272));
        local_28 = 0;
        local_30 = 0;
        local_28 = 16;
        local_38 = 0;
        auto call_0_5 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(((int32_t)(call_0_4)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = (int64_t)(((int32_t)(((((((int32_t)x22) & 1) != 0) ? 8 : 6) << 1))));
        memcpy@plt((&local_28 | 1), (((((int32_t)x22) & 1) != 0) ? "unlocked" : "locked"), (((((int32_t)x22) & 1) != 0) ? 8 : 6));
        *(uint8_t*)((char*)((&local_28 | 1)) + (((((int32_t)x22) & 1) != 0) ? 8 : 6)) = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6af3f4(x21, &local_28, 0, &local_48);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_28 = "ProgressLabel";
        auto call_4_1 = sub_125bf1c(x20, &sso_28);
        x20 = (int64_t)(call_4_1);
        local_40 = 0;
        sub_1155be0(arg0, &local_44, &local_40);
        x2 = (int64_t)(local_40);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x338));
        if (((int32_t)(local_44)) > ((int32_t)(x2))) {
            local_44 = (int64_t)(((int32_t)x2));
        }
        if (((int32_t)x2) >= 1) {
            sub_14d5764("%d / %d", /* sret_x8= */ sp);
        } else {
            local_0 = 0;
            local_10 = 0;
        }
        sub_14cfa34(sp, /* sret_x8= */ &local_28);
        ((auto(*)(...))(x21))(x20, &local_28);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = sub_9b1cd0();
        auto call_15_2 = sub_125c0c8(*(int64_t*)((char*)(arg0) + 0xe8), call_15_1);
        x0 = (int64_t)(call_15_2);
        x19 = (int64_t)(call_15_2);
        if (x0 != 0) {
            auto call_16_1 = sub_9b1cd0();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(vcall_16_2);
            if (((x0) & 1) != 0) {
                auto call_17_1 = sub_9b1cd0();
                auto vcall_17_2 = x19->vfunc_4(call_17_1);
                x0 = (int64_t)(*(int64_t*)((char*)(((((vcall_17_2) & 1) != 0) ? x19 : 0)) + 0x218));
                if (x0 != 0) {
                    auto call_18_1 = sub_10b7fc4();
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x11555f0..0x11558dc: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x11558dc (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11558dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x11558dc..0x1155984: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1155a10 (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1155a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_9b1cd0(arg0);
        auto call_0_2 = sub_125c0c8(*(int64_t*)((char*)(arg0) + 0xe8), call_0_1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9b1cd0();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_9b1cd0();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? x19 : 0)) + 0x218));
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x1155a10..0x1155a8c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1155a8c (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1155a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x110)) >> 1) : *(int64_t*)((char*)(arg0) + 0x118));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x110));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x110)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        if (x8 == v0_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x120) : ((arg0 + 272) + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x12 = (int64_t)((arg0 + 272));
            if ((((int32_t)x9) & 1) == 0) {
                if (x8 == 0) goto loc_1155b30;
                x8 = (int64_t)((x12 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1155bb4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1155b30;
            }
            if (x8 != 0) {
                auto call_8_1 = memcmp@plt(x0, x1, x8);
                if (((int32_t)(call_8_1)) != 0) goto loc_1155bb4;
            }
            loc_1155b30:
            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x128)) >> 1) : *(int64_t*)((char*)(arg0) + 0x130));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x2 = (int64_t)(v9_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x128));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x128)) >> 1));
            x10 = (int64_t)(*(uint8_t*)(arg2));
            if (x2 == v9_2) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x11 = (int64_t)((arg0 + 296));
                if ((((int32_t)x8) & 1) != 0) goto loc_1155bc4;
                if (x2 == 0) goto loc_1155bd8;
                x0 = 1;
                x8 = (int64_t)((x11 + 1));
                x9 = (int64_t)((-x9));
                loc_1155b90: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_1155b90;
                    goto loc_1155bb8;
                }
            }
        }
        loc_1155bb4:
        x0 = 0;
        loc_1155bb8: // loop header
        return x0;
        loc_1155bc4:
        if (x2 != 0) {
            auto call_19_1 = memcmp@plt();
            x0 = (int64_t)((((int32_t)(call_19_1)) == 0));
            goto loc_1155bb8;
        }
        loc_1155bd8:
        x0 = 1;
        goto loc_1155bb8;
        // 0x1155a8c..0x1155be0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1155be0 (432 bytes, 108 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1155be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        *(int32_t*)(arg2) = 0;
        *(int32_t*)(arg1) = 0;
        auto call_0_1 = sub_138b7bc(arg0);
        auto call_0_2 = sub_8bf6fc();
        sub_8a293c(&local_18, call_0_2, call_0_1);
        auto call_0_4 = sub_138d804(call_0_1, (arg0 + 296), (arg0 + 272), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (arg0 != x8) {
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_1155cc0;
                auto call_3_1 = sub_138bec4(x20, (arg0 + 8));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x90));
                x21 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x98));
                if (*(int64_t*)((char*)(x0) + 0x90) == *(int64_t*)((char*)(x0) + 0x98)) goto loc_1155cc0;
                do {
                    auto call_4_1 = sub_8a2dcc(&local_18, x20);
                    x0 = (int64_t)(call_4_1);
                    if (((x0) & 1) != 0) {
                        *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 1)));
                    }
                    x20 = (int64_t)((x20 + 24));
                } while (x21 != x20);
                goto loc_1155cc0;
            }
            auto call_8_1 = sub_8a35e4(&local_18, (arg0 + 8));
            *(int32_t*)(arg1) = ((int32_t)(call_8_1));
            x0 = (int64_t)(call_8_1);
            loc_1155cc0:
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                do {
                    x19 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_1155d00;
            }
            x0 = (int64_t)(arg0);
            loc_1155d00:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1155be0..0x1155d90: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x11653a4 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11653a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c880));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c880) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("ArcadeMenuDialog", call_1_2, g_data_0x1165474);
            sub_11654d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c880));
        }
        return x0;
        // 0x11653a4..0x116540c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11654d8 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11654d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeMenuDialog";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11655a0, 280, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11654d8..0x1165598: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1242904 (124 bytes, 31 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2e4), farg0); // 0x1242918
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        s0 = (float)(farg0);
        if (*(float*)((char*)(x0) + 0x2e4) == fx0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e0))) == ((int32_t)x8)) {
                return x0;
            }
        }
        *(float*)((char*)(x0) + 0x2e4) = s0;
        *(uint8_t*)((char*)(x0) + 0x2e0) = ((int32_t)x8);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1242904..0x1242980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x124c694 (56 bytes, 14 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 136));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x124c694..0x124c6cc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12581b4 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12581b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TimelineActionRunner;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x7f7fffff;
        return;
        // 0x12581b4..0x12581dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1258378 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(float*)(&local_10) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x20))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) + 16);
        } else {
            sub_1258648((x0 + 16), &local_8);
        }
        return arg1;
        // 0x1258378..0x12583f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1258648 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_125876c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_12586f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_12586f4:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1258700: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_125876c:
        x23 = 0;
        goto loc_1258700;
        // 0x1258648..0x1258790: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x125bf00 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125bf00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c();
        return (call_0_1 != 0);
        // 0x125bf00..0x125bf1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x125c0c8 (356 bytes, 89 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125c0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x22 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                auto vcall_5_2 = x20->vfunc_0();
                auto vcall_5_3 = vcall_5_2->vfunc_7(arg1);
                if (((vcall_5_3) & 1) != 0) goto loc_125c188;
                x22 = (int64_t)((x22 + 40));
            } while (x23 != x22);
        }
        x19 = 0;
        loc_125c1dc:
        return x19;
        loc_125c188:
        x19 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
        goto loc_125c1dc;
        // 0x125c0c8..0x125c22c: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1367570 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1367570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)(arg0) = &vtable_SetWidgetInputEnabledAction;
        *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(arg2)) & 1)));
        return;
        // 0x1367570..0x1367594: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138980c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138980c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25922a0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ArcadePropertySheet", call_1_2, g_data_0x13898dc);
            sub_1389940();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        }
        return x0;
        // 0x138980c..0x1389874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138b974 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138b974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138b98c((arg0 + 40));
        return call_0_1;
        // 0x138b974..0x138b98c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138b98c (332 bytes, 83 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138b98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ba50:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138ba2c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ba50;
                    }
                    if (x20 == 0) goto loc_138ba50;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ba50;
                }
                loc_138ba2c:
                x19 = (int64_t)((x19 + 208));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25928c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25927f8);
            goto loc_138ba50;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x25928c8);
        x19 = (int64_t)(g_data_0x25927f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ba50;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25928c8);
        goto loc_138ba50;
        // 0x138b98c..0x138bad8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138bc64 (220 bytes, 55 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) {
                    loc_138bcb8:
                    return x19;
                }
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x2592380);
            goto loc_138bcb8;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x19 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_6_1)) == 0) goto loc_138bcb8;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138bcb8;
        // 0x138bc64..0x138bd40: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138bd40 (388 bytes, 97 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1) : *(int64_t*)((char*)((arg0 + 0x68)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)((arg0 + 0x68));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x68)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(arg0);
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_138be78;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_138bdfc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_138be78;
            }
            if (x2 == 0) goto loc_138be78;
            auto call_8_1 = memcmp@plt();
            if (((int32_t)(call_8_1)) == 0) goto loc_138be78;
        }
        loc_138bdfc:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x20 != x24) {
            x21 = (int64_t)((sp + 144));
            do {
                sub_686818(sp, x20);
                if (x22 != x25) {
                    do {
                        auto call_12_1 = sub_75c2b8();
                        auto call_12_2 = sub_75c7c0(call_12_1, x22);
                        if (((call_12_2) & 1) == 0) goto loc_138be54;
                        x22 = (int64_t)((x22 + 24));
                    } while (x25 != x22);
                }
                auto call_14_1 = sub_138e2f4(x21, arg1);
                if (((call_14_1) & 1) != 0) goto loc_138be70;
                loc_138be54:
                sub_686f14(sp);
                x20 = (int64_t)((x20 + 200));
            } while (x20 != x24);
        }
        x0 = 0;
        loc_138be7c:
        return x0;
        loc_138be70:
        sub_686f14(sp);
        loc_138be78:
        x0 = 1;
        goto loc_138be7c;
        // 0x138bd40..0x138bec4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x138bec4 (284 bytes, 71 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x22) {
            do {
                auto call_1_1 = sub_138e054((x19 + 184), arg1);
                x21 = (int64_t)((x19 + 184));
                if (((call_1_1) & 1) != 0) {
                    auto call_2_1 = sub_138e184(x21, arg1);
                    x21 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x18));
                    x23 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x20));
                    if (x21 == x23) goto loc_138bf6c;
                    loc_138bf14: // loop header
                    auto call_3_1 = sub_75c2b8();
                    auto call_3_2 = sub_75c7c0(call_3_1, x21);
                    if (((call_3_2) & 1) != 0) {
                        x21 = (int64_t)((x21 + 24));
                        if (x23 != x21) goto loc_138bf14;
                        goto loc_138bf6c;
                    }
                }
                x19 = (int64_t)((x19 + 208));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592520), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_138bf50: // loop header
            return g_data_0x2592458;
        }
        auto call_10_1 = __cxa_guard_acquire@plt(g_data_0x2592520);
        if (((int32_t)(call_10_1)) == 0) goto loc_138bf50;
        *(int64_t*)((char*)(g_data_0x2592458) + 0xb0) = 0;
        *(int64_t*)((char*)(g_data_0x2592458) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2592458) + 0xc0) = 0;
        memset@plt(g_data_0x2592458, 0, 172);
        __cxa_atexit@plt(g_data_0x686f14, g_data_0x2592458, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592520);
        goto loc_138bf50;
        loc_138bf6c:
        return sub_138bfe0(x19, arg1);
        // 0x138bec4..0x138bfe0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x138c0ac (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138c110;
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25925f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_138c0f8: // loop header
            return g_data_0x2592528;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x25925f0);
        if (((int32_t)(call_6_1)) == 0) goto loc_138c0f8;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb0) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xc0) = 0;
        memset@plt(g_data_0x2592528, 0, 172);
        __cxa_atexit@plt(g_data_0x686f14, g_data_0x2592528, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25925f0);
        goto loc_138c0f8;
        loc_138c110:
        return sub_138c180(x19, arg1);
        // 0x138c0ac..0x138c180: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138c180 (240 bytes, 60 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x19 != x22) {
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x21 != x23) {
                    do {
                        auto call_2_1 = sub_75c2b8();
                        auto call_2_2 = sub_75c7c0(call_2_1, x21);
                        if (((call_2_2) & 1) == 0) goto loc_138c1dc;
                        x21 = (int64_t)((x21 + 24));
                    } while (x23 != x21);
                }
                auto call_4_1 = sub_138e2f4((x19 + 144), arg1);
                if (((call_4_1) & 1) != 0) {
                    loc_138c200:
                    return x19;
                }
                loc_138c1dc:
                x19 = (int64_t)((x19 + 200));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25927d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x2592708);
            goto loc_138c200;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x25927d0);
        x19 = (int64_t)(g_data_0x2592708);
        if (((int32_t)(call_9_1)) == 0) goto loc_138c200;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        memset@plt(x19, 0, 172);
        __cxa_atexit@plt(g_data_0x686f14, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25927d0);
        goto loc_138c200;
        // 0x138c180..0x138c270: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x138c270 (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138c2b4;
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        x0 = 0;
        loc_138c2b8:
        return x0;
        loc_138c2b4:
        x0 = 1;
        goto loc_138c2b8;
        // 0x138c270..0x138c2c8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138cfbc (452 bytes, 113 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_138bd40(x20, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138d024;
                x20 = (int64_t)((x20 + 208));
            } while (x22 != x20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x20 = (int64_t)(g_data_0x2592380);
            loc_138d024: // loop header
            sub_68561c(&local_8, x20);
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v5_2);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)(local_70);
            x22 = (int64_t)(&local_8);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_78)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_80 : ((x22 + 104) + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_138d0bc;
                if (x2 == 0) goto loc_138d0d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                loc_138d090: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_138d090;
                    goto loc_138d0d0;
                }
            }
            x19 = 0;
            loc_138d0d4:
            sub_686018(&local_8);
            return ((int32_t)x19);
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x20 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_18_1)) == 0) goto loc_138d024;
        *(__int128*)((char*)(x20) + 0x88) = 0.0;
        *(__int128*)((char*)(x20) + 0x78) = 0.0;
        *(__int128*)((char*)(x20) + 0x68) = 0.0;
        memset@plt(x20, 0, 97);
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(int64_t*)((char*)(x20) + 0xc8) = 0;
        *(int64_t*)((char*)(x20) + 0xb0) = 0;
        *(int64_t*)((char*)(x20) + 0xb8) = 0;
        *(int32_t*)((char*)(x20) + 0x98) = 1;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138d024;
        loc_138d0bc:
        if (x2 != 0) {
            auto call_14_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_14_1)) == 0));
        } else {
            loc_138d0d0:
            x19 = 1;
        }
        goto loc_138d0d4;
        // 0x138cfbc..0x138d180: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x138d2b0 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (*(int64_t*)((char*)(arg0) + 0x90) != x10) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x10 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1) : *(int64_t*)((char*)((x10 - 0x18)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x2 = (int64_t)(v1_1);
            x8 = (int64_t)((x10 - 0x18));
            x9 = (int64_t)(*(uint8_t*)((x10 - 0x18)));
            x11 = (int64_t)(((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1));
            x12 = (int64_t)(*(uint8_t*)(x1));
            if (x2 != v1_2) {
                return 0;
            }
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_138d34c;
            if (x2 == 0) {
                loc_138d36c:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x11));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_138d36c;
        }
        return 0;
        loc_138d34c:
        if (x2 != 0) {
            auto call_11_1 = memcmp@plt();
            return (((int32_t)(call_11_1)) == 0);
        }
        goto loc_138d36c;
        // 0x138d2b0..0x138d37c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x138d37c (448 bytes, 112 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d37c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_138c0ac();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x98));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x90));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_138d534;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_138d424;
                goto loc_138d434;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_138d424:
            memcpy@plt(x21, x20, x19);
            loc_138d434:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x21 = (int64_t)(local_0);
        if (x24 != x25) {
            x19 = (int64_t)((((((int32_t)x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8));
            x20 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10));
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v11_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) goto loc_138d524;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_138d4d4;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_138d4e4;
                    }
                    if (x19 == 0) goto loc_138d524;
                    auto call_19_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_19_1)) == 0) goto loc_138d524;
                }
                loc_138d4d4:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x24);
        }
        loc_138d4e8:
        if ((((int32_t)x21) & 1) != 0) {
            loc_138d4ec: // loop header
            operator_delete@plt(local_10);
        }
        loc_138d4f4: // loop header
        return (x24 + 24);
        loc_138d4e4:
        x24 = (int64_t)(x25);
        goto loc_138d4e8;
        loc_138d524:
        x24 = (int64_t)(x25);
        if ((((int32_t)x21) & 1) != 0) goto loc_138d4ec;
        goto loc_138d4f4;
        loc_138d534:
        throw_length_error_0x5ac64c(sp);
        // 0x138d37c..0x138d53c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x138d804 (1792 bytes, 448 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(arg2);
        x27 = (int64_t)(sret_x8);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            local_30 = (int64_t)(((char*)(&local_60) + 8));
            do {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1) : *(int64_t*)((char*)((x21 + 0x30)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x2 = (int64_t)(v11_1);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x30))) >> 1));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x30)));
                x10 = (int64_t)((x21 + 0x30));
                x11 = (int64_t)(*(uint8_t*)(x23));
                if (x2 == v11_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x40) : (x10 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_28 : *(int64_t*)((char*)(x23) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_138d988;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x31))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dda8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138d988;
                    }
                    if (x2 != 0) {
                        auto call_19_1 = memcmp@plt();
                        x0 = (int64_t)(call_19_1);
                        if (((int32_t)(x0)) != 0) goto loc_138dda8;
                    }
                    loc_138d988:
                    auto v20_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x80)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1) : *(int64_t*)((char*)((x21 + 0x80)) + 0x8));
                    auto v20_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(v20_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x80))) >> 1));
                    x9 = (int64_t)(*(uint8_t*)((x21 + 0x80)));
                    x10 = (int64_t)((x21 + 0x80));
                    x11 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v20_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x9) & 1) == 0) {
                            if (x2 == 0) goto loc_138da14;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x81))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138db18;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_138da14;
                        }
                        if (x2 != 0) {
                            auto call_28_1 = memcmp@plt();
                            if (((int32_t)(call_28_1)) != 0) goto loc_138db18;
                        }
                        loc_138da14:
                        local_60 = 1;
                        *(int64_t*)((char*)(local_30) + 0x8) = 0;
                        *(int64_t*)((char*)(local_30) + 0x10) = 0;
                        *(int64_t*)(local_30) = 0;
                        x8 = (int64_t)((x21 + 0x68));
                        x10 = (int64_t)(local_30);
                        x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x98));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x10) = *(__int128*)(x8);
                            x9 = (int64_t)(x10);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x70));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddfc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_138daa0;
                                goto loc_138dab0;
                            }
                            auto call_35_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x26 = (int64_t)(call_35_1);
                            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_138daa0:
                            memcpy@plt(x26, x25, x24);
                            loc_138dab0:
                            *(uint8_t*)((char*)(x26) + x24) = 0;
                            x9 = (int64_t)(local_30);
                        }
                        local_80 = (int64_t)(((int32_t)x19));
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                        if (x20 != *(int64_t*)((char*)(x27) + 0x10)) {
                            *(int32_t*)(x20) = ((int32_t)(local_60));
                            *(int64_t*)((x20 + 0x8)) = 0;
                            *(int64_t*)((char*)(x20) + 0x10) = 0;
                            *(int64_t*)((char*)(x20) + 0x18) = 0;
                            x24 = (int64_t)((x20 + 0x8));
                            if (((local_68) & 1) != 0) goto loc_138d87c;
                            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                            *(__int128*)(x24) = *(__int128*)(x9);
                            goto loc_138d8dc;
                        }
                        sub_1390a0c(x27, &local_60);
                        if (((local_68) & 1) != 0) {
                            loc_138db0c:
                            operator_delete@plt(local_78);
                        }
                        loc_138db14:
                    }
                    loc_138db18:
                    auto call_44_1 = sub_138df04(x21, /* sret_x8= */ &local_48);
                    x0 = (int64_t)(call_44_1);
                    if (x28 == x20) {
                        if (x28 != 0) goto loc_138dd70;
                        goto loc_138dda4;
                    }
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x28) + 0xa8))) == 2) {
                            auto v57_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xb0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1) : *(int64_t*)((char*)((x28 + 0xb0)) + 0x8));
                            auto v57_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(v57_1);
                            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x28 + 0xb0))) >> 1));
                            x9 = (int64_t)(*(uint8_t*)((x28 + 0xb0)));
                            x10 = (int64_t)((x28 + 0xb0));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == v57_2) {
                                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0xc0) : (x10 + 1)));
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_40 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if ((((int32_t)x9) & 1) == 0) {
                                    if (x2 == 0) goto loc_138dc50;
                                    x9 = 0;
                                    do {
                                        if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0xb1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_138dd5c;
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != x9);
                                    goto loc_138dc50;
                                }
                                if (x2 != 0) {
                                    auto call_65_1 = memcmp@plt();
                                    x0 = (int64_t)(call_65_1);
                                    if (((int32_t)(x0)) != 0) goto loc_138dd5c;
                                }
                                loc_138dc50:
                                local_60 = 0;
                                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                                *(int64_t*)((char*)(local_30) + 0x10) = 0;
                                *(int64_t*)(local_30) = 0;
                                x0 = (int64_t)(local_30);
                                x19 = (int64_t)(*(int64_t*)((char*)(x28) + 0x90));
                                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                                    *(__int128*)(x0) = *(__int128*)(x28);
                                } else {
                                    x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_138ddf0;
                                    x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                                        local_68 = (int64_t)(((int32_t)((x24 << 1))));
                                        if (x24 != 0) goto loc_138dcd0;
                                        goto loc_138dce0;
                                    }
                                    auto call_72_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                                    local_68 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                                    x26 = (int64_t)(call_72_1);
                                    x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                                    loc_138dcd0:
                                    auto call_73_1 = memcpy@plt(x26, x25, x24);
                                    x0 = (int64_t)(call_73_1);
                                    loc_138dce0:
                                    *(uint8_t*)((char*)(x26) + x24) = 0;
                                }
                                local_80 = (int64_t)(((int32_t)((((int32_t)(((uint64_t)((x23 - x19)) >> 3))) * 0xaaaaaaab))));
                                x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                                if (x24 != *(int64_t*)((char*)(x27) + 0x10)) {
                                    *(int32_t*)(x24) = ((int32_t)(local_60));
                                    *(int64_t*)((x24 + 0x8)) = 0;
                                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                                    *(int64_t*)((char*)(x24) + 0x18) = 0;
                                    x19 = (int64_t)((x24 + 0x8));
                                    if (((local_68) & 1) != 0) goto loc_138db38;
                                    *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_30) + 0x10);
                                    *(__int128*)(x19) = *(__int128*)(local_30);
                                    goto loc_138db98;
                                }
                                auto call_78_1 = sub_1390a0c(x27, &local_60);
                                x0 = (int64_t)(call_78_1);
                                if (((local_68) & 1) != 0) {
                                    loc_138dd50:
                                    auto call_79_1 = operator_delete@plt(local_78);
                                    x0 = (int64_t)(call_79_1);
                                }
                                loc_138dd58:
                            }
                        }
                        loc_138dd5c:
                        x28 = (int64_t)((x28 + 200));
                    } while (x28 != x20);
                    if (x28 != 0) {
                        loc_138dd70:
                        if (x24 != x28) {
                            do {
                                sub_686f14((x24 - 200));
                                x24 = (int64_t)((x24 - 200));
                            } while (x28 != x24);
                            x0 = (int64_t)(local_48);
                            goto loc_138dd9c;
                        }
                        x0 = (int64_t)(x28);
                        loc_138dd9c:
                        auto call_87_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_87_1);
                    }
                    loc_138dda4:
                }
                loc_138dda8:
                x21 = (int64_t)((x21 + 208));
            } while (x21 != x28);
        }
        return x0;
        loc_138d87c: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_138d8c8;
                goto loc_138d8d8;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x10) = x25;
            *(int64_t*)((char*)(x20) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138d8c8:
            memcpy@plt(x24, x26, x25);
            loc_138d8d8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_138d8dc: // loop header
            *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138db14;
            }
            goto loc_138db0c;
        }
        throw_length_error_0x5ac64c(x24);
        loc_138db38: // loop header
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x25 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x25 != 0) goto loc_138db84;
                goto loc_138db94;
            }
            auto call_51_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x10) = x25;
            *(int64_t*)((char*)(x24) + 0x18) = call_51_1;
            *(int64_t*)((char*)(x24) + 0x8) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_51_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_138db84:
            auto call_52_1 = memcpy@plt(x19, x26, x25);
            x0 = (int64_t)(call_52_1);
            loc_138db94:
            *(uint8_t*)((char*)(x19) + x25) = 0;
            loc_138db98: // loop header
            *(int32_t*)((char*)(x24) + 0x20) = ((int32_t)(local_80));
            *(int64_t*)((char*)(x27) + 0x8) = (*(int64_t*)((char*)(x27) + 0x8) + 40);
            if (((local_68) & 1) == 0) {
                goto loc_138dd58;
            }
            goto loc_138dd50;
        }
        throw_length_error_0x5ac64c(x19);
        loc_138ddf0:
        throw_length_error_0x5ac64c();
        loc_138ddfc:
        throw_length_error_0x5ac64c(local_30);
        // 0x138d804..0x138df04: 448 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 125 basic blocks (5 unwind)
    }

    // helper @ 0x138df04 (260 bytes, 65 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (*(int64_t*)((char*)(x0) + 0xb8) == *(int64_t*)((char*)(x0) + 0xc0)) {
        } else {
            loc_138df40: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            if (x21 != x23) {
                do {
                    auto call_4_1 = sub_75c2b8();
                    auto call_4_2 = sub_75c7c0(call_4_1, x21);
                    x0 = (int64_t)(call_4_2);
                    if (((x0) & 1) == 0) goto loc_138df34;
                    x21 = (int64_t)((x21 + 24));
                } while (x23 != x21);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                auto call_7_1 = sub_686818(x0, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 200);
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)((x20 + 200));
                if (x20 != x22) goto loc_138df40;
                goto loc_138dfa8;
            }
            auto call_9_1 = sub_1390c54(sret_x8, x20);
            x0 = (int64_t)(call_9_1);
            goto loc_138df34;
        }
        loc_138dfa8:
        return x0;
        loc_138df34: // loop header
        x20 = (int64_t)((x20 + 200));
        if (x20 == x22) goto loc_138dfa8;
        goto loc_138df40;
        // 0x138df04..0x138e008: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x138e2b4 (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e2b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_138e2f4((arg0 + 144));
        // 0x138e2b4..0x138e2bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e5e8 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x22 != x23) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = 0;
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x22));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138e6a4:
                            return ((int32_t)x19);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e690;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138e6a4;
                    }
                    if (x20 == 0) goto loc_138e6a4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138e6a4;
                }
                loc_138e690:
                x19 = (int64_t)((((int32_t)x19) + 1));
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        x19 = -1;
        goto loc_138e6a4;
        // 0x138e5e8..0x138e6bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1390c54 (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1390c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8f5c28f5c28f5c29;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8f5c28f5c28f5c29));
        x21 = (int64_t)(arg1);
        x23 = 0x147ae147ae147ae;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xa3d70a3d70a3d6)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_1390e78;
            }
            auto call_3_1 = operator_new@plt((x23 * 200));
            x22 = (int64_t)(call_3_1);
            loc_1390cf4: // loop header
            auto call_4_1 = sub_686818((x22 + (x20 * 200)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 200)));
            x9 = (int64_t)(((x22 + (x20 * 200)) + 200));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 200)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0xb8) = *(int64_t*)((char*)((x11 + x10)) - 0xb8);
                    *(__int128*)((char*)((x20 + x10)) - 0xc8) = *(__int128*)((char*)((x11 + x10)) - 0xc8);
                    *(int64_t*)((char*)((x11 + x10)) - 0xc0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xc8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0xb0) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0xb0) = *(__int128*)((char*)((x11 + x10)) - 0xb0);
                    *(int64_t*)((char*)((x20 + x10)) - 0xa0) = *(int64_t*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0xa8) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xb0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x88) = *(int64_t*)((char*)((x11 + x10)) - 0x88);
                    *(__int128*)((char*)((x20 + x10)) - 0x98) = *(__int128*)((char*)((x11 + x10)) - 0x98);
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x88) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x70) = *(int64_t*)((char*)((x11 + x10)) - 0x70);
                    *(__int128*)((char*)((x20 + x10)) - 0x80) = *(__int128*)((char*)((x11 + x10)) - 0x80);
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x80) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x58) = *(int64_t*)((char*)((x11 + x10)) - 0x58);
                    *(__int128*)((char*)((x20 + x10)) - 0x68) = *(__int128*)((char*)((x11 + x10)) - 0x68);
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = *(int64_t*)((char*)((x11 + x10)) - 0x40);
                    *(__int128*)((char*)((x20 + x10)) - 0x50) = *(__int128*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x38) = *(__int128*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = *(int64_t*)((char*)((x11 + x10)) - 0x28);
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int32_t*)((char*)((x20 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 200));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1390e24;
            }
            x22 = (int64_t)(x21);
            loc_1390e24:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto call_10_1 = sub_686f14((x21 - 200));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)((x21 - 200));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1390e78:
        x22 = 0;
        goto loc_1390cf4;
        // 0x1390c54..0x1390ea0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x142ce54 (124 bytes, 31 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142ce54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x168)) + 0x40));
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x168) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x168));
            x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x168) + 0x38)));
            if (v1_1 == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x48) : (x8 + 1)), "egypt", 5);
                if (((int32_t)(call_2_1)) == 0) {
                    return 1;
                }
            }
        }
        return sub_ce4214();
        // 0x142ce54..0x142ced0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14cfd9c (4 bytes, 1 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cfba4(arg0);
        // 0x14cfd9c..0x14cfda0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ca8 (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))), 0.0f); // 0x1692ce4
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4))));
            local_14 = 0;
            float fv1_1 = *(float*)(((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))) < 0.0f) ? &local_10 : &local_14));
            nzcv = arm64_fcmp_nzcv(fv1_1, ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))); // 0x1692d04
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))));
            auto v1_2 = ((fv1_1 < ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))) ? &local_c : ((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c4)))) < 0.0f) ? &local_10 : &local_14));
            local_10 = 0;
            local_14 = (int64_t)(((int32_t)(*(int32_t*)(v1_2))));
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))));
            float fv1_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))), 0.0f); // 0x1692d38
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8))));
            float fv1_4 = *(float*)(((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))) < 0.0f) ? &local_c : &local_10));
            nzcv = arm64_fcmp_nzcv(fv1_4, ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))))); // 0x1692d54
            float fv1_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) + ((int32_t)(*(int32_t*)(x1)))))))));
            auto v1_6 = ((fv1_4 < ((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))))))))) ? &local_8 : ((std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c8)))) < 0.0f) ? &local_c : &local_10));
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x1692d68
            s3 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x1692d6c
            nzcv = arm64_fcmp_nzcv((s0 - fv1_5), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))))); // 0x1692d80
            auto v1_7 = (((s0 - fv1_5) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))))) ? ((int32_t)(std::bit_cast<uint32_t>((s0 - fv1_5)))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1cc))));
            nzcv = arm64_fcmp_nzcv((s3 - fv1_3), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))))); // 0x1692d98
            auto v1_8 = (((s3 - fv1_3) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))))) ? ((int32_t)(std::bit_cast<uint32_t>((s3 - fv1_3)))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1d0))));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_2)))), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))))); // 0x1692da4
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)(v1_6))));
            auto v1_9 = ((std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_2)))) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x150))))) ? &local_c : &local_14);
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_9), std::bit_cast<float>(((int32_t)(v1_7)))); // 0x1692dc4
            auto v1_10 = ((*(float*)(v1_9) < std::bit_cast<float>(((int32_t)(v1_7)))) ? ((int32_t)(std::bit_cast<uint32_t>(*(float*)(v1_9)))) : ((int32_t)(v1_7)));
            nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_6)))), std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))))); // 0x1692dd0
            local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))));
            auto v1_11 = ((std::bit_cast<float>(((int32_t)(*(int32_t*)(v1_6)))) < std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x154))))) ? &local_c : &local_10);
            nzcv = arm64_fcmp_nzcv(*(float*)(v1_11), std::bit_cast<float>(((int32_t)(v1_8)))); // 0x1692de4
            auto v1_12 = ((*(float*)(v1_11) < std::bit_cast<float>(((int32_t)(v1_8)))) ? ((int32_t)(std::bit_cast<uint32_t>(*(float*)(v1_11)))) : ((int32_t)(v1_8)));
            x8 = (int64_t)(v1_12);
            x9 = (int64_t)(v1_10);
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692e28
                    nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x9)), s1); // 0x1692e2c
                    bool cond_4 = (std::bit_cast<float>(((int32_t)x9)) != s1);
                    s0 = (float)(std::bit_cast<float>(((int32_t)x9)));
                    s1 = (float)(std::bit_cast<float>(((int32_t)x8)));
                    if (!cond_4) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692e3c
                        nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692e40
                        if (s1 == s2) goto loc_1692e74;
                    }
                    x0->vfunc_54(((int32_t)(s0)), ((int32_t)(s1)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        auto vcall_7_1 = x0->vfunc_2(arg0);
                        x0 = (int64_t)(vcall_7_1);
                    }
                }
            }
        }
        loc_1692e74:
        return x0;
        // 0x1692ca8..0x1692e98: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (103 slots of 0x23c6530) ---
    //   [0] 0xa532c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa534e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa53740  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa53940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xa56b9c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xa561ec  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [93] 0xa56210  own implementation (rendered above); introduced by HotUIAdaptor
    //   [94] 0xa56218  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xa564e4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xa566ec  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0xa56bc8  own implementation (rendered above); introduced by HotUIAdaptor
    //   [101] 0xa53c1c  own implementation (rendered above); introduced by ArcadeMenuDialog
    //   [102] 0xa539b4  own implementation (rendered above); introduced by ArcadeMenuDialog
};
