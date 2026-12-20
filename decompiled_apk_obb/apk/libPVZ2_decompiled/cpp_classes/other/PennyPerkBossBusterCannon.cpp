// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkBossBusterCannon | VTable: 0x23b34b8 (21 virtual slots) | type_info 0x23b3560
// C++ name: PennyPerkBossBusterCannon
// Inheritance (RTTI primary bases): PennyPerkBossBusterCannon -> PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkBossBusterCannon : public PennyPerkTimedEffect {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[0] @ 0x920c1c (104 bytes, 26 instructions)
    // strings: ["PennyPerkBossBusterCannon"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25740b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25740b0) = call_1_1;
            auto call_1_2 = sub_1374a44();
            call_1_1->vfunc_8("PennyPerkBossBusterCannon", call_1_2, g_data_0x920c84);
            sub_920cd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25740b0));
        }
        return x0;
        // 0x920c1c..0x920c84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x920db4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x920db4..0x920dbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x921640 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkTimedEffect_vfunc_2_0x137ca18(this);
        return operator_delete@plt(this);
        // 0x921640..0x921664: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x920f4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_920f50(this);
        // 0x920f4c..0x920f50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x921424 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)(((TimeMgr*)(x21))->m_curTime);
        s1 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->i32_10 << 2)));
        return (s0 + s1);
        // 0x921424..0x921564: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x87024c (356 bytes, 89 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87024c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_28 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_10 = 0;
        sub_8721ec(((char*)(&local_8) + 8), &local_28, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_870328;
            }
            x0 = (int64_t)(arg0);
            loc_870328:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x87024c..0x8703b0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x920cd4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_920cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PennyPerkBossBusterCannon") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkBossBusterCannon");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x920dbc, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x920cd4..0x920db4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x920f50 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_920f50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        sub_9211f8(this, /* sret_x8= */ &local_18);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        x19 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
                x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->i32_10 << 2)));
                x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xe8)) + (this->i32_10 << 2)));
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (((int32_t)x22) >= 1) {
                    int64_t prev_x19_15 = x19;
                    x19 = (int64_t)((x20 + 256));
                    int64_t prev_x23_15 = x23;
                    x23 = 1;
                    x24 = 0;
                    s8 = (float)(*(float*)((char*)(prev_x19_15) + 0x18));
                    s9 = (float)(*(float*)((char*)(prev_x19_15) + 0x1c));
                    s10 = (float)(((float)((int32_t)prev_x23_15)));
                    do {
                        auto call_16_1 = sub_ce4d8c();
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                        auto call_16_4 = sub_aae5b4(call_16_1, &local_8, 0, d8, d9, 0.0f);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        *(int32_t*)((char*)(call_16_4) + 0x24) = ((int32_t)x23);
                        *(float*)((char*)(call_16_4) + 0xec) = s10;
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    } while (((int32_t)(x24)) < ((int32_t)x22));
                }
            }
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x920f50..0x9211f8: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x9211f8 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9211f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_114d1f0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (call_0_3 != 0) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            auto call_1_1 = sub_adcdfc();
            auto call_1_2 = sub_87024c(&local_10, 2, call_1_1);
            x0 = (int64_t)(call_1_2);
            if (x20 != x23) {
                do {
                    auto call_2_1 = sub_c3e204(*(int64_t*)(x20));
                    x0 = (int64_t)(call_2_1);
                    x21 = (int64_t)(*(int64_t*)(x20));
                    if (((x0) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) goto loc_92133c;
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x23 != x20);
                x21 = 1;
                if (x20 != 0) goto loc_9212a0;
                goto loc_9212ac;
            }
            x21 = 1;
            if (x20 != 0) {
                loc_9212a0: // loop header
                auto call_8_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_8_1);
            }
            loc_9212ac: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_921314;
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_10_1 = sub_b6eac8();
        sub_87024c(&local_10, 2, call_10_1);
        if (x21 != x23) {
            do {
                auto call_11_1 = sub_c3e204(*(int64_t*)(x21));
                x20 = (int64_t)(*(int64_t*)(x21));
                if (((call_11_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) goto loc_92137c;
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            loc_92130c: // loop header
            local_18 = (int64_t)(x0);
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        loc_921314: // loop header
        return x0;
        loc_92133c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_18_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_5);
        x21 = 0;
        if (x20 != 0) goto loc_9212a0;
        goto loc_9212ac;
        loc_92137c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) goto loc_92130c;
        goto loc_921314;
        // 0x9211f8..0x921424: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // helper @ 0x114d1f0 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114d1f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, g_data_0x114d2c0);
            sub_114d370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        }
        return x0;
        // 0x114d1f0..0x114d258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1374a44 (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d50) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTimedEffect", x2, g_data_0x1374af8);
            sub_1374b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        }
        return x0;
        // 0x1374a44..0x1374af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1374b78 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1374b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkTimedEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1374c4c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1374b78..0x1374c44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x23b34b8) ---
    //   [0] 0x920c1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x920db4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  inherited, implemented by PennyPerkTimedEffect; introduced by Sexy::RtObject
    //   [3] 0x921640  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x1374e28  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerk
    //   [15] 0x1374f9c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [16] 0x920f4c  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  inherited, implemented by PennyPerkTimedEffect; introduced by PennyPerkTimedEffect
    //   [20] 0x921424  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
