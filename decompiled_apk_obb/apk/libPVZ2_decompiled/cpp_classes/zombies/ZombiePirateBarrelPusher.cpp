// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePirateBarrelPusher | VTable: 0x23f79b8 (204 virtual slots) | type_info 0x23f7970
// C++ name: ZombiePirateBarrelPusher
// Inheritance (RTTI primary bases): ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23f8028 (offset_to_top -16, 4 slots): 0xc06e50, 0xc06e9c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePirateBarrelPusher : public Zombie {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_20; // +0x20
    int32_t i32_1a4; // +0x1a4

    // vtable[0] @ 0xbc3fc0 (104 bytes, 26 instructions)
    // strings: ["ZombiePirateBarrelPusher"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257e3f0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombiePirateBarrelPusher", call_1_2, g_data_0xbc4028);
            sub_bc40b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e3f0));
        }
        return x0;
        // 0xbc3fc0..0xbc4028: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbc4198 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbc4198..0xbc41a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc06cc8 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombiePirateBarrelPusher;
        this->ptr_10 = (&vtable_ZombiePirateBarrelPusher + 1664);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc06cc8..0xc06d10: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc06e00 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombiePirateBarrelPusher;
        this->ptr_10 = (&vtable_ZombiePirateBarrelPusher + 1664);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc06e00..0xc06e50: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xbc452c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Zombie_vfunc_7_0xc3c6d8(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xbc45d0);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x69e61c, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xbc452c..0xbc45d0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xbc5c10 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_bc5100(this);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Zombie_vfunc_12_0xc40854(this);
        // 0xbc5c10..0xbc5c48: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xbc49b4 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_bc4a9c(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1096));
        local_8 = (int64_t)(this->ptr_18);
        sub_628058(x20, &local_8);
        sub_bc4dc0(this);
        auto call_4_4 = Zombie_vfunc_49_0xc3d1f0(this);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0xbc49b4..0xbc4a9c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[71] @ 0xbc5904 (384 bytes, 96 instructions)
    // strings: ["ZombiePirateBarrel"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)((this + 1096));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            if (x21 != 0) {
                x21 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x21));
            }
            auto call_9_1 = sub_c419d4(this);
            *(uint8_t*)((char*)(x21) + 0x448) = ((int32_t)((((int32_t)((~((int32_t)(call_9_1))))) & 1)));
            x0 = (int64_t)(call_9_1);
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(44)) {
                if (((1 << (((int32_t)x20) & 63)) & 0x180000800000) != 0) {
                    auto call_11_1 = sub_bc5100(this);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0xbc5904..0xbc5a84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[72] @ 0xbc5a84 (336 bytes, 84 instructions)
    // strings: ["ZombiePirateBarrel"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 1096));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x20));
            }
            auto call_9_1 = sub_c419d4(this);
            *(uint8_t*)((char*)(x20) + 0x448) = ((int32_t)((((int32_t)((~((int32_t)(call_9_1))))) & 1)));
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xbc5a84..0xbc5bd4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[108] @ 0xbc546c (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        Zombie_vfunc_108_0xc41910(this);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1104));
        x0 = (int64_t)(((x19 == x20) ? 0 : x19));
        return x0;
        // 0xbc546c..0xbc5534: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[121] @ 0xbc5534 (480 bytes, 120 instructions)
    // strings: ["ZombiePirateBarrel"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(this->i32_1a4)) == -2) {
            auto call_1_1 = Zombie_vfunc_121_0xc502cc(this);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_5d8abc((this + 1096));
            x20 = (int64_t)((this + 1096));
            if (((call_2_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_7_2 = sub_c3e204(x21);
                if (((call_7_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x20));
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x448))) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x449))) != 0) goto loc_bc56c4;
                    }
                    auto call_16_1 = sub_c419d4();
                    x0 = (int64_t)(call_16_1);
                    if (((x0) & 1) != 0) goto loc_bc56c4;
                }
            }
            auto call_17_1 = sub_c3d428(this, 1, 0);
            x0 = (int64_t)(call_17_1);
        }
        loc_bc56c4:
        return x0;
        // 0xbc5534..0xbc5714: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[124] @ 0xbc5714 (496 bytes, 124 instructions)
    // strings: ["ZombiePirateBarrel"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x20 = (int64_t)((this + 1096));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_c3e204(x21);
            if (((call_5_2) & 1) == 0) goto loc_bc57e4;
        }
        auto call_6_1 = Zombie_vfunc_124_0xc506b4(this);
        x0 = (int64_t)(call_6_1);
        loc_bc57b8: // loop header
        return x0;
        loc_bc57e4:
        sub_bc4dc0(this);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x20 != 0) {
            x0 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x20));
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x448))) == 0) goto loc_bc58c4;
            loc_bc58ac: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x449))) != 0) goto loc_bc58cc;
            goto loc_bc58c4;
        }
        x0 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(0) + 0x448))) != 0) goto loc_bc58ac;
        loc_bc58c4:
        auto call_20_1 = sub_c419d4();
        x0 = (int64_t)(call_20_1);
        if (((x0) & 1) == 0) goto loc_bc57b8;
        loc_bc58cc:
        auto call_21_1 = sub_c3d428(this, 0, 0);
        x0 = (int64_t)(call_21_1);
        goto loc_bc57b8;
        // 0xbc5714..0xbc5904: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[129] @ 0xbc5bd4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_129(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            sub_bc5100(this);
        }
        return Zombie_vfunc_129_0xc51704(this, ((int32_t)x19));
        // 0xbc5bd4..0xbc5c10: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xbc4ec4 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_bc4a9c(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1096));
        sub_c3ccc8(x20, this->f32_18, this->f32_1c, this->f32_20);
        sub_bc4dc0(this);
        auto call_4_4 = Zombie_vfunc_168_0xc3d644(this);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0xbc4ec4..0xbc4fa0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xbc46a4 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((this + 1096), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        ZombieAnimRig* props_0_4 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_4) + 0x298) = 1;
        auto call_0_5 = sub_bc4738();
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xbc46a4..0xbc472c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xbc50fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_bc5100(this);
        // 0xbc50fc..0xbc5100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de20c (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == ((int32_t)(arg1)));
        // 0x8de20c..0x8de21c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbc1584 (888 bytes, 222 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc1584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombiePirateBarrel";
                x0->vfunc_5(&sso_28, g_data_0xbc1904, 1120, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257e3c0) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x3c0) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombiePirateBarrel", call_7_2, g_data_0xbc1514);
            sub_bc1584();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_10 = "ZS_B_BarrelIdle";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_10 = 30;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZS_B_BarrelRoll";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        auto call_12_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xbc1584..0xbc18fc: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xbc3cc0 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc3cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieBarrelPusherProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieBarrelPusherProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbc3da8, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbc3cc0..0xbc3da0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbc40b8 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc40b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombiePirateBarrelPusher") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombiePirateBarrelPusher");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbc41a0, 1112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbc40b8..0xbc4198: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbc4738 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc4738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "barrel_eyes";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_front";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_front_shad";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_side";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_side_strap";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_slat_01";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "barrel_slat_02";
        auto call_12_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xbc4738..0xbc49b4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0xbc4a9c (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bc4a9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_bc4fa0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x20 + 8), (x21 + 568));
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        auto call_5_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, this->i32_1a4, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(call_5_3);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x20));
            goto loc_bc4c04;
        }
        x21 = 0;
        loc_bc4c04:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
        RtWeakPtr_CopyAssign_0x14d920c((x21 + 1104), &local_8);
        auto call_10_6 = sub_5d8abc((x21 + 1104));
        if (((call_10_6) & 1) == 0) {
            *(uint8_t*)((char*)(x21) + 0x448) = 0;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x458) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(x21) + 0x45c));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)((char*)(x21) + 0x448) = 1;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        sub_14d90fc(&local_20, sp);
        sub_14d91c8((this + 1096), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_14_9 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_14_9);
        return x0;
        // 0xbc4a9c..0xbc4dc0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (9 unwind)
    }

    // helper @ 0xbc4dc0 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bc4dc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_5d8abc((this + 1096));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 1096));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            double fv5_2 = simd_pack_f32x2((this->f32_18 + *(float*)(g_data_0x257e3d8)), (this->f32_1c + *(float*)((char*)(g_data_0x257e3d8) + 0x4)));
            *(float*)(&local_8) = (this->f32_18 + *(float*)(g_data_0x257e3d8));
            *(float*)(&local_c) = (this->f32_1c + *(float*)((char*)(g_data_0x257e3d8) + 0x4));
            *(float*)(&local_10) = (this->f32_20 + *(float*)((char*)(g_data_0x257e3d8) + 0x8));
            auto vcall_5_3 = x20->vfunc_13(&local_8, fv5_2, (this->f32_20 + *(float*)((char*)(g_data_0x257e3d8) + 0x8)), *(double*)(g_data_0x257e3d8), *(float*)((char*)(g_data_0x257e3d8) + 0x8));
            x0 = (int64_t)(vcall_5_3);
        }
        return x0;
        // 0xbc4dc0..0xbc4ec4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xbc4fa0 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc4fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieBarrelPusherProps>((void*)(x19));
        }
        return x19;
        // 0xbc4fa0..0xbc50fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbc5100 (876 bytes, 219 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc5100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aab660();
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = sub_5d8abc((arg0 + 1096));
            x20 = (int64_t)((arg0 + 1096));
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    x22 = (int64_t)rt_dynamic_cast<ZombiePirateBarrel>((void*)(x21));
                    goto loc_bc5208;
                }
                x22 = 0;
                loc_bc5208:
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c((x22 + 1104), sp);
                auto call_11_3 = sub_5d8abc((x22 + 1104));
                if (((call_11_3) & 1) == 0) {
                    *(uint8_t*)((char*)(x22) + 0x448) = 0;
                    x21 = (int64_t)TimeMgr::GetInstance();
                    *(float*)((char*)(x22) + 0x458) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x22) + 0x45c));
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                ZombiePirateBarrel* cast_vcall_21_1 = rt_dynamic_cast<ZombiePirateBarrel>((void*)(x20));
                *(uint8_t*)((char*)cast_vcall_21_1 + 0x448) = 0;
            }
        }
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1104), (arg0 + 1096));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((arg0 + 1096), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        ZombieAnimRig* props_22_5 = Zombie_GetAnimRig_0x6de754(arg0);
        *(uint8_t*)((char*)(props_22_5) + 0x298) = 0;
        ZombieAnimRig* props_22_6 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_22_7 = sub_8de20c(props_22_6, 2);
        x0 = (int64_t)(call_22_7);
        if (((x0) & 1) != 0) {
            ZombieAnimRig* props_23_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_14d90e4(&local_10, 0);
            local_18 = 0;
            local_28 = 0;
            props_23_1->vfunc_33(&local_10);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xbc5100..0xbc546c: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xc3ccc8 (252 bytes, 63 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        arg0->vfunc_13(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x1000)));
        arg0->vfunc_168();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35734);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc3ccc8..0xc3cdc4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (204 slots of 0x23f79b8) ---
    //   [0] 0xbc3fc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbc4198  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc06cc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc06e00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xbc452c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xbc5c10  own implementation (rendered above); introduced by GameObject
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
    //   [49] 0xbc49b4  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xbc5904  own implementation (rendered above); introduced by Zombie
    //   [72] 0xbc5a84  own implementation (rendered above); introduced by Zombie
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
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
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
    //   [108] 0xbc546c  own implementation (rendered above); introduced by Zombie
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
    //   [121] 0xbc5534  own implementation (rendered above); introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xbc5714  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xbc5bd4  own implementation (rendered above); introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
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
    //   [168] 0xbc4ec4  own implementation (rendered above); introduced by Zombie
    //   [169] 0xbc46a4  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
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
    //   [185] 0xbc50fc  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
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
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
};
