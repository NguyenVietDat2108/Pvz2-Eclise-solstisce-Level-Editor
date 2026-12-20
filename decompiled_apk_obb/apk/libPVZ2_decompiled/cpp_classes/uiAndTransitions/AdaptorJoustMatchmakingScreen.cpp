// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustMatchmakingScreen | VTable: 0x24d7a60 (102 virtual slots) | type_info 0x24d7e20
// C++ name: AdaptorJoustMatchmakingScreen
// Inheritance (RTTI primary bases): AdaptorJoustMatchmakingScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24d7da0 (offset_to_top -184, 9 slots): 0x144d96c, 0x144da38, 0x5afa00, 0x5afa04, 0x144c4f0, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24d7df8 (offset_to_top -192, 4 slots): 0x144db0c, 0x144dbd4, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustMatchmakingScreen : public HotUIAdaptor {
public:
    // Member Fields (11 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    float f32_114; // +0x114
    int64_t ptr_140; // +0x140
    int64_t ptr_170; // +0x170
    int64_t ptr_1a0; // +0x1a0
    int32_t i32_1b0; // +0x1b0
    int32_t i32_1b4; // +0x1b4
    int32_t i32_1b8; // +0x1b8
    uint8_t u8_1bc; // +0x1bc

    // vtable[0] @ 0x144bccc (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustMatchmakingScreen"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25951a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25951a8) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustMatchmakingScreen", call_1_2, g_data_0x144bd34);
            sub_144bd74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25951a8));
        }
        return x0;
        // 0x144bccc..0x144bd34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x144be54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x144be54..0x144be5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x144d7d4 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchmakingScreen + 848)), 1, (&vtable_AdaptorJoustMatchmakingScreen + 936));
        this->vtable = &vtable_AdaptorJoustMatchmakingScreen;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_144d834;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d830;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d830:
        ((auto(*)(...))(x8))(x0);
        loc_144d834:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_144d860;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d85c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d85c:
        ((auto(*)(...))(x8))(x0);
        loc_144d860:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_144d88c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d888;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d888:
        ((auto(*)(...))(x8))(x0);
        loc_144d88c:
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x144d7d4..0x144d89c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144d89c (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchmakingScreen + 848)), 1, (&vtable_AdaptorJoustMatchmakingScreen + 936));
        this->vtable = &vtable_AdaptorJoustMatchmakingScreen;
        this->u8_b8 = fv0_1;
        x0 = (int64_t)(this->ptr_1a0);
        if ((this + 384) != x0) {
            if (x0 == 0) goto loc_144d8fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d8f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d8f8:
        ((auto(*)(...))(x8))(x0);
        loc_144d8fc:
        x0 = (int64_t)(this->ptr_170);
        if ((this + 336) != x0) {
            if (x0 == 0) goto loc_144d928;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d924;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d924:
        ((auto(*)(...))(x8))(x0);
        loc_144d928:
        x0 = (int64_t)(this->ptr_140);
        if ((this + 288) != x0) {
            if (x0 == 0) goto loc_144d954;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d950;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d950:
        ((auto(*)(...))(x8))(x0);
        loc_144d954:
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x144d89c..0x144d96c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x144c964 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_1bc)) != 0) {
            this->u8_1bc = 0;
            sub_144c9b0(this);
        }
        this->vfunc_101(this->i32_110, 2) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        return HotUIAdaptor_vfunc_33_0x81c60c(this);
        // 0x144c964..0x144c9b0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x144c23c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_101(this->i32_110, 4) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        return 1;
        // 0x144c23c..0x144c264: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x144c4d4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_101(((int32_t)(this->i32_110)), ((int32_t)(((int32_t)(arg1))))) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        // 0x144c4d4..0x144c4f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x144c50c (228 bytes, 57 instructions)
    // strings: ["JoustMatchmakingScreen"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "JoustMatchmakingScreen";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        auto call_4_1 = sub_81c5cc(this, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x144c50c..0x144c5f0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x144c5f0 (724 bytes, 181 instructions)
    // strings: ["CancelMatchmakingButton","SwapStateButton","FindNewOpponentButton","PlayButton","FindingOpponentRoot","OpponentFoundRoot"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("CancelMatchmakingButton") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("CancelMatchmakingButton");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        sub_81ccc0(this, sp, 4, 0, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        sub_81ccc0(this, sp, 5, 0, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "FindNewOpponentButton";
        sub_81ccc0(this, sp, 7, 0, 0);
        sso_0 = "PlayButton";
        sub_81ccc0(this, sp, 8, 0, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 30;
        local_10 = 0;
        sub_81cc84(this, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "FindingOpponentRoot";
        sub_81cc84(this, sp, 0);
        sso_0 = "OpponentFoundRoot";
        sub_81cc84(this, sp, 0);
        sub_96c79c(*(int64_t*)(0x2513070), 0xc341d8);
        this->i32_110 = 0;
        auto vcall_14_2 = this->vfunc_101(0, 1) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x144c5f0..0x144c8c4: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // vtable[101] @ 0x144d304 (700 bytes, 175 instructions)
    // strings: ["FindingOpponentRoot","OpponentFoundRoot","OpponentFoundRoot","FindingOpponentRoot"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) goto loc_144d574;
            x8 = (int64_t)((((int32_t)x2) - 1));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(7)) goto loc_144d574;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c43b1c) + (x8 << 2)) + g_data_0x1c43b1c)))))) { // jump table @ 0x1c43b1c
                case 0: goto loc_144d468;
                case 1: case 3: case 5: goto loc_144d574;
                case 2: goto loc_144d42c;
                case 4: case 6: goto loc_144d350;
                case 7: goto loc_144d414;
                default: goto loc_144d574;
            }
            loc_144d468:
            std::string sso_0 = "OpponentFoundRoot";
            sub_81cc84(this, sp, 1);
            if (((local_0) & 1) == 0) goto loc_144d4b0;
            operator_delete@plt(local_10);
            goto loc_144d4b0;
        }
        x8 = (int64_t)((((int32_t)x2) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c43b04) + (x8 << 2)) + g_data_0x1c43b04)))))) { // jump table @ 0x1c43b04
                case 0: goto loc_144d3b0;
                case 1: goto loc_144d56c;
                case 2: goto loc_144d500;
                case 3: goto loc_144d550;
                case 4: goto loc_144d4bc;
                case 5: goto loc_144d414;
                default: goto loc_144d574;
            }
            loc_144d3b0:
            sub_752748();
            sub_144d5c0(this);
            sso_0 = "FindingOpponentRoot";
            sub_81cc84(this, sp, 1);
            auto call_11_1 = sub_144ccec(this);
            x0 = (int64_t)(call_11_1);
        }
        loc_144d574:
        return x0;
        loc_144d350:
        x1 = (int64_t)(this->i32_110);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        }
        this->i32_110 = 0;
        auto vcall_6_1 = this->vfunc_101(0, 1) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        x0 = (int64_t)(vcall_6_1);
        goto loc_144d574;
        loc_144d414:
        x0 = (int64_t)(this->ptr_1a0);
        if (x0 != 0) {
            loc_144d41c: // loop header
            auto vcall_13_1 = x0->vfunc_6();
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_144d574;
        loc_144d42c:
        sso_0 = "OpponentFoundRoot";
        auto call_14_1 = sub_81cc84(this, sp, 0);
        x0 = (int64_t)(call_14_1);
        loc_144d53c:
        goto loc_144d574;
        loc_144d4b0:
        auto call_17_1 = sub_144d014(this);
        x0 = (int64_t)(call_17_1);
        goto loc_144d574;
        loc_144d4bc:
        x1 = (int64_t)(this->i32_110);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_101(x1, 3) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        }
        this->i32_110 = 1;
        auto vcall_20_1 = this->vfunc_101(1, 1) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        x0 = (int64_t)(vcall_20_1);
        goto loc_144d574;
        loc_144d500:
        sso_0 = "FindingOpponentRoot";
        auto call_21_1 = sub_81cc84(this, sp, 0);
        x0 = (int64_t)(call_21_1);
        goto loc_144d53c;
        loc_144d550:
        if (((int32_t)(this->i32_1b0)) == 0) {
            sub_752748();
            sub_753750();
            x0 = (int64_t)(this->ptr_140);
            if (x0 != 0) goto loc_144d41c;
        }
        goto loc_144d574;
        loc_144d56c:
        auto call_27_1 = sub_144caec(this);
        x0 = (int64_t)(call_27_1);
        goto loc_144d574;
        // 0x144d304..0x144d5c0: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b6b40 (356 bytes, 89 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_153c814(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) != 0) {
            *(double*)(&local_0) = simd_splat_imm(0xffffffff);
            local_8 = 0;
            local_18 = 0;
            local_10 = 0;
            sub_5b69f8(arg0, sp);
            if (((int32_t)(local_0)) != 4) goto loc_5b6bf0;
            if ((((int32_t)(local_4)) & (1ULL << 31)) != 0) goto loc_5b6c08;
            if (((int32_t)(local_8)) <= 0) goto loc_5b6c20;
            if (local_18 != local_10) goto loc_5b6c70;
            sub_5afa28(arg1, "Level Replay Data No Plants", 27);
            goto loc_5b6c34;
        }
        sub_5afa28(arg1, "Level Replay Data Empty", 23);
        x19 = 0;
        loc_5b6c48: // loop header
        return ((int32_t)x19);
        loc_5b6bf0:
        sub_5afa28(arg1, "Level Replay Data Version Mismatch", 34);
        loc_5b6c34:
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_5b6c40: // loop header
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_5b6c48;
        loc_5b6c08:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Level", 42);
        goto loc_5b6c34;
        loc_5b6c20:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Wave", 41);
        goto loc_5b6c34;
        loc_5b6c70:
        x0 = (int64_t)(local_10);
        x19 = 1;
        if (x0 != 0) goto loc_5b6c40;
        goto loc_5b6c48;
        // 0x5b6b40..0x5b6ca4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x74e454 (480 bytes, 120 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("JoustLevelSeedValidation") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("JoustLevelSeedValidation");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256f930) == 0) {
                operator_new@plt(584);
                sub_8db6ac();
            }
            auto call_5_1 = sub_8db5d0();
            sub_74e634(/* sret_x8= */ sp);
            auto v5_3 = (((((int32_t)(*(uint8_t*)((call_5_1 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x30));
            x2 = (int64_t)(v5_3);
            x8 = (int64_t)((call_5_1 + 0x28));
            x9 = (int64_t)(*(uint8_t*)((call_5_1 + 0x28)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1));
            x20 = (int64_t)(call_5_1);
            x22 = (int64_t)(local_0);
            x23 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : x20));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_74e5cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74e5a0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_74e5cc;
                }
                if (x2 == 0) goto loc_74e5cc;
                auto call_13_1 = memcmp@plt();
                if (((int32_t)(call_13_1)) == 0) goto loc_74e5cc;
            }
            loc_74e5a0:
            sub_5afa28(arg0, "Level Seed Mismatch", 19);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = 0;
            goto loc_74e5dc;
        }
        loc_74e5d8:
        x0 = 1;
        loc_74e5dc:
        return x0;
        loc_74e5cc:
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x20);
        }
        goto loc_74e5d8;
        // 0x74e454..0x74e634: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x751204 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return sub_8db590(x8, ((int32_t)x20), arg1);
        // 0x751204..0x75126c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x752748 (124 bytes, 31 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x78) = 0;
        } else {
            operator_new@plt(584);
            auto call_2_2 = sub_8db6ac();
            *(uint8_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x78) = 0;
            x0 = (int64_t)(call_2_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                auto call_3_2 = sub_8db6ac();
                x0 = (int64_t)(call_3_2);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
        }
        *(int32_t*)((char*)(x8) + 0x1e8) = 0;
        return x0;
        // 0x752748..0x7527c4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x752c98 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) == 0) goto loc_752d40;
            loc_752cd0: // loop header
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
            auto call_4_1 = sub_8db5d0(x8);
            if (call_4_1 == 0) goto loc_752d40;
            auto call_5_1 = sub_74e454(arg0);
            sub_752fac(/* sret_x8= */ &local_8);
            auto call_5_3 = sub_5b6b40(&local_8, arg0);
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_8);
            x19 = (int64_t)((((int32_t)(((int32_t)(call_5_1)))) & ((int32_t)(call_5_3))));
            goto loc_752d58;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) != 0) goto loc_752cd0;
        loc_752d40:
        sub_5afa28(arg0, "No Current Match", 16);
        x19 = 0;
        loc_752d58:
        return (((int32_t)x19) & 1);
        // 0x752c98..0x752db0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x752fac (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_2_1 = sub_8db5d0();
        sub_153c19c(sret_x8);
        sub_15311b8(sp);
        auto call_2_4 = sub_15318bc(sp, sret_x8, (call_2_1 + 104));
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x752fac..0x75306c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x753750 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_753750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        }
        return sub_8fd9f8(((x8 == 0) ? 0 : (x8 - 8)));
        // 0x753750..0x7537a8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x753bdc (624 bytes, 156 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_753bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        *(uint8_t*)((char*)(x8) + 0x78) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x938));
        }
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x20 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_753c9c;
            auto vcall_6_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_6_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 != 0) goto loc_753cbc;
            goto loc_753cd8;
        }
        local_70 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 == 0) {
        } else {
            loc_753cbc:
            if (arg1 == x0) goto loc_753ce0;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_753cf8;
        }
        loc_753cd8:
        local_40 = 0;
        loc_753cf8:
        sub_8fe028(x20, &local_8, &local_50, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_753d38;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753d34;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753d34:
        ((auto(*)(...))(x8))(x0);
        loc_753d38:
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_753d64;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753d60;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753d60:
        auto vcall_24_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_24_1);
        loc_753d64:
        if (((local_8) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        loc_753c9c:
        local_70 = (int64_t)(&local_50);
        x0->vfunc_3(&local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 == 0) goto loc_753cd8;
        goto loc_753cbc;
        loc_753ce0:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_753cf8;
        // 0x753bdc..0x753e4c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // helper @ 0x753e4c (604 bytes, 151 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_753e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_8db5d0(x8);
        x20 = (int64_t)(call_2_1);
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
            if (x8 == 0) {
                operator_new@plt(144);
                sub_8fd240();
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x938));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x21 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
            if (x0 == 0) goto loc_753f2c;
            if (arg0 == x0) goto loc_753f40;
            auto vcall_7_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_7_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_753f38;
            loc_753efc: // loop header
            if (arg1 == x0) goto loc_753f64;
            auto vcall_9_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_9_1);
            goto loc_753f7c;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x30));
            loc_753fe4:
            auto vcall_26_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_26_1);
        }
        loc_753fe8:
        return x0;
        loc_753f2c:
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753efc;
        loc_753f38: // loop header
        local_20 = 0;
        loc_753f7c:
        sub_8fe028(x21, (x20 + 16), &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_753fbc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753fb8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753fb8:
        ((auto(*)(...))(x8))(x0);
        loc_753fbc:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_753fe8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753fe4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        goto loc_753fe4;
        loc_753f40:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753efc;
        goto loc_753f38;
        loc_753f64:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_753f7c;
        // 0x753e4c..0x7540a8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (1 unwind)
    }

    // helper @ 0x8db590 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(arg1));
        x0 = (int64_t)((arg0 + 96));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x8db590..0x8db5d0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256f938) = (arg0 + 8);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_JoustNetworkMgr), 1, (&vtable_JoustNetworkMgr + 120));
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return;
        // 0x8fd240..0x8fd284: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd9f8 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1535d3c(arg0);
        auto call_0_2 = sub_15393d0(call_0_1, *(int32_t*)((char*)(arg0) + 0x1c));
        *(double*)((char*)(arg0) + 0x18) = simd_splat_imm(0xffffffff00000000);
        return call_0_2;
        // 0x8fd9f8..0x8fda28: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fe028 (776 bytes, 194 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fe028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x21 = (int64_t)(arg3);
        x22 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_8fe08c;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8fe0a8;
        }
        local_40 = 0;
        loc_8fe0a8:
        sub_901cec(&local_20, x22);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fe0e0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe0dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe0dc:
        ((auto(*)(...))(x8))(x0);
        loc_8fe0e0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x22 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_8fe110;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fe128;
        }
        local_40 = 0;
        loc_8fe128:
        sub_6dc0c8(&local_20, x22);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fe160;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fe15c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fe15c:
        ((auto(*)(...))(x8))(x0);
        loc_8fe160:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_8fd704(arg0, &local_20, &local_8, 1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16335e8(&local_20, "postData");
        sub_7512bc(/* sret_x8= */ &local_8);
        sub_1633500(&local_20, "playerId", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_1633500(&local_20, "matchId", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 3;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_4 = sub_1535d3c();
        auto call_24_5 = sub_15371cc(call_24_4, &local_20, arg0, 3);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_5));
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_28_1 = Sexy_Buffer_vfunc_0_0x153c1bc(&local_20);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_8fe08c:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8fe0a8;
        loc_8fe110:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fe128;
        // 0x8fe028..0x8fe330: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x91cd78 (532 bytes, 133 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91cd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_8 = 0;
        auto call_0_1 = sub_91cac4(arg0);
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x218)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x210))); // 0x91cdb0
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((nzcv & 4u) != 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)(x22)); // 0x91cdbc
            x28 = (int64_t)(x22);
            if ((nzcv & 4u) == 0u) goto loc_91cf5c;
            goto loc_91cf6c;
        }
        x8 = 0;
        x9 = 0;
        x12 = 0;
        x23 = 0;
        x25 = 0x100000000;
        do {
            x10 = (int64_t)(((int64_t)((x22 - x28)) >> 5));
            int64_t prev_x23_4 = x23;
            x23 = (int64_t)(((int32_t)(x23)));
            x26 = (int64_t)((prev_x23_4 << 32));
            loc_91cdf0: // loop header
            auto v5_1 = ((int64_t)((*(int64_t*)((char*)(((x28 + (x9 << 5)) + 0x8)) + 0x8) - *(int64_t*)(((x28 + (x9 << 5)) + 0x8)))) >> 3);
            nzcv = arm64_sub_nzcv64((uint64_t)(v5_1), (uint64_t)(((int32_t)(x8)))); // 0x91ce08
            int64_t prev_x9_5 = x9;
            x9 = (int64_t)(*(int64_t*)(((x28 + (x9 << 5)) + 0x8)));
            x24 = (int64_t)(((x28 + (prev_x9_5 << 5)) + 0x8));
            x27 = (int64_t)(((int32_t)(x8)));
            if ((nzcv & 6u) != 2u) {
                nzcv = arm64_sub_nzcv64((uint64_t)(x10), (uint64_t)((x23 + 1))); // 0x91ce18
                x8 = 0;
                x9 = (int64_t)((x23 + 1));
                x23 = (int64_t)((x23 + 1));
                x26 = (int64_t)((x26 + x25));
                if ((nzcv & 6u) == 2u) goto loc_91cdf0;
                goto loc_91cf54;
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)(((int32_t)x19))); // 0x91ce2c
            nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x19)), (uint32_t)(1U)) : 0x8u; // 0x91ce30
            local_1c = (int64_t)(((int32_t)x19));
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(local_10) + 0x8) - *(int64_t*)(local_10))) >> 6)), (uint64_t)(((int32_t)(x12)))); // 0x91ce50
                x19 = (int64_t)(((int32_t)(x12)));
                x20 = (int64_t)(*(int64_t*)(local_10));
                if ((nzcv & 6u) == 2u) {
                    local_8 = (int64_t)(x12);
                    nzcv = arm64_sub_nzcv64((uint64_t)((*(int64_t*)((char*)(x9) + (x27 << 3)) + 528)), (uint64_t)((x20 + (x19 << 6)))); // 0x91ce68
                    x0 = (int64_t)((*(int64_t*)((char*)(x9) + (x27 << 3)) + 528));
                    x22 = (int64_t)(*(int64_t*)((char*)(x9) + (x27 << 3)));
                    x28 = (int64_t)((x20 + (x19 << 6)));
                    if ((nzcv & 4u) != 0u) goto loc_91cec0;
                    local_0 = (int64_t)((x28 + 0x8));
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(x28))) & 1))); // 0x91ce8c
                    sub_5afa28(x0, (((nzcv & 4u) != 0u) ? (x28 + 0x1) : *(int64_t*)((char*)((x28 + 0x8)) + 0x8)), (((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((x28 + 0x8))));
                    goto loc_91cec8;
                }
            }
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(x9) + (x27 << 3))))->vfunc_44(0);
            x0 = (int64_t)(vcall_12_1);
            loc_91cf30:
            nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x218) - *(int64_t*)((char*)(arg0) + 0x210))) >> 5)), (uint64_t)(((int64_t)(x26) >> 32))); // 0x91cf48
            x8 = (int64_t)((((int32_t)x27) + 1));
            x9 = (int64_t)(((int64_t)(x26) >> 32));
            x19 = (int64_t)(local_1c);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        } while ((nzcv & 6u) == 2u);
        loc_91cf54:
        nzcv = arm64_sub_nzcv64((uint64_t)(x28), (uint64_t)(x22)); // 0x91cf54
        if ((nzcv & 4u) == 0u) {
            loc_91cf5c: // loop header
            auto call_17_1 = sub_8bc140(*(int64_t*)(x28));
            nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)((x28 + 0x20))); // 0x91cf64
            x0 = (int64_t)(call_17_1);
            x28 = (int64_t)((x28 + 0x20));
            if ((nzcv & 4u) == 0u) goto loc_91cf5c;
        }
        loc_91cf6c:
        return x0;
        loc_91cec0:
        local_0 = (int64_t)((x28 + 8));
        loc_91cec8:
        *(int64_t*)((char*)(x22) + 0x248) = *(int64_t*)((char*)((x20 + (x19 << 6))) + 0x38);
        *(__int128*)((x22 + 568)) = *(__int128*)((char*)((x20 + (x19 << 6))) + 0x28);
        *(__int128*)((x22 + 552)) = *(__int128*)((char*)((x20 + (x19 << 6))) + 0x18);
        sub_91beec(x22);
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(*(uint8_t*)(x28))) & 1))); // 0x91cf10
        nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 4u) != 0u) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)(local_0))), (uint64_t)0U); // 0x91cf1c
        auto vcall_14_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + (x27 << 3))))->vfunc_44(((nzcv & 4u) == 0u));
        x0 = (int64_t)(vcall_14_2);
        x12 = (int64_t)((((int32_t)(local_8)) + 1));
        goto loc_91cf30;
        // 0x91cd78..0x91cf8c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xd6a320 (624 bytes, 156 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 6)) < (uint64_t)(x20)) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 6) + arg1));
            x9 = (int64_t)((arg0 + 0x10));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((int64_t)((prev_x8_1 - *(int64_t*)(arg0))) >> 6));
            if (((uint64_t)(x8) >> 58) != 0) goto loc_d6a520;
            x10 = (int64_t)((x10 - x11));
            if ((uint64_t)(((int64_t)(x10) >> 6)) >= (uint64_t)(0x1ffffffffffffff)) goto loc_d6a430;
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x23 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 5)));
            if (x23 == 0) goto loc_d6a514;
            if (((uint64_t)(x23) >> 58) == 0) goto loc_d6a438;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        x9 = 0x1010000;
        x10 = -1;
        x11 = 0xffffffffffffffff;
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)x10);
            *(int64_t*)((char*)(x8) + 0x2c) = x11;
            *(int64_t*)((char*)(x8) + 0x24) = x11;
            *(int64_t*)((char*)(x8) + 0x1c) = x11;
            *(int64_t*)((char*)(x8) + 0x38) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_d6a4ec:
        return x0;
        loc_d6a430:
        local_18 = 0;
        local_20 = (int64_t)(x9);
        x23 = 0x3ffffffffffffff;
        loc_d6a438:
        auto call_10_1 = operator_new@plt((x23 << 6));
        x0 = (int64_t)(call_10_1);
        loc_d6a440: // loop header
        local_10 = (int64_t)((x0 + (x22 << 6)));
        local_18 = (int64_t)((x0 + (x23 << 6)));
        local_0 = (int64_t)(x0);
        x8 = (int64_t)((x0 + (x22 << 6)));
        x9 = 0x1010000;
        x10 = -1;
        x11 = 0xffffffffffffffff;
        x12 = (int64_t)(arg1);
        x13 = (int64_t)((x0 + (x22 << 6)));
        x14 = (int64_t)(((x0 + (x22 << 6)) + 64));
        do {
            *(int64_t*)(x13) = 0;
            *(int64_t*)((char*)(x13) + 0x8) = 0;
            *(int64_t*)((char*)(x13) + 0x10) = 0;
            *(int32_t*)((char*)(x13) + 0x18) = ((int32_t)x9);
            *(int32_t*)((char*)(x13) + 0x34) = ((int32_t)x10);
            *(int64_t*)((char*)(x13) + 0x2c) = x11;
            *(int64_t*)((char*)(x13) + 0x24) = x11;
            *(int64_t*)((char*)(x13) + 0x1c) = x11;
            *(int64_t*)((char*)(x13) + 0x38) = 0;
            x12 = (int64_t)((x12 - 1));
            x13 = (int64_t)(x14);
            x14 = (int64_t)((x14 + 64));
        } while (x12 != 0);
        local_10 = (int64_t)((x8 + (arg1 << 6)));
        sub_d6a590(arg0, sp);
        if (x8 != arg0) {
            do {
                local_10 = (int64_t)((x8 - 64));
                x9 = (int64_t)((x8 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    x9 = (int64_t)(local_10);
                }
                x8 = (int64_t)(x9);
            } while (x8 != arg0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        goto loc_d6a4ec;
        loc_d6a514:
        x0 = 0;
        goto loc_d6a440;
        loc_d6a520:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd6a320..0xd6a590: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xd6a590 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6a590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x27 = (int64_t)(x28);
            do {
                *(int64_t*)((x26 - 0x40)) = 0;
                *(int64_t*)((char*)((x26 - 0x40)) + 0x8) = 0;
                *(int64_t*)((char*)((x26 - 0x40)) + 0x10) = 0;
                x21 = (int64_t)((x26 - 0x40));
                x27 = (int64_t)((x27 - 0x40));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) - 0x38));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d6a6e4;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) - 0x30));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_d6a638;
                        goto loc_d6a648;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x26) - 0x38) = x22;
                    *(int64_t*)((char*)(x26) - 0x30) = call_8_1;
                    *(int64_t*)((char*)(x26) - 0x40) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_8_1);
                    loc_d6a638:
                    auto call_9_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_9_1);
                    loc_d6a648:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int32_t*)((char*)(x26) - 0x18) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x18)));
                *(__int128*)((char*)(x26) - 0x28) = *(__int128*)((char*)(x28) - 0x28);
                *(int64_t*)((char*)(x26) - 0x14) = *(int64_t*)((char*)(x28) - 0x14);
                *(int32_t*)((char*)(x26) - 0x4) = ((int32_t)(*(int32_t*)((char*)(x28) - 0x4)));
                *(int64_t*)((char*)(x26) - 0xc) = *(int64_t*)((char*)(x28) - 0xc);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 64);
                x26 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 64));
                x28 = (int64_t)(x27);
            } while (x25 != x28);
            x25 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d6a698;
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_d6a698:
        *(int64_t*)(arg0) = x26;
        *(int64_t*)((char*)(arg1) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        loc_d6a6e4:
        throw_length_error_0x5ac64c(x21);
        // 0xd6a590..0xd6a6ec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x144bd74 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144bd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("AdaptorJoustMatchmakingScreen") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustMatchmakingScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x144be5c, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x144bd74..0x144be54: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x144c9b0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_144c9b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->i32_1b0 = ((int32_t)((((int32_t)(this->i32_1b0)) + 1)));
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "JoustRequestMatchRetry";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_3_1 = sub_752c98(sp);
            if (((call_3_1) & 1) == 0) {
                x0 = (int64_t)(this->i32_1b8);
                if (((int32_t)(x0)) < ((int32_t)(this->i32_1b4))) {
                    sub_751204(x0, sp);
                    auto call_5_2 = sub_144d5c0(this);
                    x0 = (int64_t)(call_5_2);
                    if (((local_0) & 1) == 0) goto loc_144caa4;
                    auto call_6_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_6_1);
                    goto loc_144caa4;
                }
            }
            sub_751204(0, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto vcall_9_1 = this->vfunc_101(this->i32_110, 6) /* AdaptorJoustMatchmakingScreen::vfunc_101 */;
        x0 = (int64_t)(vcall_9_1);
        loc_144caa4:
        return x0;
        // 0x144c9b0..0x144caec: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x144caec (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_144caec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_2_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("FindingOpponentSpinnerLabel") + 0xb);
        *(__int128*)(call_2_1) = *(__int128*)("FindingOpponentSpinnerLabel");
        *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
        auto call_2_2 = sub_125bf1c(this->ptr_e8, &local_20);
        x19 = (int64_t)(call_2_2);
        s8 = (float)((*(float*)((char*)(x20) + 0x18) - this->f32_114));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto v4_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)((s8 + s8)))))) * (int64_t)(int32_t)(0x55555556))) >> 63);
        auto v4_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int32_t)((s8 + s8)))))) * (int64_t)(int32_t)(0x55555556))) >> 32);
        auto v4_3 = (((int32_t)((((int32_t)(v4_2)) + ((int32_t)(v4_1))))) + (((int32_t)((((int32_t)(v4_2)) + ((int32_t)(v4_1))))) << 1));
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(((int32_t)((s8 + s8))))) - ((int32_t)(v4_3))));
        if (x20 >= 0) {
            x22 = -1;
            x23 = (int64_t)(g_data_0x2595130);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                sub_60fb50(&local_20, (((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), v6_1);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x20));
        }
        sub_14cfa34(&local_20, /* sret_x8= */ &local_8);
        auto vcall_7_2 = x19->vfunc_103(&local_8);
        x0 = (int64_t)(vcall_7_2);
        if (((local_8) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x144caec..0x144ccec: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x144ccec (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_144ccec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_d6a320(sp, 6);
        auto call_0_2 = sub_144cdf4(this, sp);
        x0 = (int64_t)(call_0_2);
        if (this != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x40));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_0);
                goto loc_144cd70;
            }
            x0 = (int64_t)(this);
            loc_144cd70:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x144ccec..0x144cdf4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x144cdf4 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144cdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "PlantSelectionList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto v3_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6))) >= 0) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 6))) + 1));
            auto call_3_2 = sub_91cd78(x20, arg1, ((int32_t)(((int32_t)(v3_1))) >> 1));
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x144cdf4..0x144ced0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x144d014 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_144d014(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_d6a320(&local_10, 6);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto v2_1 = (((int64_t)((uint64_t)((*(int64_t*)((char*)(x20) + 0x28) - *(int64_t*)((char*)(x20) + 0x20))) << 29)) >> 32);
        x24 = 0;
        x25 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x27 = (int64_t)((v2_1 - 1));
        x28 = -1;
        if (x20 == 0) {
            loc_144d0e0:
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = x26;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = ((int32_t)x28);
            x20 = (int64_t)(call_5_1);
        }
        do {
            local_28 = 0;
            auto call_6_1 = sub_14ceebc();
            auto call_6_2 = sub_5ccfd0(&local_28, call_6_1, &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x20) + 0x20) + (((uint32_t)(((int32_t)(call_6_2)))) << 3)));
            x0 = (int64_t)((local_10 + x24));
            x8 = (int64_t)((x20 + 8));
            if (x0 != x8) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
                sub_5afa28(x0, v11_1, v11_2);
            }
            auto call_12_2 = sub_14a4318(0, 20);
            *(int32_t*)((char*)((local_10 + x24)) + 0x20) = ((int32_t)(call_12_2));
            if ((uint64_t)(x25) <= (uint64_t)(4)) goto loc_144d0d0;
            auto call_13_1 = sub_144cdf4(this, &local_10);
            x0 = (int64_t)(call_13_1);
            if (this != 0) {
                x8 = (int64_t)(local_18);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x40));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x30));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_10);
                    goto loc_144d23c;
                }
                x0 = (int64_t)(this);
                loc_144d23c:
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
            return x0;
            loc_144d0d0: // loop header
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = (int64_t)((x24 + 64));
            x25 = (int64_t)((x25 + 1));
        } while (x20 != 0);
        goto loc_144d0e0;
        // 0x144d014..0x144d304: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x144d5c0 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto sub_144d5c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_b0 = 0;
        this->i32_1b8 = ((int32_t)((((int32_t)(this->i32_1b8)) + 1)));
        if (((int32_t)(this->i32_1b0)) != 0) {
            local_50 = 0;
            local_20 = 0;
            sub_753e4c(&local_30, sp);
            x0 = (int64_t)(local_20);
            if (sp == x0) goto loc_144d658;
            if (x0 == 0) goto loc_144d664;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d660;
        }
        local_b0 = 0;
        local_80 = 0;
        sub_753bdc(&local_90, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_144d690;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d68c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d68c:
        ((auto(*)(...))(x8))(x0);
        loc_144d690:
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) goto loc_144d674;
        loc_144d6a0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d6a8:
        auto vcall_16_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_16_1);
        loc_144d6ac:
        return x0;
        loc_144d658:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144d660:
        ((auto(*)(...))(x8))(x0);
        loc_144d664:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            loc_144d674: // loop header
            if (x0 == 0) goto loc_144d6ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144d6a8;
        }
        goto loc_144d6a0;
        // 0x144d5c0..0x144d774: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x15393d0 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15393d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != -1) {
            local_8 = 0;
            sub_1538678(arg0, sp, /* sret_x8= */ sp);
            x22 = (int64_t)((sp + 8));
            loc_153942c: // loop header
            if (x23 != x22) {
                auto call_4_1 = sub_15394e4(arg0, *(int64_t*)((char*)(x23) + 0x38), ((int32_t)x19));
                if (((call_4_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_6 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_6);
                        } while (x23 != 0);
                        goto loc_153942c;
                    }
                    x8 = (int64_t)((x23 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_1539428;
                    do {
                        bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                    } while (cond_9);
                    goto loc_153942c;
                }
            }
            auto call_11_1 = sub_153b144(sp, local_8);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_1539428: // loop header
        x23 = (int64_t)(x9);
        goto loc_153942c;
        // 0x15393d0..0x15394e4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (102 slots of 0x24d7a60) ---
    //   [0] 0x144bccc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x144be54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x144d7d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x144d89c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x144c964  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x144c23c  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x144c4d4  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x144c50c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x144c5f0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [101] 0x144d304  own implementation (rendered above); introduced by AdaptorJoustMatchmakingScreen
};
