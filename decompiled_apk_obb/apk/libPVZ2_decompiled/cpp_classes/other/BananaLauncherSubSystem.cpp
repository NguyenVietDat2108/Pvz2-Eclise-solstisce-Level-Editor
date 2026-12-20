// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BananaLauncherSubSystem | VTable: 0x24473a8 (15 virtual slots) | type_info 0x2447420
// C++ name: BananaLauncherSubSystem
// Inheritance (RTTI primary bases): BananaLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BananaLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xdffa78 (104 bytes, 26 instructions)
    // strings: ["BananaLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586060) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("BananaLauncherSubSystem", call_1_2, g_data_0xdffae0);
            sub_dffb38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        }
        return x0;
        // 0xdffa78..0xdffae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdffc88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdffc88..0xdffc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101266c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_BananaLauncherSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10126d0;
            }
            x0 = (int64_t)(x21);
            loc_10126d0:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x101266c..0x10126ec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10126ec (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_BananaLauncherSubSystem;
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_1012750;
            }
            x0 = (int64_t)(x21);
            loc_1012750:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10126ec..0x1012774: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xe003f0 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->ptr_18 - this->ptr_10));
        if (((int32_t)(((uint64_t)((x0->ptr_18 - x0->ptr_10)) >> 5))) >= 1) {
            x22 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
            x24 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x25 = (int64_t)((x22 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->ptr_10 + (x25 << 5))) + 0x10)); // 0xe00470
                x8 = (int64_t)(this->ptr_10);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x25 << 5))) + 0x10)) {
                    sub_e0052c(x0, (x8 + (x25 << 5)));
                    x8 = (int64_t)(((this->ptr_10 + (x25 << 5)) + 32));
                    x20 = (int64_t)((this->ptr_10 + (x25 << 5)));
                    x26 = (int64_t)(this->ptr_18);
                    if (x8 != x26) {
                        do {
                            sub_14d91c8(x20, (x20 + 32));
                            auto call_6_2 = sub_14d91c8((x20 + 8), (x20 + 40));
                            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x30)));
                            *(int64_t*)((char*)(x20) + 0x14) = *(int64_t*)((char*)(x20) + 0x34);
                            bool cond_6 = ((x20 + 64) != x26);
                            x0 = (int64_t)(call_6_2);
                            int64_t prev_x20_6 = x20;
                            x20 = (int64_t)((x20 + 32));
                            x21 = (int64_t)((prev_x20_6 + 32));
                        } while (cond_6);
                        x8 = (int64_t)(this->ptr_18);
                        x20 = (int64_t)(x21);
                        if (x8 == x20) goto loc_e00504;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 24));
                        auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x8 - 32));
                        x0 = (int64_t)(call_8_2);
                        x8 = (int64_t)((x8 - 32));
                    } while (x20 != x8);
                    loc_e00504:
                    this->ptr_18 = x20;
                }
                bool cond_10 = (x22 > 1);
                x22 = (int64_t)(x25);
            } while (cond_10);
        }
        return x0;
        // 0xe003f0..0xe0052c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdffb38 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dffb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BananaLauncherEntry";
                x0->vfunc_5(sp, g_data_0xdffc90, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("BananaLauncherSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("BananaLauncherSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xe00030, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xdffb38..0xdffc88: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe0052c (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_e0052c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 8));
        x0 = (int64_t)(call_8_1);
        if (x21 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (x19 != 0) {
                x8 = (int64_t)(*(uint8_t*)((x24 + 72)));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_e00630;
                    goto loc_e0063c;
                }
                if (*(int64_t*)((char*)(x24) + 0x50) != 0) {
                    loc_e00630:
                    sub_10b0608(x19, 0.0f);
                }
            }
            loc_e0063c:
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            if (((int32_t)(x22)) != -1) {
                x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
                if (((int32_t)(x20)) != -1) goto loc_e006b4;
            }
            local_8 = 0;
            local_10 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8) - 1));
            auto call_17_1 = sub_14ceebc();
            auto call_17_2 = sub_5ccfd0(&local_8, call_17_1, &local_8);
            local_8 = 0;
            local_10 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc) - 1));
            auto call_17_3 = sub_14ceebc();
            auto call_17_4 = sub_5ccfd0(&local_8, call_17_3, &local_8);
            x20 = (int64_t)(call_17_4);
            x22 = (int64_t)(call_17_2);
            loc_e006b4:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x24 + 8));
            float fv18_3 = (*(float*)((char*)(x24) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
            float fv18_4 = (*(float*)((char*)(x21) + 0x1d4) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) * 76))) + 222)))))));
            auto call_18_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, x19, (*(float*)((char*)(x21) + 0x1d0) + fv18_3), fv18_4, (-*(float*)((char*)(x24) + 0x74)));
            auto call_18_6 = RtWeakPtr_Reset_0x14d9154(sp);
            *(int32_t*)((char*)(call_18_5) + 0x24) = 1;
            x0 = (int64_t)(call_18_6);
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x2c));
            x19 = (int64_t)(call_18_5);
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xec) = ((float)((int32_t)x8));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x30));
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xf0) = ((float)((int32_t)x8));
            }
        }
        return x0;
        // 0xe0052c..0xe007b8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24473a8) ---
    //   [0] 0xdffa78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdffc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101266c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10126ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe003f0  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
