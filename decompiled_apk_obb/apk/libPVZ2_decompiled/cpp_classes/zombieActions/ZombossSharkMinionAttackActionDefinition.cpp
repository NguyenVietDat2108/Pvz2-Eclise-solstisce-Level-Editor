// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSharkMinionAttackActionDefinition | VTable: 0x23db048 (16 virtual slots) | type_info 0x23db0d0
// C++ name: ZombossSharkMinionAttackActionDefinition
// Inheritance (RTTI primary bases): ZombossSharkMinionAttackActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSharkMinionAttackActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0xadb534 (104 bytes, 26 instructions)
    // strings: ["ZombossSharkMinionAttackActionDefinition"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578a18) = call_1_1;
            auto call_1_2 = sub_1484918();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionDefinition", call_1_2, g_data_0xadb59c);
            sub_adb610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        }
        return x0;
        // 0xadb534..0xadb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xadb6f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xadb6f0..0xadb6f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff84c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_bff8d0;
            }
            x0 = (int64_t)(x20);
            loc_bff8d0:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbff84c..0xbff8f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xadb8ec (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adb994(arg2);
        if (((call_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_adba7c(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xadb8ec..0xadb994: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x99dbac (760 bytes, 190 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x23 = 0;
        x24 = 1;
        x25 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))));
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            local_10 = 0;
            local_18 = 0;
            local_28 = (int64_t)(((int32_t)x23));
            local_2c = (int64_t)(((int32_t)x25));
            sub_99e124(arg0, &local_28, &local_10);
            if (x21 != x27) goto loc_99dc44;
            if (x21 != 0) {
                loc_99dd2c:
                operator_delete@plt(x21);
            }
            loc_99dd38:
            bool cond_18 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(8));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_18);
        x0 = (int64_t)(local_38);
        if (local_40 == x0) {
            d0 = (double)(*(double*)(&g_data_0x25752d0));
        } else {
            x1 = (int64_t)(local_50);
            if (local_58 != 0) {
                auto call_22_1 = sub_1557fc0();
                x8 = (int64_t)(((int32_t)(call_22_1)));
            } else {
                local_10 = 0;
                local_18 = (int64_t)((x1 - 1));
                auto call_23_1 = sub_14ceebc();
                auto call_23_2 = sub_5ccfd0(&local_10, call_23_1, &local_10);
                x8 = (int64_t)(call_23_2);
            }
            x0 = (int64_t)(local_38);
            x11 = (int64_t)((local_40 - local_38));
            s0 = (float)(0.0f);
            if ((local_40 - x0) != 0) {
                x9 = 0;
                x10 = 0;
                int64_t prev_x11_25 = x11;
                x11 = (int64_t)((x0 + 8));
                x12 = (int64_t)((((int64_t)(prev_x11_25) >> 2) * 0xaaaaaaaaaaaaaaab));
                loc_99ddc0: // loop header
                x10 = (int64_t)((((int32_t)(*(int32_t*)(x11))) + ((int32_t)x10)));
                if (((int32_t)x8) >= ((int32_t)(x10))) {
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 12));
                    if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_99ddc0;
                    goto loc_99dde8;
                }
                d0 = (double)(*(double*)((char*)(x11) - 0x8));
            }
        }
        loc_99dde8:
        *(double*)(sret_x8) = d0;
        if (((int32_t)(local_60)) != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                operator_delete@plt(x8);
                x0 = (int64_t)(local_38);
            }
        }
        local_58 = 0;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_99dc28: // loop header
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)(local_50))))));
        *(int32_t*)(x11) = ((int32_t)x24);
        loc_99dce8:
        x21 = (int64_t)((x21 + 8));
        if (x21 != x27) goto loc_99dc44;
        if (x21 == 0) {
            goto loc_99dd38;
        }
        goto loc_99dd2c;
        loc_99dc44: // loop header
        sub_9b1718(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(*(int64_t*)(x21)) + 0x1c), /* sret_x8= */ &local_8);
        x8 = (int64_t)(local_40);
        x9 = (int64_t)(local_8);
        x11 = (int64_t)(local_38);
        x13 = (int64_t)((local_40 - local_38));
        if ((x8 - x11) == 0) {
            x10 = (int64_t)(local_c);
        } else {
            x10 = (int64_t)(local_c);
            x11 = (int64_t)((x11 + 8));
            x12 = 0;
            x13 = (int64_t)((((int64_t)(x13) >> 2) * x26));
            do {
                if (((int32_t)x9) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)))) {
                    if (((int32_t)x10) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x4)))) goto loc_99dc28;
                }
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((x12 + 1));
            } while ((uint64_t)(x12) < (uint64_t)(x13));
        }
        local_28 = (int64_t)(((int32_t)x9));
        local_2c = (int64_t)(((int32_t)x10));
        if ((uint64_t)(local_48) > (uint64_t)(x8)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            local_40 = (int64_t)((x8 + 12));
        } else {
            sub_8fd02c(&local_38, &local_28);
        }
        local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) + 1))));
        goto loc_99dce8;
        // 0x99dbac..0x99dea4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x99dea4 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) == 3) {
            sub_99dbac(arg0, /* sret_x8= */ sp);
            *(int64_t*)((arg0 + 348)) = local_0;
            x8 = (int64_t)(local_0);
            if (((int32_t)(*(int32_t*)(&g_data_0x25752d0))) != ((int32_t)(x8))) goto loc_99df18;
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) != ((int32_t)(((uint64_t)(x8) >> 32)))) goto loc_99df18;
        }
        x0 = 0;
        loc_99df1c:
        return x0;
        loc_99df18:
        x0 = 1;
        goto loc_99df1c;
        // 0x99dea4..0x99df40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xadb610 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x20) = *(int64_t*)((char*)("ZombossSharkMinionAttackActionDefinition") + 0x20);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSharkMinionAttackActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossSharkMinionAttackActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x28) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xadb6f8, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xadb610..0xadb6f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xadb994 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x568));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x570));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_99dea4(x20);
                if (((call_5_2) & 1) != 0) goto loc_adba38;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_adba3c:
        return x0;
        loc_adba38:
        x0 = 1;
        goto loc_adba3c;
        // 0xadb994..0xadba7c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xadba7c (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578a20) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_1_2, g_data_0xadbcd8);
            sub_adbd74();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xadba7c..0xadbc08: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xadbd74 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adbd74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ZombossSharkMinionAttackActionHandler") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSharkMinionAttackActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossSharkMinionAttackActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xadbe5c, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xadbd74..0xadbe54: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23db048) ---
    //   [0] 0xadb534  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xadb6f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709164  inherited, implemented by ZombieActionDefinition; introduced by Sexy::RtObject
    //   [3] 0xbff84c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xadb8ec  own implementation (rendered above); introduced by ZombieActionDefinition
};
