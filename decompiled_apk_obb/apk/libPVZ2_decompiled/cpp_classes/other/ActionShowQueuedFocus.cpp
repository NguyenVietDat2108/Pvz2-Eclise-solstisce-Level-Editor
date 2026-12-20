// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionShowQueuedFocus | VTable: 0x23783a8 (11 virtual slots) | type_info 0x2378400
// C++ name: ActionShowQueuedFocus
// Inheritance (RTTI primary bases): ActionShowQueuedFocus -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionShowQueuedFocus : public WorldMapAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_9; // +0x9

    // vtable[0] @ 0x5d0df8 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionShowQueuedFocus"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a210));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a210) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = sub_12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, g_data_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowQueuedFocus", x2, g_data_0x5d0ea0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a210));
        }
        return x0;
        // 0x5d0df8..0x5d0ea0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d0ef4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d0ef4..0x5d0efc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d4ca8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d4ca8..0x5d4d08: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d0efc (660 bytes, 165 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_caebac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb70));
        x0 = (int64_t)(call_0_1);
        x20 = 0x2593760;
        if (((int32_t)(x0)) == 1) {
            sub_caebbc(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb70), /* sret_x8= */ &local_40);
            auto call_1_2 = sub_d6e584();
            sub_d73ea0(call_1_2, &local_40, /* sret_x8= */ &local_38);
            auto call_1_4 = sub_d6f850();
            sub_d6fdd4(/* sret_x8= */ &local_20);
            auto call_1_6 = sub_d70278(call_1_4, &local_20);
            x20 = (int64_t)(call_1_6);
            if (x21 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_5d0fc8;
                }
                x0 = (int64_t)(x21);
                loc_5d0fc8:
                operator_delete@plt(x0);
            }
            if (((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48) != 0) {
                auto call_11_1 = sub_d6e584();
                auto call_11_2 = sub_d78bfc(call_11_1, &local_40);
                if (((call_11_2) & 1) != 0) {
                    local_0 = 0;
                    local_10 = 0;
                    if (((local_40) & 1) == 0) {
                        local_10 = (int64_t)(local_50);
                        *(__int128*)(&local_0) = *(__int128*)(&local_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5d10ec;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((sp | 1));
                            if (x21 != 0) goto loc_5d106c;
                            goto loc_5d107c;
                        }
                        auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_18_1);
                        loc_5d106c:
                        memcpy@plt(x23, x22, x21);
                        loc_5d107c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_12ef7cc(x20, sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_23_1);
            if (((local_40) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_24_1);
            }
        }
        this->u8_9 = 1;
        return x0;
        loc_5d10ec:
        throw_length_error_0x5ac64c(sp);
        // 0x5d0efc..0x5d1190: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1315400(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x19 + 192));
        goto loc_68e4b8;
        // 0x68e414..0x68e510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6a8c10 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(arg1));
        return;
        // 0x6a8c10..0x6a8c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaebac (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caebac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x13d0) = 0;
        return ((int32_t)(*(int32_t*)((char*)(arg0) + 0x13d0)));
        // 0xcaebac..0xcaebbc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaebbc (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caebbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 5080));
        if ((((int32_t)(*(uint8_t*)((x0 + 5080)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x13e0));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_caec88;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x13e8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_caec4c;
                goto loc_caec5c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_caec4c:
            memcpy@plt(x23, x22, x21);
            loc_caec5c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5afa28(x20, g_data_0x1c7dc30, 0);
        return call_9_1;
        loc_caec88:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xcaebbc..0xcaecac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6fdd4 (508 bytes, 127 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fdd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_0 = 30;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "DailyActivities";
        auto call_0_1 = sub_5b102c(sret_x8, sp);
        x0 = (int64_t)(call_0_1);
        sso_0 = "SpineQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_4_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_4_1);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
        }
        sso_0 = "EpicQuests";
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            *(__int128*)(x8) = *(__int128*)(&sso_0);
            local_0 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
        } else {
            auto call_8_1 = sub_5b102c(sret_x8, sp);
            x0 = (int64_t)(call_8_1);
            if (((local_0) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xd6fdd4..0xd6ffd0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xd70278 (600 bytes, 150 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_12ecdfc();
        sub_603560(&local_30, arg1);
        sub_12ed1b0(call_0_1, &local_30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_30);
                goto loc_d7030c;
            }
            x0 = (int64_t)(x21);
            loc_d7030c:
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x90) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)(call_10_1) = &vtable_CheatManager;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int64_t*)((call_10_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_10_1;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = (call_10_1 + 0x28);
            *(uint8_t*)((char*)(call_10_1) + 0x3c) = 0;
            x0 = (int64_t)(call_10_1);
        }
        sub_6a8c10(x0, 128);
        local_18 = 12;
        local_0 = 0;
        local_0 = 10;
        local_28 = 0;
        local_10 = 0;
        sub_115ed0c(&local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_81c4fc(x20);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != 0) {
            auto call_16_1 = sub_12ecb2c();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x0 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xd70278..0xd704d0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xd73ea0 (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d73fe0;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d73fc8;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d73fe0;
                    }
                    if (x2 == 0) goto loc_d73fe0;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d73fe0;
                }
                loc_d73fc8:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d73ff4:
        return x0;
        loc_d73fe0:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d73ff4;
        // 0xd73ea0..0xd74048: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x23) {
            x24 = (int64_t)((arg1 + 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_68e414(x21);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d78d50;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d78d34;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d78d50;
                    }
                    if (x2 == 0) goto loc_d78d50;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d78d50;
                }
                loc_d78d34:
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x23);
        }
        x0 = 0;
        loc_d78d5c:
        return x0;
        loc_d78d50:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = 1;
        goto loc_d78d5c;
        // 0xd78bfc..0xd78db4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd89624 (620 bytes, 155 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d89624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        std::string sso_30 = "QuestList";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_30);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(call_0_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x28 = (int64_t)((x21 + 8));
        if (x28 != x27) {
            x25 = 34;
            x26 = (int64_t)((&local_30 | 1));
            s8 = (float)(-50.0f);
            do {
                local_20 = 0;
                local_10 = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d89850;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_d89750;
                        goto loc_d89760;
                    }
                    auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_10_1);
                    x25 = 34;
                    loc_d89750:
                    memcpy@plt(x24, x23, x22);
                    loc_d89760:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_13_1 = sub_d89890(x21, &local_10);
                x0 = (int64_t)(call_13_1);
                x22 = (int64_t)(((int32_t)(call_13_1)));
                if (((local_10) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_14_1);
                }
                if ((((int32_t)x22) & 1) != 0) {
                    local_30 = 0;
                    local_40 = 0;
                    local_30 = (int64_t)(((int32_t)x25));
                    *(uint8_t*)((char*)(x26) + 0x10) = 108;
                    *(__int128*)(x26) = *(__int128*)("ProgressBarScroll");
                    auto call_16_1 = sub_125bf1c(x20, &local_30);
                    x22 = (int64_t)(call_16_1);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    s9 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x48))); // 0xd897e0
                    auto call_18_1 = sub_6d0e88(*(int64_t*)(0x25a4618), d8);
                    local_30 = 0;
                    auto call_18_2 = sub_1692be8(*(int64_t*)((char*)(x22) + 0x218), &local_30, 0, (call_18_1 + s9));
                    x0 = (int64_t)(call_18_2);
                }
                x27 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            } while (x28 != x27);
        }
        return x0;
        loc_d89850:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd89624..0xd89890: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xd89890 (356 bytes, 89 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d89890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_d89904;
            }
        }
        x20 = 0;
        loc_d89904:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_68e414(x20);
        auto v4_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v4_4 = (((((int32_t)(*(uint8_t*)(call_4_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_4_2)) >> 1) : *(int64_t*)((char*)(call_4_2) + 0x8));
        x0 = (int64_t)(call_4_2);
        x2 = (int64_t)(v4_3);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = (int64_t)(*(uint8_t*)(call_4_2));
        if (x2 == v4_4) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_d89998;
            if (x2 == 0) goto loc_d899b0;
            x8 = (int64_t)((arg1 + 1));
            x9 = (int64_t)((-x10));
            loc_d8996c: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_d8996c;
                goto loc_d899b0;
            }
        }
        x0 = 0;
        loc_d899b4:
        return x0;
        loc_d89998:
        if (x2 != 0) {
            auto call_13_1 = memcmp@plt(x8);
            x0 = (int64_t)((((int32_t)(call_13_1)) == 0));
        } else {
            loc_d899b0:
            x0 = 1;
        }
        goto loc_d899b4;
        // 0xd89890..0xd899f4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x115ef94 (272 bytes, 68 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115ef94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = memset@plt(arg0, 0, 120);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (x20 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x115ef94..0x115f0a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12e9348 (192 bytes, 48 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e9348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorTabbedInterface";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12e9410, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12e9348..0x12e9408: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12e95a0 (348 bytes, 87 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12e95a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorTabbedInterface + 872)), 1, (&vtable_AdaptorTabbedInterface + 960));
        *(int64_t*)(arg0) = &vtable_AdaptorTabbedInterface;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        memset@plt((arg0 + 272), 0, 96);
        auto call_0_4 = sub_5afa28((arg0 + 272), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x12e95a0..0x12e96fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x12ecb2c (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590978) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590778));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x778) = call_2_1;
                auto call_2_2 = sub_81bcec();
                call_2_1->vfunc_8("AdaptorTabbedInterface", call_2_2, g_data_0x12e9308);
                sub_12e9348();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorQuestTabbedDialog", x2, g_data_0x12ecbe0);
            sub_12ecc20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590978));
        }
        return x0;
        // 0x12ecb2c..0x12ecbdc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ecc20 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("AdaptorQuestTabbedDialog") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorQuestTabbedDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12ecd08, 544, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12ecc20..0x12ecd00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ecdfc (420 bytes, 105 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ecdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_12e95a0(arg0);
        *(int64_t*)(arg0) = &vtable_AdaptorQuestTabbedDialog;
        *(int64_t*)((char*)(arg0) + 0x1b8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorQuestTabbedDialog + 872)), 1, (&vtable_AdaptorQuestTabbedDialog + 960));
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(uint8_t*)((char*)(arg0) + 0x212) = 0;
        *(uint16_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        std::string sso_0 = "UI_Quests";
        sub_ce4224(sp);
        sso_0 = "UI_QuestButton";
        auto call_2_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x12ecdfc..0x12ecfa0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x12ed1b0 (408 bytes, 102 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ed1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed348);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ecc, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12ed34c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x998680, &local_8);
        x0 = (int64_t)((arg0 + 416));
        if (x0 != arg1) {
            auto call_1_1 = sub_644574(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12ed1b0..0x12ed348: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ef174 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ef174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d5764("%d", (((int32_t)(arg1)) + 1), /* sret_x8= */ &local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2590748) + 0x10) : (g_data_0x2590748 + 1));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(g_data_0x2590748))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2590748)) >> 1) : *(int64_t*)((char*)(g_data_0x2590748) + 0x8));
        auto call_0_4 = sub_757acc(&local_8, 0, v0_2, v0_3);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_20);
        x19 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x210));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return x19;
        // 0x12ef174..0x12ef274: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12ef7cc (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12ef7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_12ef174(arg0, 0);
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12ef8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_12ef874;
                goto loc_12ef884;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_12ef874:
            memcpy@plt(x22, x21, x20);
            loc_12ef884:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_d89624(x19, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_12ef8d0:
        throw_length_error_0x5ac64c(sp);
        // 0x12ef7cc..0x12ef8f4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1315400 (376 bytes, 94 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 104));
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)((arg0 + 112));
        } else {
            auto call_2_1 = sub_d6f850();
            sub_d730c8(call_2_1, (arg0 + 16), /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_2_3);
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            sub_14d91c8((x20 + 104), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_11_2 = sub_5d8abc((x19 + 104));
        x0 = (int64_t)(call_11_2);
        return (((int32_t)x0) & 1);
        // 0x1315400..0x1315578: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x73))) == 0) {
            auto v1_1 = std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            x8 = (int64_t)(v1_1);
            x9 = (int64_t)(((int32_t)(std::bit_cast<uint32_t>(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1)))))))))))));
            s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))))))));
            s1 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)(x1))))))))));
            if ((((int32_t)x2) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x148) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
            } else {
                *(int64_t*)((char*)(arg0) + 0x150) = (((uint64_t)(uint32_t)(((int32_t)x9))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
                *(int64_t*)((char*)(arg0) + 0x158) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                if (x0 != 0) {
                    s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x44))); // 0x1692c4c
                    nzcv = arm64_fcmp_nzcv(s1, s2); // 0x1692c50
                    if (s1 == s2) {
                        s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x48))); // 0x1692c5c
                        nzcv = arm64_fcmp_nzcv(s0, s2); // 0x1692c60
                        if (s0 == s2) {
                            loc_1692c9c:
                            return x0;
                        }
                    }
                    x0->vfunc_54(((int32_t)(s1)), ((int32_t)(s0)));
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    if (x0 != 0) {
                        return x0->vfunc_2(arg0);
                    }
                }
            }
        }
        goto loc_1692c9c;
        // 0x1692be8..0x1692ca8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x23783a8) ---
    //   [0] 0x5d0df8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d0ef4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d4ca8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d0efc  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4c3c  inherited, implemented by CustomAction; introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
