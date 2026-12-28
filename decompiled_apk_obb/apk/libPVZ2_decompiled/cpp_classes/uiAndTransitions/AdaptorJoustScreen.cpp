// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustScreen | VTable: 0x249ced0 (101 virtual slots) | type_info 0x249d280 | sizeof: 0x138 (312 bytes)
// C++ name: AdaptorJoustScreen
// Inheritance (RTTI primary bases): AdaptorJoustScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x249d208 (offset_to_top -184, 9 slots): 0x11567b8, 0x11567ec, 0x5afa00, 0x5afa04, 0x1158570, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x249d260 (offset_to_top -192, 4 slots): 0x11567c0, 0x1156814, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustScreen : public HotUIAdaptor {
public:
    // Member Fields (7 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130

    // vtable[0] @ 0x1156250 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustScreen"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c3d0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustScreen", call_1_2, &AdaptorJoustScreen_construct_0x11562b8);
            AdaptorJoustScreen_registerClass_0x11562f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        }
        return x0;
        // 0x1156250..0x11562b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11563c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11563c0..0x11563c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11566fc (188 bytes, 47 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustScreen + 840)), 1, (&vtable_AdaptorJoustScreen + 928));
        this->vtable = &vtable_AdaptorJoustScreen;
        this->u8_b8 = fv0_1;
        x1 = (int64_t)(this->ptr_110);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_110);
            if (x0 != 0) {
                x0->vfunc_3();
            }
            this->ptr_110 = 0;
        }
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            x0->vfunc_101();
        }
        if (this->ptr_128 != 0) {
            sub_1342d58();
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x11566fc..0x11567b8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x11567c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustScreen_vfunc_2_0x11566fc(this);
        return operator_delete@plt(this);
        // 0x11567c8..0x11567ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x1156ee0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_WidgetContainer_vfunc_32_0x163f0bc(this);
        x0 = (int64_t)(this->ptr_118);
        if (x0 != 0) {
            auto call_1_1 = sub_144d78c();
            this->ptr_118 = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1156ee0..0x1156f10: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x115683c (1064 bytes, 266 instructions)
    // strings: ["FreePlayTimer","[","{","LeaderboardTimeRemainingLabel","[","{","[","{","FreeTicketsButton"]
    // floats: [24]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        std::string sso_30 = "FreePlayTimer";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_30);
        x20 = (int64_t)(call_0_2);
        auto call_2_1 = sub_749a78();
        if (((call_2_1) & 1) == 0) {
            auto call_3_1 = sub_749930();
            if (((call_3_1) & 1) != 0) {
                x20->vfunc_44(1);
                auto call_4_2 = sub_749d20();
                sub_14a2f54("[", /* sret_x8= */ &local_30);
                sub_ce629c(call_4_2, /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
                if (((local_18) & 1) != 0) goto loc_1156b9c;
                if (((local_0) & 1) != 0) goto loc_1156bac;
                loc_1156938: // loop header
                if (((local_30) & 1) == 0) goto loc_1156958;
                goto loc_1156bbc;
            }
        }
        x20->vfunc_44(0);
        loc_1156958: // loop header
        auto call_9_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_9_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xd) = *(__int128*)((char*)("LeaderboardTimeRemainingLabel") + 0xd);
        *(__int128*)(call_9_1) = *(__int128*)("LeaderboardTimeRemainingLabel");
        *(uint8_t*)((char*)(call_9_1) + 0x1d) = 0;
        auto call_9_2 = sub_125bf1c(this->ptr_e8, &local_30);
        x20 = (int64_t)(call_9_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (x20 != 0) {
            auto call_12_1 = sub_7506a0();
            x21 = (int64_t)(call_12_1);
            if (x21 <= 86399) {
                sub_14a2f54("[", /* sret_x8= */ &local_30);
                sub_ce5ec0(x21, /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
            } else {
                auto v14_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x21) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
                sub_14a2f54("[", (((float)((int64_t)(((uint64_t)(v14_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ &local_30);
                auto v14_3 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v14_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v14_1) >> 3)))) / 24.0f)))) >> 63)));
                sub_14d296c(v14_3, /* sret_x8= */ sp);
                sub_14a4c04(&local_30, "{", sp, /* sret_x8= */ &local_18);
                x20->vfunc_103(&local_18);
            }
            if (((local_18) & 1) != 0) goto loc_1156b78;
            if (((local_0) & 1) != 0) goto loc_1156b88;
            loc_1156a98: // loop header
            if (((local_30) & 1) != 0) {
                loc_1156aa0: // loop header
                operator_delete@plt(local_40);
            }
        }
        loc_1156aa8: // loop header
        sub_8bf6fc();
        auto call_19_2 = sub_145467c();
        auto call_19_3 = sub_c5e294();
        auto vcall_19_4 = call_19_3->vfunc_24();
        if (((int32_t)(((int32_t)(call_19_2)))) < ((int32_t)(vcall_19_4))) {
            auto call_20_1 = sub_c5e294();
            auto vcall_20_2 = call_20_1->vfunc_9();
            if (((vcall_20_2) & 1) != 0) {
                x0 = (int64_t)(this->ptr_e8);
                if (x0 == 0) goto loc_1156b50;
                sso_30 = "FreeTicketsButton";
                auto call_22_1 = sub_125bf1c(x0, &sso_30);
                x20 = (int64_t)(call_22_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xb4))) != 0) {
                    x20->vfunc_50(0);
                }
            }
        }
        auto call_26_1 = sub_1156cbc(this);
        x0 = (int64_t)(call_26_1);
        loc_1156b50:
        return x0;
        loc_1156b78:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_1156a98;
        loc_1156b88:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_1156aa0;
        goto loc_1156aa8;
        loc_1156b9c:
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_1156938;
        loc_1156bac:
        operator_delete@plt(local_10);
        if (((local_30) & 1) == 0) goto loc_1156958;
        loc_1156bbc:
        operator_delete@plt(local_40);
        goto loc_1156958;
        // 0x115683c..0x1156c64: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (6 unwind)
    }

    // vtable[41] @ 0x1156f10 (444 bytes, 111 instructions)
    // strings: ["JoustDashboard","Close Dashboard"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_ce4dc8(this);
        auto call_0_2 = sub_cabd0c();
        if (((call_0_2) & 1) == 0) {
            if (((int32_t)(this->u8_130)) == 0) goto loc_1156f6c;
        }
        x0 = 0;
        loc_1156f48: // loop header
        return (((int32_t)x0) & 1);
        loc_1156f6c:
        local_50 = 28;
        local_38 = 0;
        local_38 = 8;
        local_20 = 0;
        local_20 = 30;
        local_48 = 0;
        std::string sso_50 = "JoustDashboard";
        local_18 = 0;
        local_8 = 0;
        std::string sso_20 = "Close Dashboard";
        sub_115f60c(&sso_50, &local_38, &sso_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1157038;
            loc_1157008: // loop header
            if (((local_38) & 1) != 0) goto loc_1157048;
            loc_1157010: // loop header
            loc_1157020: // loop header
            auto call_10_1 = sub_a3d278();
            x0 = (int64_t)(call_10_1);
            goto loc_1156f48;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1157008;
        loc_1157038:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_1157010;
        loc_1157048:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1157018;
        goto loc_1157020;
        // 0x1156f10..0x11570cc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[94] @ 0x1157108 (3588 bytes, 897 instructions)
    // strings: ["JoustDashboard","Close Dashboard","JoustDashboard","Matchmaking (Play) from Dashboard","JoustDashboard","Mint Info from Dashboard","JoustDashboard","FreeTickets","Try To Watch Ad For Tickets","Show Info On Leagues","JoustDashboard","LeagueInfo","JoustDashboard","HowToPlay","Show How to Play Info","JoustDashboard","Mint Bank from Dashboard","JoustDashboard","PlayTickets","Tickets Store (Play) from Dashboard"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_220 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_250 = 0, local_260 = 0, local_268 = 0, local_278 = 0, local_280 = 0, local_290 = 0, local_2a0 = 0, local_2b0 = 0, local_2b8 = 0, local_2c8 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0, local_mb8 = 0, local_mc0 = 0, local_md0 = 0;
        sub_ce4dc8(this);
        auto call_0_2 = sub_cabd0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->u8_130)) == 0) goto loc_1157170;
        }
        loc_1157148: // loop header
        return x0;
        loc_1157170:
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(9)) goto loc_1157148;
        x20 = (int64_t)(&local_80);
        x22 = (int64_t)(&local_2b8);
        x23 = (int64_t)(&local_1b8);
        switch (((uint32_t)(((int32_t)(&local_80))))) { // jump table @ 0x1c18550
            case 0: goto loc_115719c;
            case 1: goto loc_115742c;
            case 2: goto loc_1157270;
            case 3: goto loc_1157148;
            case 4: goto loc_1157598;
            case 5: goto loc_1157668;
            case 6: goto loc_115734c;
            case 7: goto loc_1157734;
            case 8: goto loc_1157834;
            case 9: goto loc_1157874;
            default: goto loc_1157148;
        }
        loc_115719c:
        local_m88 = 28;
        local_ma0 = 0;
        local_ma0 = 8;
        local_m90 = 0;
        *(int32_t*)((char*)(x22) + 0x49) = 0x6b636142;
        local_mb8 = 0;
        local_mb0 = 0;
        local_mb8 = 30;
        local_m78 = 0;
        local_mc0 = 0;
        *(int64_t*)((char*)(x22) + 0x61) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x22) + 0x67) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_md0 = 0;
        local_mb0 = (int64_t)(*(int64_t*)((char*)("Close Dashboard") + 0x7));
        local_ma8 = 0;
        *(int64_t*)((char*)(x22) + 0x31) = *(int64_t*)("Close Dashboard");
        local_ma8 = 0;
        sub_115f60c(&local_m88, &local_ma0, &local_mb8, &local_md0);
        if (((local_md0) & 1) == 0) {
            if (((local_mb8) & 1) != 0) goto loc_11579ac;
            loc_1157238: // loop header
            if (((local_ma0) & 1) != 0) goto loc_11579bc;
            loc_1157240: // loop header
            if (((local_m88) & 1) != 0) {
                loc_1157248: // loop header
                operator_delete@plt(local_m78);
            }
            loc_1157250: // loop header
            this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
            auto call_11_2 = sub_81c54c(this);
            x0 = (int64_t)(call_11_2);
            goto loc_1157148;
        }
        operator_delete@plt(local_mc0);
        if (((local_mb8) & 1) == 0) goto loc_1157238;
        loc_11579ac:
        operator_delete@plt(local_ma8);
        if (((local_ma0) & 1) == 0) goto loc_1157240;
        loc_11579bc:
        operator_delete@plt(local_m90);
        if (((local_m88) & 1) != 0) goto loc_1157248;
        goto loc_1157250;
        loc_1157270:
        auto call_12_1 = sub_751328();
        if (((call_12_1) & 1) != 0) {
            local_170 = 28;
            local_158 = 0;
            local_158 = 8;
            local_168 = 0;
            *(int32_t*)((char*)(x20) + 0xd9) = 0x79616c50;
            local_180 = 0;
            local_150 = 0;
            *(int64_t*)((char*)(x20) + 0xf1) = *(int64_t*)("JoustDashboard");
            *(int64_t*)((char*)(x20) + 0xf7) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
            local_140 = 0;
            auto call_13_1 = operator_new@plt(48);
            local_150 = (int64_t)(call_13_1);
            *(uint8_t*)((char*)(call_13_1) + 0x21) = 0;
            local_128 = 0;
            *(uint8_t*)((char*)(call_13_1) + 0x20) = 100;
            *(__int128*)((char*)(x20) + 0xc0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_13_1) = *(__int128*)("Matchmaking (Play) from Dashboard");
            *(__int128*)((char*)(call_13_1) + 0x10) = *(__int128*)((char*)("Matchmaking (Play) from Dashboard") + 0x10);
            local_138 = 0;
            sub_115f60c(&local_170, &local_158, &local_140, &local_128);
            if (((local_128) & 1) != 0) goto loc_1157ae4;
            if (((local_140) & 1) != 0) goto loc_1157af4;
            loc_1157328: // loop header
            if (((local_158) & 1) != 0) goto loc_1157b04;
            loc_1157330: // loop header
            if (((local_170) & 1) != 0) {
                loc_1157338: // loop header
                operator_delete@plt(local_180);
            }
            loc_1157340: // loop header
            auto call_18_1 = sub_1158264(this);
            x0 = (int64_t)(call_18_1);
            goto loc_1157148;
        }
        local_110 = 28;
        local_120 = 0;
        *(int64_t*)((char*)(x20) + 0x97) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_f8 = 0;
        local_f8 = 22;
        local_108 = 0;
        *(int32_t*)((char*)(x20) + 0x81) = 0x737465;
        local_f0 = 0;
        local_e0 = 0;
        *(int64_t*)((char*)(x20) + 0x91) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x20) + 0x79) = *(int64_t*)("PlayTickets");
        auto call_54_1 = operator_new@plt(48);
        local_f0 = (int64_t)(call_54_1);
        *(__int128*)((char*)(x20) + 0x60) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_54_1) = *(__int128*)("Tickets Store (Play) from Dashboard");
        *(__int128*)((char*)(call_54_1) + 0x10) = *(__int128*)((char*)("Tickets Store (Play) from Dashboard") + 0x10);
        *(uint8_t*)((char*)(call_54_1) + 0x23) = 0;
        local_c8 = 0;
        *(uint8_t*)((char*)(call_54_1) + 0x22) = 100;
        *(uint16_t*)((char*)(call_54_1) + 0x20) = 29281;
        local_d8 = 0;
        sub_115f60c(&local_110, &local_f8, &local_e0, &local_c8);
        if (((local_c8) & 1) == 0) {
            if (((local_e0) & 1) != 0) goto loc_1157b28;
            loc_1157944: // loop header
            if (((local_f8) & 1) != 0) goto loc_1157b38;
            loc_115794c: // loop header
            if (((local_110) & 1) != 0) {
                loc_1157954: // loop header
                operator_delete@plt(local_120);
            }
            loc_115795c: // loop header
            local_m38 = 0;
            local_m30 = 0;
            local_m28 = 0;
            local_m38 = 10;
            *(int32_t*)((char*)(x22) + 0xb1) = 0x73756f4a;
            *(uint16_t*)((char*)(x22) + 0xb5) = 116;
            auto call_59_1 = sub_ce4b78(&local_m38);
            x0 = (int64_t)(call_59_1);
            loc_1157988:
            if (((local_m38) & 1) == 0) goto loc_1157148;
            auto call_61_1 = operator_delete@plt(local_m28);
            x0 = (int64_t)(call_61_1);
            goto loc_1157148;
        }
        operator_delete@plt(local_d8);
        if (((local_e0) & 1) == 0) goto loc_1157944;
        loc_1157b28:
        operator_delete@plt(local_f0);
        if (((local_f8) & 1) == 0) goto loc_115794c;
        loc_1157b38:
        operator_delete@plt(local_108);
        if (((local_110) & 1) != 0) goto loc_1157954;
        goto loc_115795c;
        loc_115734c:
        local_238 = 28;
        local_220 = 0;
        local_220 = 16;
        local_230 = 0;
        *(int64_t*)((char*)(x23) + 0x69) = 0x6f666e49746e694d;
        local_248 = 0;
        local_210 = 0;
        *(int64_t*)((char*)(x23) + 0x81) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x23) + 0x87) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_200 = 0;
        auto call_19_1 = operator_new@plt(32);
        local_210 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x18) = 0;
        local_1e8 = 0;
        *(__int128*)((char*)(x23) + 0x48) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_19_1) + 0x10) = *(int64_t*)((char*)("Mint Info from Dashboard") + 0x10);
        *(__int128*)(call_19_1) = *(__int128*)("Mint Info from Dashboard");
        local_1f8 = 0;
        sub_115f60c(&local_238, &local_220, &local_200, &local_1e8);
        if (((local_1e8) & 1) == 0) {
            if (((local_200) & 1) != 0) goto loc_1157a48;
            loc_115740c: // loop header
            if (((local_220) & 1) != 0) goto loc_1157a58;
            loc_1157414: // loop header
            if (((local_238) & 1) != 0) {
                loc_115741c: // loop header
                operator_delete@plt(local_248);
            }
            loc_1157424: // loop header
            auto call_24_1 = sub_1157f84();
            x0 = (int64_t)(call_24_1);
            goto loc_1157148;
        }
        operator_delete@plt(local_1f8);
        if (((local_200) & 1) == 0) goto loc_115740c;
        loc_1157a48:
        operator_delete@plt(local_210);
        if (((local_220) & 1) == 0) goto loc_1157414;
        loc_1157a58:
        operator_delete@plt(local_230);
        if (((local_238) & 1) != 0) goto loc_115741c;
        goto loc_1157424;
        loc_115742c:
        local_2b8 = 28;
        local_2c8 = 0;
        *(int64_t*)((char*)(x22) + 0x7) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_2a0 = 0;
        local_2a0 = 22;
        local_2b0 = 0;
        *(int32_t*)((char*)(x23) + 0xf1) = 0x737465;
        local_290 = 0;
        local_280 = 0;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x23) + 0xe9) = *(int64_t*)("FreeTickets");
        auto call_25_1 = operator_new@plt(32);
        local_290 = (int64_t)(call_25_1);
        *(uint8_t*)((char*)(call_25_1) + 0x1b) = 0;
        local_268 = 0;
        *(__int128*)((char*)(x23) + 0xc8) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_25_1) + 0xb) = *(__int128*)((char*)("Try To Watch Ad For Tickets") + 0xb);
        *(__int128*)(call_25_1) = *(__int128*)("Try To Watch Ad For Tickets");
        local_278 = 0;
        sub_115f60c(&local_2b8, &local_2a0, &local_280, &local_268);
        if (((local_268) & 1) == 0) {
            if (((local_280) & 1) != 0) goto loc_1157a7c;
            loc_11574f4: // loop header
            if (((local_2a0) & 1) != 0) goto loc_1157a8c;
            loc_11574fc: // loop header
            if (((local_2b8) & 1) != 0) {
                loc_1157504: // loop header
                operator_delete@plt(local_2c8);
            }
            loc_115750c: // loop header
            auto call_30_1 = sub_c5e294();
            auto call_30_2 = sub_11f50b0(2);
            *(__int128*)((char*)(x22) + 0xb8) = simd_insert_u64(0.0, 0, g_data_0x1157f3c);
            local_250 = 0;
            local_m38 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
            local_260 = 0;
            auto vcall_30_3 = call_30_1->vfunc_5(call_30_2, &local_m38, 0, &local_250);
            x0 = (int64_t)(vcall_30_3);
            if (((local_250) & 1) == 0) goto loc_1157148;
            auto call_31_1 = operator_delete@plt(local_260);
            x0 = (int64_t)(call_31_1);
            goto loc_1157148;
        }
        operator_delete@plt(local_278);
        if (((local_280) & 1) == 0) goto loc_11574f4;
        loc_1157a7c:
        operator_delete@plt(local_290);
        if (((local_2a0) & 1) == 0) goto loc_11574fc;
        loc_1157a8c:
        operator_delete@plt(local_2b0);
        if (((local_2b8) & 1) != 0) goto loc_1157504;
        goto loc_115750c;
        loc_1157598:
        local_b0 = 28;
        local_98 = 0;
        local_a8 = 0;
        local_98 = 20;
        *(uint16_t*)((char*)(x20) + 0x21) = 28518;
        local_80 = 0;
        local_90 = 0;
        local_80 = 40;
        *(int32_t*)((char*)(x20) + 0x11) = 0x73657567;
        local_c0 = 0;
        *(int64_t*)((char*)(x20) + 0x37) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_68 = 0;
        local_78 = 0;
        *(int64_t*)((char*)(x20) + 0x31) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x20) + 0x19) = *(int64_t*)("LeagueInfo");
        std::string sso_80 = "Show Info On Leagues";
        sub_115f60c(&local_b0, &local_98, &sso_80, &local_68);
        if (((local_68) & 1) == 0) {
            if (((local_80) & 1) != 0) goto loc_11579e0;
            loc_1157648: // loop header
            if (((local_98) & 1) != 0) goto loc_11579f0;
            loc_1157650: // loop header
            if (((local_b0) & 1) != 0) {
                loc_1157658: // loop header
                operator_delete@plt(local_c0);
            }
            loc_1157660: // loop header
            auto call_37_1 = sub_ce4848();
            x0 = (int64_t)(call_37_1);
            goto loc_1157148;
        }
        operator_delete@plt(local_78);
        if (((local_80) & 1) == 0) goto loc_1157648;
        loc_11579e0:
        operator_delete@plt(local_90);
        if (((local_98) & 1) == 0) goto loc_1157650;
        loc_11579f0:
        operator_delete@plt(local_a8);
        if (((local_b0) & 1) != 0) goto loc_1157658;
        goto loc_1157660;
        loc_1157668:
        local_50 = 28;
        local_38 = 0;
        local_20 = 0;
        local_38 = 18;
        local_20 = 42;
        std::string sso_50 = "JoustDashboard";
        local_48 = 0;
        local_30 = 0;
        local_8 = 0;
        local_18 = 0;
        std::string sso_38 = "HowToPlay";
        std::string sso_20 = "Show How to Play Info";
        sub_115f60c(&sso_50, &sso_38, &sso_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_1157a14;
            loc_1157710: // loop header
            if (((local_38) & 1) != 0) goto loc_1157a24;
            loc_1157718: // loop header
            loc_1157728: // loop header
            auto call_43_1 = sub_115861c(this);
            x0 = (int64_t)(call_43_1);
            goto loc_1157148;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1157710;
        loc_1157a14:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_1157718;
        loc_1157a24:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_1157720;
        goto loc_1157728;
        loc_1157734:
        local_1d0 = 28;
        local_1b8 = 0;
        local_1b8 = 16;
        local_1c8 = 0;
        *(int64_t*)((char*)(x23) + 0x1) = 0x6b6e6142746e694d;
        local_1e0 = 0;
        local_1b0 = 0;
        *(int64_t*)((char*)(x23) + 0x19) = *(int64_t*)("JoustDashboard");
        *(int64_t*)((char*)(x23) + 0x1f) = *(int64_t*)((char*)("JoustDashboard") + 0x6);
        local_1a0 = 0;
        auto call_44_1 = operator_new@plt(32);
        local_1b0 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x18) = 0;
        local_188 = 0;
        *(__int128*)((char*)(x20) + 0x120) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_44_1) + 0x10) = *(int64_t*)((char*)("Mint Bank from Dashboard") + 0x10);
        *(__int128*)(call_44_1) = *(__int128*)("Mint Bank from Dashboard");
        local_198 = 0;
        sub_115f60c(&local_1d0, &local_1b8, &local_1a0, &local_188);
        if (((local_188) & 1) == 0) {
            if (((local_1a0) & 1) != 0) goto loc_1157ab0;
            loc_11577ec: // loop header
            if (((local_1b8) & 1) != 0) goto loc_1157ac0;
            loc_11577f4: // loop header
            if (((local_1d0) & 1) != 0) {
                loc_11577fc: // loop header
                operator_delete@plt(local_1e0);
            }
            loc_1157804: // loop header
            local_m38 = 0;
            local_m30 = 0;
            local_m28 = 0;
            local_m38 = 10;
            *(int32_t*)((char*)(x22) + 0xb1) = 0x73756f4a;
            *(uint16_t*)((char*)(x22) + 0xb5) = 116;
            auto call_49_1 = sub_ce4b94(&local_m38);
            x0 = (int64_t)(call_49_1);
            goto loc_1157988;
        }
        operator_delete@plt(local_198);
        if (((local_1a0) & 1) == 0) goto loc_11577ec;
        loc_1157ab0:
        operator_delete@plt(local_1b0);
        if (((local_1b8) & 1) == 0) goto loc_11577f4;
        loc_1157ac0:
        operator_delete@plt(local_1c8);
        if (((local_1d0) & 1) != 0) goto loc_11577fc;
        goto loc_1157804;
        loc_1157834:
        auto v50_1 = &vtable_std_function_func_AdaptorJoustScreen_ButtonDepress_int_0_std_allocator_AdaptorJoustScreen_ButtonDepress_int_0_void_int;
        local_m70 = (int64_t)((v50_1 + 16));
        local_m50 = (int64_t)(&local_m70);
        sub_756070(&local_m70, 0);
        x0 = (int64_t)(local_m50);
        if (&local_m70 != x0) {
            if (x0 == 0) goto loc_1157148;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1157adc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1157adc:
        auto vcall_87_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_87_1);
        goto loc_1157148;
        loc_1157874:
        auto call_53_1 = sub_1158434(this);
        x0 = (int64_t)(call_53_1);
        goto loc_1157148;
        loc_1157ae4:
        operator_delete@plt(local_138);
        if (((local_140) & 1) == 0) goto loc_1157328;
        loc_1157af4:
        operator_delete@plt(local_150);
        if (((local_158) & 1) == 0) goto loc_1157330;
        loc_1157b04:
        operator_delete@plt(local_168);
        if (((local_170) & 1) != 0) goto loc_1157338;
        goto loc_1157340;
        // 0x1157108..0x1157f0c: 897 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 190 basic blocks (15 unwind)
    }

    // vtable[98] @ 0x1158bec (4544 bytes, 1136 instructions)
    // strings: ["$LEAGUEICON","%d","$MINTBALANCE","$MINTPLANTRESOURCEGROUP","$MINTPLANTANIMNAME","$MINTPINATARESOURCEGROUP","$MINTPINATAIMAGE","JoustScreen","Play_UI_Leaderboard_Dialogue_Appear","LocalHighScoreText","JoustShowLocalHighScore","JoustSeasonsScreen","MintPlant","MintPinata","MintInfoButton","[","%lu","{"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_e1 = 0, local_e8 = 0, local_f0 = 0, local_f3 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = (int64_t)(((char*)(&local_100) + 8));
        sub_74c8ac(this);
        sub_751f30(/* sret_x8= */ &local_e0);
        std::string sso_c0 = "$LEAGUEICON";
        auto call_0_3 = sub_5dc6b8(&local_100, &local_a0, &sso_c0);
        x20 = (int64_t)(*(int64_t*)(call_0_3));
        x21 = (int64_t)(call_0_3);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_c0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_c0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_d0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_a0;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_e0);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_e0) & 1) == 0) ? (x8 | 1) : local_f0), ((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        sub_8bf6fc();
        auto call_11_2 = sub_123ea38();
        sub_14d5764("%d", ((int32_t)(call_11_2)), /* sret_x8= */ &local_e0);
        sso_c0 = "$MINTBALANCE";
        auto call_11_4 = sub_5dc6b8(&local_100, &local_a0, &sso_c0);
        x20 = (int64_t)(*(int64_t*)(call_11_4));
        x21 = (int64_t)(call_11_4);
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_c0 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_c0);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_d0;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_a0;
            *(int64_t*)(x21) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_f0;
        *(__int128*)(x21) = *(__int128*)(&local_e0);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_f0 = (int64_t)(call_22_1);
        *(__int128*)(&local_e0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("$MINTPLANTRESOURCEGROUP") + 0xf);
        *(__int128*)(&local_40) = *(__int128*)("$MINTPLANTRESOURCEGROUP");
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("$MINTPLANTRESOURCEGROUP");
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        auto call_22_2 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x20 = (int64_t)(*(int64_t*)(call_22_2));
        x21 = (int64_t)(call_22_2);
        x22 = (int64_t)(*(int64_t*)((char*)("$MINTPLANTRESOURCEGROUP") + 0xf));
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_23_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x48) = 0;
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_23_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_23_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_c0;
            *(int64_t*)(x21) = call_23_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_23_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        x24 = (int64_t)(&local_e0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 17741;
        *(__int128*)(&local_30) = *(__int128*)("$MINTPLANTANIMNAME");
        std::string sso_e0 = "$MINTPLANTANIMNAME";
        auto call_29_1 = sub_5dc6b8(&local_100, &local_c0, &sso_e0);
        x20 = (int64_t)(*(int64_t*)(call_29_1));
        x21 = (int64_t)(call_29_1);
        if (x20 == 0) {
            auto call_30_1 = operator_new@plt(80);
            local_e0 = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(__int128*)((char*)(call_30_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_30_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = local_c0;
            *(int64_t*)(x21) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_30_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_36_1 = operator_new@plt(32);
        local_f0 = (int64_t)(call_36_1);
        *(__int128*)(&local_e0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("$MINTPINATARESOURCEGROUP") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("$MINTPINATARESOURCEGROUP");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_36_1) = *(__int128*)("$MINTPINATARESOURCEGROUP");
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        auto call_36_2 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x20 = (int64_t)(*(int64_t*)(call_36_2));
        x21 = (int64_t)(call_36_2);
        x25 = (int64_t)(*(int64_t*)((char*)("$MINTPINATARESOURCEGROUP") + 0x10));
        if (x20 == 0) {
            auto call_37_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_37_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x48) = 0;
            *(int64_t*)(call_37_1) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x8) = 0;
            *(__int128*)((char*)(call_37_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_37_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_37_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = local_c0;
            *(int64_t*)(x21) = call_37_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_37_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 32;
        *(__int128*)(&local_0) = *(__int128*)("$MINTPINATAIMAGE");
        sso_e0 = "$MINTPINATAIMAGE";
        auto call_43_1 = sub_5dc6b8(&local_100, &local_c0, &sso_e0);
        x20 = (int64_t)(*(int64_t*)(call_43_1));
        x21 = (int64_t)(call_43_1);
        if (x20 == 0) {
            auto call_44_1 = operator_new@plt(80);
            local_e0 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_c0;
            *(int64_t*)(x21) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x20 = (int64_t)(call_44_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        sub_5afa28((x20 + 56), g_data_0x1c7dc30, 0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        sub_749f84(/* sret_x8= */ &local_b8);
        auto call_50_2 = sub_5d8abc(&local_b8);
        if (((call_50_2) & 1) != 0) {
            auto call_51_1 = sub_74aa58();
            if (((call_51_1) & 1) == 0) goto loc_1159268;
            sub_74a360(/* sret_x8= */ &local_a0);
            auto call_52_2 = sub_5d8abc(&local_a0);
            if (((call_52_2) & 1) == 0) goto loc_1159358;
            auto call_53_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_53_1, &local_a0, /* sret_x8= */ &local_e0);
            auto call_53_3 = RtWeakPtr_IsNull_0x14d926c(&local_e0);
            x20 = (int64_t)(call_53_1);
            if (((call_53_3) & 1) != 0) goto loc_1159364;
            auto call_54_1 = RtWeakPtr_GetTableId_0x14d9178(&local_e0);
            auto call_54_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_54_1)));
            x0 = (int64_t)(call_54_2);
            if (x0 == 0) goto loc_1159364;
            auto call_55_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_e0);
            x20 = (int64_t)(call_55_1);
            goto loc_1159368;
        }
        x20 = 0;
        loc_1159738:
        x21 = 0;
        loc_115973c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_112_1 = operator_new@plt(40);
            sub_d1b8a0(call_112_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd48));
        }
        sso_e0 = "JoustScreen";
        auto call_113_1 = sub_d1c45c(x0, &sso_e0, &local_100);
        x22 = (int64_t)(call_113_1);
        sub_81c5cc(this, x22);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_116_1 = operator_new@plt(72);
            memset@plt(call_116_1, 0, 72);
            *(int64_t*)(call_116_1) = &vtable_AudioMgr;
            *(int64_t*)((call_116_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x25) + 0x180) = call_116_1;
            *(int64_t*)((char*)(call_116_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_116_1) + 0x10) = (call_116_1 + 0x18);
            auto call_116_3 = operator_new@plt(16);
            *(int32_t*)(call_116_3) = 0;
            *(int64_t*)((char*)(call_116_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_116_1 + 56)), call_116_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_116_1 + 48)), call_116_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_116_1) + 0x28) = call_116_3;
            *(int64_t*)((char*)(call_116_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_Leaderboard_Dialogue_Appear", 0);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 29816;
        *(__int128*)(&local_40) = *(__int128*)("LocalHighScoreText");
        sso_e0 = "LocalHighScoreText";
        auto call_117_2 = sub_75c2b8();
        local_c0 = 0;
        local_d0 = 0;
        auto call_117_3 = operator_new@plt(32);
        local_d0 = (int64_t)(call_117_3);
        *(int64_t*)((char*)(call_117_3) + 0xf) = *(int64_t*)((char*)("JoustShowLocalHighScore") + 0xf);
        *(__int128*)(call_117_3) = *(__int128*)("JoustShowLocalHighScore");
        *(__int128*)(&local_c0) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(call_117_3) + 0x17) = 0;
        auto call_117_4 = sub_75c7c0(call_117_2, &local_c0);
        sub_81cc84(this, &sso_e0, (((int32_t)(call_117_4)) & 1));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 28261;
        sso_e0 = "JoustSeasonsScreen";
        sub_81cc84(this, &sso_e0, 0);
        sso_e0 = "MintPlant";
        sub_81cc84(this, &sso_e0, ((int32_t)x21));
        sso_e0 = "MintPinata";
        sub_81cc84(this, &sso_e0, ((int32_t)x20));
        sso_e0 = "MintInfoButton";
        sub_81cc84(this, &sso_e0, (((int32_t)x20) | ((int32_t)x21)));
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_a0 = 0;
        local_e0 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 29816;
        *(__int128*)(&local_e1) = *(__int128*)(&local_40);
        local_f3 = 0;
        local_b0 = 0;
        sub_5b5b84(&local_a0, "[", 24);
        auto call_129_2 = sub_756d04();
        sub_14d5764("%lu", call_129_2, /* sret_x8= */ &local_70);
        sub_14cfa34(&local_70, /* sret_x8= */ &local_88);
        sub_14a4c04(&local_a0, "{", &local_88, /* sret_x8= */ &local_c0);
        sub_81c924(this, &local_e0, &local_c0);
        if (((local_c0) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_1159b24;
            loc_1159ab4: // loop header
            if (((local_70) & 1) != 0) goto loc_1159b34;
            loc_1159abc: // loop header
            if (((local_a0) & 1) != 0) goto loc_1159b44;
            loc_1159ac4: // loop header
            if (((local_e0) & 1) != 0) {
                loc_1159acc: // loop header
                operator_delete@plt(local_f0);
            }
            loc_1159ad4: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            auto call_135_2 = sub_5afb78(&local_100, local_108);
            x0 = (int64_t)(call_135_2);
            return x0;
        }
        operator_delete@plt(local_d0);
        if (((local_88) & 1) == 0) goto loc_1159ab4;
        loc_1159b24:
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_1159abc;
        loc_1159b34:
        operator_delete@plt(local_80);
        if (((local_a0) & 1) == 0) goto loc_1159ac4;
        loc_1159b44:
        operator_delete@plt(local_b0);
        if (((local_e0) & 1) != 0) goto loc_1159acc;
        goto loc_1159ad4;
        loc_1159268:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_b8);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_61_2 = operator_new@plt(32);
        local_f0 = (int64_t)(call_61_2);
        *(int64_t*)((char*)(call_61_2) + 0xf) = x22;
        *(uint8_t*)((char*)(call_61_2) + 0x17) = 0;
        *(__int128*)(&local_e0) = *(__int128*)(&local_50);
        *(__int128*)(call_61_2) = *(__int128*)(&local_40);
        auto call_61_3 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x21 = (int64_t)(*(int64_t*)(call_61_3));
        x22 = (int64_t)(call_61_3);
        if (x21 == 0) {
            auto call_62_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_62_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x48) = 0;
            *(int64_t*)(call_62_1) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x8) = 0;
            *(__int128*)((char*)(call_62_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_62_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_62_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x10) = local_c0;
            *(int64_t*)(x22) = call_62_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x21 = (int64_t)(call_62_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((x20 + 128));
        if (x0 != x8) {
            auto v72_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x90) : (x8 + 1));
            auto v72_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x80)) >> 1) : *(int64_t*)((char*)(x20) + 0x88));
            sub_5afa28(x0, v72_1, v72_2);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_b8);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 36;
        *(uint16_t*)((char*)(x24) + 0x11) = 17741;
        *(__int128*)(&local_e1) = *(__int128*)(&local_30);
        local_f3 = 0;
        auto call_79_2 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x21 = (int64_t)(*(int64_t*)(call_79_2));
        x22 = (int64_t)(call_79_2);
        if (x21 == 0) {
            auto call_80_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_80_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x48) = 0;
            *(int64_t*)(call_80_1) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x8) = 0;
            *(__int128*)((char*)(call_80_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_80_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_80_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x10) = local_c0;
            *(int64_t*)(x22) = call_80_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x21 = (int64_t)(call_80_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((x20 + 152));
        if (x0 != x8) {
            auto v85_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : (x8 + 1));
            auto v85_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
            sub_5afa28(x0, v85_1, v85_2);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x20 = 0;
        x21 = 1;
        goto loc_115973c;
        loc_1159358:
        x20 = 0;
        loc_1159734:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_1159738;
        loc_1159364:
        x20 = 0;
        loc_1159368:
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        auto call_66_2 = operator_new@plt(32);
        local_f0 = (int64_t)(call_66_2);
        *(int64_t*)((char*)(call_66_2) + 0x10) = x25;
        *(uint8_t*)((char*)(call_66_2) + 0x18) = 0;
        *(__int128*)(&local_e0) = *(__int128*)(&local_20);
        *(__int128*)(call_66_2) = *(__int128*)(&local_10);
        auto call_66_3 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x21 = (int64_t)(*(int64_t*)(call_66_3));
        x22 = (int64_t)(call_66_3);
        if (x21 == 0) {
            auto call_67_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_67_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x48) = 0;
            *(int64_t*)(call_67_1) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x8) = 0;
            *(__int128*)((char*)(call_67_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_67_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_67_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x10) = local_c0;
            *(int64_t*)(x22) = call_67_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x21 = (int64_t)(call_67_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((x20 + 112));
        if (x0 != x8) {
            auto v92_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1));
            auto v92_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x70)) >> 1) : *(int64_t*)((char*)(x20) + 0x78));
            sub_5afa28(x0, v92_1, v92_2);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_a0);
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 32;
        *(__int128*)(&local_e1) = *(__int128*)(&local_0);
        auto call_99_2 = sub_5dc6b8(&local_100, &local_c0, &local_e0);
        x21 = (int64_t)(*(int64_t*)(call_99_2));
        x22 = (int64_t)(call_99_2);
        if (x21 == 0) {
            auto call_100_1 = operator_new@plt(80);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            *(int64_t*)((char*)(call_100_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x48) = 0;
            *(int64_t*)(call_100_1) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x8) = 0;
            *(__int128*)((char*)(call_100_1) + 0x20) = *(__int128*)(&local_e0);
            *(int64_t*)((char*)(call_100_1) + 0x30) = local_f0;
            *(int64_t*)((char*)(call_100_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_100_1) + 0x10) = local_c0;
            *(int64_t*)(x22) = call_100_1;
            x8 = (int64_t)(*(int64_t*)(local_100));
            x21 = (int64_t)(call_100_1);
            if (x8 != 0) {
                local_100 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_108);
            local_110 = (int64_t)((local_110 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)((x20 + 88));
        if (x0 != x8) {
            auto v105_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x68) : (x8 + 1));
            auto v105_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x58)) >> 1) : *(int64_t*)((char*)(x20) + 0x60));
            sub_5afa28(x0, v105_1, v105_2);
        }
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x20 = 1;
        goto loc_1159734;
        // 0x1158bec..0x1159dac: 1136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 216 basic blocks (35 unwind)
    }

    // vtable[99] @ 0x1159dac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1159db0(this);
        // 0x1159dac..0x1159db0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0x115a5fc (472 bytes, 118 instructions)
    // strings: ["FeaturedPlantImage"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_74f3dc(this);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            sub_1158434(this);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
            }
            *(uint8_t*)((char*)(x8) + 0x218) = 0;
        }
        auto call_4_1 = sub_715bf0();
        auto call_4_2 = sub_14591e0();
        if (((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x128))) > ((int32_t)(call_4_2))) {
            sub_115861c(this);
        }
        sub_74a454(/* sret_x8= */ &local_20);
        std::string sso_8 = "FeaturedPlantImage";
        auto call_6_2 = sub_125bf1c(this->ptr_e8, &sso_8);
        x19 = (int64_t)(call_6_2);
        if (x19 != 0) {
            auto call_9_1 = sub_5d8abc(&local_20);
            if (((call_9_1) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x1b8));
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                ((auto(*)(...))(x22))(x19, 0, ((int32_t)((*(float*)((char*)(x20) + 0xe4) * *(float*)((char*)(x19) + 0x288)))), (*(float*)((char*)(x20) + 0xe4) * *(float*)((char*)(x19) + 0x288)), *(float*)((char*)(x19) + 0x288));
            }
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x115a5fc..0x115a7d4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x60a614 (368 bytes, 92 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x60a784 (152 bytes, 38 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if ((uint64_t)(((int32_t)((((int32_t)x20) - 4)))) < (uint64_t)(5)) {
                loc_60a7c8: // loop header
                return sub_756018();
            }
            if (((int32_t)x20) != 2) {
                if (((int32_t)x20) != 3) {
                    loc_60a80c:
                    return x0;
                }
                sub_ce4da0();
                sub_12c7110();
                goto loc_60a7c8;
            }
            sub_ce4da0();
            auto call_7_2 = sub_12c7110();
            *(uint8_t*)((char*)(arg0) + 0x15d) = 1;
            x0 = (int64_t)(call_7_2);
        }
        goto loc_60a80c;
        // 0x60a784..0x60a81c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x60a81c (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60a81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        *(uint8_t*)((char*)(arg0) + 0x15c) = 0;
        auto call_0_1 = sub_81ce20(arg0, 1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 0) goto loc_60a900;
                local_50 = 0;
                local_20 = 0;
                sub_7539ac(&local_30, sp);
                x0 = (int64_t)(local_20);
                if (sp == x0) goto loc_60a8c8;
                if (x0 == 0) goto loc_60a8d4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_60a8d0;
            }
            sub_74f1b8(*(int32_t*)((char*)(arg0) + 0x110));
            sub_1458b08();
            arg0->vfunc_44(0);
            auto call_6_4 = sub_81c54c(arg0);
            x0 = (int64_t)(call_6_4);
        }
        loc_60a900:
        return x0;
        loc_60a8c8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8d0:
        ((auto(*)(...))(x8))(x0);
        loc_60a8d4:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_60a900;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_60a8fc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_60a8fc:
        auto vcall_13_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_13_1);
        goto loc_60a900;
        // 0x60a81c..0x60a98c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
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

    // helper @ 0x60c250 (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x60c250..0x60c26c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x62cf08 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62cf08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_62cffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_62cfac;
                goto loc_62cfbc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_62cfac:
            memcpy@plt(x21, x23, x22);
            loc_62cfbc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_HowToPlayScreenData;
        auto call_9_1 = sub_635504((arg0 + 0x20), (arg1 + 32));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return call_9_1;
        loc_62cffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x62cf08..0x62d038: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x635504 (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x21) >= (uint64_t)(0x38e38e38e38e38f)) goto loc_6355b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 72));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_6355d0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                    x21 = (int64_t)((x21 + 72));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6355b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x635504..0x6355d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6355d0 (564 bytes, 141 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6355d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6357a0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_635660;
                goto loc_635670;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_635660:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_635670:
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6357a8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6356ec;
                goto loc_6356fc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_6356ec:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6356fc:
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
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6357b0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_635774;
                goto loc_635784;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_635774:
            auto call_25_1 = memcpy@plt(x22, x20, x23);
            x0 = (int64_t)(call_25_1);
            loc_635784:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_6357a0:
        throw_length_error_0x5ac64c(arg0);
        loc_6357a8:
        throw_length_error_0x5ac64c(x21);
        loc_6357b0:
        throw_length_error_0x5ac64c(x22);
        // 0x6355d0..0x635804: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x635804 (152 bytes, 38 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_635884;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_635888;
        }
        return x0;
        loc_635884:
        x0 = (int64_t)(x20);
        loc_635888:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x635804..0x63589c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x65d620 (92 bytes, 23 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustNetworkIssue + 840)), 1, (&vtable_AdaptorJoustNetworkIssue + 928));
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)(arg0) = &vtable_AdaptorJoustNetworkIssue;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x114) = ((int32_t)(((int32_t)(arg2))));
        return call_0_1;
        // 0x65d620..0x65d67c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66511c (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2))) == 3);
        // 0x66511c..0x665130: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d4, classCallers=13)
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

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x7368c8 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7368c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x7368c8..0x7369e0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x736ca4 (280 bytes, 70 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x736ca4..0x736dbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x737288 (364 bytes, 91 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x18)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 8));
        *(int64_t*)((char*)((arg1 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 8)) + 0x10) = 0;
        *(int64_t*)((arg1 + 8)) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 40)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 40));
        *(int64_t*)((char*)((arg1 + 40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 40)) + 0x10) = 0;
        *(int64_t*)((arg1 + 40)) = 0;
        x21 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 64)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 64));
        *(int64_t*)((char*)((arg1 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 64)) + 0x10) = 0;
        *(int64_t*)((arg1 + 64)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        // 0x737288..0x7373f4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x749760 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x749760..0x749764: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749930 (164 bytes, 41 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            return 1;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        return sub_111b4fc(x19);
        // 0x749930..0x7499d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x749a78 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) == 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b4fc(x19);
            if (((call_5_1) & 1) == 0) goto loc_749b74;
        }
        auto call_6_1 = sub_14592b8();
        x19 = (int64_t)(call_6_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((float)((int64_t)(call_6_1))));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(104);
            memset@plt(call_7_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_7_1);
        }
        auto call_8_1 = sub_111b408(x20);
        nzcv = arm64_fcmp_nzcv(((float)((int64_t)(call_8_1))), s8); // 0x749b5c
        x0 = (int64_t)((((int32_t)((x19 == 0))) | ((int32_t)((((float)((int64_t)(call_8_1))) >= s8)))));
        loc_749b78:
        return x0;
        loc_749b74:
        x0 = 0;
        goto loc_749b78;
        // 0x749a78..0x749b8c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x749d20 (112 bytes, 28 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_14592b8();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        return ((x19 - call_2_1) & (~((int64_t)((x19 - call_2_1)) >> 63)));
        // 0x749d20..0x749d90: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x749f84 (988 bytes, 247 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_18 = "JoustForceFilamint";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_18);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0xd28) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_PlantFamilyType;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                x20 = (int64_t)(call_4_1);
            }
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 16;
            auto call_5_1 = sub_6eb864((x20 + 8), &local_18);
            x21 = (int64_t)(call_5_1);
            if ((x20 + 16) == x21) goto loc_74a250;
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_6_2);
            goto loc_74a258;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd28));
        x21 = 0;
        x23 = 0;
        x25 = (int64_t)((&local_18 | 1));
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_PlantFamilyType);
        x27 = 0x6e616c70;
        x28 = 116;
        if (x0 == 0) {
            loc_74a108:
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)(call_10_1) = x26;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int64_t*)((char*)(x24) + 0xd28) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x0 = (int64_t)(call_10_1);
        }
        do {
            if (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_13_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((call_13_1 + 0x10)) = 0;
                    *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PlantFamilyType;
                    *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                    *(int64_t*)((char*)(x24) + 0xd28) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                    x0 = (int64_t)(call_13_1);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x0) + 0x20) + x21));
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 10;
                *(uint8_t*)((char*)(x25) + 0x4) = ((int32_t)x28);
                *(int32_t*)(x25) = ((int32_t)x27);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1098c38(&local_18, (x20 + 104), 1, /* sret_x8= */ sp);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_20_1 = sub_5d8abc(sp);
                if (((call_20_1) & 1) == 0) goto loc_74a0e8;
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                goto loc_74a0e8;
            }
            sub_14d90ec(sret_x8, &local_10);
            auto call_27_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_27_2);
            goto loc_74a268;
            loc_74a0e8: // loop header
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd28));
            x21 = (int64_t)((x21 + 8));
            x23 = (int64_t)((x23 + 1));
        } while (x0 != 0);
        goto loc_74a108;
        loc_74a250:
        auto call_22_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_22_1);
        loc_74a258:
        if (((local_18) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_24_1);
        }
        loc_74a268: // loop header
        return x0;
        // 0x749f84..0x74a360: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (7 unwind)
    }

    // helper @ 0x74a360 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_749f84(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_dce008(sp, (x20 + 176), /* sret_x8= */ sret_x8);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x74a360..0x74a454: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x74a454 (1432 bytes, 358 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(&local_b0);
        x22 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 18;
        *(uint16_t*)((char*)(x21) + 0x9) = 114;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("sunflower");
        auto call_2_1 = sub_5badac((x20 + 8), &local_b0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_7_1 = sub_74a9ec();
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if (x0 != 0) {
            sub_5b7c9c(((char*)(&local_b0) + 8), /* sret_x8= */ &local_b0);
            local_b0 = 0;
            sub_5b7c9c(&local_30);
            sub_737288(((char*)(&local_b0) + 8), &local_30);
            local_30 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x20 = (int64_t)(((char*)(&local_b0) + 8));
            if (((local_90) & 1) != 0) goto loc_74a808;
            if (((local_70) & 1) != 0) goto loc_74a818;
            loc_74a59c: // loop header
            if (((local_58) & 1) != 0) {
                loc_74a5a4: // loop header
                operator_delete@plt(local_68);
            }
            loc_74a5ac: // loop header
            local_30 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_30);
            local_130 = 0;
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x26 = (int64_t)(((char*)(&local_b0) + 48));
            x28 = 0;
            do {
                local_b0 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)((char*)(x21) + 0x28) + x28)))));
                sub_5b8044(x20, ((*(int64_t*)((char*)(x21) + 0x28) + x28) + 0x8));
                local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x21) + 0x28) + x28)) + 0x80))));
                x8 = (int64_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x21) + 0x28) + x28)) + 0x80));
                x22 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) + x28));
                if (((int32_t)(x8)) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    if (((local_e0) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x26);
                        x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x22 != 0) goto loc_74a700;
                        goto loc_74a6d0;
                    }
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_74a82c;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_74a6b4;
                        goto loc_74a6c4;
                    }
                    auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x19 = (int64_t)(x27);
                    x24 = (int64_t)(call_23_1);
                    loc_74a6b4:
                    memcpy@plt(x24, x23, x22);
                    loc_74a6c4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x22 == 0) {
                        loc_74a6d0:
                        auto call_26_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                        *(int64_t*)((call_26_1 + 0x10)) = 0;
                        *(int64_t*)(call_26_1) = x25;
                        *(int64_t*)((char*)(call_26_1) + 0x8) = (call_26_1 + 0x10);
                        *(int64_t*)((char*)(x27) + 0x18) = call_26_1;
                        *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_26_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_26_1) + 0x3c) = -1;
                        x22 = (int64_t)(call_26_1);
                    }
                    loc_74a700:
                    auto call_27_1 = sub_5badac((x22 + 8), &local_30);
                    x23 = (int64_t)(call_27_1);
                    if ((x22 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    }
                    sub_14d91c8(x19, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x8 = (int64_t)(local_130);
                }
                x28 = (int64_t)((x28 + 136));
            } while (((int32_t)x8) == 0);
            local_b8 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            local_b8 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            auto call_42_1 = Sexy_RtObject_vfunc_2_0x163b344(x20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        loc_74a808:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_74a59c;
        loc_74a818:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_74a5a4;
        goto loc_74a5ac;
        loc_74a82c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x74a454..0x74a9ec: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 86 basic blocks (8 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74aa58 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74aa58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_749f84(/* sret_x8= */ &local_8);
        sub_8bf6fc();
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_12429e8(x19, (x20 + 104));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((int32_t)(call_4_2)));
        return (((int32_t)x19) & 1);
        // 0x74aa58..0x74ab54: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x74eccc (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 8);
        // 0x74eccc..0x74ed1c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f188 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_716cb4();
        return (call_0_1 + 48);
        // 0x74f188..0x74f1a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74f1b8 (92 bytes, 23 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)x19);
        return x0;
        // 0x74f1b8..0x74f214: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74f214 (84 bytes, 21 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)(call_0_1) + 0x80) - *(int64_t*)((char*)(call_0_1) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v0_3 = (*(int64_t*)((char*)(call_0_1) + 0x78) + ((((uint64_t)(v0_2) > (uint64_t)(((int32_t)(((int32_t)(arg0)))))) ? ((int32_t)(((int32_t)(arg0)))) : 0) * 24));
        return sub_14cfa34(v0_3, /* sret_x8= */ sret_x8);
        // 0x74f214..0x74f268: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74f364 (120 bytes, 30 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x19 == 0) goto loc_74f3b8;
            loc_74f384: // loop header
            auto call_2_1 = sub_7366fc();
            auto call_2_2 = sub_7365dc(call_2_1, x19);
            x0 = (int64_t)((call_2_2 != 0));
            goto loc_74f3bc;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x230));
        if (x19 != 0) goto loc_74f384;
        loc_74f3b8:
        x0 = 0;
        loc_74f3bc:
        return x0;
        // 0x74f364..0x74f3dc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74f3dc (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_74f3dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1459228();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        if (x19 > call_2_1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) goto loc_74f4dc;
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x19 != 0) goto loc_74f4f8;
            goto loc_74f564;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x19 == 0) {
            auto call_7_1 = operator_new@plt(104);
            memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_7_1);
        }
        auto call_8_1 = sub_111b214(x19);
        auto v8_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(call_8_1) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        auto v8_3 = (v8_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(call_8_1) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63));
        sub_1459248(((call_8_1 + 86400) - (call_8_1 - (v8_3 * 86400))));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x19 != 0) goto loc_74f54c;
            goto loc_74f564;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x930)) + 0x230));
        if (x19 != 0) {
            loc_74f54c:
            auto call_17_1 = sub_7366fc();
            sub_7365dc(call_17_1, x19);
            loc_74f55c:
            x0 = (int64_t)(((nzcv & 4u) == 0u));
            goto loc_74f568;
        }
        loc_74f564:
        x0 = 0;
        loc_74f568:
        return x0;
        loc_74f4dc:
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x930)) + 0x230));
        if (x19 != 0) {
            loc_74f4f8:
            auto call_12_1 = sub_7366fc();
            auto call_12_2 = sub_7365dc(call_12_1, x19);
            x0 = (int64_t)(call_12_2);
            if (x0 == 0) goto loc_74f568;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            }
            goto loc_74f55c;
        }
        goto loc_74f564;
        // 0x74f3dc..0x74f594: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x74fef0 (620 bytes, 155 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74fef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x20 != 0) goto loc_74ff54;
            goto loc_74ffc0;
        }
        auto call_3_1 = operator_new@plt(584);
        sub_8db6ac(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x230));
        if (x20 != 0) {
            loc_74ff54:
            auto call_4_1 = sub_7366fc();
            auto call_4_2 = sub_7365dc(call_4_1, x20);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    auto call_6_1 = operator_new@plt(584);
                    sub_8db6ac(call_6_1);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                auto call_7_1 = sub_7366fc();
                auto call_7_2 = sub_7365dc(call_7_1, *(int64_t*)((char*)(x8) + 0x230));
                sub_14cfd1c((call_7_2 + 40), /* sret_x8= */ &local_8);
                sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_750020;
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
                goto loc_75002c;
            }
        }
        loc_74ffc0:
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_12_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) {
            loc_750014: // loop header
            if (*(int64_t*)((char*)(sret_x8) + 0x8) != 0) goto loc_7500bc;
            goto loc_750070;
        }
        loc_750068:
        if (((uint64_t)(x8) >> 1) == 0) {
            loc_750070:
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            x0 = (int64_t)(call_23_1);
        }
        loc_7500bc:
        return x0;
        loc_750020:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_75002c:
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_750014;
        goto loc_750068;
        // 0x74fef0..0x75015c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x7506a0 (160 bytes, 40 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7506a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x20 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x19);
        auto v4_2 = ((*(int64_t*)((char*)(x20) + 0x228) - call_4_1) & (~((int64_t)((*(int64_t*)((char*)(x20) + 0x228) - call_4_1)) >> 63)));
        return v4_2;
        // 0x7506a0..0x750740: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7509ac (160 bytes, 40 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7509ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x20 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x19);
        auto v4_2 = ((*(int64_t*)((char*)(x20) + 0x240) - call_4_1) & (~((int64_t)((*(int64_t*)((char*)(x20) + 0x240) - call_4_1)) >> 63)));
        return v4_2;
        // 0x7509ac..0x750a4c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x7512bc (104 bytes, 26 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7512bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            operator_new@plt(0x180);
            sub_105d5e8();
        }
        auto call_2_1 = sub_105d80c();
        return call_2_1->vfunc_5(/* sret_x8= */ sret_x8);
        // 0x7512bc..0x751324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x751328 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_ce7424();
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_749a78();
            x19 = (int64_t)(call_1_1);
            if (((call_1_2) & 1) == 0) goto loc_751354;
        }
        x0 = 1;
        loc_751364:
        return x0;
        loc_751354:
        auto call_3_1 = sub_123e868(x19);
        x0 = (int64_t)((((int32_t)(call_3_1)) > 0));
        goto loc_751364;
        // 0x751328..0x751370: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x751514 (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return *(int32_t*)((char*)(x8) + 0x48);
        // 0x751514..0x751564: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x751d90 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_2 = (*(int64_t*)((char*)(call_0_1) + 0x70) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg0))))) * (int64_t)(int32_t)(24)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x70));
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
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_751e58;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_751e34;
                goto loc_751e44;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_751e34:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_751e44:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_751e58:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751d90..0x751e60: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x751f30 (252 bytes, 63 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_715bf0(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58)) != 0) {
            auto v1_1 = (((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(((int32_t)(x20)))) ? ((int32_t)(x20)) : 0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x9 = (int64_t)((x8 + (v1_1 * 24)));
            x10 = (int64_t)(v1_1);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_751fb0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_752014;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_752014:
        return x0;
        loc_751fb0:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (x10 * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (x10 * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752000;
                goto loc_752010;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752000:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752010:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_752014;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x751f30..0x75202c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x7533e8 (680 bytes, 170 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7533e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x9) + 0x138));
            if (((x8) & 1) != 0) goto loc_753478;
            loc_753424: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_753480;
            loc_75342c: // loop header
            if (x9 == 0) {
                operator_new@plt(584);
                auto call_4_2 = sub_8db6ac();
                x0 = (int64_t)(call_4_2);
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x138))) & 1) != 0) goto loc_7535a0;
            x8 = (int64_t)((x9 + 312));
            goto loc_75358c;
        }
        operator_new@plt(584);
        auto call_7_2 = sub_8db6ac();
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x930)) + 0x138));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        if (((x8) & 1) == 0) goto loc_753424;
        loc_753478:
        if (*(int64_t*)((char*)(x9) + 0x140) != 0) goto loc_75342c;
        loc_753480:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_10_1) + 0x88) = 0;
            *(int64_t*)(call_10_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_10_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_10_1 + 0x80)) = 0;
            memset@plt((call_10_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_10_1) + 0x78) = (call_10_1 + 0x80);
            *(int64_t*)((call_10_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_10_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x90) = (call_10_1 + 0x98);
            *(int32_t*)((char*)(call_10_1) + 0xa8) = 141;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_11beda0(x20, 93);
        auto call_11_2 = sub_14d8788();
        auto call_11_3 = sub_14d8934(call_11_2, "J");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_4 = sub_14d8788();
        sub_14d89c4(call_11_4, ((int32_t)(((int32_t)(call_11_3)))));
        auto call_11_6 = sub_14d8788();
        auto call_11_7 = sub_14d896c(call_11_6, ((int32_t)(((int32_t)(call_11_3)))));
        sub_14ee610(call_11_1, sp, /* sret_x8= */ &local_10);
        auto call_11_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_11_1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_11_11 = sub_14d8788();
        auto call_11_12 = sub_14d89ec(call_11_11, local_0);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_11_12);
        x8 = (int64_t)((call_11_9 + 0x20));
        x21 = (int64_t)(call_11_9);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_75358c:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_753640;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_7535b8;
            loc_7535e0:
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_753600:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_753610:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_7535a0:
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_7535b8: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_753600;
                goto loc_753610;
            }
            goto loc_7535e0;
        }
        loc_753640:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7533e8..0x753690: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x7539ac (560 bytes, 140 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7539ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f938));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_8fd240();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x938));
        }
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(((x8 == 0) ? 0 : (x8 - 8)));
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x930));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int32_t*)((char*)(x9) + 0x28));
        x22 = (int64_t)(*(int32_t*)((char*)(x9) + 0x2c));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_753a80;
            auto vcall_6_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_6_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_753a78;
            loc_753a50: // loop header
            if (arg1 == x0) goto loc_753aa4;
            auto vcall_8_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_8_1);
            goto loc_753abc;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        loc_753a78: // loop header
        local_20 = 0;
        loc_753abc:
        sub_8fdd10(x19, ((int32_t)x22), ((int32_t)x21), &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_753b00;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753afc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753afc:
        ((auto(*)(...))(x8))(x0);
        loc_753b00:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_753b2c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_753b28;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_753b28:
        auto vcall_23_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_23_1);
        loc_753b2c:
        return x0;
        loc_753a80:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_753a50;
        goto loc_753a78;
        loc_753aa4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_753abc;
        // 0x7539ac..0x753bdc: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x753bdc (624 bytes, 156 instructions, role=helper_d5, classCallers=2)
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

    // helper @ 0x753e4c (604 bytes, 151 instructions, role=helper_d5, classCallers=2)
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

    // helper @ 0x756018 (88 bytes, 22 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_65d620(call_0_1, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        return sub_81c4fc(call_0_1);
        // 0x756018..0x756070: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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

    // helper @ 0x75694c (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75694c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8bf6fc();
        std::string sso_0 = "nar_joust_unlock";
        auto call_0_2 = sub_1245e5c(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x75694c..0x7569e8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x756d04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1459298(arg0);
        // 0x756d04..0x756d08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8018a8 (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8018a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto call_0_1 = sub_802960(*(int64_t*)(arg0), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x10 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((uint64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd)) > (uint64_t)(1)) ? (((int64_t)(x8) >> 3) * 0xcccccccccccccccd) : (0 + 1));
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            x11 = (int64_t)(v1_1);
            if ((uint64_t)(x11) <= (uint64_t)(1)) {
                x9 = 0;
            } else {
                x9 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = 0;
                x13 = (int64_t)(x10);
                do {
                    *(int32_t*)(x13) = ((int32_t)x12);
                    *(int32_t*)((char*)(x13) + 0x28) = ((int32_t)((((int32_t)x12) + 1)));
                    x12 = (int64_t)((x12 + 2));
                    x13 = (int64_t)((x13 + 80));
                } while (x9 != x12);
                if (x11 == x9) {
                    loc_80193c:
                    return x0;
                }
            }
            x10 = (int64_t)((x10 + (x9 * 40)));
            do {
                *(int32_t*)(x10) = ((int32_t)x9);
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((x10 + 0x28));
            } while ((uint64_t)(x8) > (uint64_t)(x9));
        }
        goto loc_80193c;
        // 0x8018a8..0x801948: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x801d0c (92 bytes, 23 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_801d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustLeaderboard + 848)), 1, (&vtable_AdaptorJoustLeaderboard + 936));
        *(int64_t*)(arg0) = &vtable_AdaptorJoustLeaderboard;
        *(int64_t*)((char*)(arg0) + 0x110) = (&vtable_AdaptorJoustLeaderboard + 984);
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = memset@plt((arg0 + 296), 0, 72);
        return call_0_3;
        // 0x801d0c..0x801d68: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x802070 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_802070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        x0 = (int64_t)((arg0 + 344));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto call_1_1 = sub_8026ac(x0, *(int64_t*)(x2), *(int64_t*)((char*)(x2) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x120) = arg3;
        return x0;
        // 0x802070..0x8020ac: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8026ac (692 bytes, 173 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8026ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 == 0) goto loc_802878;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x23) goto loc_802860;
            do {
                x24 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_802864;
        }
        auto v7_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x25 = (int64_t)(v7_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        x27 = (int64_t)((v7_1 - arg1));
        if ((x25 - arg1) != 0) {
            x28 = 0;
            do {
                *(int64_t*)((char*)((x23 + x28)) + 0x5) = *(int64_t*)((char*)((arg1 + x28)) + 0x5);
                *(int64_t*)((x23 + x28)) = *(int64_t*)((arg1 + x28));
                x8 = (int64_t)((arg1 + x28));
                x9 = (int64_t)((x23 + x28));
                if (arg1 != x23) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? (x8 + 20) : *(int64_t*)((char*)(x8) + 0x20));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x8) + 0x10)) >> 1) : *(int64_t*)((char*)(x8) + 0x18));
                    auto call_10_3 = sub_5ba964((x9 + 16), v10_1, v10_2);
                    x0 = (int64_t)(call_10_3);
                }
                x28 = (int64_t)((x28 + 40));
            } while (x27 != x28);
            x23 = (int64_t)((x23 + x28));
        }
        if ((uint64_t)(x22) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_80293c:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x8) + 0x5) = *(int64_t*)((char*)(x24) + 0x5);
                *(int64_t*)(x8) = *(int64_t*)(x24);
                *(int64_t*)((x8 + 0x10)) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = 0;
                *(int64_t*)((char*)(x8) + 0x20) = 0;
                x0 = (int64_t)((x8 + 0x10));
                x8 = (int64_t)((x24 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x8);
                } else {
                    auto call_18_1 = sub_5b5b84(x0, *(int64_t*)((char*)(x24) + 0x20), *(int64_t*)((char*)(x24) + 0x18));
                    x0 = (int64_t)(call_18_1);
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x24 = (int64_t)((x24 + 40));
            } while (arg2 != x24);
            goto loc_80293c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x23) {
            do {
                x20 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_23_1);
                }
                x8 = (int64_t)(x20);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        goto loc_80293c;
        loc_802860:
        x0 = (int64_t)(x23);
        loc_802864:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_802878:
        x9 = 0x666666666666666;
        if ((uint64_t)(x22) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_31_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_31_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_31_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_31_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x0) + 0x5) = *(int64_t*)((char*)(x21) + 0x5);
                    *(int64_t*)(x0) = *(int64_t*)(x21);
                    *(int64_t*)((x0 + 0x10)) = 0;
                    *(int64_t*)((char*)(x0) + 0x18) = 0;
                    *(int64_t*)((char*)(x0) + 0x20) = 0;
                    x8 = (int64_t)((x0 + 0x10));
                    x9 = (int64_t)((x21 + 0x10));
                    if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                        *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                        *(__int128*)(x8) = *(__int128*)(x9);
                    } else {
                        sub_5b5b84(x8, *(int64_t*)((char*)(x21) + 0x20), *(int64_t*)((char*)(x21) + 0x18));
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_80293c;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8026ac..0x802960: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x802960 (2304 bytes, 576 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_802960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_1d = 0, local_28 = 0, local_2f = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg0);
        x28 = (int64_t)(arg1);
        loc_8029b0: // loop header
        x19 = 0xcccccccccccccccd;
        x20 = (int64_t)(x22);
        x21 = (int64_t)((x28 - 40));
        loc_8029dc:
        x8 = (int64_t)((x28 - x20));
        x9 = (int64_t)((((int64_t)((x28 - x20)) >> 3) * x19));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x19)) > (uint64_t)(5)) {
            if (x8 <= 279) goto loc_803054;
            auto v6_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64))) >> 6);
            x9 = (int64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64)));
            x19 = (int64_t)(v6_1);
            x22 = (int64_t)((x20 + (v6_1 * 40)));
            x24 = 40;
            if (x8 >= 39961) {
                auto call_7_1 = sub_803968(x20, (x20 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 2)) << 3)), x22, (x22 + ((((uint64_t)(x9) >> 7) + (((uint64_t)(x9) >> 7) << 2)) << 3)), x21);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_803260(x20, x22, x21);
                x0 = (int64_t)(call_8_1);
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
            x9 = (int64_t)(*(int32_t*)((char*)((x20 + (x19 * x24))) + 0x4));
            x23 = (int64_t)(((int32_t)x0));
            if (((int32_t)(x8)) > ((int32_t)(x9))) {
                x28 = (int64_t)(x21);
            } else {
                if (x20 == x28) {
                    goto loc_802d60;
                }
                loc_802a88:
                if (((int32_t)(*(int32_t*)((char*)(x28) + 0x4))) <= ((int32_t)x9)) goto loc_802a7c;
                local_1d = (int64_t)(*(int64_t*)((char*)(x20) + 0x5));
                local_18 = (int64_t)(*(int64_t*)(x20));
                local_2f = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                local_28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x11));
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((x20 + 0x10)) = 0;
                *(int64_t*)((char*)(x20) + 0x5) = *(int64_t*)((char*)(x28) + 0x5);
                *(int32_t*)((char*)(x20) + 0x14) = 0;
                *(int64_t*)(x20) = *(int64_t*)(x28);
                *(uint8_t*)((x20 + 0x10)) = 0;
                sub_5b5f6c((x20 + 0x10), 0);
                *(int64_t*)((char*)((x20 + 0x10)) + 0x10) = *(int64_t*)((char*)(x28) + 0x20);
                *(__int128*)((x20 + 0x10)) = *(__int128*)((char*)(x28) + 0x10);
                *(int64_t*)((char*)(x28) + 0x18) = 0;
                *(int64_t*)((char*)(x28) + 0x20) = 0;
                *(int64_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)((char*)(x28) + 0x5) = local_1d;
                *(int32_t*)((char*)(x28) + 0x14) = 0;
                *(uint8_t*)((char*)(x28) + 0x10) = 0;
                *(int64_t*)(x28) = local_18;
                sub_5b5f6c((x28 + 16), 0);
                *(uint8_t*)((char*)(x28) + 0x10) = ((int32_t)(*(uint8_t*)((x20 + 0x10))));
                *(int64_t*)((char*)(x28) + 0x18) = local_2f;
                *(int64_t*)((char*)(x28) + 0x20) = *(int64_t*)((char*)(x20) + 0x20);
                *(int64_t*)((char*)(x28) + 0x11) = local_28;
                x23 = (int64_t)((((int32_t)x23) + 1));
            }
            x24 = (int64_t)((x20 + 40));
            if ((uint64_t)(x24) >= (uint64_t)(x28)) {
            } else {
                loc_802b74:
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x4));
                x25 = (int64_t)((x24 - 40));
                do {
                    bool cond_20 = (((int32_t)(*(int32_t*)((char*)(x25) + 0x2c))) > ((int32_t)x8));
                    x25 = (int64_t)((x25 + 40));
                } while (cond_20);
                x24 = (int64_t)((x25 + 40));
                do {
                    bool cond_22 = (((int32_t)(*(int32_t*)((char*)(x28) - 0x24))) <= ((int32_t)x8));
                    x28 = (int64_t)((x28 - 40));
                } while (cond_22);
                if ((uint64_t)(x25) <= (uint64_t)(x28)) {
                    local_1d = (int64_t)(*(int64_t*)((char*)(x25) + 0x5));
                    local_18 = (int64_t)(*(int64_t*)(x25));
                    local_2f = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x25) + 0x11));
                    *(int64_t*)((x25 + 0x10)) = 0;
                    *(int64_t*)((char*)(x25) + 0x18) = 0;
                    *(int64_t*)((char*)(x25) + 0x20) = 0;
                    *(int64_t*)((char*)(x25) + 0x5) = *(int64_t*)((char*)(x28) + 0x5);
                    *(int32_t*)((char*)(x25) + 0x14) = 0;
                    *(int64_t*)(x25) = *(int64_t*)(x28);
                    *(uint8_t*)((x25 + 0x10)) = 0;
                    sub_5b5f6c((x25 + 0x10), 0);
                    *(int64_t*)((char*)((x25 + 0x10)) + 0x10) = *(int64_t*)((char*)(x28) + 0x20);
                    *(__int128*)((x25 + 0x10)) = *(__int128*)((char*)(x28) + 0x10);
                    *(int64_t*)((char*)(x28) + 0x18) = 0;
                    *(int64_t*)((char*)(x28) + 0x20) = 0;
                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                    *(int64_t*)((char*)(x28) + 0x5) = local_1d;
                    *(int32_t*)((char*)(x28) + 0x14) = 0;
                    *(uint8_t*)((char*)(x28) + 0x10) = 0;
                    *(int64_t*)(x28) = local_18;
                    sub_5b5f6c((x28 + 16), 0);
                    x19 = (int64_t)(*(uint8_t*)((x25 + 0x10)));
                    x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                    goto loc_802b50;
                }
                x24 = (int64_t)(x25);
            }
            if (x24 != x22) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(x24) + 0x4)))) {
                    local_1d = (int64_t)(*(int64_t*)((char*)(x24) + 0x5));
                    local_18 = (int64_t)(*(int64_t*)(x24));
                    local_2f = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x11));
                    *(int64_t*)((char*)(x24) + 0x18) = 0;
                    *(int64_t*)((char*)(x24) + 0x20) = 0;
                    *(int64_t*)((x24 + 0x10)) = 0;
                    *(int64_t*)((char*)(x24) + 0x5) = *(int64_t*)((char*)(x22) + 0x5);
                    *(int32_t*)((char*)(x24) + 0x14) = 0;
                    *(int64_t*)(x24) = *(int64_t*)(x22);
                    *(uint8_t*)((x24 + 0x10)) = 0;
                    sub_5b5f6c((x24 + 0x10), 0);
                    *(int64_t*)((char*)((x24 + 0x10)) + 0x10) = *(int64_t*)((char*)((x22 + 16)) + 0x10);
                    *(__int128*)((x24 + 0x10)) = *(__int128*)((x22 + 16));
                    *(int64_t*)((char*)((x22 + 16)) + 0x8) = 0;
                    *(int64_t*)((char*)((x22 + 16)) + 0x10) = 0;
                    *(int64_t*)((x22 + 16)) = 0;
                    *(int64_t*)((char*)(x22) + 0x5) = local_1d;
                    *(int32_t*)((char*)(x22) + 0x14) = 0;
                    *(uint8_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = local_18;
                    sub_5b5f6c((x22 + 16), 0);
                    *(uint8_t*)((char*)(x22) + 0x10) = ((int32_t)(*(uint8_t*)((x24 + 0x10))));
                    *(int64_t*)((char*)(x22) + 0x18) = local_2f;
                    *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((char*)(x24) + 0x20);
                    *(int64_t*)((char*)(x22) + 0x11) = local_28;
                    x23 = (int64_t)((((int32_t)x23) + 1));
                }
            }
            if (((int32_t)x23) == 0) {
                auto call_30_1 = sub_803d20(x20, x24);
                auto call_30_2 = sub_803d20((x24 + 40), x28);
                x0 = (int64_t)(call_30_2);
                x22 = (int64_t)((x24 + 40));
                x23 = (int64_t)(((int32_t)(call_30_1)));
                if (((x0) & 1) != 0) goto loc_802f60;
                if ((((int32_t)x23) & 1) != 0) goto loc_802f78;
            }
            x19 = 0xcccccccccccccccd;
            if ((((int64_t)((x24 - x20)) >> 3) * x19) < (((int64_t)((x28 - x24)) >> 3) * x19)) goto loc_8029cc;
            goto loc_80299c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bab638) + (x9 << 2)) + g_data_0x1bab638)))(x0);
        loc_80299c: // loop header
        auto call_1_1 = sub_802960((x24 + 40), x28);
        x0 = (int64_t)(call_1_1);
        x22 = (int64_t)(x20);
        x28 = (int64_t)(x24);
        goto loc_8029b0;
        loc_8029cc: // loop header
        auto call_3_1 = sub_802960(x20, x24);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x24 + 40));
        goto loc_8029dc;
        loc_802a7c: // loop header
        x28 = (int64_t)((x28 - 40));
        if (x20 == x28) goto loc_802d60;
        goto loc_802a88;
        loc_802b50: // loop header
        *(uint8_t*)((char*)(x28) + 0x10) = ((int32_t)x19);
        *(int64_t*)((char*)(x28) + 0x18) = local_2f;
        *(int64_t*)((char*)(x28) + 0x20) = x26;
        *(int64_t*)((char*)(x28) + 0x11) = local_28;
        x22 = (int64_t)(((x22 == x25) ? x28 : x22));
        x23 = (int64_t)((((int32_t)x23) + 1));
        goto loc_802b74;
        loc_802d60:
        x24 = (int64_t)((x20 + 40));
        if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x28) - 0x24)))) {
            if (x24 == x21) goto loc_8031f0;
            x24 = (int64_t)((x20 + 80));
            loc_802d80: // loop header
            if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x24) - 0x24)))) {
                x24 = (int64_t)((x24 + 40));
                if (x28 != x24) goto loc_802d80;
                goto loc_8031f0;
            }
            local_1d = (int64_t)(*(int64_t*)((char*)(x24) - 0x23));
            local_18 = (int64_t)(*(int64_t*)((char*)(x24) - 0x28));
            local_2f = (int64_t)(*(int64_t*)((char*)((x24 - 0x18)) + 0x8));
            local_28 = (int64_t)(*(int64_t*)((char*)((x24 - 0x18)) + 0x1));
            *(int64_t*)((x24 - 0x18)) = 0;
            *(int64_t*)((char*)((x24 - 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 - 0x18)) + 0x10) = 0;
            *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)(x21);
            *(int64_t*)((char*)(x24) - 0x23) = *(int64_t*)((char*)(x21) + 0x5);
            *(int32_t*)((char*)((x24 - 0x18)) + 0x4) = 0;
            *(uint8_t*)((x24 - 0x18)) = 0;
            sub_5b5f6c((x24 - 0x18), 0);
            *(int64_t*)((char*)((x24 - 0x18)) + 0x10) = *(int64_t*)((char*)((x28 - 24)) + 0x10);
            *(__int128*)((x24 - 0x18)) = *(__int128*)((x28 - 24));
            *(int64_t*)((char*)((x28 - 24)) + 0x8) = 0;
            *(int64_t*)((char*)((x28 - 24)) + 0x10) = 0;
            *(int64_t*)((x28 - 24)) = 0;
            *(int64_t*)(x21) = local_18;
            *(int64_t*)((char*)(x21) + 0x5) = local_1d;
            *(int32_t*)((char*)((x28 - 24)) + 0x4) = 0;
            *(uint8_t*)((x28 - 24)) = 0;
            auto call_40_2 = sub_5b5f6c((x28 - 24), 0);
            *(uint8_t*)((char*)(x28) - 0x18) = ((int32_t)(*(uint8_t*)((x24 - 0x18))));
            *(int64_t*)((char*)(x21) + 0x18) = local_2f;
            *(int64_t*)((char*)(x21) + 0x11) = local_28;
            *(int64_t*)((char*)(x28) - 0x8) = *(int64_t*)((char*)((x24 - 0x18)) + 0x10);
            x0 = (int64_t)(call_40_2);
        }
        if (x24 == x21) {
        } else {
            loc_802e6c:
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
            x22 = (int64_t)((x24 - 40));
            do {
                bool cond_45 = (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x22) + 0x2c))));
                x22 = (int64_t)((x22 + 40));
            } while (cond_45);
            x24 = (int64_t)((x22 + 40));
            do {
                bool cond_47 = (((int32_t)x8) > ((int32_t)(*(int32_t*)((char*)(x21) - 0x24))));
                x21 = (int64_t)((x21 - 40));
            } while (cond_47);
            if ((uint64_t)(x22) < (uint64_t)(x21)) {
                local_1d = (int64_t)(*(int64_t*)((char*)(x22) + 0x5));
                local_18 = (int64_t)(*(int64_t*)(x22));
                local_2f = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                local_28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x11));
                *(int64_t*)((x22 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = 0;
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                *(int64_t*)((char*)(x22) + 0x5) = *(int64_t*)((char*)(x21) + 0x5);
                *(int32_t*)((char*)(x22) + 0x14) = 0;
                *(int64_t*)(x22) = *(int64_t*)(x21);
                *(uint8_t*)((x22 + 0x10)) = 0;
                sub_5b5f6c((x22 + 0x10), 0);
                *(int64_t*)((char*)((x22 + 0x10)) + 0x10) = *(int64_t*)((char*)(x21) + 0x20);
                *(__int128*)((x22 + 0x10)) = *(__int128*)((char*)(x21) + 0x10);
                *(int64_t*)((char*)(x21) + 0x18) = 0;
                *(int64_t*)((char*)(x21) + 0x20) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)((char*)(x21) + 0x5) = local_1d;
                *(int32_t*)((char*)(x21) + 0x14) = 0;
                *(uint8_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = local_18;
                auto call_49_2 = sub_5b5f6c((x21 + 16), 0);
                x0 = (int64_t)(call_49_2);
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                x25 = (int64_t)(*(uint8_t*)((x22 + 0x10)));
                goto loc_802e54;
            }
            x8 = 4;
            loc_802f3c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_8029b0;
            }
        }
        loc_8031f0:
        return x0;
        loc_802e54: // loop header
        *(uint8_t*)((char*)(x21) + 0x10) = ((int32_t)x25);
        *(int64_t*)((char*)(x21) + 0x18) = local_2f;
        *(int64_t*)((char*)(x21) + 0x20) = x19;
        *(int64_t*)((char*)(x21) + 0x11) = local_28;
        goto loc_802e6c;
        loc_802f60:
        x8 = (int64_t)((((((int32_t)x23) & 1) != 0) ? 1 : (1 + 1)));
        x22 = (int64_t)(x20);
        x28 = (int64_t)((((((int32_t)x23) & 1) != 0) ? x28 : x24));
        goto loc_802f3c;
        loc_802f78:
        x8 = 2;
        goto loc_802f3c;
        loc_803054:
        auto call_59_1 = sub_803260(x20, (x20 + 40), (x20 + 80));
        x0 = (int64_t)(call_59_1);
        x8 = (int64_t)((x20 + 120));
        x21 = (int64_t)((x20 + 80));
        if (x8 != x28) {
            x23 = 0;
            do {
                bool cond_61 = (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(x21) + 0x4))));
                x21 = (int64_t)(x8);
                x27 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                if (!cond_61) {
                    local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                    local_1c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0xc))));
                    local_2f = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x11));
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = 0;
                    *(int64_t*)((char*)(x21) + 0x20) = 0;
                    x8 = (int64_t)(x23);
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x25 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x10));
                    x28 = (int64_t)(*(int32_t*)(x21));
                    loc_8030c0: // loop header
                    *(uint8_t*)(((x20 + x8) + 0x88)) = 0;
                    *(int32_t*)((char*)(((x20 + x8) + 0x88)) + 0x4) = 0;
                    *(int64_t*)((char*)(((x20 + x8) + 0x88)) - 0xb) = *(int64_t*)((char*)(((x20 + x8) + 0x88)) - 0x33);
                    *(int64_t*)((char*)(((x20 + x8) + 0x88)) - 0x10) = *(int64_t*)((char*)(((x20 + x8) + 0x88)) - 0x38);
                    sub_5b5f6c(((x20 + x8) + 0x88), 0);
                    *(int64_t*)((char*)(((x20 + x8) + 0x88)) + 0x10) = *(int64_t*)((char*)((x20 + x8)) + 0x70);
                    *(__int128*)(((x20 + x8) + 0x88)) = *(__int128*)((char*)((x20 + x8)) + 0x60);
                    *(int64_t*)((char*)((x20 + x8)) + 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x8)) + 0x70) = 0;
                    x26 = (int64_t)(x8);
                    if (x26 != -80) {
                        x8 = (int64_t)((x26 - 40));
                        if (((int32_t)x27) > ((int32_t)(*(int32_t*)((char*)((x20 + x26)) + 0x2c)))) goto loc_8030c0;
                        x19 = (int64_t)(((x20 + x8) + 120));
                        goto loc_803134;
                    }
                    x19 = (int64_t)(x20);
                    loc_803134:
                    *(int32_t*)(x19) = ((int32_t)x28);
                    *(int32_t*)((char*)(x19) + 0x4) = ((int32_t)x27);
                    *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)(local_18));
                    *(uint8_t*)((char*)(x19) + 0xc) = ((int32_t)(local_1c));
                    x0 = (int64_t)(((x20 + x26) + 0x60));
                    x22 = (int64_t)((x20 + x26));
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(int32_t*)((char*)(x22) + 0x64) = 0;
                        *(uint8_t*)((char*)(x22) + 0x60) = 0;
                    } else {
                        *(int32_t*)(*(int64_t*)((char*)(x19) + 0x20)) = 0;
                        *(int64_t*)((char*)(x19) + 0x18) = 0;
                    }
                    auto call_70_1 = sub_5b5f6c(x0, 0);
                    *(uint8_t*)((char*)(x22) + 0x60) = ((int32_t)x25);
                    *(int64_t*)((char*)((x20 + x26)) + 0x68) = local_2f;
                    *(int64_t*)((char*)((x20 + x26)) + 0x61) = local_28;
                    *(int64_t*)((char*)(x19) + 0x20) = x24;
                    x0 = (int64_t)(call_70_1);
                }
                x8 = (int64_t)((x21 + 40));
                x23 = (int64_t)((x23 + 40));
            } while (x8 != x28);
        }
        goto loc_8031f0;
        // 0x802960..0x803260: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 79 basic blocks (4 unwind)
    }

    // helper @ 0x803260 (1068 bytes, 267 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_803260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_1f = 0, local_8 = 0, local_d = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
            if (((int32_t)x9) <= ((int32_t)x8)) goto loc_8034c8;
            local_d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((arg0 + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)(arg2) + 0x5);
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(uint8_t*)((arg0 + 0x10)) = 0;
            sub_5b5f6c((arg0 + 0x10), 0);
            *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)((arg2 + 16)) + 0x10);
            *(__int128*)((arg0 + 0x10)) = *(__int128*)((arg2 + 16));
            *(int64_t*)((char*)((arg2 + 16)) + 0x8) = 0;
            *(int64_t*)((char*)((arg2 + 16)) + 0x10) = 0;
            *(int64_t*)((arg2 + 16)) = 0;
            *(int64_t*)((char*)(arg2) + 0x5) = local_d;
            *(int32_t*)((char*)(arg2) + 0x14) = 0;
            *(uint8_t*)((char*)(arg2) + 0x10) = 0;
            *(int64_t*)(arg2) = local_8;
            sub_5b5f6c((arg2 + 16), 0);
            *(uint8_t*)((char*)(arg2) + 0x10) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
            *(int64_t*)((char*)(arg2) + 0x18) = local_1f;
            *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
            *(int64_t*)((char*)(arg2) + 0x11) = local_18;
            x0 = 1;
            goto loc_803634;
        }
        if (((int32_t)x9) > ((int32_t)x8)) {
            local_d = (int64_t)(*(int64_t*)((char*)(arg1) + 0x5));
            local_8 = (int64_t)(*(int64_t*)(arg1));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            local_18 = (int64_t)(*(int64_t*)((arg1 + 0x11)));
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((arg1 + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x5) = *(int64_t*)((char*)(arg2) + 0x5);
            *(int32_t*)((char*)(arg1) + 0x14) = 0;
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(uint8_t*)((arg1 + 0x10)) = 0;
            sub_5b5f6c((arg1 + 0x10), 0);
            *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = *(int64_t*)((char*)((arg2 + 16)) + 0x10);
            *(__int128*)((arg1 + 0x10)) = *(__int128*)((arg2 + 16));
            *(int64_t*)((char*)((arg2 + 16)) + 0x8) = 0;
            *(int64_t*)((char*)((arg2 + 16)) + 0x10) = 0;
            *(int64_t*)((arg2 + 16)) = 0;
            *(int64_t*)((char*)(arg2) + 0x5) = local_d;
            *(int32_t*)((char*)(arg2) + 0x14) = 0;
            *(uint8_t*)((char*)(arg2) + 0x10) = 0;
            *(int64_t*)(arg2) = local_8;
            sub_5b5f6c((arg2 + 16), 0);
            *(uint8_t*)((char*)(arg2) + 0x10) = ((int32_t)(*(uint8_t*)((arg1 + 0x10))));
            *(int64_t*)((char*)(arg2) + 0x18) = local_1f;
            *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)(arg2) + 0x11) = local_18;
            x22 = (int64_t)((arg1 + 0x10));
            x24 = (int64_t)((arg1 + 0x11));
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))) goto loc_803630;
            local_d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((arg0 + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)(arg1) + 0x5);
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(int64_t*)(arg0) = *(int64_t*)(arg1);
            *(uint8_t*)((arg0 + 0x10)) = 0;
            sub_5b5f6c((arg0 + 0x10), 0);
            *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
            *(__int128*)((arg0 + 0x10)) = *(__int128*)(x22);
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(arg1) + 0x5) = local_d;
            *(int32_t*)((char*)(arg1) + 0x14) = 0;
            *(uint8_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = local_8;
            sub_5b5f6c(x22, 0);
            *(uint8_t*)((char*)(arg1) + 0x10) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
            *(int64_t*)((char*)(x24) + 0x7) = local_1f;
            *(int64_t*)(x24) = local_18;
            *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
            loc_803620:
            x0 = 2;
            goto loc_803634;
        }
        x0 = 0;
        loc_803634:
        return x0;
        loc_8034c8:
        local_d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
        local_8 = (int64_t)(*(int64_t*)(arg0));
        local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)(arg1) + 0x5);
        *(int32_t*)((char*)(arg0) + 0x14) = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(uint8_t*)((arg0 + 0x10)) = 0;
        sub_5b5f6c((arg0 + 0x10), 0);
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)((arg1 + 16)) + 0x10);
        *(__int128*)((arg0 + 0x10)) = *(__int128*)((arg1 + 16));
        *(int64_t*)((char*)((arg1 + 16)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 16)) + 0x10) = 0;
        *(int64_t*)((arg1 + 16)) = 0;
        *(int64_t*)((char*)(arg1) + 0x5) = local_d;
        *(int32_t*)((char*)(arg1) + 0x14) = 0;
        *(uint8_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = local_8;
        sub_5b5f6c((arg1 + 16), 0);
        *(uint8_t*)((char*)(arg1) + 0x10) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
        *(int64_t*)((char*)(arg1) + 0x18) = local_1f;
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg1) + 0x11) = local_18;
        x21 = (int64_t)((arg1 + 16));
        x24 = (int64_t)(*(uint8_t*)((arg0 + 0x10)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) {
            local_d = (int64_t)(*(int64_t*)((char*)(arg1) + 0x5));
            local_8 = (int64_t)(*(int64_t*)(arg1));
            local_18 = (int64_t)(*(int64_t*)((arg1 + 17)));
            local_1f = (int64_t)(*(int64_t*)((char*)((arg1 + 17)) + 0x7));
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(arg1) + 0x5) = *(int64_t*)((char*)(arg2) + 0x5);
            *(int32_t*)((char*)(arg1) + 0x14) = 0;
            *(uint8_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            sub_5b5f6c(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg2 + 16)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((arg2 + 16));
            *(int64_t*)((char*)((arg2 + 16)) + 0x8) = 0;
            *(int64_t*)((char*)((arg2 + 16)) + 0x10) = 0;
            *(int64_t*)((arg2 + 16)) = 0;
            *(int64_t*)((char*)(arg2) + 0x5) = local_d;
            *(int32_t*)((char*)(arg2) + 0x14) = 0;
            *(uint8_t*)((char*)(arg2) + 0x10) = 0;
            *(int64_t*)(arg2) = local_8;
            sub_5b5f6c((arg2 + 16), 0);
            *(uint8_t*)((char*)(arg2) + 0x10) = ((int32_t)x24);
            *(int64_t*)((char*)(arg2) + 0x18) = local_1f;
            *(int64_t*)((char*)(arg2) + 0x20) = x25;
            *(int64_t*)((char*)(arg2) + 0x11) = local_18;
            goto loc_803620;
        }
        loc_803630:
        x0 = 1;
        goto loc_803634;
        // 0x803260..0x80368c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x80368c (732 bytes, 183 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80368c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_1f = 0, local_4 = 0, local_8 = 0, local_d = 0;
        auto call_0_1 = sub_803260(arg0);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(arg3);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(x22) + 0x4)))) {
            local_d = (int64_t)(*(int64_t*)((char*)(arg2) + 0x5));
            local_8 = (int64_t)(*(int64_t*)(arg2));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            local_18 = (int64_t)(*(int64_t*)((arg2 + 0x11)));
            *(int64_t*)((char*)(arg2) + 0x18) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            *(int64_t*)((arg2 + 0x10)) = 0;
            *(int64_t*)((char*)(arg2) + 0x5) = *(int64_t*)((char*)(arg3) + 0x5);
            *(int32_t*)((char*)(arg2) + 0x14) = 0;
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(uint8_t*)((arg2 + 0x10)) = 0;
            sub_5b5f6c((arg2 + 0x10), 0);
            *(int64_t*)((char*)((arg2 + 0x10)) + 0x10) = *(int64_t*)((char*)((arg3 + 16)) + 0x10);
            *(__int128*)((arg2 + 0x10)) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)((arg3 + 16)) + 0x8) = 0;
            *(int64_t*)((char*)((arg3 + 16)) + 0x10) = 0;
            *(int64_t*)((arg3 + 16)) = 0;
            *(int64_t*)((char*)(arg3) + 0x5) = local_d;
            *(int32_t*)((char*)(arg3) + 0x14) = 0;
            *(uint8_t*)((char*)(arg3) + 0x10) = 0;
            *(int64_t*)(arg3) = local_8;
            sub_5b5f6c((arg3 + 16), 0);
            *(uint8_t*)((char*)(arg3) + 0x10) = ((int32_t)(*(uint8_t*)((arg2 + 0x10))));
            *(int64_t*)((char*)(arg3) + 0x18) = local_1f;
            *(int64_t*)((char*)(arg3) + 0x20) = *(int64_t*)((char*)(arg2) + 0x20);
            *(int64_t*)((char*)(arg3) + 0x11) = local_18;
            x23 = (int64_t)((arg2 + 0x10));
            x26 = (int64_t)((arg2 + 0x11));
            if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) {
                local_d = (int64_t)(*(int64_t*)((char*)(arg1) + 0x5));
                local_8 = (int64_t)(*(int64_t*)(arg1));
                local_4 = (int64_t)(((int32_t)(*(uint8_t*)((arg1 + 0x10)))));
                local_1f = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                local_18 = (int64_t)(*(int64_t*)((arg1 + 0x11)));
                *(int64_t*)((char*)(arg1) + 0x18) = 0;
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((arg1 + 0x10)) = 0;
                *(int64_t*)((char*)(arg1) + 0x5) = *(int64_t*)((char*)(arg2) + 0x5);
                *(int32_t*)((char*)(arg1) + 0x14) = 0;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(uint8_t*)((arg1 + 0x10)) = 0;
                sub_5b5f6c((arg1 + 0x10), 0);
                *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)((arg1 + 0x10)) = *(__int128*)(x23);
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                *(int64_t*)((char*)(arg2) + 0x5) = local_d;
                *(int32_t*)((char*)(arg2) + 0x14) = 0;
                *(uint8_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = local_8;
                sub_5b5f6c(x23, 0);
                *(uint8_t*)((char*)(arg2) + 0x10) = ((int32_t)(local_4));
                *(int64_t*)((char*)(x26) + 0x7) = local_1f;
                *(int64_t*)(x26) = local_18;
                *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x24 = (int64_t)((arg1 + 0x10));
                x27 = (int64_t)((arg1 + 0x11));
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))) goto loc_803914;
                local_d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
                local_8 = (int64_t)(*(int64_t*)(arg0));
                local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                *(int64_t*)((arg0 + 0x10)) = 0;
                *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)(arg1) + 0x5);
                *(int32_t*)((char*)(arg0) + 0x14) = 0;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(uint8_t*)((arg0 + 0x10)) = 0;
                sub_5b5f6c((arg0 + 0x10), 0);
                *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                *(__int128*)((arg0 + 0x10)) = *(__int128*)(x24);
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                *(int64_t*)((char*)(arg1) + 0x5) = local_d;
                *(int32_t*)((char*)(arg1) + 0x14) = 0;
                *(uint8_t*)((char*)(arg1) + 0x10) = 0;
                *(int64_t*)(arg1) = local_8;
                sub_5b5f6c(x24, 0);
                *(uint8_t*)((char*)(arg1) + 0x10) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
                *(int64_t*)((char*)(x27) + 0x7) = local_1f;
                *(int64_t*)(x27) = local_18;
                *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_803918;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_803918:
        return ((int32_t)x19);
        loc_803914:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_803918;
        // 0x80368c..0x803968: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x803968 (952 bytes, 238 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_803968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1d = 0, local_28 = 0, local_2f = 0, local_8 = 0;
        auto call_0_1 = sub_80368c(arg0);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(arg4);
        if (((int32_t)(*(int32_t*)((char*)(x25) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(x23) + 0x4)))) {
            local_1d = (int64_t)(*(int64_t*)((char*)(arg3) + 0x5));
            local_18 = (int64_t)(*(int64_t*)(arg3));
            local_2f = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
            local_28 = (int64_t)(*(int64_t*)((arg3 + 0x11)));
            *(int64_t*)((char*)(arg3) + 0x18) = 0;
            *(int64_t*)((char*)(arg3) + 0x20) = 0;
            *(int64_t*)((arg3 + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x5) = *(int64_t*)((char*)(arg4) + 0x5);
            *(int32_t*)((char*)(arg3) + 0x14) = 0;
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(uint8_t*)((arg3 + 0x10)) = 0;
            sub_5b5f6c((arg3 + 0x10), 0);
            *(int64_t*)((char*)((arg3 + 0x10)) + 0x10) = *(int64_t*)((char*)((arg4 + 16)) + 0x10);
            *(__int128*)((arg3 + 0x10)) = *(__int128*)((arg4 + 16));
            *(int64_t*)((char*)((arg4 + 16)) + 0x8) = 0;
            *(int64_t*)((char*)((arg4 + 16)) + 0x10) = 0;
            *(int64_t*)((arg4 + 16)) = 0;
            *(int64_t*)((char*)(arg4) + 0x5) = local_1d;
            *(int32_t*)((char*)(arg4) + 0x14) = 0;
            *(uint8_t*)((char*)(arg4) + 0x10) = 0;
            *(int64_t*)(arg4) = local_18;
            sub_5b5f6c((arg4 + 16), 0);
            *(uint8_t*)((char*)(arg4) + 0x10) = ((int32_t)(*(uint8_t*)((arg3 + 0x10))));
            *(int64_t*)((char*)(arg4) + 0x18) = local_2f;
            *(int64_t*)((char*)(arg4) + 0x20) = *(int64_t*)((char*)(arg3) + 0x20);
            *(int64_t*)((char*)(arg4) + 0x11) = local_28;
            x24 = (int64_t)((arg3 + 0x10));
            x27 = (int64_t)((arg3 + 0x11));
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) > ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) {
                local_1d = (int64_t)(*(int64_t*)((char*)(arg2) + 0x5));
                local_18 = (int64_t)(*(int64_t*)(arg2));
                local_2f = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                local_28 = (int64_t)(*(int64_t*)((arg2 + 0x11)));
                *(int64_t*)((arg2 + 0x10)) = 0;
                local_8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                *(int64_t*)((char*)(arg2) + 0x18) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                *(int64_t*)((char*)(arg2) + 0x5) = *(int64_t*)((char*)(arg3) + 0x5);
                *(int32_t*)((char*)(arg2) + 0x14) = 0;
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(uint8_t*)((arg2 + 0x10)) = 0;
                sub_5b5f6c((arg2 + 0x10), 0);
                *(int64_t*)((char*)((arg2 + 0x10)) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
                *(__int128*)((arg2 + 0x10)) = *(__int128*)(x24);
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(x24) + 0x10) = 0;
                *(int64_t*)(x24) = 0;
                *(int64_t*)((char*)(arg3) + 0x5) = local_1d;
                *(int32_t*)((char*)(arg3) + 0x14) = 0;
                *(uint8_t*)((char*)(arg3) + 0x10) = 0;
                *(int64_t*)(arg3) = local_18;
                sub_5b5f6c(x24, 0);
                *(uint8_t*)((char*)(arg3) + 0x10) = ((int32_t)(*(uint8_t*)((arg2 + 0x10))));
                *(int64_t*)((char*)(x27) + 0x7) = local_2f;
                *(int64_t*)(x27) = local_28;
                *(int64_t*)((char*)(arg3) + 0x20) = local_8;
                x25 = (int64_t)((arg2 + 0x10));
                x28 = (int64_t)((arg2 + 0x11));
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) goto loc_803cb8;
                local_1d = (int64_t)(*(int64_t*)((char*)(arg1) + 0x5));
                local_18 = (int64_t)(*(int64_t*)(arg1));
                local_2f = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                local_28 = (int64_t)(*(int64_t*)((arg1 + 0x11)));
                *(int64_t*)((char*)(arg1) + 0x18) = 0;
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((arg1 + 0x10)) = 0;
                *(int64_t*)((char*)(arg1) + 0x5) = *(int64_t*)((char*)(arg2) + 0x5);
                *(int32_t*)((char*)(arg1) + 0x14) = 0;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(uint8_t*)((arg1 + 0x10)) = 0;
                sub_5b5f6c((arg1 + 0x10), 0);
                *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                *(__int128*)((arg1 + 0x10)) = *(__int128*)(x25);
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(arg2) + 0x5) = local_1d;
                *(int32_t*)((char*)(arg2) + 0x14) = 0;
                *(uint8_t*)((char*)(arg2) + 0x10) = 0;
                *(int64_t*)(arg2) = local_18;
                sub_5b5f6c(x25, 0);
                *(uint8_t*)((char*)(arg2) + 0x10) = ((int32_t)(*(uint8_t*)((arg1 + 0x10))));
                *(int64_t*)((char*)(x28) + 0x7) = local_2f;
                *(int64_t*)(x28) = local_28;
                *(int64_t*)((char*)(arg2) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x23 = (int64_t)((arg1 + 0x10));
                x24 = (int64_t)((arg1 + 0x11));
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))) goto loc_803cc0;
                local_1d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
                local_18 = (int64_t)(*(int64_t*)(arg0));
                local_2f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
                *(int64_t*)((char*)(arg0) + 0x18) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                *(int64_t*)((arg0 + 0x10)) = 0;
                *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)(arg1) + 0x5);
                *(int32_t*)((char*)(arg0) + 0x14) = 0;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(uint8_t*)((arg0 + 0x10)) = 0;
                sub_5b5f6c((arg0 + 0x10), 0);
                *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)((arg0 + 0x10)) = *(__int128*)(x23);
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                *(int64_t*)((char*)(arg1) + 0x5) = local_1d;
                *(int32_t*)((char*)(arg1) + 0x14) = 0;
                *(uint8_t*)((char*)(arg1) + 0x10) = 0;
                *(int64_t*)(arg1) = local_18;
                sub_5b5f6c(x23, 0);
                *(uint8_t*)((char*)(arg1) + 0x10) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
                *(int64_t*)((char*)(x24) + 0x7) = local_2f;
                *(int64_t*)(x24) = local_28;
                *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_803cc4;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
            loc_803cc4:
        }
        return ((int32_t)x19);
        loc_803cb8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_803cc4;
        loc_803cc0:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_803cc4;
        // 0x803968..0x803d20: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x803d20 (836 bytes, 209 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_803d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_1f = 0, local_28 = 0, local_2d = 0, local_2f = 0, local_4 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bab650) + (x8 << 2)) + g_data_0x1bab650)))))) { // jump table @ 0x1bab650
                case 0: case 1: goto loc_804020;
                case 2: goto loc_803d88;
                case 3: goto loc_803e4c;
                case 4: goto loc_804008;
                case 5: goto loc_803e60;
                default: goto loc_803e7c;
            }
            loc_804020:
            return x0;
        }
        loc_803e7c:
        sub_803260(arg0, (arg0 + 40), (arg0 + 80));
        x8 = (int64_t)((arg0 + 120));
        x21 = (int64_t)((arg0 + 80));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                bool cond_8 = (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) <= ((int32_t)(*(int32_t*)((char*)(x21) + 0x4))));
                x21 = (int64_t)(x8);
                x26 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
                if (!cond_8) {
                    local_14 = (int64_t)(((int32_t)(*(int32_t*)(x21))));
                    local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                    local_1c = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0xc))));
                    local_2f = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    local_4 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0x10))));
                    local_28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x11));
                    *(int64_t*)((char*)(x21) + 0x20) = 0;
                    local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = 0;
                    x8 = (int64_t)(x24);
                    loc_803ef8: // loop header
                    *(uint8_t*)(((arg0 + x8) + 0x88)) = 0;
                    *(int32_t*)((char*)(((arg0 + x8) + 0x88)) + 0x4) = 0;
                    *(int64_t*)((char*)(((arg0 + x8) + 0x88)) - 0xb) = *(int64_t*)((char*)(((arg0 + x8) + 0x88)) - 0x33);
                    *(int64_t*)((char*)(((arg0 + x8) + 0x88)) - 0x10) = *(int64_t*)((char*)(((arg0 + x8) + 0x88)) - 0x38);
                    sub_5b5f6c(((arg0 + x8) + 0x88), 0);
                    *(int64_t*)((char*)(((arg0 + x8) + 0x88)) + 0x10) = *(int64_t*)((char*)((arg0 + x8)) + 0x70);
                    *(__int128*)(((arg0 + x8) + 0x88)) = *(__int128*)((char*)((arg0 + x8)) + 0x60);
                    *(int64_t*)((char*)((arg0 + x8)) + 0x60) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x68) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x70) = 0;
                    x28 = (int64_t)(x8);
                    if (x28 != -80) {
                        x8 = (int64_t)((x28 - 40));
                        if (((int32_t)x26) > ((int32_t)(*(int32_t*)((char*)((arg0 + x28)) + 0x2c)))) goto loc_803ef8;
                        x22 = (int64_t)(((arg0 + x8) + 120));
                        goto loc_803f6c;
                    }
                    x22 = (int64_t)(arg0);
                    loc_803f6c:
                    *(int32_t*)(x22) = ((int32_t)(local_14));
                    *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
                    *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(local_18));
                    *(uint8_t*)((char*)(x22) + 0xc) = ((int32_t)(local_1c));
                    x0 = (int64_t)(((arg0 + x28) + 0x60));
                    x26 = (int64_t)((arg0 + x28));
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(int32_t*)((char*)(x26) + 0x64) = 0;
                        *(uint8_t*)((char*)(x26) + 0x60) = 0;
                    } else {
                        *(int32_t*)(*(int64_t*)((char*)(x22) + 0x20)) = 0;
                        *(int64_t*)((char*)(x22) + 0x18) = 0;
                    }
                    sub_5b5f6c(x0, 0);
                    *(uint8_t*)((char*)(x26) + 0x60) = ((int32_t)(local_4));
                    *(int64_t*)((char*)((arg0 + x28)) + 0x68) = local_2f;
                    *(int64_t*)((char*)((arg0 + x28)) + 0x61) = local_28;
                    *(int64_t*)((char*)(x22) + 0x20) = local_8;
                    x0 = (int64_t)(((x21 + 40) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_804020;
                }
                x0 = 1;
                x8 = (int64_t)((x21 + 40));
                x24 = (int64_t)((x24 + 40));
            } while (x8 != arg1);
            goto loc_804020;
        }
        loc_80401c:
        x0 = 1;
        goto loc_804020;
        loc_803d88:
        if (((int32_t)(*(int32_t*)((char*)(arg1) - 0x24))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))) {
            local_2d = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5));
            local_28 = (int64_t)(*(int64_t*)(arg0));
            local_1f = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x11));
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
            *(int64_t*)((arg0 + 0x10)) = 0;
            *(int64_t*)(arg0) = *(int64_t*)((arg1 - 0x28));
            *(int32_t*)((char*)(arg0) + 0x14) = 0;
            *(int64_t*)((char*)(arg0) + 0x5) = *(int64_t*)((char*)((arg1 - 0x28)) + 0x5);
            *(uint8_t*)((arg0 + 0x10)) = 0;
            sub_5b5f6c((arg0 + 0x10), 0);
            *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = *(int64_t*)((char*)(((arg1 - 0x28) + 16)) + 0x10);
            *(__int128*)((arg0 + 0x10)) = *(__int128*)(((arg1 - 0x28) + 16));
            *(int64_t*)((char*)(((arg1 - 0x28) + 16)) + 0x8) = 0;
            *(int64_t*)((char*)(((arg1 - 0x28) + 16)) + 0x10) = 0;
            *(int64_t*)(((arg1 - 0x28) + 16)) = 0;
            *(int64_t*)((arg1 - 0x28)) = local_28;
            *(int64_t*)((char*)((arg1 - 0x28)) + 0x5) = local_2d;
            *(int32_t*)((char*)(((arg1 - 0x28) + 16)) + 0x4) = 0;
            *(uint8_t*)(((arg1 - 0x28) + 16)) = 0;
            sub_5b5f6c(((arg1 - 0x28) + 16), 0);
            *(uint8_t*)((char*)(arg1) - 0x18) = ((int32_t)(*(uint8_t*)((arg0 + 0x10))));
            *(int64_t*)((char*)((arg1 - 0x28)) + 0x18) = local_1f;
            *(int64_t*)((char*)((arg1 - 0x28)) + 0x11) = local_18;
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x20);
            x0 = 1;
            goto loc_804020;
        }
        goto loc_80401c;
        loc_803e4c:
        sub_803260(arg0, (arg0 + 40), (arg1 - 40));
        goto loc_80401c;
        loc_803e60:
        sub_803968(arg0, (arg0 + 40), (arg0 + 80), (arg0 + 120), (arg1 - 40));
        goto loc_80401c;
        loc_804008:
        sub_80368c(arg0, (arg0 + 40), (arg0 + 80), (arg1 - 40));
        goto loc_80401c;
        // 0x803d20..0x804064: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x81ce20 (396 bytes, 99 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ce20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (*(int64_t*)((char*)(x0) + 0xf8) != *(int64_t*)((char*)(x0) + 0x100)) {
            x20 = (int64_t)((((int32_t)((((int32_t)x1) ^ 1))) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81cf80;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_81cedc;
                        goto loc_81ceec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_81cedc:
                    memcpy@plt(x23, x22, x21);
                    loc_81ceec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
                x0 = (int64_t)(call_11_1);
                x21 = (int64_t)(call_11_1);
                if (x0 != 0) {
                    auto call_12_1 = HotUIButton_getRtClass_0xa39dc0();
                    auto vcall_12_2 = x21->vfunc_4(call_12_1);
                    x0 = (int64_t)(vcall_12_2);
                    if (((x0) & 1) != 0) {
                        auto vcall_13_1 = x21->vfunc_18(((int32_t)x20));
                        x0 = (int64_t)(vcall_13_1);
                    }
                }
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_81cf80:
        throw_length_error_0x5ac64c(sp);
        // 0x81ce20..0x81cfac: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fd240 (68 bytes, 17 instructions, role=helper_d5, classCallers=8)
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

    // helper @ 0x8fd704 (672 bytes, 168 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0;
        x20 = (int64_t)(arg2);
        if (((arg3) & 1) != 0) {
        } else {
        }
        sub_1633500(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            sub_1633598(arg1, "timeout", *(int32_t*)((char*)(arg0) + 0x14));
        }
        sub_7533e8(/* sret_x8= */ &local_20);
        auto v5_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto call_5_3 = sub_60fb50(&local_20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_2);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_5_3);
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        *(int64_t*)(call_5_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_1633500(arg1, "url", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_113c374(0, /* sret_x8= */ &local_20);
        sub_14d5764("%d.%d.%d", local_48, local_4c, local_50, /* sret_x8= */ sp);
        sub_1633500(arg1, "clientVersion", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = (int64_t)(&vtable_PropertySheetBase);
        if (arg1 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_30);
                goto loc_8fd8a8;
            }
            x0 = (int64_t)(arg1);
            loc_8fd8a8:
            operator_delete@plt(x0);
        }
        auto call_20_1 = GameObject_vfunc_2_0x8ae3f4(&local_20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x8fd704..0x8fd9a4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x8fdd10 (792 bytes, 198 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fdd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_78 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg4);
        x23 = (int64_t)((arg0 + 48));
        if (*(int64_t*)((char*)(x3) + 0x20) != 0) {
            if (x3 == x8) goto loc_8fdd7c;
            auto vcall_2_1 = x8->vfunc_2();
            local_40 = (int64_t)(vcall_2_1);
            goto loc_8fdd98;
        }
        local_40 = 0;
        loc_8fdd98:
        sub_901cec(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fddd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fddcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fddcc:
        ((auto(*)(...))(x8))(x0);
        loc_8fddd0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x23 = (int64_t)((arg0 + 96));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_8fde00;
            auto vcall_12_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_12_1);
            goto loc_8fde18;
        }
        local_40 = 0;
        loc_8fde18:
        sub_6dc0c8(&local_20, x23);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_8fde50;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8fde4c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8fde4c:
        ((auto(*)(...))(x8))(x0);
        loc_8fde50:
        sub_1631fd8(&local_20);
        sub_16335e8(&local_20, *(int64_t*)(0x25a0428));
        local_18 = 0;
        local_8 = 12;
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
        sub_1633598(&local_20, "name", ((int32_t)(x21)));
        sub_1633598(&local_20, "icon", ((int32_t)(x20)));
        sub_16322c8(&local_20);
        sub_16322c8(&local_20);
        *(int32_t*)((char*)(arg0) + 0x18) = 1;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        auto call_24_5 = sub_1535d3c();
        auto call_24_6 = sub_15371cc(call_24_5, &local_20, arg0, 1);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_24_6));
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
        loc_8fdd7c:
        local_40 = (int64_t)(&local_20);
        x8->vfunc_3(&local_20);
        goto loc_8fdd98;
        loc_8fde00:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_8fde18;
        // 0x8fdd10..0x8fe028: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x8fe028 (776 bytes, 194 instructions, role=helper_d6, classCallers=2)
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

    // helper @ 0x901cec (360 bytes, 90 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_901cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_901d78;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_901e24;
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
        loc_901e24:
        return x0;
        loc_901d78:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_901e24;
        // 0x901cec..0x901e54: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9412d8 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9412d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        memset@plt(call_0_1, 0, 296);
        sub_81c094(call_0_1);
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustLeagueInfoScreen + 840)), 1, (&vtable_AdaptorJoustLeagueInfoScreen + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustLeagueInfoScreen;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_4;
        sub_81c4fc(call_0_1);
        *(int64_t*)((char*)(arg0) + 0xad8) = call_0_1;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        // 0x9412d8..0x9413ac: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9438ec (208 bytes, 52 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9438ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "GauntletQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 5, sp, arg1, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9438ec..0x9439bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x943a80 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "MintQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 4, sp, arg1, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x943a80..0x943b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa3d278 (236 bytes, 59 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3d278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_3_1 = WorldMap_BackButton_getRtClass_0xa3fee0();
            auto vcall_3_2 = x19->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto vcall_4_1 = x19->vfunc_48();
                x0 = (int64_t)(vcall_4_1);
                goto loc_a3d31c;
            }
        }
        x0 = 0;
        loc_a3d31c:
        return (((int32_t)x0) & 1);
        // 0xa3d278..0xa3d364: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc341dc (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc341dc..0xc341e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcabd0c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66511c(*(int64_t*)((char*)(arg0) + 0x8));
        // 0xcabd0c..0xcabd14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcac210 (524 bytes, 131 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        *(int32_t*)((char*)(arg0) + 0x12c0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 4936))) & 1) == 0) ? (arg0 + 4937) : *(int64_t*)((char*)(arg0) + 0x1358));
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 4936))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 4936)) >> 1) : *(int64_t*)((char*)(arg0) + 0x1350));
        sub_5afa28((arg0 + 4848), v0_1, v0_2);
        auto call_0_4 = sub_5d8abc(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        if (((call_0_4) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 5064), arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x22 == 0) {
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
                x22 = (int64_t)(call_3_1);
            }
            std::string sso_0 = "sunflower";
            auto call_4_1 = sub_5badac((x22 + 8), sp);
            x23 = (int64_t)(call_4_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            sub_14d90fc(&local_20, &local_18);
            sub_14d91c8((arg0 + 5064), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_9_1 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 14, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xcac210..0xcac41c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xcac598 (272 bytes, 68 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 10) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                auto call_2_1 = sub_aab660();
                if (((call_2_1) & 1) == 0) goto loc_cac5f8;
            }
            *(int32_t*)((char*)(arg0) + 0x12c4) = -1;
        }
        loc_cac5f8:
        x0 = (int64_t)((arg0 + 4960));
        if (x0 != arg2) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 4984));
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x0 = (int64_t)((arg0 + 5008));
        if (x0 != arg1) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v9_1);
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 15, ((int32_t)x20), ((int32_t)x19));
        // 0xcac598..0xcac6a8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xce4848 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9412d8(*(int64_t*)(0x2593760));
        // 0xce4848..0xce4858: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4b78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9438ec(*(int64_t*)(0x2593760), arg0);
        // 0xce4b78..0xce4b94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4b94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_943a80(*(int64_t*)(0x2593760), arg0);
        // 0xce4b94..0xce4bb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4da0 (20 bytes, 5 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8);
        // 0xce4da0..0xce4db4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d1, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce629c (712 bytes, 178 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce629c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x21 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x21)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce6394;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce63a0;
        }
        sub_5ba964(sret_x8, "[", 39);
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_16_1);
        loc_ce64a0:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_ce6394:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce63a0:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_14_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_14_1);
        goto loc_ce64a0;
        // 0xce629c..0xce6564: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // helper @ 0xce6564 (776 bytes, 194 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v3_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63);
        auto v3_3 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt((((int32_t)(v3_3)) + ((int32_t)(v3_2))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v6_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v6_3 = (v6_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v6_4 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))));
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v6_3)) - (((int32_t)(v6_4)) * 24)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v11_2 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v11_3 = (v11_2 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v11_4 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 63);
        auto v11_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 5);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(v11_3)) - (((int32_t)((((int32_t)(v11_5)) + ((int32_t)(v11_4))))) * 60)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xce6564..0xce686c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d2, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd21c70 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c70..0xd21c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105646c (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105646c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894e0) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e6d00(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x105646c..0x1056598: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1098c38 (372 bytes, 93 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0, local_b8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        }
        auto call_2_1 = sub_1098dac(x0, arg0, arg1, ((int32_t)x21));
        sub_867f00(&local_b8, call_2_1);
        auto call_2_3 = sub_1064cdc(&local_b8);
        if (((call_2_3) & 1) != 0) {
            sub_1064884(&local_b8, /* sret_x8= */ sret_x8);
        } else {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(40);
                sub_109f36c(call_5_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            }
            auto call_6_1 = sub_109928c(x0, arg1);
            sub_867f00(&local_8, call_6_1);
            auto call_6_3 = sub_1064cdc(&local_8);
            if (((call_6_3) & 1) != 0) {
                sub_1064884(&local_8, /* sret_x8= */ sret_x8);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            }
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
        }
        auto call_10_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_b8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1098c38..0x1098dac: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x109928c (1020 bytes, 255 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109928c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        x21 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x26) {
            local_8 = (int64_t)((arg1 + 1));
            x27 = (int64_t)((&local_10 | 1));
            do {
                sub_11a4fec(x20, /* sret_x8= */ &local_48);
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if (x22 == x21) {
                } else {
                    do {
                        sub_1064884(x22, /* sret_x8= */ &local_40);
                        auto call_15_2 = sub_5d8abc(&local_40);
                        if (((call_15_2) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            x23->vfunc_24(/* sret_x8= */ &local_28);
                            if (x23 == x28) goto loc_1099308;
                            do {
                                auto call_21_1 = sub_5d8abc(x23);
                                if (((call_21_1) & 1) != 0) {
                                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                                    x24->vfunc_23(/* sret_x8= */ &local_10);
                                    auto v26_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                                    x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                                    x8 = (int64_t)(local_10);
                                    x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                                    x10 = (int64_t)(*(uint8_t*)(arg1));
                                    if (x2 == v26_3) {
                                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x10)));
                                        if ((((int32_t)x8) & 1) != 0) goto loc_1099500;
                                        if (x2 == 0) goto loc_1099528;
                                        x9 = (int64_t)((-x9));
                                        x10 = (int64_t)(x27);
                                        loc_10994c4: // loop header
                                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                            x1 = (int64_t)((x1 + 1));
                                            x9 = (int64_t)((x9 + 1));
                                            x10 = (int64_t)((x10 + 1));
                                            if (x9 != 0) goto loc_10994c4;
                                            x24 = 1;
                                            if ((((int32_t)x8) & 1) != 0) goto loc_1099510;
                                            loc_10994ec: // loop header
                                            if ((((int32_t)x24) & 1) != 0) goto loc_1099528;
                                            goto loc_1099538;
                                        }
                                    }
                                    x24 = 0;
                                    if ((((int32_t)x8) & 1) == 0) {
                                        goto loc_10994ec;
                                    }
                                    loc_1099510:
                                    operator_delete@plt(local_20);
                                    if ((((int32_t)x24) & 1) == 0) {
                                    } else {
                                        loc_1099528:
                                        auto call_42_1 = sub_1064de0(x22, &local_48);
                                        if (((call_42_1) & 1) != 0) goto loc_109934c;
                                    }
                                }
                                loc_1099538:
                                x23 = (int64_t)((x23 + 8));
                            } while (x23 != x28);
                            x28 = 0;
                            if (x23 != 0) goto loc_1099310;
                            loc_1099550:
                            if (((int32_t)x28) != 0) goto loc_1099558;
                        }
                        loc_1099554:
                        x28 = 0;
                        loc_1099558:
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if (((int32_t)x28) != 0) goto loc_1099574;
                        x22 = (int64_t)((x22 + 176));
                    } while (x22 != x21);
                }
                x28 = 0;
                loc_1099574:
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                if (((int32_t)x28) != 0) goto loc_10995cc;
                x20 = (int64_t)((x20 + 136));
            } while (x20 != x26);
        }
        x0 = (int64_t)(g_data_0x2589eb8);
        loc_109959c: // loop header
        return x0;
        loc_1099308: // loop header
        x28 = 0;
        if (x23 != 0) {
            loc_1099310: // loop header
            if (x24 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x24 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x0 = (int64_t)(local_28);
                goto loc_109933c;
            }
            x0 = (int64_t)(x23);
            loc_109933c:
            operator_delete@plt(x0);
            if (((int32_t)x28) != 0) goto loc_1099558;
            goto loc_1099554;
        }
        goto loc_1099550;
        loc_109934c: // loop header
        x28 = 1;
        if (x23 != 0) goto loc_1099310;
        goto loc_1099550;
        loc_1099500:
        if (x2 != 0) {
            auto call_38_1 = memcmp@plt();
            x24 = (int64_t)((((int32_t)(call_38_1)) == 0));
            goto loc_1099510;
        }
        operator_delete@plt(local_20);
        goto loc_1099528;
        loc_10995cc:
        x0 = (int64_t)(local_0);
        goto loc_109959c;
        // 0x109928c..0x1099688: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11561e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustScreen_getRtClass_0x11561e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c3d0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustScreen", call_1_2, &AdaptorJoustScreen_construct_0x11562b8);
            AdaptorJoustScreen_registerClass_0x11562f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        }
        return x0;
        // 0x11561e8..0x1156250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11562b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_construct_0x11562b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_1156558();
        return call_0_1;
        // 0x11562b8..0x11562f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11562f8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustScreen_registerClass_0x11562f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorJoustScreen";
                auto vcall_2_1 = x0->vfunc_5(sp, &AdaptorJoustScreen_buildSymbols_0x11563c8, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11562f8..0x11563c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11563c8 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustScreen_buildSymbols_0x11563c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c3d0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustScreen", call_1_2, &AdaptorJoustScreen_construct_0x11562b8);
            AdaptorJoustScreen_registerClass_0x11562f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c3d0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustScreen", call_3_2, &AdaptorJoustScreen_construct_0x11562b8);
            AdaptorJoustScreen_registerClass_0x11562f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x11563c8..0x1156558: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1156558 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1156558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustScreen + 840)), 1, (&vtable_AdaptorJoustScreen + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11566e0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c7c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_int_int_std_string_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11566ec);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xd21c70, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11566f4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c80, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1156558..0x11566e0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x11566e0 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11566e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x130) = 1;
        return;
        // 0x11566e0..0x11566ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11566ec (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11566ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        return;
        // 0x11566ec..0x11566f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11566f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11566f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        return;
        // 0x11566f4..0x11566fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11567b8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_0xb8_vfunc_0_0x11567b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustScreen_vfunc_2_0x11566fc((this - 184));
        // 0x11567b8..0x11567c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11567c0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_0xc0_vfunc_0_0x11567c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustScreen_vfunc_2_0x11566fc((this - 192));
        // 0x11567c0..0x11567c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11567ec (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_0xb8_vfunc_1_0x11567ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustScreen_vfunc_2_0x11566fc((this - 184));
        return operator_delete@plt((this - 184));
        // 0x11567ec..0x1156814: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1156814 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_0xc0_vfunc_1_0x1156814(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorJoustScreen_vfunc_2_0x11566fc((this - 192));
        return operator_delete@plt((this - 192));
        // 0x1156814..0x115683c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1156cbc (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1156cbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        std::string sso_20 = "SeasonNameLabel";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, &sso_20);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        sub_74fef0(/* sret_x8= */ &local_20);
        x20->vfunc_103(&local_20);
        std::string sso_8 = "SeasonTimerLabel";
        auto call_2_3 = sub_125bf1c(this->ptr_e8, &sso_8);
        x20 = (int64_t)(call_2_3);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x20->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "SeasonTimer";
        auto call_6_1 = sub_125bf1c(this->ptr_e8, &sso_8);
        x19 = (int64_t)(call_6_1);
        sub_7509ac();
        sub_ce6564(/* sret_x8= */ &local_8);
        auto vcall_8_3 = x19->vfunc_103(&local_8);
        x0 = (int64_t)(vcall_8_3);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1156cbc..0x1156ee0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1157f3c (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1157f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) == 0) {
            sub_8bf6fc();
            sub_145465c();
            auto call_1_3 = sub_c5e294();
            auto vcall_1_4 = call_1_3->vfunc_23();
            sub_105646c(0, ((int32_t)(vcall_1_4)));
        }
        return sub_115ac30(arg0);
        // 0x1157f3c..0x1157f84: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1157f84 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1157f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_749f84(/* sret_x8= */ &local_50);
        auto call_0_2 = sub_5d8abc(&local_50);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_74aa58();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_ce4dc8();
                local_38 = 0;
                local_38 = 14;
                local_20 = 0;
                local_20 = 16;
                local_48 = 0;
                local_30 = 0;
                local_8 = 0;
                local_18 = 0;
                sub_cac598(call_2_1, &local_38, &local_20, &local_8, 5, 5);
                if (((local_8) & 1) != 0) goto loc_1158128;
                if (((local_20) & 1) != 0) goto loc_1158138;
                loc_1158040: // loop header
                if (((local_38) & 1) != 0) goto loc_1158148;
                goto loc_1158194;
            }
            auto call_6_1 = sub_ce4dc8();
            x19 = (int64_t)(call_6_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_7_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((call_7_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)(call_7_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                x20 = (int64_t)(call_7_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
            auto call_12_2 = sub_5badac((x20 + 8), (x21 + 104));
            x21 = (int64_t)(call_12_2);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            sub_cac210(x19, sp, 5, 5);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        loc_1158194:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_1158128:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_1158040;
        loc_1158138:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) {
            loc_1158148:
            operator_delete@plt(local_48);
        }
        goto loc_1158194;
        // 0x1157f84..0x1158264: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0x1158264 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1158264(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0;
        auto call_0_1 = operator_new@plt(0x1c0);
        sub_144bfe4();
        this->ptr_118 = call_0_1;
        local_60 = (int64_t)(&vtable_std_function_func_AdaptorJoustScreen_onPlay_1_std_allocator_AdaptorJoustScreen_onPlay_1_void);
        sub_144c264(call_0_1, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_11582e8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_11582e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_11582e4:
        ((auto(*)(...))(x8))(x0);
        loc_11582e8:
        local_30 = (int64_t)(&vtable_std_function_func_AdaptorJoustScreen_onPlay_2_std_allocator_AdaptorJoustScreen_onPlay_2_void);
        sub_144c334(this->ptr_118, &local_30);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_1158334;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1158330;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1158330:
        ((auto(*)(...))(x8))(x0);
        loc_1158334:
        sub_144c404(this->ptr_118, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_1158380;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_115837c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_115837c:
        ((auto(*)(...))(x8))(x0);
        loc_1158380:
        sub_81c4fc(this->ptr_118);
        auto call_15_2 = sub_125c314(this->ptr_e8);
        auto vcall_15_3 = call_15_2->vfunc_44(0);
        x0 = (int64_t)(vcall_15_3);
        return x0;
        // 0x1158264..0x115842c: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1158434 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1158434(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_74f364(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = operator_new@plt(416);
            memset@plt(call_1_1, 0, 416);
            sub_12e95a0(call_1_1);
            auto v1_4 = &vtable_std_function_func_AdaptorJoustScreen_showSeasonsPopup_5_std_allocator_AdaptorJoustScreen_showSeasonsPopup_5_void;
            double fv1_5 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustTabbedInterface + 872)), 1, (&vtable_AdaptorJoustTabbedInterface + 960));
            *(int64_t*)(call_1_1) = &vtable_AdaptorJoustTabbedInterface;
            *(__int128*)((char*)(call_1_1) + 0xb8) = fv1_5;
            this->ptr_120 = call_1_1;
            sub_12e9c08(call_1_1, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_11584f4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_11584f0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_11584f0:
            ((auto(*)(...))(x8))(x0);
            loc_11584f4:
            auto call_6_1 = sub_81c4fc(this->ptr_120);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1158434..0x1158570: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1158570 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustScreen_0xb8_vfunc_4_0x1158570(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustScreen_vfunc_94_0x1157108((this - 184));
        // 0x1158570..0x1158578: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115861c (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_115861c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_715bf0(this);
        sub_62cf08(sp, (call_0_1 + 240));
        auto call_0_3 = operator_new@plt(0x1c0);
        memset@plt(call_0_3, 0, 0x1c0);
        sub_81c094(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x128) = 0;
        double fv0_6 = simd_insert_u64(std::bit_cast<double>((&vtable_HowToPlayScreen + 840)), 1, (&vtable_HowToPlayScreen + 928));
        *(int64_t*)(call_0_3) = &vtable_HowToPlayScreen;
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_6;
        *(int64_t*)((char*)(call_0_3) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x118) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_3 + 320));
        *(int64_t*)((char*)(call_0_3) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x158) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x170) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x160) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x140) = &vtable_HowToPlayScreenData;
        *(int64_t*)((char*)(call_0_3) + 0x148) = 0;
        *(int64_t*)(call_0_3) = &vtable_AdaptorJoustHowToPlayScreen;
        double fv0_8 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustHowToPlayScreen + 840)), 1, (&vtable_AdaptorJoustHowToPlayScreen + 928));
        *(__int128*)((char*)(call_0_3) + 0xb8) = fv0_8;
        this->ptr_128 = call_0_3;
        sub_134259c(call_0_3, sp);
        auto v0_10 = &vtable_std_function_func_AdaptorJoustScreen_showHowToPlayScreen_4_std_allocator_AdaptorJoustScreen_showHowToPlayScreen_4_void;
        local_40 = (int64_t)((v0_10 + 16));
        sub_1342600(this->ptr_128, &local_40);
        x0 = (int64_t)(local_60);
        x20 = (int64_t)(&local_40);
        x22 = (int64_t)(&vtable_HowToPlayScreenData);
        if (x20 != x0) {
            if (x0 == 0) goto loc_1158750;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_115874c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_115874c:
        ((auto(*)(...))(x8))(x0);
        loc_1158750:
        sub_81c4fc(this->ptr_128);
        local_0 = (int64_t)((x22 + 16));
        if (this != 0) {
            if (x20 != this) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    }
                    x22 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x22);
                } while (this != x20);
                x0 = (int64_t)(local_20);
                goto loc_11587c0;
            }
            x0 = (int64_t)(this);
            loc_11587c0:
            operator_delete@plt(x0);
        }
        local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_19_1 = Sexy_RtObject_vfunc_2_0x163b344(sp);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x115861c..0x1158918: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0x1159db0 (2124 bytes, 531 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1159db0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (x0->ptr_e8 != 0) {
            std::string sso_60 = "FreeTicketsButton";
            sub_8bf6fc();
            auto call_1_2 = sub_145467c();
            auto call_1_3 = sub_c5e294();
            auto vcall_1_4 = call_1_3->vfunc_24();
            if (((int32_t)(((int32_t)(call_1_2)))) < ((int32_t)(vcall_1_4))) {
                auto call_2_1 = sub_c5e294();
                auto vcall_2_2 = call_2_1->vfunc_9();
                x0 = (int64_t)(vcall_2_2);
            } else {
                x0 = 0;
            }
            sub_81ccc0(this, &sso_60, 1, (((int32_t)((~((int32_t)x0)))) & 1), 0);
            sso_60 = "MintInfoButton";
            sub_81ccc0(this, &sso_60, 6, 0, 0);
            auto call_8_1 = sub_75c2b8();
            sso_60 = "MintQuickPopup";
            auto call_8_2 = sub_75c7c0(call_8_1, &sso_60);
            x21 = (int64_t)(((int32_t)(call_8_2)));
            if ((((int32_t)x21) & 1) != 0) {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_60 = 16;
                sub_81ccc0(this, &local_60, 7, 0, 0);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
            }
            sso_60 = "PlayButton";
            sub_81ccc0(this, &sso_60, 2, 0, 0);
            sso_60 = "PlayFreeButton";
            sub_81ccc0(this, &sso_60, 2, 0, 0);
            sso_60 = "LeagueInfoButton";
            sub_81ccc0(this, &sso_60, 4, 0, 0);
            sso_60 = "HowToPlayButton";
            sub_81ccc0(this, &sso_60, 5, 0, 0);
            sso_60 = "JoustSeasonsButton";
            sub_81ccc0(this, &sso_60, 9, 0, 0);
            sso_60 = "LeaderboardHolder";
            auto call_23_1 = sub_125bf1c(x19, &sso_60);
            x21 = (int64_t)(call_23_1);
            auto call_25_1 = operator_new@plt(368);
            auto call_25_2 = sub_801d0c();
            this->ptr_110 = call_25_1;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_115a9b0(call_25_2, &local_60);
            sub_8018a8(&local_60);
            sub_802070(this->ptr_110, x21, &local_60, this);
            sub_81c4fc(this->ptr_110);
            std::string sso_48 = "LeaderboardHeaderLabel";
            auto call_25_7 = sub_125bf1c(this->ptr_e8, &sso_48);
            x21 = (int64_t)(call_25_7);
            sub_74c8ac();
            sub_751d90(/* sret_x8= */ &local_18);
            sub_14cfa34(&local_18, /* sret_x8= */ &local_30);
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_48);
            x21->vfunc_103(&local_48);
            if (((local_48) & 1) == 0) {
                if (((local_30) & 1) != 0) goto loc_115a2f0;
                loc_115a20c: // loop header
                if (((local_18) & 1) != 0) {
                    loc_115a214: // loop header
                    operator_delete@plt(local_28);
                }
                loc_115a21c: // loop header
                sub_115a864(this);
                sub_75694c();
                sub_1156cbc(this);
                sub_74a454(/* sret_x8= */ &local_30);
                sso_48 = "FeaturedPlantImage";
                auto call_31_5 = sub_125bf1c(x19, &sso_48);
                x19 = (int64_t)(call_31_5);
                if (x19 == 0) goto loc_115a3b8;
                auto call_34_1 = sub_5d8abc(&local_30);
                if (((call_34_1) & 1) == 0) goto loc_115a3b8;
                auto call_35_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_35_1, &local_30, /* sret_x8= */ &local_48);
                auto call_35_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
                x20 = (int64_t)(call_35_1);
                if (((call_35_3) & 1) != 0) goto loc_115a304;
                auto call_36_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
                auto call_36_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_36_1)));
                x0 = (int64_t)(call_36_2);
                if (x0 == 0) goto loc_115a304;
                auto call_37_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                x21 = (int64_t)(call_37_1);
                goto loc_115a308;
            }
            operator_delete@plt(local_58);
            if (((local_30) & 1) == 0) goto loc_115a20c;
            loc_115a2f0:
            operator_delete@plt(local_40);
            if (((local_18) & 1) != 0) goto loc_115a214;
            goto loc_115a21c;
        }
        loc_115a408:
        return x0;
        loc_115a304:
        x21 = 0;
        loc_115a308:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_115a434;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_115a388;
                goto loc_115a398;
            }
            auto call_48_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_48_1);
            loc_115a388:
            memcpy@plt(x22, x21, x20);
            loc_115a398:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_125eb40(x19, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_115a3b8:
        auto call_53_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_53_1);
        x19 = (int64_t)(local_60);
        if (x19 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_60);
                goto loc_115a400;
            }
            x0 = (int64_t)(x19);
            loc_115a400:
            local_68 = (int64_t)(x19);
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        goto loc_115a408;
        loc_115a434:
        throw_length_error_0x5ac64c(sp);
        // 0x1159db0..0x115a5fc: 531 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 121 basic blocks (22 unwind)
    }

    // helper @ 0x115a864 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115a864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        std::string sso_0 = "PlayButton";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        sso_0 = "PlayFreeButton";
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_2_1);
        auto call_4_1 = sub_749a78();
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x160));
        if (((call_4_1) & 1) != 0) {
            ((auto(*)(...))(x8))(x19, 0);
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)(x20));
        } else {
            ((auto(*)(...))(x8))(x19, 1);
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto vcall_7_1 = x0->vfunc_44();
        x0 = (int64_t)(vcall_7_1);
        return x0;
        // 0x115a864..0x115a9b0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x115a9b0 (640 bytes, 160 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115a9b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1d = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_6c = 0, local_8 = 0;
        auto call_0_1 = sub_74eccc();
        auto call_0_2 = sub_115ad40(&local_40, call_0_1);
        *(__int128*)(&local_6c) = *(__int128*)((char*)(call_0_1) + 0x2c);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (x23 != x24) {
            x20 = (int64_t)(((char*)(&local_18) + 16));
            x25 = 0;
            x26 = (int64_t)((sp | 4));
            do {
                *(int64_t*)(x20) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                auto call_2_1 = sub_751514();
                sub_74f214(((int32_t)(*(int32_t*)((char*)(x23) + 0xc))), /* sret_x8= */ sp);
                sub_5ba964(x20, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x27 = (int64_t)(*(int32_t*)((char*)(x23) + 0x8));
                x28 = (int64_t)(*(int32_t*)((char*)(x23) + 0x10));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                    *(int64_t*)((char*)(x8) + 0x5) = local_1d;
                    *(int64_t*)(x8) = local_18;
                    *(int64_t*)((x8 + 0x10)) = 0;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    x0 = (int64_t)((x8 + 0x10));
                    if (((local_28) & 1) != 0) goto loc_115aaf4;
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x20);
                    goto loc_115aafc;
                }
                auto call_7_1 = sub_115b314(arg1, &local_18);
                x0 = (int64_t)(call_7_1);
                loc_115ab08:
                x25 = (int64_t)((((int32_t)x25) + 1));
                if (((local_28) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_11_1);
                }
                x23 = (int64_t)((x23 + 24));
            } while (x24 != x23);
        }
        if (x23 != 0) {
            if (arg1 != x23) {
                do {
                    ((RtObject*)((x19 - 0x18)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x18));
                } while (x23 != x19);
                x0 = (int64_t)(local_40);
                goto loc_115ab60;
            }
            x0 = (int64_t)(x23);
            loc_115ab60:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_115aaf4:
        auto call_8_1 = sub_5b5b84(x0, local_38, local_30);
        x0 = (int64_t)(call_8_1);
        loc_115aafc:
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
        goto loc_115ab08;
        // 0x115a9b0..0x115ac30: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x115ac30 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ac30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_145467c();
        auto call_0_3 = sub_c5e294();
        auto vcall_0_4 = call_0_3->vfunc_24();
        x19 = (int64_t)(arg0);
        if (((int32_t)(((int32_t)(call_0_2)))) < ((int32_t)(vcall_0_4))) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_9();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            x20 = (int64_t)((((int32_t)(vcall_1_2)) ^ 1));
            if (x0 != 0) goto loc_115aca4;
            goto loc_115acfc;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = 1;
        if (x0 != 0) {
            loc_115aca4:
            std::string sso_0 = "FreeTicketsButton";
            auto call_4_1 = sub_125bf1c(x0, sp);
            x19 = (int64_t)(call_4_1);
            auto vcall_6_1 = x19->vfunc_50((((int32_t)x20) & 1));
            x0 = (int64_t)(vcall_6_1);
        }
        loc_115acfc:
        return x0;
        // 0x115ac30..0x115ad40: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x115ad40 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ad40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_115adfc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                x11 = (int64_t)(&vtable_JoustPlayerData);
                do {
                    *(int64_t*)(x8) = x11;
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x9 = (int64_t)((x9 + 24));
                } while (x10 != x9);
            }
        }
        return x0;
        loc_115adfc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x115ad40..0x115ae50: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x115ae50 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ae50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x115ae50..0x115ae6c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115ae6c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ae6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x115ae6c..0x115ae88: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115ae88 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ae88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x115ae88..0x115aea4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x115b314 (440 bytes, 110 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x25 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_115b4a4;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_115b3a4: // loop header
            *(int64_t*)((char*)((x21 + (x24 * 40))) + 0x5) = *(int64_t*)((char*)(arg1) + 0x5);
            *(int64_t*)((x21 + (x24 * 40))) = *(int64_t*)(arg1);
            *(int64_t*)(((x21 + (x24 * 40)) + 0x10)) = 0;
            *(int64_t*)((char*)((x21 + (x24 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x21 + (x24 * 40))) + 0x20) = 0;
            x0 = (int64_t)(((x21 + (x24 * 40)) + 0x10));
            x8 = (int64_t)((arg1 + 0x10));
            x24 = (int64_t)((x21 + (x24 * 40)));
            x26 = 40;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                auto call_6_1 = sub_5b5b84(x0, *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x18));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x25 * x26)));
            x9 = (int64_t)((x24 + 40));
            if (x23 != x19) {
                do {
                    *(int64_t*)((x24 - 0x28)) = *(int64_t*)((x23 - 0x28));
                    *(int64_t*)((char*)((x24 - 0x28)) + 0x5) = *(int64_t*)((char*)((x23 - 0x28)) + 0x5);
                    *(int64_t*)((char*)((x24 - 0x28)) + 0x20) = *(int64_t*)((char*)((x23 - 0x28)) + 0x20);
                    *(__int128*)((char*)((x24 - 0x28)) + 0x10) = *(__int128*)((char*)((x23 - 0x28)) + 0x10);
                    *(int64_t*)((char*)((x23 - 0x28)) + 0x10) = 0;
                    *(int64_t*)((char*)((x23 - 0x28)) + 0x18) = 0;
                    *(int64_t*)((char*)((x23 - 0x28)) + 0x20) = 0;
                    x23 = (int64_t)((x23 - 0x28));
                    x24 = (int64_t)((x24 - 0x28));
                } while (x19 != x23);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x19) {
                do {
                    x20 = (int64_t)((x23 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x20);
                } while (x19 != x23);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_115b4a4:
        x21 = 0;
        goto loc_115b3a4;
        // 0x115b314..0x115b4cc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x11f50b0 (224 bytes, 56 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(call_0_2)) == 12) {
            x8 = 0x258d820;
        } else {
            sub_ce4dc8();
            auto call_2_2 = sub_cabc68();
            if (((int32_t)(call_2_2)) == 22) {
                x8 = 0x258da18;
            } else {
                sub_ce4dc8();
                auto call_4_2 = sub_cabc68();
                if (((int32_t)(call_4_2)) == 15) {
                    x8 = 0x258d988;
                } else {
                    sub_ce4dc8();
                    auto call_6_2 = sub_cabc68();
                    if (((int32_t)(call_6_2)) != 23) goto loc_11f513c;
                    x8 = 0x258d908;
                }
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        loc_11f5130: // loop header
        return x0;
        loc_11f513c:
        auto call_10_1 = sub_ce4e14();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x288)) + 0x80))) == 0) goto loc_11f5180;
            x0 = (int64_t)(*(int64_t*)((char*)(0x258d8a0) + (x8 << 3)));
            goto loc_11f5130;
        }
        x0 = (int64_t)(((((int32_t)x19) == 5) ? g_data_0x258da00 : g_data_0x258db78));
        goto loc_11f5130;
        loc_11f5180:
        x0 = (int64_t)(*(int64_t*)((char*)(0x258d7a8) + (x8 << 3)));
        goto loc_11f5130;
        // 0x11f50b0..0x11f5190: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d3, classCallers=25)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_11761f0(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1179724();
            auto call_1_2 = sub_1175f18(call_1_1, arg1);
            local_4 = (int64_t)(((int32_t)(call_1_2)));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x8 == x9) {
            } else {
                loc_1245ec4:
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_1245eb8;
            }
            loc_1245ed0:
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x218)) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(x19) + 0x210) = (x8 + 0x4);
                } else {
                    sub_5ff174((x19 + 520), &local_4);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_11_1 = sub_9ebcec();
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_1245eb8: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x8 == x9) goto loc_1245ed0;
        goto loc_1245ec4;
        // 0x1245e5c..0x1245f5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x12e9c08 (208 bytes, 52 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 368));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_12e9c5c;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_12e9c78;
        }
        local_20 = 0;
        loc_12e9c78:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_12e9cb0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_12e9cac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_12e9cac:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_12e9cb0:
        return x0;
        loc_12e9c5c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_12e9c78;
        // 0x12e9c08..0x12e9cd8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x132be48 (4 bytes, 1 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be48..0x132be4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134259c (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134259c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 + 320) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 328), v1_1, v1_2);
            auto call_1_4 = sub_134350c((arg0 + 352), *(int64_t*)((char*)(arg1) + 0x20), *(int64_t*)((char*)(arg1) + 0x28));
            x0 = (int64_t)(call_1_4);
        }
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        // 0x134259c..0x1342600: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1342600 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1342600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 400));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_1342654;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_1342670;
        }
        local_20 = 0;
        loc_1342670:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_13426a8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13426a4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13426a4:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_13426a8:
        return x0;
        loc_1342654:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_1342670;
        // 0x1342600..0x13426d0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1342d58 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1342d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        arg0->vfunc_44(0);
        sub_81c54c(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x0 != 0) {
            return x0->vfunc_6();
        }
        return x0;
        // 0x1342d58..0x1342da8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134350c (636 bytes, 159 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x8)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x8))) {
            sub_1343788(arg0);
            x22 = 0x38e38e38e38e38e;
            if ((uint64_t)(x25) > (uint64_t)(x22)) goto loc_1343780;
            x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x22 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_4_1 = operator_new@plt(((x22 + (x22 << 3)) << 3));
            *(int64_t*)(arg0) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_4_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + ((x22 + (x22 << 3)) << 3));
            x0 = (int64_t)(call_4_1);
            if (arg1 == arg2) {
                loc_1343760:
                return x0;
            }
            do {
                sub_6355d0(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x21 = (int64_t)((x21 + 72));
            } while (arg2 != x21);
            goto loc_1343760;
        }
        auto v7_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x8))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)(v7_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * prev_x8_7));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x28 = (int64_t)((v7_1 - arg1));
        if ((x8 - arg1) != 0) {
            local_0 = (int64_t)(x10);
            local_8 = (int64_t)(x8);
            x26 = 0;
            do {
                if (arg1 != x24) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) != 0) ? *(int64_t*)((char*)((arg1 + x26)) + 0x10) : ((arg1 + x26) + 1));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((arg1 + x26)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + x26))) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x8));
                    sub_5afa28((x24 + x26), v10_1, v10_2);
                    auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((arg1 + x26) + 25) : *(int64_t*)((char*)((arg1 + x26)) + 0x28));
                    auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x18)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x20));
                    sub_5afa28(((x24 + x26) + 24), v10_4, v10_5);
                    auto v10_7 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((arg1 + x26) + 49) : *(int64_t*)((char*)((arg1 + x26)) + 0x40));
                    auto v10_8 = (((((int32_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg1 + x26)) + 0x30)) >> 1) : *(int64_t*)((char*)((arg1 + x26)) + 0x38));
                    auto call_10_9 = sub_5afa28(((x24 + x26) + 48), v10_7, v10_8);
                    x0 = (int64_t)(call_10_9);
                }
                x26 = (int64_t)((x26 + 72));
            } while (x28 != x26);
            x8 = (int64_t)(local_8);
            x10 = (int64_t)(local_0);
            x24 = (int64_t)((x24 + x26));
        }
        if ((uint64_t)(x25) > (uint64_t)(x10)) {
            if (x8 == arg2) goto loc_1343760;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_6355d0(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 72));
                x22 = (int64_t)((x22 + 72));
            } while (arg2 != x22);
            goto loc_1343760;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                    auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    x0 = (int64_t)(call_20_1);
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x30))) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    x0 = (int64_t)(call_22_1);
                }
                x21 = (int64_t)((x20 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                    auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)(x21);
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_1343760;
        loc_1343780:
        throw_length_error_0x5ac8b8(arg0);
        // 0x134350c..0x1343788: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x1343788 (148 bytes, 37 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1343788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
                goto loc_13437fc;
            }
            x0 = (int64_t)(x20);
            loc_13437fc:
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            auto call_11_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x1343788..0x134381c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x13e5eac (296 bytes, 74 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c436c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5eac..0x13e5fd4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e6d00 (568 bytes, 142 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, ((((int32_t)(((int32_t)(arg1)))) == 1) ? "[" : "["), ((((int32_t)(((int32_t)(arg1)))) == 1) ? 28 : 21));
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 33);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 31);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5eac(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6e3c;
            loc_13e6de8: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6e4c;
            loc_13e6df0: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6e5c;
            loc_13e6df8: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6e00: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6e08: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e6de8;
        loc_13e6e3c:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6df0;
        loc_13e6e4c:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e6df8;
        loc_13e6e5c:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6e00;
        goto loc_13e6e08;
        // 0x13e6d00..0x13e6f38: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x144bfe4 (464 bytes, 116 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144bfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_81c094(arg0);
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1bc) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustMatchmakingScreen + 848)), 1, (&vtable_AdaptorJoustMatchmakingScreen + 936));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorJoustMatchmakingScreen;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x144c1b4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x749760, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x144c20c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x132be48, &local_8);
        auto call_0_5 = sub_715bf0();
        *(int32_t*)((char*)(arg0) + 0x1b4) = ((int32_t)(*(int32_t*)((char*)(call_0_5) + 0x14c)));
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x144bfe4..0x144c1b4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x144c1b4 (88 bytes, 22 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (((int32_t)(arg1)) == 3) {
            x8 = (int64_t)((((int32_t)x2) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c43ae8) + (x8 << 2)) + g_data_0x1c43ae8)))))) { // jump table @ 0x1c43ae8
                    case 0: {
                        *(uint8_t*)((char*)(x0) + 0x1bc) = 1;
                        break;
                    }
                    case 1: {
                        return sub_756018(2, 3);
                    }
                    case 2: case 3: case 5: case 6: {
                        return sub_756018(1, 3);
                    }
                    case 4: {
                        return sub_756018(4, 3);
                    }
                    default: break;
                }
            }
        }
        return x0;
        // 0x144c1b4..0x144c20c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x144c20c (48 bytes, 12 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144c20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (((int32_t)(arg1)) == 3) {
            if (((int32_t)x2) != 1) {
                if (((int32_t)x2) != 0) {
                    loc_144c238:
                    return x0;
                }
                return sub_144d5c0();
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x170));
            if (x0 != 0) {
                return x0->vfunc_6();
            }
        }
        goto loc_144c238;
        // 0x144c20c..0x144c23c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x144c264 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144c264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 288));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_144c2b8;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_144c2d4;
        }
        local_20 = 0;
        loc_144c2d4:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_144c30c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144c308;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144c308:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_144c30c:
        return x0;
        loc_144c2b8:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_144c2d4;
        // 0x144c264..0x144c334: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x144c334 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144c334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 336));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_144c388;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_144c3a4;
        }
        local_20 = 0;
        loc_144c3a4:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_144c3dc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144c3d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144c3d8:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_144c3dc:
        return x0;
        loc_144c388:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_144c3a4;
        // 0x144c334..0x144c404: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x144c404 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144c404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 384));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_144c458;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_144c474;
        }
        local_20 = 0;
        loc_144c474:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_144c4ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_144c4a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_144c4a8:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_144c4ac:
        return x0;
        loc_144c458:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_144c474;
        // 0x144c404..0x144c4d4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x144d5c0 (436 bytes, 109 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144d5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_b0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1b8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b8))) + 1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b0))) != 0) {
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

    // helper @ 0x144d78c (72 bytes, 18 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144d78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        sub_81c54c(arg0);
        return sub_96c79c(*(int64_t*)(0x2513070), 0xc341dc);
        // 0x144d78c..0x144d7d4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x144dca4 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144dca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x144dca4..0x144dcc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x145465c (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145465c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x198) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x198))) + 1)));
        return sub_1453978();
        // 0x145465c..0x145467c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145467c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145467c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x198);
        // 0x145467c..0x1454694: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458b08 (32 bytes, 8 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x40) = *(int64_t*)((char*)(call_0_1) + 0x38);
        return sub_14574ac();
        // 0x1458b08..0x1458b28: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14591e0 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14591e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x100));
        }
        return x0;
        // 0x14591e0..0x1459200: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459228 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x160));
        }
        return x0;
        // 0x1459228..0x1459248: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459248 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x160) = arg0;
        return sub_14574ac();
        // 0x1459248..0x1459270: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459298 (32 bytes, 8 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x14592b8 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14592b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x110));
        }
        return x0;
        // 0x14592b8..0x14592d8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x249ced0) ---
    //   [0] 0x1156250  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11563c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11566fc  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x11567c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [32] 0x1156ee0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [33] 0x115683c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x1156f10  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x1157108  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x1158bec  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x1159dac  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x115a5fc  own implementation (rendered above); introduced by HotUIAdaptor
};
