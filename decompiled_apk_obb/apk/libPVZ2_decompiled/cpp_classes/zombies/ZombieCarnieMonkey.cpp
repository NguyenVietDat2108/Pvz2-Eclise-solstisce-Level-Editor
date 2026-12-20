// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieMonkey | VTable: 0x24171d8 (205 virtual slots) | type_info 0x2417870
// C++ name: ZombieCarnieMonkey
// Inheritance (RTTI primary bases): ZombieCarnieMonkey -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2417850 (offset_to_top -16, 4 slots): 0xc127c4, 0xc127cc, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieMonkey : public ZombieChicken {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20

    // vtable[0] @ 0xbf4870 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_bf47c0(this);
        // 0xbf4870..0xbf4874: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf4994 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf4994..0xbf499c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc127a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc127a0..0xc127c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[84] @ 0xbf583c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ae7ea4();
        return *(uint8_t*)((char*)(call_0_1) + 0x250);
        // 0xbf583c..0xbf5854: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[135] @ 0xbf558c (576 bytes, 144 instructions)
    // strings: ["Play_LightningReed_Electrocute_PF"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_135(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->vfunc_172() /* ZombieCarnieMonkey::vfunc_172 */;
        sub_c420d0(this, 1);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x210));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x218));
        }
        if (x21 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_10b0608(this, (x20 + 528), 0.0f);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_12_3);
            goto loc_bf5734;
        }
        auto call_13_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_13_1);
        *(uint8_t*)((char*)(call_13_1) + 0x20) = 70;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_13_1) = *(__int128*)("Play_LightningReed_Electrocute_PF");
        *(__int128*)((char*)(call_13_1) + 0x10) = *(__int128*)((char*)("Play_LightningReed_Electrocute_PF") + 0x10);
        *(uint8_t*)((char*)(call_13_1) + 0x21) = 0;
        auto call_13_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_13_2);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        loc_bf5734:
        return x0;
        // 0xbf558c..0xbf57cc: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[136] @ 0xbf57cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_136(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbf57cc..0xbf57d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[138] @ 0xbf5854 (464 bytes, 116 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x1f8));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x200));
        }
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_10b0608(this, (x20 + 504), 0.0f);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        this->vfunc_173() /* ZombieCarnieMonkey::vfunc_173 */;
        auto call_13_2 = sub_c420d0(this, 1);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xbf5854..0xbf5a24: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[139] @ 0xbf5a24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_139(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbf5a24..0xbf5a28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[172] @ 0xbf4dc0 (476 bytes, 119 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto vcall_0_1 = this->vfunc_116() /* Zombie::vfunc_116 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35764);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_bf4f9c(props_6_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xbf4dc0..0xbf4f9c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[173] @ 0xbf51a8 (476 bytes, 119 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto vcall_0_1 = this->vfunc_116() /* Zombie::vfunc_116 */;
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35768);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_bf5384(props_6_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xbf51a8..0xbf5384: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[185] @ 0xbf4c20 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_bf4cac(this);
        auto call_0_2 = sub_14a4318(0, 100);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_0_1) + 0x254), ((float)((int32_t)(((int32_t)(call_0_2)))))); // 0xbf4c60
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (*(float*)((char*)(x20) + 0x254) >= ((float)((int32_t)(((int32_t)(x0)))))) {
            local_8 = (int64_t)(this->ptr_18);
            auto call_1_1 = sub_894668(*(int32_t*)((char*)(x20) + 0x258), &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xbf4c20..0xbf4cac: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x650df4 (48 bytes, 12 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x170);
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x178)));
        *(int64_t*)(arg2) = *(int64_t*)((arg0 + 380));
        *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x184)));
        *(uint8_t*)(arg3) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x188)));
        return;
        // 0x650df4..0x650e24: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6bafe4 (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6bb06c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6bb06c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6bb0d8;
                        goto loc_6bb0dc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6bb0dc:
                    return x20;
                }
            }
        }
        loc_6bb0d8:
        x20 = (int64_t)(arg0);
        goto loc_6bb0dc;
        // 0x6bafe4..0x6bb0f4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x894668 (3572 bytes, 893 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)((((int32_t)(((int32_t)(arg0)))) - 1));
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb20e4) + (x8 << 2)) + g_data_0x1bb20e4)))))) { // jump table @ 0x1bb20e4
                case 0: case 1: goto loc_8946b8;
                case 2: goto loc_894754;
                case 3: case 4: case 5: case 6: goto loc_894a34;
                case 7: goto loc_89482c;
                case 8: case 9: goto loc_8946e8;
                case 10: goto loc_894788;
                case 11: goto loc_8947f0;
                case 12: goto loc_894934;
                case 13: goto loc_8948f4;
                default: goto loc_894a34;
            }
            loc_8946b8:
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 1) goto loc_894984;
                sub_5afa28(&local_70, "coin_silver", 11);
                goto loc_894984;
            }
            sub_5afa28(&local_70, "coin_gold", 9);
            loc_894984:
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = sub_aa4180(call_20_1, &local_70, arg1);
            x20 = (int64_t)(call_20_2);
            loc_894998:
            if (((local_70) & 1) != 0) {
                x0 = (int64_t)(local_80);
                loc_8949a4: // loop header
                operator_delete@plt(x0);
            }
            loc_8949a8: // loop header
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), 490.0f); // 0x8949b8
                if (*(float*)((char*)(x20) + 0x1c) >= 490.0f) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                    x20->vfunc_13(&local_70);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x168))) == 1) {
                        *(double*)(&local_48) = 0.0f;
                        local_50 = 0;
                        *(double*)(&local_18) = 0.0f;
                        sub_650df4(x20, &local_48, &local_18, &local_6c);
                        sub_65097c(x20, &local_48, &local_18, local_6c);
                    }
                }
            }
        }
        loc_894a34:
        return x20;
        loc_8946e8:
        auto call_5_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = (int64_t)(((int32_t)((((((int32_t)x21) == 9) ? 13 : 7) << 1))));
        memcpy@plt((&local_70 | 1), ((((int32_t)x21) == 9) ? "present_shiny" : "present"), ((((int32_t)x21) == 9) ? 13 : 7));
        *(uint8_t*)((char*)((&local_70 | 1)) + ((((int32_t)x21) == 9) ? 13 : 7)) = 0;
        auto call_5_3 = sub_aa4180(call_5_1, &local_70, arg1);
        x20 = (int64_t)(call_5_3);
        goto loc_894998;
        loc_894754:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "gem_diamond", 11);
        auto call_6_2 = sub_ce4d8c();
        auto call_6_3 = sub_aa4180(call_6_2, &local_70, arg1);
        x20 = (int64_t)(call_6_3);
        goto loc_894998;
        loc_894788:
        auto call_7_1 = sub_ce4d8c();
        auto call_7_2 = sub_13b78d4();
        auto call_7_3 = sub_a84a1c(*(int64_t*)((char*)(call_7_1) + 0x3e0), call_7_2);
        if (call_7_3 != 0) {
            auto call_8_1 = sub_13b94b0();
            if (((call_8_1) & 1) != 0) {
                auto call_9_1 = sub_ce4d8c();
                std::string sso_70 = "lawn_mower";
                auto call_9_2 = sub_aa4180(call_9_1, &sso_70, arg1);
                x20 = (int64_t)(call_9_2);
                goto loc_894998;
            }
        }
        x20 = 0;
        goto loc_894a34;
        loc_8947f0:
        auto call_10_1 = sub_ce4d8c();
        local_70 = 12;
        local_71 = 0x6f727073;
        auto call_10_2 = sub_aa4180(call_10_1, &local_70, arg1);
        x20 = (int64_t)(call_10_2);
        goto loc_894998;
        loc_89482c:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_6c = 22;
        auto call_11_1 = sub_ce46e4(&local_6c);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x20 = (int64_t)(call_13_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726567;
            *(__int128*)(&local_0) = *(__int128*)("powerupwizardfinger");
            std::string sso_48 = "powerupwizardfinger";
            auto call_14_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_14_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726567;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 24;
        auto call_42_1 = sub_ce46e4(&local_6c);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_44_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                *(int64_t*)((call_44_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_44_1;
                *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                x20 = (int64_t)(call_44_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
            sso_48 = "poweruppinchzombie";
            auto call_45_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_45_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 23;
        auto call_59_1 = sub_ce46e4(&local_6c);
        if (((call_59_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_61_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                *(int64_t*)((call_61_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_61_1;
                *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                x20 = (int64_t)(call_61_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("powerupflickzombie");
            sso_48 = "powerupflickzombie";
            auto call_62_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_62_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 30;
        auto call_76_1 = sub_ce46e4(&local_6c);
        if (((call_76_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_78_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((call_78_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
                *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
                *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
                x20 = (int64_t)(call_78_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726577;
            *(__int128*)(&local_0) = *(__int128*)("powerupflamethrower");
            sso_48 = "powerupflamethrower";
            auto call_79_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_79_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726577;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 34;
        auto call_93_1 = sub_ce46e4(&local_6c);
        if (((call_93_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_95_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                *(int64_t*)((call_95_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_95_1;
                *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
                *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
                *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
                x20 = (int64_t)(call_95_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 30;
            local_58 = 0;
            auto call_96_1 = sub_6bafe4((x20 + 8), &local_48);
            x21 = (int64_t)(call_96_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 30;
                local_58 = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        auto call_110_1 = sub_ce4d8c();
        auto call_110_2 = sub_14cee00();
        auto v110_3 = (call_110_2 - (((uint64_t)(call_110_2) / (uint64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab))) * (((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto call_110_4 = sub_aa4180(call_110_1, (local_70 + (v110_3 * 24)), arg1);
        x19 = (int64_t)(local_70);
        x20 = (int64_t)(call_110_4);
        if (x19 == 0) goto loc_8949a8;
        x8 = (int64_t)(local_78);
        if (x8 != x19) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            local_78 = (int64_t)(x19);
            x0 = (int64_t)(local_70);
            goto loc_8949a4;
        }
        local_78 = (int64_t)(x19);
        x0 = (int64_t)(x19);
        goto loc_8949a4;
        loc_8948f4:
        auto call_16_1 = sub_ce4d8c();
        sso_70 = "sun_small";
        auto call_16_2 = sub_aa4180(call_16_1, &sso_70, arg1);
        x20 = (int64_t)(call_16_2);
        goto loc_894998;
        loc_894934:
        auto call_17_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 6;
        local_71 = 0x6e7573;
        auto call_17_2 = sub_aa4180(call_17_1, &local_70, arg1);
        x20 = (int64_t)(call_17_2);
        goto loc_894998;
        // 0x894668..0x89545c: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 178 basic blocks (28 unwind)
    }

    // helper @ 0xaa4180 (48 bytes, 12 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa3bc0();
        sub_628058(call_0_1, arg2);
        return call_0_1;
        // 0xaa4180..0xaa41b0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xae6c30 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae6c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieChicken";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xae6d00, 1096, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xae6c30..0xae6cf8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xae7ea4 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae7ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db4d44();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xae7ea4..0xae7fb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbf47c0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bf47c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f420));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f420) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2578e08));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xe08) = call_2_1;
                auto call_2_2 = sub_c36fe4();
                call_2_1->vfunc_8("ZombieChicken", call_2_2, g_data_0xae6bd8);
                sub_ae6c30();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe08));
            }
            ((auto(*)(...))(x22))(x19, "ZombieCarnieMonkey", x2, g_data_0xbf4874);
            sub_bf48cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f420));
        }
        return x0;
        // 0xbf47c0..0xbf4870: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbf48cc (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf48cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCarnieMonkey";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbf499c, 1096, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbf48cc..0xbf4994: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf4cac (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bf4cac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db51a0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbf4cac..0xbf4dc0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbf4f9c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf4f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "monkey_shock";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bf5158;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bf5088;
                goto loc_bf5098;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bf5088:
            memcpy@plt(x23, x22, x21);
            loc_bf5098:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_bf5158:
        throw_length_error_0x5ac64c();
        // 0xbf4f9c..0xbf51a8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xbf5384 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf5384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "monkey_burn";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bf553c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bf546c;
                goto loc_bf547c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bf546c:
            memcpy@plt(x23, x22, x21);
            loc_bf547c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_bf553c:
        throw_length_error_0x5ac64c();
        // 0xbf5384..0xbf558c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xce46e4 (24 bytes, 6 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_947870(*(int64_t*)(0x2593760), *(int32_t*)(arg0));
        // 0xce46e4..0xce46fc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdb4d44 (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db4d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25855b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25855b0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieChickenProps", x2, g_data_0xdb4df8);
            sub_db4e64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25855b0));
        }
        return x0;
        // 0xdb4d44..0xdb4df4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb4e64 (200 bytes, 50 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db4e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieChickenProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdb4f34, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdb4e64..0xdb4f2c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb51a0 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db51a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25855b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25855b8) = call_1_1;
            auto call_1_2 = sub_db4d44();
            call_1_1->vfunc_8("ZombieCarnieMonkeyProps", call_1_2, g_data_0xdb5270);
            sub_db52e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25855b8));
        }
        return x0;
        // 0xdb51a0..0xdb5208: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb52e4 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db52e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieCarnieMonkeyProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieMonkeyProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb53cc, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb52e4..0xdb53c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b90e4 (628 bytes, 157 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b90e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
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
        sub_11beef0(x21, 66, /* sret_x8= */ &local_28);
        x21 = (int64_t)((((int32_t)x20) & 255));
        loc_13b91ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_c67940();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x20 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) == ((int32_t)x21)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_13b9fc8(sret_x8, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_13b91ac;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13b90e4..0x13b9358: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x13b94b0 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b94b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = 0;
        x21 = 0x2593760;
        loc_13b94dc: // loop header
        if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + (x19 << 2))) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x19), /* sret_x8= */ sp);
            x0 = (int64_t)(local_0);
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_0);
            if (x0 == x8) goto loc_13b955c;
            loc_13b950c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x22 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b950c;
                x22 = 0;
            }
            if (x0 != 0) {
                loc_13b952c: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_13b9534: // loop header
            x0 = (int64_t)((x22 == 0));
            if (((x0) & 1) == 0) goto loc_13b954c;
            goto loc_13b9568;
        }
        x0 = 0;
        if ((0 & 1) == 0) {
            loc_13b954c:
            bool cond_11 = ((uint64_t)(x19) <= (uint64_t)(3));
            x19 = (int64_t)((x19 + 1));
            if (cond_11) goto loc_13b94dc;
        }
        loc_13b9568:
        return x0;
        loc_13b955c:
        x22 = 0;
        if (x0 != 0) goto loc_13b952c;
        goto loc_13b9534;
        // 0x13b94b0..0x13b9590: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (205 slots of 0x24171d8) ---
    //   [0] 0xbf4870  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf4994  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc127a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xae7220  inherited, implemented by ZombieChicken; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xc3d1f0  inherited, implemented by Zombie; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xae79d8  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbf583c  own implementation (rendered above); introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xae7574  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [124] 0xae7654  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [125] 0xae7824  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xae7828  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xbf558c  own implementation (rendered above); introduced by Zombie
    //   [136] 0xbf57cc  own implementation (rendered above); introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xbf5854  own implementation (rendered above); introduced by Zombie
    //   [139] 0xbf5a24  own implementation (rendered above); introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xbf4dc0  own implementation (rendered above); introduced by Zombie
    //   [173] 0xbf51a8  own implementation (rendered above); introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xbf4c20  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xae7fb8  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbffc4c  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xae79e8  inherited, implemented by ZombieChicken; introduced by ZombieChicken
};
