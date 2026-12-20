// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GrowingPlantSlot | VTable: 0x2392b90 (48 virtual slots) | type_info 0x2392dc0
// C++ name: GrowingPlantSlot
// Inheritance (RTTI primary bases): GrowingPlantSlot -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// All direct bases: ZenGardenEntity@+0x0, Sexy::ButtonListener@+0x48
// Secondary vtable 0x2392d20 (offset_to_top -16, 4 slots): 0x7274d8, 0x727514, 0x72d94c, 0x7cc304
// Secondary vtable 0x2392d50 (offset_to_top -24, 3 slots): 0x7274e0, 0x72753c, 0x5c238c
// Secondary vtable 0x2392d78 (offset_to_top -72, 9 slots): 0x7274e8, 0x727564, 0x5daf20, 0x5afa04, 0x72b690, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class GrowingPlantSlot : public ZenGardenEntity {
public:
    // Member Fields (49 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    float f32_38; // +0x38
    float f32_3c; // +0x3c
    float f32_40; // +0x40
    int64_t ptr_48; // +0x48
    __int128 u8_50; // +0x50
    float f32_54; // +0x54
    float f32_58; // +0x58
    float f32_5c; // +0x5c
    __int128 u8_60; // +0x60
    float f32_64; // +0x64
    int32_t i32_68; // +0x68
    float f32_6c; // +0x6c
    __int128 u8_70; // +0x70
    float f32_74; // +0x74
    uint8_t u8_78; // +0x78
    float f32_7c; // +0x7c
    int64_t ptr_80; // +0x80
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int32_t i32_f0; // +0xf0
    float f32_f4; // +0xf4
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    float f32_140; // +0x140
    int32_t i32_144; // +0x144
    uint8_t u8_148; // +0x148
    uint8_t u8_149; // +0x149
    uint8_t u8_14b; // +0x14b
    uint8_t u8_14c; // +0x14c
    int64_t ptr_150; // +0x150
    int32_t i32_158; // +0x158
    int64_t ptr_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    uint8_t u8_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_208; // +0x208
    int64_t ptr_210; // +0x210

    // vtable[0] @ 0x724d98 (104 bytes, 26 instructions)
    // strings: ["GrowingPlantSlot"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ee50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ee50) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("GrowingPlantSlot", call_1_2, g_data_0x724e00);
            sub_724e40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ee50));
        }
        return x0;
        // 0x724d98..0x724e00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7257b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7257b8..0x7257c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x726f54 (792 bytes, 198 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_GrowingPlantSlot + 416)), 1, (&vtable_GrowingPlantSlot + 464));
        this->vtable = &vtable_GrowingPlantSlot;
        this->u8_10 = fv0_1;
        this->ptr_48 = (&vtable_GrowingPlantSlot + 504);
        auto call_0_2 = sub_5d8abc((this + 136));
        x20 = (int64_t)((this + 136));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_72726c(this);
        if (this->ptr_b0 != 0) {
            sub_8aeb28();
        }
        x1 = (int64_t)(this->ptr_108);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_108);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_108 = 0;
            }
        }
        x1 = (int64_t)(this->ptr_f8);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_f8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_f8 = 0;
            }
        }
        x1 = (int64_t)(this->ptr_100);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_100);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_100 = 0;
            }
        }
        x1 = (int64_t)(this->ptr_110);
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(this->ptr_110);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_110 = 0;
            }
        }
        x21 = (int64_t)(this->ptr_d8);
        x23 = (int64_t)(this->ptr_e0);
        if (x21 != x23) {
            do {
                sub_8aeb28(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x21 = (int64_t)(this->ptr_d8);
        }
        this->ptr_e0 = x21;
        if (this->ptr_a0 != 0) {
            sub_8aeb28();
        }
        if (this->ptr_a8 != 0) {
            sub_8aeb28();
        }
        x0 = (int64_t)(this->ptr_150);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_150 = 0;
        }
        x0 = (int64_t)(this->ptr_208);
        if (x0 != 0) {
            this->ptr_210 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_1f0) & 1) != 0) {
            operator_delete@plt(this->ptr_200);
        }
        x0 = (int64_t)(this->ptr_d8);
        if (x0 != 0) {
            this->ptr_e0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_c0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_7271b4;
            }
            x0 = (int64_t)(x21);
            loc_7271b4:
            this->ptr_c8 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154(x20);
        auto call_44_4 = ZenGardenEntity_vfunc_2_0x7cc0b4(this);
        x0 = (int64_t)(call_44_4);
        return x0;
        // 0x726f54..0x72726c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x7274f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GrowingPlantSlot_vfunc_2_0x726f54(this);
        return operator_delete@plt(this);
        // 0x7274f0..0x727514: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7286b0 (616 bytes, 154 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0;
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x728918);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x119fd50, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x72892c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x119fd54, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x728940);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x692c24, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x728b00);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1237e40, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x728b00);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x119fd64, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x728e00);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_int);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x724d24, &local_68);
        auto call_0_7 = sub_70e0ec();
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_8 = sub_711354(call_0_7, &local_38, 1, 0, &local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x7286b0..0x728918: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x728e84 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_70e0ec(this);
        return sub_7113f4(call_0_1, this);
        // 0x728e84..0x728ea8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x72a194 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenEntity_vfunc_13_0x7cc2ec(this);
        return sub_72a1b8(this);
        // 0x72a194..0x72a1b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x72ce9c (812 bytes, 203 instructions)
    // floats: [0.1,0,0]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        ZenGardenEntity_vfunc_14_0x7cc24c(this);
        ((RtObject*)(this->ptr_f8))->vfunc_44(0);
        ((RtObject*)(this->ptr_108))->vfunc_44(0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x0 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
        }
        auto call_2_1 = sub_11a07a4(x0, this->i32_f0);
        x8 = (int64_t)(this->ptr_100);
        if (((call_2_1) & 1) != 0) {
            if (x8 != 0) {
                x8->vfunc_44(0);
            }
            x0 = (int64_t)(this->ptr_110);
            if (x0 != 0) {
                x0->vfunc_44(0);
            }
            auto call_7_1 = sub_72d1c8(this, arg1);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(this->u8_78)) == 0) goto loc_72d124;
            auto call_8_1 = sub_5d8abc((this + 144));
            x0 = (int64_t)(call_8_1);
            if (((x0) & 1) == 0) goto loc_72d124;
            auto call_9_1 = sub_c946e8((this + 80));
            auto call_9_2 = sub_1182b6c();
            sub_1182db0(call_9_2, ((int32_t)(((int32_t)(call_9_1)))), /* sret_x8= */ &local_20);
            x21 = (int64_t)((this + 80));
            if (((int32_t)(this->i32_158)) == 4) {
                auto call_10_1 = sub_c946d4(x21);
                nzcv = arm64_fcmp_nzcv(call_10_1, 0.1f); // 0x72cfb4
                if (call_10_1 > 0.1f) {
                    sub_154e9ac(arg1);
                    ((RtObject*)(this->ptr_f8))->vfunc_44(1);
                    sub_72a884(this, /* sret_x8= */ &local_8);
                    ((RtObject*)(this->ptr_108))->vfunc_94(&local_8);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    x21 = (int64_t)(this->ptr_108);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_108)) + 0x190));
                    if (*(int64_t*)(&g_data_0x256cbb8) == 0) {
                        auto call_14_1 = operator_new@plt(32);
                        sub_692c28(call_14_1);
                    }
                    auto call_15_1 = sub_692eb4();
                    ((auto(*)(...))(x23))(x21, (((int32_t)((~((int32_t)(call_15_1))))) & 1));
                    ((RtObject*)(this->ptr_108))->vfunc_44(1);
                    sub_1551d24(arg1, this->f32_f4, this->f32_f4, 0.0f, 0.0f);
                    auto call_15_5 = sub_6d31f0(g_data_0x256ece0);
                    auto call_15_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), 25);
                    sub_6a6788(g_data_0x256ece0);
                    auto call_15_8 = sub_1523624();
                    auto call_15_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), 30);
                    sub_154fec4(arg1, call_15_5, (((int32_t)(((int32_t)(call_15_6)))) - ((int32_t)(((int32_t)(call_15_8))))), ((int32_t)(call_15_9)));
                    sub_72d8b4(this);
                    sub_154eb48(arg1);
                }
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            goto loc_72d124;
        }
        if (x8 != 0) {
            x8->vfunc_44(1);
        }
        x0 = (int64_t)(this->ptr_110);
        if (x0 != 0) {
            auto vcall_20_1 = x0->vfunc_44(1);
            x0 = (int64_t)(vcall_20_1);
        }
        loc_72d124:
        return x0;
        // 0x72ce9c..0x72d1c8: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // vtable[15] @ 0x72cad8 (688 bytes, 172 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 136));
        x21 = (int64_t)((this + 136));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        auto call_8_1 = sub_5d8abc((this + 144));
        x21 = (int64_t)((this + 144));
        if (((call_8_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        auto call_16_1 = sub_5d8abc((this + 152));
        x21 = (int64_t)((this + 152));
        if (((call_16_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        x20 = (int64_t)((this + 400));
        x21 = (int64_t)(this->i32_158);
        do {
            if (this->ptr_1a8 == 0) {
                if (this->ptr_198 == 0) goto loc_72cd2c;
            }
            ((auto(*)(...))(this->ptr_1b8))(x20);
            bool cond_27 = (((int32_t)(this->i32_158)) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(this->i32_158)));
        } while (cond_27);
        loc_72cd2c:
        auto call_28_1 = sub_72cd88(this);
        x0 = (int64_t)(call_28_1);
        return x0;
        // 0x72cad8..0x72cd88: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // vtable[19] @ 0x72dc54 (116 bytes, 29 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_728ea8(this);
        if (((call_0_1) & 1) != 0) {
            return sub_72dd1c(this, arg1);
        }
        auto call_2_1 = sub_5ec398(this->ptr_b0);
        auto call_2_2 = sub_9dcb30(call_2_1, g_data_0x256ee20);
        if (((call_2_2) & 1) == 0) {
            sub_12328b8(this->ptr_b0, g_data_0x256ee20, 0, 3.4028235e+38f);
        }
        return 0;
        // 0x72dc54..0x72dcc8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x72abc4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                return x0;
            }
            return sub_72abdc();
        }
        return sub_72b358();
        // 0x72abc4..0x72abdc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x730a20 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        sub_72726c(this);
        this->u8_78 = 0;
        x20 = (int64_t)(this->ptr_d8);
        x21 = (int64_t)(this->ptr_e0);
        if (x20 != x21) {
            do {
                sub_8aeb28(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x20 = (int64_t)(this->ptr_d8);
        }
        this->ptr_e0 = x20;
        return sub_728b00(this);
        // 0x730a20..0x730a74: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x730a74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x730a74..0x730a78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x730a78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x730a78..0x730a7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x730a7c (604 bytes, 151 instructions)
    // strings: ["UISproutBank","transition"]
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_14b)) != 0) {
            this->u8_14b = 0;
            std::string sso_10 = "UISproutBank";
            auto call_1_1 = sub_5beb44(&sso_10);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                x20->vfunc_20(/* sret_x8= */ &local_10);
                d0 = (double)(simd_scvtf_2s(*(double*)(&local_10))); // 0x730b18
                *(__int128*)(&local_0) = d0;
                auto call_4_2 = sub_72f898(this);
                this->ptr_118 = call_4_2;
                sub_13dc134(call_4_2, 20, 0, 0, *(__int128*)(&local_0), *(float*)(&local_4));
                sub_13dc83c(this->ptr_118, this->f32_38, (this->f32_3c - this->f32_40), 0.7f);
                sub_13dc8c0(this->ptr_118, 3, 3);
                auto call_4_6 = sub_13ddb30(this->ptr_118, 255, 0);
                x0 = (int64_t)(call_4_6);
            }
        }
        if (this->ptr_118 == 0) {
            sub_72f5f8(this);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 144));
            local_10 = 0;
            local_10 = 20;
            sso_10 = "transition";
            *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x730cd8);
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_10_2 = sub_9dbce4(x20, &sso_10, 0, &local_28);
            x0 = (int64_t)(call_10_2);
        }
        this->i32_144 = 0x7f7fffff;
        return x0;
        // 0x730a7c..0x730cd8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[25] @ 0x730d5c (472 bytes, 118 instructions)
    // strings: ["transition"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(this->ptr_118);
        if (x0 != 0) {
            auto call_1_1 = sub_13dd678();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(this->ptr_118) + 0x150) = 1;
                this->ptr_118 = 0;
                sub_72f5f8(this);
                x20 = (int64_t)RtWeakPtr_Resolve((this + 144));
                local_0 = 0;
                local_0 = 20;
                std::string sso_0 = "transition";
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x730cd8);
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto call_6_2 = sub_9dbce4(x20, sp, 0, &local_18);
                x0 = (int64_t)(call_6_2);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_144); // 0x730ec4
        if (((TimeMgr*)(x20))->m_curTime > this->f32_144) {
            auto call_11_1 = sub_7282d8(this, 2);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x730d5c..0x730f34: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x730f34 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_118);
        if (x0->ptr_118 != 0) {
            *(uint8_t*)((char*)(x8) + 0x150) = 1;
            *(int64_t*)((char*)(x0) + 0x118) = 0;
        }
        return x0;
        // 0x730f34..0x730f4c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x731210 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_729528();
        // 0x731210..0x73121c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x73121c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c946d4((this + 80));
        nzcv = arm64_fcmp_nzcv(call_0_1, 0.0f); // 0x731234
        x0 = (int64_t)(call_0_1);
        if (x0 > 0.0f) {
            if (((int32_t)(this->u8_14c)) == 0) {
                return x0;
            }
        }
        return sub_7282d8(this, 5);
        // 0x73121c..0x731264: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x731264 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_14c = 0;
        return;
        // 0x731264..0x73126c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x730f4c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) == 0) {
            sub_729528(this);
        }
        sub_729dfc(this);
        return sub_ac4638(this->ptr_a8, 1);
        // 0x730f4c..0x730f84: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x730f84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x730f84..0x730f88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x730f88 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ac4638(this->ptr_a8, 0);
        // 0x730f88..0x730f94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x730f94 (128 bytes, 32 instructions)
    // floats: [0.75]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(arg1)) == 0) {
            sub_729528(this);
        }
        auto call_2_1 = sub_72f370(this);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_144 = (((TimeMgr*)(x20))->m_curTime + 0.75f);
        return (((TimeMgr*)(x20))->m_curTime + 0.75f);
        // 0x730f94..0x731014: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x73103c (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_144); // 0x7310a0
        if (((TimeMgr*)(x20))->m_curTime > this->f32_144) {
            if (((int32_t)(this->u8_149)) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((this + 144));
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x731014);
                auto call_8_2 = sub_9dbce4(x20, sp, 0, &local_18);
                x0 = (int64_t)(call_8_2);
                if (((local_0) & 1) == 0) goto loc_73119c;
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
                goto loc_73119c;
            }
            sub_729d34(this);
            auto call_10_2 = sub_7282d8(this, 4);
            x0 = (int64_t)(call_10_2);
            loc_73119c:
            this->i32_144 = 0x7f7fffff;
        }
        return x0;
        // 0x73103c..0x73120c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[35] @ 0x73120c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x73120c..0x731210: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x73126c (124 bytes, 31 instructions)
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            auto call_1_1 = sub_729528(this);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_144 = (((TimeMgr*)(x20))->m_curTime + 0.7f);
        return (((TimeMgr*)(x20))->m_curTime + 0.7f);
        // 0x73126c..0x7312e8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x7312e8 (480 bytes, 120 instructions)
    // floats: [0.25]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_d8);
        x21 = (int64_t)(this->ptr_e0);
        if (x0->ptr_d8 != x0->ptr_e0) {
            if (x20 == x21) {
                loc_7314a8:
                return x0;
            }
            loc_731320: // loop header
            x22 = 1;
            do {
                auto call_3_1 = sub_13dd678(*(int64_t*)(x20));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 0x8));
                x22 = (int64_t)((((int32_t)x22) & ((int32_t)(call_3_1))));
            } while (x21 != x20);
            if ((((int32_t)x22) & 1) == 0) goto loc_7314a8;
            x8 = (int64_t)(this->ptr_d8);
            if (this->ptr_e0 != x8) {
                x20 = (int64_t)((this + 80));
                x25 = 0;
                x26 = 0;
                x27 = 0x25a4618;
                do {
                    auto call_7_1 = sub_6d0dc0(*(int64_t*)(x27), 15, this->f32_3c, this->f32_40);
                    auto call_7_2 = sub_6d0dc0(*(int64_t*)(x27), 30);
                    auto call_7_3 = sub_6d0dc0(*(int64_t*)(x27), 20);
                    auto call_7_4 = sub_6d0dc0(*(int64_t*)(x27), 15);
                    auto v7_5 = ((int32_t)(((int32_t)(((((int32_t)((x26 + 1))) >= 0) ? ((int32_t)((x26 + 1))) : (((int32_t)((x26 + 1))) + 1))))) >> 1);
                    auto v7_6 = (((int32_t)(((int32_t)(call_7_1)))) + (((int32_t)((((int32_t)((((int32_t)((((int32_t)x25) & 2))) - 1))) * ((int32_t)(v7_5))))) * ((int32_t)(((int32_t)(call_7_3))))));
                    auto v7_7 = (((int32_t)(v7_5)) - ((int32_t)((((int32_t)(((((int32_t)(v7_5)) >= 0) ? ((int32_t)(v7_5)) : (((int32_t)(v7_5)) + 1)))) & 0xfffffffe))));
                    float fv7_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_7_2)))) + (((int32_t)(call_7_4)) * ((int32_t)(v7_7)))))))));
                    sub_13dcaf8(*(int64_t*)((char*)(x8) + (x26 << 3)), x20, (this->f32_38 + ((float)((int32_t)(((int32_t)(v7_6)))))), ((this->f32_3c - this->f32_40) + fv7_8));
                    x8 = (int64_t)(this->ptr_d8);
                    x25 = (int64_t)((((int32_t)x25) + 2));
                    x26 = (int64_t)((x26 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_e0 - x8)) >> 3)) > (uint64_t)(x26));
            }
            return sub_7282d8(this, 6);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_144 + 0.25f)); // 0x73148c
        if (((TimeMgr*)(x20))->m_curTime > (this->f32_144 + 0.25f)) {
            auto call_12_1 = sub_72fb48(this);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)(this->ptr_d8);
            x21 = (int64_t)(this->ptr_e0);
            if (x20 != x21) goto loc_731320;
        }
        goto loc_7314a8;
        // 0x7312e8..0x7314c8: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x7314c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7314c8..0x7314cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x7314cc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) == 0) {
            sub_729528(this);
        }
        return sub_7301c0(this);
        // 0x7314cc..0x7314f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x7314f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7314f8..0x7314fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x7314fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7314fc..0x731500: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x731500 (584 bytes, 146 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        if (((int32_t)(arg1)) == 0) {
            sub_729528(this);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 136));
        local_20 = 0;
        local_20 = 10;
        local_30 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_20, 0, &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(this->ptr_a0);
        if (x0 == 0) {
            auto call_9_1 = sub_72904c();
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((call_9_1 + 0x60));
            x20 = (int64_t)(call_9_1);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7316f0;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_731674;
                    goto loc_731684;
                }
                auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_15_1);
                loc_731674:
                memcpy@plt(x23, x22, x21);
                loc_731684:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_18_1 = sub_729f44(this, sp, (x20 + 120), 0, 82);
            this->ptr_a0 = call_18_1;
            x0 = (int64_t)(call_18_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
                x0 = (int64_t)(this->ptr_a0);
            }
        }
        auto call_20_1 = sub_ac4638(x0, 1);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_7316f0:
        throw_length_error_0x5ac64c(sp);
        // 0x731500..0x731748: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // vtable[43] @ 0x731748 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x731748..0x73174c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x73174c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_ac4638(this->ptr_a0, 0);
        auto call_0_2 = sub_5d8abc((this + 144));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)((this + 144));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_9e0714(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x73174c..0x731828: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[45] @ 0x731828 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return x0;
        }
        return sub_729528();
        // 0x731828..0x731834: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x7318d0 (856 bytes, 214 instructions)
    // strings: ["onAnimDone_PlantPoof","Play_UI_ZG_Game_Plant_Disappear"]
    // floats: [1]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_b8 == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_140), 1.0f); // 0x73194c
            if ((((TimeMgr*)(x20))->m_curTime - this->f32_140) > 1.0f) {
                auto call_4_1 = sub_72904c();
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)((call_4_1 + 0x80));
                x20 = (int64_t)(call_4_1);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_731b8c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_30 | 1));
                        if (x21 != 0) goto loc_7319d4;
                        goto loc_7319e4;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_7319d4:
                    memcpy@plt(x23, x22, x21);
                    loc_7319e4:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_729f44(this, &local_30, (x20 + 152), 1, 82);
                this->ptr_b8 = call_13_1;
                x20 = (int64_t)(call_13_1);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                    x20 = (int64_t)(this->ptr_b8);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onAnimDone_PlantPoof";
                sub_731c28(&local_50, &local_28, &sso_8);
                sub_ac4644(x20, &local_50);
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_20_1 = operator_new@plt(72);
                    memset@plt(call_20_1, 0, 72);
                    *(int64_t*)(call_20_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_20_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
                    *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
                    auto call_20_3 = operator_new@plt(16);
                    *(int32_t*)(call_20_3) = 0;
                    *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
                    *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_ZG_Game_Plant_Disappear", 0);
                sub_ac4638(this->ptr_b8, 1);
                auto call_21_3 = sub_72726c(this);
                x0 = (int64_t)(call_21_3);
            }
        }
        return x0;
        loc_731b8c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x7318d0..0x731c28: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // vtable[47] @ 0x731cec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x731cec..0x731cf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7c9c (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        auto call_0_4 = sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x5b7c9c..0x5b7db8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c81c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (*(int64_t*)((char*)(x0) + 0x400) != *(int64_t*)((char*)(x0) + 0x408)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x23));
                if (v2_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x21 == 0) goto loc_5c8280;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x23 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_5c8270;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_5c8280;
                    }
                    if (x21 == 0) goto loc_5c8280;
                    auto call_10_1 = memcmp@plt(x0, x22, x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_5c8280;
                }
                loc_5c8270:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        loc_5c8300:
        return x0;
        loc_5c8280:
        x21 = (int64_t)((x23 + 32));
        x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
        if (x22 != x21) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            loc_5c8294: // loop header
            auto call_15_1 = sub_9db8d0(arg0, (x22 + 32), ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x22 = (int64_t)(prev_x8_16);
                } while (x22 != 0);
                goto loc_5c82e8;
            }
            x8 = (int64_t)((x22 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                do {
                    bool cond_19 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_19 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_19) + 0x10)));
                } while (cond_19);
                loc_5c82e8:
                if (x22 != x21) goto loc_5c8294;
                goto loc_5c8300;
            }
            x22 = (int64_t)(x9);
            if (x22 != x21) goto loc_5c8294;
        }
        goto loc_5c8300;
        // 0x5c81c0..0x5c8314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x5c83d0 (292 bytes, 73 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c83d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_14a148c(arg1, sp, 1);
        auto call_0_2 = sub_14a1664(arg1);
        x0 = (int64_t)(local_0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(((int32_t)(call_0_2)))) == 1) {
            if (x0 != local_8) {
                auto call_2_1 = sub_14a10ac(arg1);
                x0 = (int64_t)(local_0);
                x8 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (x8 != x0) {
                    x21 = (int64_t)((((int32_t)x21) & 1));
                    x23 = 0;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) {
                            sub_5c81c0(arg0, (x9 + 64), ((int32_t)x21));
                            x0 = (int64_t)(local_0);
                            x8 = (int64_t)(local_8);
                        }
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x23));
                }
            }
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x5c83d0..0x5c84f4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x692c28 (36 bytes, 9 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cbb8) = arg0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenInputManager;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x692c28..0x692c4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692eb4 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0);
        // 0x692eb4..0x692ec4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ec4 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 3);
        // 0x692ec4..0x692ed4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ed4 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 2);
        // 0x692ed4..0x692ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692fc8 (16 bytes, 4 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x10) == arg1);
        // 0x692fc8..0x692fd8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a6788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6a6808;
            }
        }
        x19 = 0;
        loc_6a6808:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a6788..0x6a6890: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6d0e94 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d0e94..0x6d0ea4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x710e24 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_710e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1230edc();
        return sub_8ae4cc(call_0_1, ((int32_t)(((int32_t)(arg1)))), 1);
        // 0x710e24..0x710e4c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x710e4c (600 bytes, 150 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_710e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        auto v0_7 = ((((int32_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)))) == 0) ? "[" : "[");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, ((((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) == 0) ? v0_7 : "["), ((((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) == 0) ? 23 : (23 + 1)));
        sub_14a4dc8(&local_8, "{", ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))), /* sret_x8= */ &local_20);
        *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
        *(uint8_t*)(sret_x8) = 0;
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x24 = 60;
        x25 = (int64_t)(v0_4);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14a4dc8(sret_x8, "{", ((int32_t)x21), /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        sub_14a4dc8(sret_x8, "{", (((int32_t)(arg0)) - (((int32_t)x25) * ((int32_t)x24))), /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_8_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x710e4c..0x7110a4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x711270 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x0 != 0) {
            return sub_10d8260();
        }
        return x0;
        // 0x711270..0x711280: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x711354 (160 bytes, 40 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_8 = 0;
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg4) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg4) + 0x8);
        auto call_0_1 = sub_71b830(*(int64_t*)((char*)(arg0) + 0x1c0), &local_38, arg2, arg3, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x711354..0x7113f4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7113f4 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7113f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71b968(*(int64_t*)((char*)(arg0) + 0x1c0));
        // 0x7113f4..0x7113fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7119ac (188 bytes, 47 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7119ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_779e08(x19, sp, ((int32_t)x20));
        x0 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x7119ac..0x711a68: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x724e40 (2424 bytes, 606 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "GrowingPlantSlot";
                x0->vfunc_5(&sso_28, g_data_0x7257c0, 544, 0);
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
        if (*(int64_t*)(&g_data_0x256ee50) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0xe50) = call_7_1;
            auto call_7_2 = sub_7cbc14();
            call_7_1->vfunc_8("GrowingPlantSlot", call_7_2, g_data_0x724e00);
            sub_724e40();
        }
        auto call_8_1 = sub_726a80(x19);
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_10 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_11 = 0x5954504d455f5347;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_GrowthState);
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8, /* sret_x8= */ &local_28);
        sub_726c5c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_GrowthState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 18;
        local_19 = 76;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        std::string sso_10 = "GS_REVEAL";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 9);
        sub_726c5c(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d960) /* rodata 0x1b8d960: i32x4={240, 0, 1, 0} */;
        local_28 = 2;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d970) /* rodata 0x1b8d970: i32x4={248, 0, 1, 0} */;
        sso_10 = "GS_NEEDS_WATER";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d980) /* rodata 0x1b8d980: i32x4={256, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_726c5c(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d990) /* rodata 0x1b8d990: i32x4={264, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9a0) /* rodata 0x1b8d9a0: i32x4={272, 0, 1, 0} */;
        sso_10 = "GS_WATERING";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9b0) /* rodata 0x1b8d9b0: i32x4={280, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_726c5c(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d940) /* rodata 0x1b8d940: i32x4={224, 0, 1, 0} */;
        sso_10 = "GS_GROWING";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d950) /* rodata 0x1b8d950: i32x4={232, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_726c5c(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9c0) /* rodata 0x1b8d9c0: i32x4={288, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9d0) /* rodata 0x1b8d9d0: i32x4={296, 0, 1, 0} */;
        local_11 = 0x44524157415f5347;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9e0) /* rodata 0x1b8d9e0: i32x4={304, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8);
        sub_726c5c(x19, 5, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9f0) /* rodata 0x1b8d9f0: i32x4={312, 0, 1, 0} */;
        local_28 = 6;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da00) /* rodata 0x1b8da00: i32x4={320, 0, 1, 0} */;
        sso_10 = "GS_HARVESTABLE";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da10) /* rodata 0x1b8da10: i32x4={328, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_726c5c(x19, 6, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da20) /* rodata 0x1b8da20: i32x4={336, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da30) /* rodata 0x1b8da30: i32x4={344, 0, 1, 0} */;
        sso_10 = "GS_BOOSTED";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da40) /* rodata 0x1b8da40: i32x4={352, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_726c5c(x19, 7, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "GS_TO_VICTORY_GARDEN";
        local_28 = 8;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da50) /* rodata 0x1b8da50: i32x4={360, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba1c80) /* rodata 0x1ba1c80: i32x4={368, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba1c90) /* rodata 0x1ba1c90: i32x4={376, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 20, /* sret_x8= */ &local_28);
        auto call_40_2 = sub_726c5c(x19, 8, &local_28);
        x0 = (int64_t)(call_40_2);
        if (((local_c0) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        // 0x724e40..0x7257b8: 606 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 71 basic blocks (18 unwind)
    }

    // helper @ 0x726a80 (476 bytes, 119 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_726b10: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_726b08;
                goto loc_726b80;
            }
            if ((nzcv & 2u) != 0u) goto loc_726b44;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_726b44;
            x25 = (int64_t)(x8);
            goto loc_726b10;
        }
        x25 = (int64_t)(x24);
        loc_726b44:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_726b4c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_726ba8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_726bb4: // loop header
            auto call_21_1 = sub_7305b8(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_726bb4;
                goto loc_726c28;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_726c5c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_726c28:
        return x19;
        loc_726b08: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_726b10;
        loc_726b80:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_726b4c;
        }
        goto loc_726ba8;
        // 0x726a80..0x726c5c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x726c5c (372 bytes, 93 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_GrowthState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_GrowthState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_726d4c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_726da8;
        }
        return sub_7323a0(arg0, x2);
        loc_726d4c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_726d94;
                goto loc_726da4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_726d94:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_726da4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_726da8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x726c5c..0x726dd0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x726f28 (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x726f28..0x726f40: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x726f40 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_726f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x726f40..0x726f54: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x72726c (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 192));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x8 != *(int64_t*)((char*)(x19) + 0xc0)) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = x20;
        auto call_5_1 = sub_5d8abc((arg0 + 144));
        x21 = (int64_t)((arg0 + 144));
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_11_1 = sub_5d8abc((arg0 + 152));
        x0 = (int64_t)(call_11_1);
        x20 = (int64_t)((arg0 + 152));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_16_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_16_2);
        }
        return x0;
        // 0x72726c..0x7273f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x7277b0 (488 bytes, 122 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7277b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1641c4c();
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8)))->vfunc_2(call_0_1, arg1, (((int32_t)(((int32_t)(arg3)))) & 1), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_8);
            if (((call_1_1) & 1) == 0) goto loc_7278e4;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_9da144(x21, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_6_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_7278ec:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_1);
        return x0;
        loc_7278e4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_7278ec;
        // 0x7277b0..0x727998: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (8 unwind)
    }

    // helper @ 0x7282d8 (700 bytes, 175 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7282d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x158))) != ((int32_t)(x20))) {
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x22) + 0xe0) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)(call_4_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((call_4_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = (call_4_1 + 0x28);
                x21 = (int64_t)(call_4_1);
            }
            auto vcall_5_1 = arg0->vfunc_0();
            auto call_5_2 = sub_7305b8(x21, vcall_5_1);
            auto v5_3 = (*(int64_t*)(call_5_2) + ((int64_t)(int32_t)(((int32_t)(((((int32_t)x20) > 8) ? 5 : ((int32_t)x20))))) * (int64_t)(int32_t)(176)));
            local_8 = (int64_t)(((int32_t)(*(int32_t*)(v5_3))));
            *(__int128*)(&local_24) = *(__int128*)((char*)(v5_3) + 0x1c);
            *(__int128*)(&local_18) = *(__int128*)((char*)(v5_3) + 0x10);
            *(__int128*)(&local_54) = *(__int128*)((char*)(v5_3) + 0x4c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(v5_3) + 0x40);
            *(__int128*)(&local_84) = *(__int128*)((char*)(v5_3) + 0x7c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(v5_3) + 0x70);
            local_b0 = 0;
            local_a0 = 0;
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_5_2));
            x9 = (int64_t)((v5_3 + 0x98));
            x20 = (int64_t)(((int32_t)(((((int32_t)x20) > 8) ? 5 : ((int32_t)x20)))));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (x20 * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_7 + (x20 * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_72855c;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_7284b8;
                    goto loc_7284c8;
                }
                auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_11_1);
                loc_7284b8:
                memcpy@plt(x23, x22, x21);
                loc_7284c8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_14_1 = sub_730648((arg0 + 344), &local_8);
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                if (x0 == 0) {
                    auto call_16_1 = operator_new@plt(88);
                    sub_119fd68(call_16_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
                }
                auto call_17_1 = sub_11a1298(x0, *(int32_t*)((char*)(arg0) + 0xf0), ((int32_t)x20));
                x0 = (int64_t)(call_17_1);
            }
            if (((local_a0) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        loc_72855c:
        throw_length_error_0x5ac64c();
        // 0x7282d8..0x728594: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x728940 (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_728940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x20 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xbb8));
        }
        sub_692fc8(x20, arg0);
        x22 = (int64_t)(call_2_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 136));
        local_10 = 0;
        local_0 = 12;
        sub_9db8d0(x22, sp, (((int32_t)x21) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_8_1 = sub_729310(arg0);
        *(uint8_t*)((char*)(arg0) + 0x148) = ((int32_t)((((int32_t)((~((int32_t)(call_8_1))))) & 1)));
        if ((((int32_t)((~((int32_t)(call_8_1))))) & 1) == 0) {
            auto call_9_1 = sub_692eb4(x20);
            x8 = (int64_t)((((int32_t)(call_9_1)) ^ 1));
        } else {
            x8 = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x14a) = ((int32_t)((((int32_t)x8) & 1)));
        auto call_11_1 = sub_ac4638(*(int64_t*)((char*)(arg0) + 0xb0), (((int32_t)x8) & 1));
        x0 = (int64_t)(call_11_1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x19 != 0) {
            auto call_12_1 = sub_692eb4(x20);
            auto vcall_12_2 = x19->vfunc_18((((int32_t)((~((int32_t)(call_12_1))))) & 1));
            x0 = (int64_t)(vcall_12_2);
        }
        return x0;
        // 0x728940..0x728b00: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x728b00 (768 bytes, 192 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_728b00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 136));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x158));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_728b7c;
            }
        }
        x21 = 0;
        loc_728b7c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 7) {
            local_0 = 0;
            local_8 = 0;
            local_0 = 10;
            local_1 = 0x736f6f62;
            local_5 = 116;
            local_10 = 0;
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, sp, 0, &local_48);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, sp, 0, &local_18);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        std::string sso_0 = "SproutIndicator";
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x0 == 0) {
            auto call_14_1 = operator_new@plt(88);
            sub_119fd68(call_14_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd98));
        }
        auto call_15_1 = sub_11a07a4(x0, *(int32_t*)((char*)(arg0) + 0xf0));
        if (((call_15_1) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd98));
            if (x21 == 0) goto loc_728d4c;
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x158))) == 0) goto loc_728d6c;
        }
        do {
            x0 = 0;
            loc_728cfc: // loop header
            sub_9db8d0(x20, sp, (((int32_t)x0) & 1));
            auto call_21_1 = sub_728940(arg0);
            x0 = (int64_t)(call_21_1);
            return x0;
            loc_728d4c:
            auto call_23_1 = operator_new@plt(88);
            sub_119fd68(call_23_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd98));
        } while (((int32_t)(*(int32_t*)((char*)(arg0) + 0x158))) != 0);
        loc_728d6c:
        auto call_24_1 = sub_11a2d40(x21);
        if (((int32_t)(call_24_1)) > 0) {
            x0 = 1;
            goto loc_728cfc;
        }
        auto call_26_1 = sub_11a31c8(x21);
        x0 = (int64_t)(call_26_1);
        goto loc_728cfc;
        // 0x728b00..0x728e00: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x728ea8 (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_728ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_728f20;
            }
        }
        x21 = 0;
        loc_728f20:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21->vfunc_16(sp);
        s0 = (float)(simd_scvtf(*(float*)(&local_0))); // 0x728f44
        s1 = (float)(simd_scvtf(*(float*)(&local_4))); // 0x728f58
        local_0 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x38) + s0))))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40)) + s1))))));
        x8 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x38) + s0))));
        x9 = (int64_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40)) + s1))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        if (((int32_t)(x11)) < ((int32_t)(x8))) {
            x0 = 0;
        } else {
            x0 = 0;
            x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            if (((int32_t)(x10)) >= ((int32_t)x9)) {
                if (((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) > ((int32_t)x11)) {
                    x0 = (int64_t)((((int32_t)((((int32_t)(local_c)) + ((int32_t)x9)))) > ((int32_t)x10)));
                }
            }
        }
        return x0;
        // 0x728ea8..0x728fec: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x72904c (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72904c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x72904c..0x729218: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x729310 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_729310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x20 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        auto call_2_1 = sub_692ec4(x20);
        if (((call_2_1) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x158))) != 4) goto loc_729398;
            auto call_4_1 = sub_c946d4((arg0 + 80));
            nzcv = arm64_fcmp_nzcv(call_4_1, 0.1f); // 0x72936c
            x0 = (int64_t)((call_4_1 > 0.1f));
            goto loc_7293b8;
        }
        auto call_5_1 = sub_692ed4(x20);
        if (((call_5_1) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x158)))) >= (uint64_t)(2)) goto loc_7293a8;
            }
            loc_729398:
            x0 = 0;
            goto loc_7293b8;
        }
        x0 = 1;
        loc_7293b8:
        return x0;
        loc_7293a8:
        auto call_10_1 = sub_711270(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)((call_10_1 != arg0));
        goto loc_7293b8;
        // 0x729310..0x7293dc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x729528 (2060 bytes, 515 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_729528(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->u8_78)) != 0) {
            auto call_1_1 = sub_c946e8((this + 80));
            auto call_1_2 = sub_1182b6c();
            sub_1182db0(call_1_2, ((int32_t)(((int32_t)(call_1_1)))), /* sret_x8= */ &local_68);
            x21 = (int64_t)(call_1_4);
            x22 = (int64_t)(call_1_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
            x8 = (int64_t)((x21 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            auto call_8_1 = sub_163a83c();
            sub_1175f5c(x22, ((int32_t)x20), /* sret_x8= */ &local_38);
            sub_14cf18c(&local_38, /* sret_x8= */ &local_50);
            x21 = (int64_t)(call_8_1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            auto call_10_1 = sub_695840("POPANIM_ZEN_GARDEN_PLANT_ANIMATIONS_", &local_50, /* sret_x8= */ &local_38);
            sub_7277b0(call_10_1, &local_38, x21, 1, /* sret_x8= */ &local_20);
            sub_14d91c8((this + 144), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_10_5 = sub_5d8abc((this + 144));
            x20 = (int64_t)((this + 144));
            if (((call_10_5) & 1) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_68);
                sub_c6eec8(x22, /* sret_x8= */ &local_20);
                sub_956c78(*(int64_t*)(0x2593760), &local_20);
                x0 = (int64_t)((this + 192));
                if (x0 != &local_20) {
                    sub_644574(x0, local_20, local_28);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_68);
                auto call_21_2 = sub_c6d1b0(x22, /* sret_x8= */ sp);
                sub_7277b0(call_21_2, sp, x21, 0, /* sret_x8= */ &local_18);
                sub_14d91c8(x20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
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
                        goto loc_7297d4;
                    }
                    x0 = (int64_t)(x21);
                    loc_7297d4:
                    operator_delete@plt(x0);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_68);
            sub_5c83d0(x21, (x22 + 8), 1);
            sub_729d34(this);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 10;
            auto call_44_2 = sub_9ddd5c(x20, &local_20);
            this->u8_149 = ((int32_t)((((int32_t)(call_44_2)) & 1)));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
            auto call_50_2 = sub_c6cd8c(x20, -1, -1, 0);
            if (((int32_t)(*(uint8_t*)((char*)(call_50_2) + 0x111))) != 0) {
                auto call_51_1 = sub_163a83c("PopAnimRig");
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_51_2 = operator_new@plt(48);
                local_30 = (int64_t)(call_51_2);
                *(uint8_t*)((char*)(call_51_2) + 0x20) = 0;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_51_2) = *(__int128*)("POPANIM_ZEN_GARDEN_ZEN_POT_WATER");
                *(__int128*)((char*)(call_51_2) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_ZEN_POT_WATER") + 0x10);
                sub_7277b0(call_51_2, &local_20, call_51_1, 1, /* sret_x8= */ sp);
                sub_14d91c8((this + 152), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)((this + 152));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x19 != 0) {
                    local_20 = 0;
                    local_28 = 0;
                    local_20 = 18;
                    local_30 = 0;
                    std::string sso_20 = "animation";
                    local_78 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                    sub_9dbedc(x19, &sso_20, 0, &local_78);
                }
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_64_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_64_1);
        }
        return x0;
        // 0x729528..0x729d34: 515 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 134 basic blocks (31 unwind)
    }

    // helper @ 0x729d34 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_729d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 144), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_729da4;
            }
        }
        x19 = 0;
        loc_729da4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x19->vfunc_47();
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x729d34..0x729dfc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x729dfc (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_729dfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_a8 == 0) {
            auto call_1_1 = sub_72904c();
            local_10 = 0;
            local_0 = 0;
            x8 = (int64_t)((call_1_1 + 0xa0));
            x20 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_729f20;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_729eb0;
                    goto loc_729ec0;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_729eb0:
                memcpy@plt(x23, x22, x21);
                loc_729ec0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_10_1 = sub_729f44(this, sp, (x20 + 184), 0, 82);
            this->ptr_a8 = call_10_1;
            x0 = (int64_t)(call_10_1);
            if (((local_0) & 1) != 0) {
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_729f20:
        throw_length_error_0x5ac64c(sp);
        // 0x729dfc..0x729f44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x729f44 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_729f44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        sub_710e24(this->ptr_80, ((int32_t)(arg4)));
        sub_105cef0(arg1, /* sret_x8= */ &local_20);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x19, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)x22) & 1) != 0) {
            std::string sso_8 = "animation";
            sub_1232824(x19, &sso_8, 0);
        } else {
            sso_8 = "animation";
            sub_12328b8(x19, &sso_8, 0, 3.4028235e+38f);
        }
        auto call_9_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg2), this->f32_3c, this->f32_40);
        *(float*)(&local_8) = (this->f32_38 + (this->f32_f4 * call_9_1));
        auto call_9_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg2) + 0x4));
        *(float*)(&local_c) = ((this->f32_3c - this->f32_40) + (this->f32_f4 * call_9_2));
        sub_ac46c4(x19, &local_8, 1);
        x19->vfunc_14(this->f32_f4);
        return x19;
        // 0x729f44..0x72a194: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x72a1b8 (1740 bytes, 435 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72a1b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d2 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        if (this->ptr_f8 != 0) {
            *(__int128*)(&local_0) = this->f32_f4;
            auto call_1_1 = sub_6a6788(g_data_0x256ece0);
            *(__int128*)(&local_0) = *(float*)((char*)(call_1_1) + 0x48);
            auto call_1_2 = sub_6a6788(g_data_0x256ece0, 0.0027343747155100574 /* rodata 0x1ba1cc8: f32x2={0.8f, 0.9f} */, *(float*)((char*)(call_1_1) + 0x48), simd_pack_f32x2(*(float*)(&local_0), *(float*)((char*)((this + 244)) + 0)));
            d2 = (double)(simd_scvtf_2s(simd_pack_f32x2(*(float*)(&local_0), *(float*)((char*)((call_1_2 + 76)) + 0)))); // 0x72a25c
            double fv1_3 = simd_pack_f32x2(((*(float*)(&local_0) * 0.8f) * simd_lane_f32(d2, 0)), ((*(float*)((char*)((this + 244)) + 0) * 0.9f) * simd_lane_f32(d2, 1)));
            d2 = (double)(simd_fcvtzs_2s(fv1_3)); // 0x72a268
            *(__int128*)(&local_0) = d2;
            auto call_1_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_f4 * 8.0f), 8.0f);
            float fv1_5 = ((call_1_4 + this->f32_38) - ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))));
            auto call_1_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->f32_f4 * 33.0f), this->f32_38, ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))), this->f32_f4);
            local_48 = (int64_t)(((int32_t)(((int32_t)(fv1_5)))));
            *(double*)(&local_50) = *(__int128*)(&local_0);
            sub_1651700(this->ptr_f8, &local_48, *(__int128*)(&local_0), this->f32_3c);
        }
        if (this->ptr_108 != 0) {
            auto call_3_1 = sub_12bca4c();
            sub_72a884(this, /* sret_x8= */ &local_30);
            auto call_3_3 = sub_16b5150(call_3_1, &local_30);
            auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
            x20 = (int64_t)((((int32_t)(((int32_t)(call_3_3)))) - ((int32_t)(call_3_4))));
            x21 = 0x25a4618;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_5d7904(g_data_0x256eda8);
            auto call_5_2 = sub_1523624();
            float fv5_3 = ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_2)))))) + ((float)((int32_t)(((int32_t)((((int32_t)x20) & (~((int32_t)(((int32_t)x20)) >> 31)))))))));
            auto call_5_4 = sub_6d0dd4(*(int64_t*)(x21), (this->f32_f4 * 9.0f), this->f32_f4);
            auto call_5_5 = sub_6d0dd4(*(int64_t*)(x21), (this->f32_f4 * 24.0f), this->f32_f4);
            sub_5d7904(g_data_0x256eda8, (this->f32_3c + call_5_5));
            auto call_5_7 = sub_152362c();
            local_20 = (int64_t)(((int32_t)(((int32_t)((this->f32_38 + call_5_4))))));
            local_24 = (int64_t)(((int32_t)(((int32_t)((this->f32_3c + call_5_5))))));
            local_28 = (int64_t)(((int32_t)(((int32_t)(fv5_3)))));
            local_2c = (int64_t)(((int32_t)(((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_7)))))))))));
            ((RtObject*)(this->ptr_108))->vfunc_53(&local_20, (this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_7)))))));
            double fv5_9 = (((double)(fv5_3)) + (((double)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_2)))))))) * -0.6));
            local_10 = (int64_t)(((int32_t)(((int32_t)((((double)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_2)))))))) * 0.3))))));
            local_14 = 0;
            sub_12ba960(this->ptr_108, &local_10, fv5_9, (((double)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_5_2)))))))) * -0.6), ((double)(fv5_3)));
        }
        x26 = (int64_t)(this->ptr_d8);
        if (x26 != this->ptr_e0) {
            x24 = 0;
            x25 = 0x25a4618;
            x27 = 0;
            do {
                auto call_8_1 = sub_6d0dc0(*(int64_t*)(x25), 15, this->f32_3c, this->f32_40);
                auto call_8_2 = sub_6d0dc0(*(int64_t*)(x25), 30);
                auto call_8_3 = sub_6d0dc0(*(int64_t*)(x25), 20);
                auto call_8_4 = sub_6d0dc0(*(int64_t*)(x25), 15);
                auto v8_5 = ((int32_t)(((int32_t)(((((int32_t)((x27 + 1))) >= 0) ? ((int32_t)((x27 + 1))) : (((int32_t)((x27 + 1))) + 1))))) >> 1);
                auto v8_6 = (((int32_t)(((int32_t)(call_8_1)))) + (((int32_t)((((int32_t)((((int32_t)((((int32_t)x24) & 2))) - 1))) * ((int32_t)(v8_5))))) * ((int32_t)(((int32_t)(call_8_3))))));
                auto v8_7 = (((int32_t)(v8_5)) - ((int32_t)((((int32_t)(((((int32_t)(v8_5)) >= 0) ? ((int32_t)(v8_5)) : (((int32_t)(v8_5)) + 1)))) & 0xfffffffe))));
                float fv8_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_8_2)))) + (((int32_t)(call_8_4)) * ((int32_t)(v8_7)))))))));
                ((RtObject*)(*(int64_t*)((char*)(x26) + (x27 << 3))))->vfunc_13((this->f32_38 + ((float)((int32_t)(((int32_t)(v8_6)))))), ((this->f32_3c - this->f32_40) + fv8_8), 0.0f);
                x24 = (int64_t)((((int32_t)x24) + 2));
                x26 = (int64_t)(this->ptr_d8);
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(((int64_t)((this->ptr_e0 - x26)) >> 3)) > (uint64_t)(x27));
        }
        if (this->ptr_100 != 0) {
            sub_6a6788(g_data_0x256ed30);
            auto call_10_2 = sub_1523624();
            sub_6a6788(g_data_0x256ed30, ((float)((int32_t)(((int32_t)(call_10_2))))));
            auto call_10_4 = sub_152362c();
            auto call_10_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffffc, 0.5f, this->f32_38);
            float fv10_6 = ((this->f32_38 - ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_2)))))) * 0.5f)) + ((float)((int32_t)(((int32_t)(call_10_5))))));
            auto call_10_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), -30, fv10_6);
            ((RtObject*)(this->ptr_100))->vfunc_52(((int32_t)(((int32_t)(fv10_6)))), ((int32_t)((this->f32_3c + ((float)((int32_t)(((int32_t)(call_10_7)))))))), ((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_2)))))))), ((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_4)))))))), (this->f32_3c + ((float)((int32_t)(((int32_t)(call_10_7)))))));
            local_20 = (int64_t)(((int32_t)(((int32_t)(((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_2)))))) * 0.4f))))));
            local_24 = 0;
            local_28 = (int64_t)(((int32_t)(((int32_t)(((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_2)))))) * 0.5f))))));
            local_2c = (int64_t)(((int32_t)(((int32_t)(((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_4)))))) * 0.9f))))));
            sub_12ba960(this->ptr_100, &local_20, ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_2)))))) * 0.4f), ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_10_4)))))) * 0.9f));
        }
        if (this->ptr_110 != 0) {
            sub_6a6788(g_data_0x256ed80);
            auto call_12_2 = sub_1523624();
            sub_6a6788(g_data_0x256ed80, ((float)((int32_t)(((int32_t)(call_12_2))))));
            auto call_12_4 = sub_152362c();
            auto call_12_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0, ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_2)))))) * -0.5f), this->f32_38);
            float fv12_6 = ((this->f32_38 + ((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_2)))))) * -0.5f)) + ((float)((int32_t)(((int32_t)(call_12_5))))));
            auto call_12_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), -30, fv12_6);
            ((RtObject*)(this->ptr_110))->vfunc_52(((int32_t)(((int32_t)(fv12_6)))), ((int32_t)((this->f32_3c + ((float)((int32_t)(((int32_t)(call_12_7)))))))), ((int32_t)(((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_2)))))))))), ((int32_t)(((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_4)))))))))), (this->f32_3c + ((float)((int32_t)(((int32_t)(call_12_7)))))));
            *(int32_t*)((char*)(this->ptr_110) + 0x4c) = ((int32_t)(((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_2))))))))));
            *(int32_t*)((char*)(this->ptr_110) + 0x50) = ((int32_t)(((int32_t)((this->f32_f4 * ((float)((int32_t)(((int32_t)(call_12_4))))))))));
            *(uint8_t*)((char*)(this->ptr_110) + 0x65) = 0;
        }
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            auto call_14_1 = sub_72904c();
            auto call_14_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_14_1) + 0x78), this->f32_3c, this->f32_40);
            *(float*)(&local_20) = (this->f32_38 + (this->f32_f4 * call_14_2));
            auto call_14_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_14_1) + 0x7c));
            *(float*)(&local_24) = ((this->f32_3c - this->f32_40) + (this->f32_f4 * call_14_3));
            sub_ac46c4(x20, &local_20, 1);
            x20->vfunc_14(this->f32_f4);
        }
        x20 = (int64_t)(this->ptr_a8);
        if (x20 != 0) {
            auto call_16_1 = sub_72904c();
            auto call_16_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_16_1) + 0xb8), this->f32_3c, this->f32_40);
            *(float*)(&local_20) = (this->f32_38 + (this->f32_f4 * call_16_2));
            auto call_16_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(call_16_1) + 0xbc));
            *(float*)(&local_24) = ((this->f32_3c - this->f32_40) + (this->f32_f4 * call_16_3));
            sub_ac46c4(x20, &local_20, 1);
            x20->vfunc_14(this->f32_f4);
        }
        x0 = (int64_t)(this->ptr_b0);
        if (x0 != 0) {
            local_20 = 0;
            local_28 = 0;
            auto call_18_1 = sub_5ec398();
            call_18_1->vfunc_16(&local_20);
            d0 = (double)(simd_scvtf_2s(*(double*)(&local_28))); // 0x72a7e8
            double fv18_3 = simd_pack_f32x2(((simd_lane_f32(d0, 0) * 0.5f) * (this->f32_f4 * 1.3f)), ((simd_lane_f32(d0, 1) * 0.45f) * (this->f32_f4 * 1.3f)));
            float vl18_4_y = ((this->f32_3c - this->f32_40) - ((simd_lane_f32(d0, 1) * 0.45f) * (this->f32_f4 * 1.3f)));
            *(float*)(&local_10) = (this->f32_38 - ((simd_lane_f32(d0, 0) * 0.5f) * (this->f32_f4 * 1.3f)));
            *(float*)(&local_14) = vl18_4_y;
            *(__int128*)(&local_0) = (this->f32_f4 * 1.3f);
            sub_ac46c4(this->ptr_b0, &local_10, 1, simd_pack_f32x2((this->f32_38 - ((simd_lane_f32(d0, 0) * 0.5f) * (this->f32_f4 * 1.3f))), vl18_4_y), simd_pack_f32x2(this->f32_38, (this->f32_3c - this->f32_40)), (this->f32_3c - this->f32_40), (this->f32_f4 * 1.3f));
            auto vcall_18_6 = ((RtObject*)(this->ptr_b0))->vfunc_14(*(__int128*)(&local_0));
            x0 = (int64_t)(vcall_18_6);
        }
        return x0;
        // 0x72a1b8..0x72a884: 435 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x72a884 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72a884(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_78)) != 0) {
            auto call_1_1 = sub_c946d4((x0 + 80));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            d8 = (double)(call_1_1);
            if (x0 == 0) {
                operator_new@plt(88);
                sub_119fd68();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
            }
            sub_11a249c(x0, ((int32_t)(s8)));
            goto loc_72a8f4;
        }
        loc_72a8f4:
        sub_14d5764("%i", /* sret_x8= */ sp);
        auto call_5_2 = sub_14cfd1c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_5_2);
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x72a884..0x72a974: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x72ab20 (164 bytes, 41 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72ab20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a289c(x8);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_4_1 = sub_11a2850(x8, *(int32_t*)((char*)(arg0) + 0xf0));
        return (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x10))));
        // 0x72ab20..0x72abc4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x72abdc (1916 bytes, 479 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72abdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_180 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_f0 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0, local_mc0 = 0, local_mc8 = 0, local_md0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd98));
        }
        auto call_2_1 = sub_11a2940(x8);
        auto call_2_2 = operator_new@plt(1056);
        sub_1412e78();
        local_md0 = 0;
        local_mc8 = 0;
        local_mc0 = 0;
        sub_5b5b84(&local_md0, "[", 34);
        local_1a8 = 0;
        local_1b8 = 0;
        sub_5b5b84(&local_1a8, "[", 33);
        sub_1414064(call_2_2, &local_md0, &local_1a8);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_1a8) & 1) != 0) {
            operator_delete@plt(local_1b8);
        }
        if (((local_md0) & 1) != 0) {
            operator_delete@plt(local_mc0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_198);
        RtWeakPtr_CopyAssign_0x14d920c(&local_198, (this + 8));
        sub_14d90fc(&local_1a0, &local_198);
        local_md0 = 0;
        local_mc8 = 0;
        local_md0 = 18;
        local_mc0 = 0;
        *(uint16_t*)((char*)(&local_md0) + 0x9) = 116;
        *(int64_t*)((char*)(&local_md0) + 0x1) = *(int64_t*)("doBuySlot");
        sub_68c408(&local_m60, &local_1a0, &local_md0, /* sret_x8= */ &local_md0);
        sub_14140e0(x19, 0, &local_m60);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        if (((local_md0) & 1) != 0) {
            operator_delete@plt(local_mc0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_1a0);
        RtWeakPtr_Reset_0x14d9154(&local_198);
        sub_14d5980("%", ((int32_t)x20), /* sret_x8= */ &local_md0);
        sub_1414224(x19, 0, &local_md0);
        if (((local_md0) & 1) != 0) {
            operator_delete@plt(local_mc0);
        }
        auto call_12_1 = operator_new@plt(32);
        local_mc0 = (int64_t)(call_12_1);
        *(__int128*)(&local_md0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("IMAGE_ZEN_GARDEN_GEM_LARGE") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("IMAGE_ZEN_GARDEN_GEM_LARGE");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        sub_14142e0(x19, 0, &local_md0);
        if (((local_md0) & 1) != 0) {
            operator_delete@plt(local_mc0);
        }
        auto call_14_1 = sub_78dc64(*(int64_t*)(0x25759b0));
        sub_1414374(x19, 0, call_14_1);
        sub_14d90e4(&local_mb8, 0);
        local_mb0 = 0;
        local_ma0 = 0;
        sub_1414190(x19, &local_mb8);
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mb8);
        auto call_16_2 = operator_new@plt(48);
        local_190 = (int64_t)(call_16_2);
        *(__int128*)(&local_180) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_16_2) + 0x19) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Confirm_Press") + 0x19);
        *(__int128*)(call_16_2) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Confirm_Press");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Confirm_Press") + 0x10);
        *(uint8_t*)((char*)(call_16_2) + 0x29) = 0;
        local_160 = 0;
        local_170 = 0;
        auto call_16_3 = operator_new@plt(48);
        local_170 = (int64_t)(call_16_3);
        *(__int128*)(&local_160) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_16_3) + 0x1b) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Confirm_Release") + 0x1b);
        *(__int128*)(call_16_3) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Confirm_Release");
        *(__int128*)((char*)(call_16_3) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Confirm_Release") + 0x10);
        *(uint8_t*)((char*)(call_16_3) + 0x2b) = 0;
        sub_1414570(x19, 0, &local_180, &local_160);
        if (((local_160) & 1) != 0) {
            operator_delete@plt(local_170);
        }
        if (((local_180) & 1) != 0) {
            operator_delete@plt(local_190);
        }
        auto call_20_1 = operator_new@plt(48);
        local_150 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x28) = 0;
        local_120 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(__int128*)(&local_50) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press");
        *(__int128*)(&local_140) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x20) = *(int64_t*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press") + 0x20);
        *(__int128*)(&local_60) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press") + 0x10);
        *(__int128*)(call_20_1) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press") + 0x10);
        local_130 = 0;
        auto call_20_2 = operator_new@plt(48);
        local_130 = (int64_t)(call_20_2);
        *(__int128*)(&local_120) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release") + 0x1a);
        *(__int128*)((char*)(call_20_2) + 0x1a) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release") + 0x1a);
        *(__int128*)(&local_0) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release");
        *(__int128*)(call_20_2) = *(__int128*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release");
        *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Release") + 0x10);
        *(uint8_t*)((char*)(call_20_2) + 0x2a) = 0;
        sub_1414570(x19, 1, &local_140, &local_120);
        x20 = (int64_t)(*(int64_t*)((char*)("Play_UI_ZG_Game_PurchasePot_Cancel_Press") + 0x20));
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        if (((local_140) & 1) != 0) {
            operator_delete@plt(local_150);
        }
        auto call_24_1 = operator_new@plt(48);
        local_110 = (int64_t)(call_24_1);
        *(int64_t*)((char*)(call_24_1) + 0x20) = x20;
        *(uint8_t*)((char*)(call_24_1) + 0x28) = 0;
        *(__int128*)(&local_100) = *(__int128*)(&local_40);
        local_e0 = 0;
        local_f0 = 0;
        *(__int128*)(call_24_1) = *(__int128*)(&local_50);
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)(&local_60);
        auto call_24_2 = operator_new@plt(48);
        local_f0 = (int64_t)(call_24_2);
        *(uint8_t*)((char*)(call_24_2) + 0x2a) = 0;
        *(__int128*)(&local_e0) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_24_2) + 0x1a) = *(__int128*)(&local_30);
        *(__int128*)((char*)(call_24_2) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_24_2) = *(__int128*)(&local_10);
        sub_1414600(x19, &local_100, &local_e0);
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        sub_81c4fc(x19);
        x19->vfunc_44(1);
        sub_81d448(x19, 0.25f);
        std::string sso_c8 = "ZenGarden";
        local_b0 = 0;
        local_b0 = 8;
        local_98 = 0;
        local_98 = 24;
        local_c0 = 0;
        local_a8 = 0;
        local_80 = 0;
        local_90 = 0;
        std::string sso_98 = "ShowPurchase";
        auto call_28_4 = sub_115f60c(&sso_c8, &local_b0, &sso_98, &local_80);
        x0 = (int64_t)(call_28_4);
        if (((local_80) & 1) == 0) {
            if (((local_98) & 1) != 0) goto loc_72b150;
            loc_72b100: // loop header
            if (((local_b0) & 1) != 0) goto loc_72b160;
            loc_72b108: // loop header
            loc_72b118: // loop header
            return x0;
        }
        auto call_35_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_35_1);
        if (((local_98) & 1) == 0) goto loc_72b100;
        loc_72b150:
        auto call_36_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_36_1);
        if (((local_b0) & 1) == 0) goto loc_72b108;
        loc_72b160:
        auto call_37_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_37_1);
        if (((local_c8) & 1) != 0) goto loc_72b110;
        goto loc_72b118;
        // 0x72abdc..0x72b358: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 90 basic blocks (13 unwind)
    }

    // helper @ 0x72b358 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72b358(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x21 = (int64_t)(this);
        if (x19 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
        }
        auto call_2_1 = sub_c946d4((this + 80));
        auto call_2_2 = sub_11a249c(x19, ((int32_t)(call_2_1)));
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)((this + 80));
        x22 = (int64_t)(((int32_t)(call_2_2)));
        if (((int32_t)(((int32_t)(x0)))) != 0) {
            auto call_3_1 = sub_11a31dc(x19);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x19 = (int64_t)(((((call_3_1) & 1) != 0) ? 0 : ((int32_t)x22)));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            }
            auto vcall_5_1 = x8->vfunc_3();
            std::string sso_0 = "UIWorldMapGemBank";
            auto call_5_2 = sub_5beb44(sp);
            x22 = (int64_t)(vcall_5_1);
            x23 = (int64_t)(call_5_2);
            auto call_7_1 = sub_124050c(x22);
            auto call_7_2 = sub_10913c0(x23);
            x24 = (int64_t)(((int32_t)(call_7_1)));
            if (((call_7_2) & 1) != 0) {
                auto call_8_1 = sub_10913b8(x23);
                auto v8_2 = ((((int32_t)x19) < ((int32_t)(((int32_t)(call_8_1))))) ? ((int32_t)x19) : ((int32_t)(((int32_t)(call_8_1)))));
                x19 = (int64_t)(v8_2);
                x24 = (int64_t)(((int32_t)(call_8_1)));
            } else {
                if (((int32_t)x24) < ((int32_t)x19)) {
                    auto call_10_1 = sub_9434f8(*(int64_t*)(0x2593760), 1);
                    x0 = (int64_t)(call_10_1);
                    goto loc_72b618;
                }
            }
            if (((int32_t)x19) >= 1) {
                auto call_12_1 = sub_10913c0(x23);
                if (((call_12_1) & 1) != 0) {
                    sub_1091250(x23, (((int32_t)x24) - ((int32_t)x19)));
                } else {
                    sub_12405fc(x22, ((int32_t)x19));
                }
            }
            this->u8_14c = 1;
            sub_c946d8(x20);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(72);
                memset@plt(call_16_1, 0, 72);
                *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                *(int64_t*)((call_16_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                auto call_16_3 = operator_new@plt(16);
                *(int32_t*)(call_16_3) = 0;
                *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_ZG_Game_InstaGrow_Select_Press", 0);
            *(__int128*)(&local_30) = *(__int128*)(x20);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x20) + 0x10);
            *(__int128*)(&local_50) = *(__int128*)((char*)(x20) + 0x20);
            auto call_17_2 = sub_c946d4(x20);
            auto vcall_17_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x724d20);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
            *(__int128*)(&local_20) = *(__int128*)(&local_50);
            *(__int128*)(&local_0) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_17_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(vcall_17_3));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_17_3) + 0x8));
            d8 = (double)(call_17_2);
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                x22 = (int64_t)(((int32_t)(s8)));
                do {
                    auto vcall_19_1 = x20->vfunc_5(sp, ((int32_t)x22), ((int32_t)x19));
                    x0 = (int64_t)(vcall_19_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x23 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_22_1 = sub_96c98c(x21);
                x0 = (int64_t)(call_22_1);
            }
        }
        loc_72b618:
        return x0;
        // 0x72b358..0x72b690: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x72b910 (620 bytes, 155 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72b910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
        }
        auto call_2_1 = sub_11a1ea0(x8, *(int32_t*)((char*)(arg0) + 0xf0));
        sub_72f030(call_2_1, *(int32_t*)((char*)(arg0) + 0x68));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x21 != x22) {
            x24 = 1;
            s8 = (float)(1.0f);
            s9 = (float)(0.5f);
            s10 = (float)(0.0f);
            do {
                auto call_4_1 = sub_13dd3bc(*(int64_t*)(x21));
                if (((call_4_1) & 1) == 0) {
                    if ((((int32_t)x20) & 1) != 0) {
                        float fv6_1 = ((*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40)) + (((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))))))))) * s9));
                        sub_13dc83c((*(float*)((char*)(arg0) + 0x38) + s10), fv6_1, d8, (((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))))))))) * s9));
                        sub_13ddb30(*(int64_t*)(x21), 255, 0);
                        sub_13dc8c0(*(int64_t*)(x21), 3, 3);
                    } else {
                        sub_13dda1c();
                    }
                    *(uint8_t*)((char*)(*(int64_t*)(x21)) + 0x150) = ((int32_t)x24);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
        }
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x724d28);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xf0));
        x22 = (int64_t)(*(int64_t*)(vcall_10_1));
        x24 = 0x2513070;
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
        if (x22 != x25) {
            do {
                x22->vfunc_5(((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x25 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        x21 = (int64_t)((arg0 + 80));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        *(__int128*)(&local_30) = *(__int128*)(x21);
        *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x10);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x21) + 0x20);
        auto call_15_1 = sub_c946ac(x21);
        auto vcall_15_2 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_3(g_data_0x724d1c);
        *(__int128*)(&local_10) = *(__int128*)(&local_40);
        *(__int128*)(&local_20) = *(__int128*)(&local_50);
        *(__int128*)(&local_0) = *(__int128*)(&local_30);
        *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_15_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(x24));
        x20 = (int64_t)(*(int64_t*)(vcall_15_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_15_2) + 0x8));
        d8 = (double)(call_15_1);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x21 = (int64_t)(((int32_t)(s8)));
            do {
                auto vcall_17_1 = x20->vfunc_5(sp, ((int32_t)x21));
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_20_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x72b910..0x72bb7c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x72bb84 (1844 bytes, 461 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72bb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_108 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x150) == 0) {
            auto call_1_1 = operator_new@plt(1056);
            sub_1412e78();
            *(int64_t*)((char*)(arg0) + 0x150) = call_1_1;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x0 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            }
            auto call_3_1 = sub_10cd5b8(x0, *(int32_t*)((char*)(arg0) + 0x50));
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            x20 = (int64_t)(((int32_t)(call_3_1)));
            if (x9 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            }
            sub_10cd224(x9, *(int32_t*)((char*)(arg0) + 0x50), ((int32_t)x20), /* sret_x8= */ &local_c0);
            sub_14cfd1c(&local_c0, /* sret_x8= */ &local_d8);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            sub_5b5b84(&local_c0, "[", 28);
            sub_1414064(*(int64_t*)((char*)(arg0) + 0x150), &local_c0, &local_d8);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_b0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (arg0 + 8));
            sub_14d90fc(&local_b8, &local_b0);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 24;
            *(int32_t*)((char*)(&local_c0) + 0x9) = 0x746e616c;
            *(int64_t*)((char*)(&local_c0) + 0x1) = *(int64_t*)("doBoostPlant");
            sub_68c408(&local_m60, &local_b8, &local_c0);
            sub_14140e0(*(int64_t*)((char*)(arg0) + 0x150), 0, &local_m60);
            x20 = (int64_t)((arg0 + 8));
            x23 = (int64_t)(&local_c0);
            if (((local_m58) & 1) != 0) {
                operator_delete@plt(local_m48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_m60);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            sub_5b5b84(&local_c0, "[", 28);
            sub_1414224(*(int64_t*)((char*)(arg0) + 0x150), 0, &local_c0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            auto call_15_1 = sub_78dc64(*(int64_t*)(0x25759b0));
            sub_1414374(*(int64_t*)((char*)(arg0) + 0x150), 0, call_15_1);
            sub_14d90e4(&local_mb8, 0);
            local_mb0 = 0;
            local_ma0 = 0;
            sub_1414190(*(int64_t*)((char*)(arg0) + 0x150), &local_mb8);
            if (((local_mb0) & 1) != 0) {
                operator_delete@plt(local_ma0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_mb8);
            local_90 = 0;
            local_a0 = 0;
            auto call_17_2 = operator_new@plt(48);
            local_a0 = (int64_t)(call_17_2);
            *(uint8_t*)((char*)(call_17_2) + 0x22) = 0;
            local_70 = 0;
            *(uint16_t*)((char*)(call_17_2) + 0x20) = 29555;
            *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_17_2) = *(__int128*)("Play_UI_ZG_Boost_Confirm_Now_Press");
            *(__int128*)((char*)(call_17_2) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Boost_Confirm_Now_Press") + 0x10);
            local_80 = 0;
            auto call_17_3 = operator_new@plt(48);
            local_80 = (int64_t)(call_17_3);
            *(int32_t*)((char*)(call_17_3) + 0x20) = 0x65736165;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_17_3) = *(__int128*)("Play_UI_ZG_Boost_Confirm_Now_Release");
            *(__int128*)((char*)(call_17_3) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Boost_Confirm_Now_Release") + 0x10);
            *(uint8_t*)((char*)(call_17_3) + 0x24) = 0;
            sub_1414570(*(int64_t*)((char*)(arg0) + 0x150), 0, &local_90, &local_70);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x20);
            sub_14d90fc(&local_68, &local_60);
            local_c0 = 0;
            local_c8 = 0;
            local_c0 = 30;
            local_c8 = (int64_t)(*(int64_t*)((char*)("delayBoostPlant") + 0x7));
            local_d0 = 0;
            *(int64_t*)((char*)(x23) + 0x1) = *(int64_t*)("delayBoostPlant");
            local_d0 = 0;
            sub_68c408(&local_f0, &local_68, &local_c0);
            sub_1414190(*(int64_t*)((char*)(arg0) + 0x150), &local_f0);
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_68);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            local_40 = 0;
            local_50 = 0;
            auto call_25_3 = operator_new@plt(48);
            *(__int128*)(&local_40) = *(__int128*)(&local_0);
            local_50 = (int64_t)(call_25_3);
            *(uint8_t*)((char*)(call_25_3) + 0x24) = 0;
            local_20 = 0;
            *(int32_t*)((char*)(call_25_3) + 0x20) = 0x73736572;
            *(__int128*)(call_25_3) = *(__int128*)("Play_UI_ZG_Boost_Confirm_Later_Press");
            *(__int128*)((char*)(call_25_3) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Boost_Confirm_Later_Press") + 0x10);
            local_30 = 0;
            auto call_25_4 = operator_new@plt(48);
            local_30 = (int64_t)(call_25_4);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_25_4) + 0x1e) = *(int64_t*)((char*)("Play_UI_ZG_Boost_Confirm_Later_Release") + 0x1e);
            *(__int128*)(call_25_4) = *(__int128*)("Play_UI_ZG_Boost_Confirm_Later_Release");
            *(__int128*)((char*)(call_25_4) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Boost_Confirm_Later_Release") + 0x10);
            *(uint8_t*)((char*)(call_25_4) + 0x26) = 0;
            sub_1414600(*(int64_t*)((char*)(arg0) + 0x150), &local_40, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sub_81c4fc(*(int64_t*)((char*)(arg0) + 0x150));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x150)))->vfunc_44(1);
            sub_81d448(*(int64_t*)((char*)(arg0) + 0x150), 0.25f);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_30_1 = operator_new@plt(72);
                memset@plt(call_30_1, 0, 72);
                *(int64_t*)(call_30_1) = &vtable_AudioMgr;
                *(int64_t*)((call_30_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_30_1;
                *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_30_1) + 0x10) = (call_30_1 + 0x18);
                auto call_30_3 = operator_new@plt(16);
                *(int32_t*)(call_30_3) = 0;
                *(int64_t*)((char*)(call_30_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_30_1 + 56)), call_30_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_30_1 + 48)), call_30_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_30_1) + 0x28) = call_30_3;
                *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_31_1 = sub_a38d18(x8, "Play_UI_ZG_Boost_Confirm_PopUp", 0);
            x0 = (int64_t)(call_31_1);
            if (((local_d8) & 1) != 0) {
                auto call_32_1 = operator_delete@plt(local_e8);
                x0 = (int64_t)(call_32_1);
            }
        }
        return x0;
        // 0x72bb84..0x72c2b8: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 91 basic blocks (17 unwind)
    }

    // helper @ 0x72c2b8 (1756 bytes, 439 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72c2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_178 = 0, local_188 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        auto call_0_1 = operator_new@plt(1056);
        sub_1412e78();
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        sub_5b5b84(&local_158, "[", 39);
        local_140 = 0;
        local_150 = 0;
        sub_5b5b84(&local_140, "[", 38);
        sub_1414064(call_0_1, &local_158, &local_140);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_140) & 1) != 0) {
            operator_delete@plt(local_150);
        }
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_130);
        RtWeakPtr_CopyAssign_0x14d920c(&local_130, (arg0 + 8));
        sub_14d90fc(&local_138, &local_130);
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        local_158 = 26;
        *(int64_t*)((char*)(&local_158) + 0x1) = *(int64_t*)("doShovelPlant");
        *(int64_t*)((char*)(&local_158) + 0x6) = *(int64_t*)((char*)("doShovelPlant") + 0x5);
        sub_68c408(&local_m60, &local_138, &local_158, /* sret_x8= */ &local_158);
        sub_14140e0(x19, 0, &local_m60);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        RtWeakPtr_Reset_0x14d9154(&local_138);
        RtWeakPtr_Reset_0x14d9154(&local_130);
        sub_14d90e4(&local_mb8, 0);
        local_mb0 = 0;
        local_ma0 = 0;
        sub_14140e0(x19, 1, &local_mb8);
        x20 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mb8);
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        sub_5b5b84(&local_158, "[", 19);
        sub_1414224(x19, 0, &local_158);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        local_158 = 0;
        local_160 = 0;
        local_168 = 0;
        sub_5b5b84(&local_158, "[", 18);
        sub_1414224(x19, 1, &local_158);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        sub_14d90e4(&local_170, 0);
        local_178 = 0;
        local_188 = 0;
        sub_1414190(x19, &local_170);
        if (((local_178) & 1) != 0) {
            operator_delete@plt(local_188);
        }
        RtWeakPtr_Reset_0x14d9154(&local_170);
        auto call_16_2 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_16_2) + 0x22) = 115;
        local_120 = (int64_t)(call_16_2);
        *(__int128*)(&local_110) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_16_2) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_Yes_Press");
        *(__int128*)((char*)(call_16_2) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_Yes_Press") + 0x10);
        *(uint8_t*)((char*)(call_16_2) + 0x23) = 0;
        local_f0 = 0;
        *(uint16_t*)((char*)(call_16_2) + 0x20) = 29541;
        local_100 = 0;
        auto call_16_3 = operator_new@plt(48);
        local_100 = (int64_t)(call_16_3);
        *(__int128*)(&local_f0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_16_3) + 0x1d) = *(int64_t*)((char*)("Play_UI_ZG_Shovel_Confirm_Yes_Release") + 0x1d);
        *(__int128*)(call_16_3) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_Yes_Release");
        *(__int128*)((char*)(call_16_3) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_Yes_Release") + 0x10);
        *(uint8_t*)((char*)(call_16_3) + 0x25) = 0;
        sub_1414570(x19, 0, &local_110, &local_f0);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((local_110) & 1) != 0) {
            operator_delete@plt(local_120);
        }
        auto call_20_1 = operator_new@plt(48);
        local_e0 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x22) = 0;
        local_b0 = 0;
        *(uint16_t*)((char*)(call_20_1) + 0x20) = 29555;
        *(__int128*)(&local_40) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_No_Press") + 0x10);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_d0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_20_1) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_No_Press");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_No_Press") + 0x10);
        *(__int128*)(&local_30) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_No_Press");
        local_c0 = 0;
        auto call_20_2 = operator_new@plt(48);
        local_c0 = (int64_t)(call_20_2);
        *(int32_t*)((char*)(call_20_2) + 0x20) = 0x65736165;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_No_Release") + 0x10);
        *(__int128*)(&local_b0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_20_2) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_No_Release");
        *(__int128*)((char*)(call_20_2) + 0x10) = *(__int128*)((char*)("Play_UI_ZG_Shovel_Confirm_No_Release") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("Play_UI_ZG_Shovel_Confirm_No_Release");
        *(uint8_t*)((char*)(call_20_2) + 0x24) = 0;
        sub_1414570(x19, 1, &local_d0, &local_b0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_24_1 = operator_new@plt(48);
        local_a0 = (int64_t)(call_24_1);
        *(uint8_t*)((char*)(call_24_1) + 0x22) = 0;
        *(__int128*)(&local_90) = *(__int128*)(&local_50);
        local_70 = 0;
        *(uint16_t*)((char*)(call_24_1) + 0x20) = 29555;
        local_80 = 0;
        *(__int128*)(call_24_1) = *(__int128*)(&local_30);
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)(&local_40);
        auto call_24_2 = operator_new@plt(48);
        local_80 = (int64_t)(call_24_2);
        *(__int128*)(&local_70) = *(__int128*)(&local_0);
        *(int32_t*)((char*)(call_24_2) + 0x20) = 0x65736165;
        *(uint8_t*)((char*)(call_24_2) + 0x24) = 0;
        *(__int128*)(call_24_2) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_24_2) + 0x10) = *(__int128*)(&local_10);
        sub_1414600(x19, &local_90, &local_70);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_81c4fc(x19);
        x19->vfunc_44(1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        auto call_30_1 = sub_a38d18(x8, "Play_UI_ZG_Shovel_Confirm_PopUp", 0);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0x72c2b8..0x72c994: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 77 basic blocks (12 unwind)
    }

    // helper @ 0x72c994 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72c994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        sub_11a0fc8(x8, *(int32_t*)((char*)(arg0) + 0xf0));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_ZG_Game_Shovel_Dig", 0);
        // 0x72c994..0x72ca94: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x72cd88 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72cd88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_d8);
        x9 = (int64_t)((this->ptr_e0 - this->ptr_d8));
        if (((int32_t)(((uint64_t)((x0->ptr_e0 - x0->ptr_d8)) >> 3))) >= 1) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_72cdc4:
            auto call_3_1 = sub_13ddb84(*(int64_t*)((char*)(x8) + ((x21 - 1) << 3)));
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + ((x21 - 1) << 3)));
            x22 = (int64_t)((x21 - 1));
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_8aeb28(x20);
                x0 = (int64_t)(call_4_1);
                x20 = (int64_t)((this->ptr_d8 + (x22 << 3)));
                x23 = (int64_t)(((int64_t)((this->ptr_e0 - ((this->ptr_d8 + (x22 << 3)) + 8))) >> 3));
                if ((this->ptr_e0 - (x20 + 8)) != 0) {
                    auto call_5_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_5_1);
                }
                this->ptr_e0 = (x20 + (x23 << 3));
            }
            if (x21 >= 2) goto loc_72cdbc;
        }
        x8 = (int64_t)(this->ptr_208);
        x9 = (int64_t)((this->ptr_210 - this->ptr_208));
        if (((int32_t)(((uint64_t)((this->ptr_210 - x8)) >> 3))) >= 1) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            loc_72ce38:
            auto call_11_1 = sub_13ddb84(*(int64_t*)((char*)(x8) + ((x21 - 1) << 3)));
            x0 = (int64_t)(call_11_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + ((x21 - 1) << 3)));
            x22 = (int64_t)((x21 - 1));
            if (((x0) & 1) != 0) {
                auto call_12_1 = sub_8aeb28(x20);
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)((this->ptr_208 + (x22 << 3)));
                x23 = (int64_t)(((int64_t)((this->ptr_210 - ((this->ptr_208 + (x22 << 3)) + 8))) >> 3));
                if ((this->ptr_210 - (x20 + 8)) != 0) {
                    auto call_13_1 = memmove@plt(x20);
                    x0 = (int64_t)(call_13_1);
                }
                this->ptr_210 = (x20 + (x23 << 3));
            }
            if (x21 >= 2) goto loc_72ce30;
        }
        return x0;
        loc_72cdbc: // loop header
        x8 = (int64_t)(this->ptr_d8);
        x21 = (int64_t)(x22);
        goto loc_72cdc4;
        loc_72ce30: // loop header
        x8 = (int64_t)(this->ptr_208);
        x21 = (int64_t)(x22);
        goto loc_72ce38;
        // 0x72cd88..0x72ce9c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x72d1c8 (1712 bytes, 428 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72d1c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        sub_153bc90(&local_20, 1);
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_148)) != 0) {
            sub_153bc20(&local_60, 100, 100, 100, 255);
            *(__int128*)(&local_20) = *(__int128*)(&local_60);
        }
        sub_14cd32c(&local_60);
        sub_14cd340(&local_60);
        *(float*)(&local_60) = (*(float*)(&local_60) * this->f32_f4);
        *(float*)(&local_64) = (*(float*)(&local_64) * this->f32_f4);
        *(float*)(&local_68) = (*(float*)(&local_68) * this->f32_f4);
        *(float*)(&local_6c) = (*(float*)(&local_6c) * this->f32_f4);
        *(float*)(&local_70) = (*(float*)(&local_70) * this->f32_f4);
        *(float*)(&local_74) = (*(float*)(&local_74) * this->f32_f4);
        if (((int32_t)(this->i32_158)) == 7) {
            sub_154e9ac(arg1);
            sub_153bc20(&local_38, 255, 255, 255, 127);
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_38);
            sub_1551d24(arg1, this->f32_f4, this->f32_f4, 0.0f, 0.0f);
            *(int32_t*)((char*)(arg1) + 0x50) = 1;
            auto call_3_4 = sub_6d31f0(g_data_0x256edf8);
            sub_6a6788(g_data_0x256edf8);
            auto call_3_6 = sub_1523624();
            auto call_3_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
            auto v3_8 = ((((int32_t)(((int32_t)(call_3_6)))) >= 0) ? ((int32_t)(((int32_t)(call_3_6)))) : (((int32_t)(((int32_t)(call_3_6)))) + 1));
            sub_6a6788(g_data_0x256edf8);
            auto call_3_10 = sub_152362c();
            auto call_3_11 = sub_6d0dc0(*(int64_t*)(0x25a4618), -40);
            auto v3_12 = ((((int32_t)(((int32_t)(call_3_10)))) >= 0) ? ((int32_t)(((int32_t)(call_3_10)))) : (((int32_t)(((int32_t)(call_3_10)))) + 1));
            sub_154fec4(arg1, call_3_4, (((int32_t)(((int32_t)(call_3_7)))) - ((int32_t)(((int32_t)(v3_8))) >> 1)), (((int32_t)(call_3_11)) - ((int32_t)(((int32_t)(v3_12))) >> 1)));
            *(int32_t*)((char*)(arg1) + 0x50) = 0;
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            sub_154eb48(arg1);
        }
        x22 = (int64_t)(call_4_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 136));
        sub_9e06dc(x22, &local_20);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_9dd6b0(x21, arg1, &local_60);
        x0 = (int64_t)(call_12_2);
        if (((int32_t)(this->u8_78)) != 0) {
            auto call_13_1 = sub_5d8abc((this + 144));
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)((this + 144));
            if (((x0) & 1) != 0) {
                auto call_14_1 = sub_5d8abc((this + 152));
                x22 = (int64_t)((this + 152));
                if (((call_14_1) & 1) != 0) {
                    sub_14cd32c(&local_38);
                    sub_14cd340(&local_38);
                    *(float*)(&local_38) = (*(float*)(&local_38) * this->f32_f4);
                    *(float*)(&local_3c) = (*(float*)(&local_3c) * this->f32_f4);
                    *(float*)(&local_40) = (*(float*)(&local_40) * this->f32_f4);
                    *(float*)(&local_44) = (*(float*)(&local_44) * this->f32_f4);
                    *(float*)(&local_48) = (*(float*)(&local_48) * this->f32_f4);
                    *(float*)(&local_4c) = (*(float*)(&local_4c) * this->f32_f4);
                    auto call_15_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), -98.0f, *(double*)(&local_48));
                    auto call_15_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), -120.0f, this->f32_f4);
                    *(float*)(&local_40) = ((call_15_3 * this->f32_f4) + *(float*)(&local_40));
                    *(float*)(&local_4c) = ((call_15_4 * this->f32_f4) + *(float*)(&local_4c));
                    auto call_15_5 = RtObjectIdMgr_GetInstance_0x14ead90(((call_15_4 * this->f32_f4) + *(float*)(&local_4c)), *(float*)(&local_4c), this->f32_f4);
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_5, x22, /* sret_x8= */ &local_30);
                    auto call_15_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x23 = (int64_t)(call_15_5);
                    if (((call_15_7) & 1) == 0) {
                        auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_16_1)));
                        x0 = (int64_t)(call_16_2);
                        if (x0 != 0) {
                            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                            x23 = (int64_t)(call_17_1);
                            goto loc_72d514;
                        }
                    }
                    x23 = 0;
                    loc_72d514:
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_9e06dc(x23, &local_20);
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    sub_9dd6b0(x22, arg1, &local_38);
                }
                auto call_24_1 = sub_c946e8((this + 80));
                auto call_24_2 = sub_1182b6c();
                sub_1182db0(call_24_2, ((int32_t)(((int32_t)(call_24_1)))), /* sret_x8= */ &local_18);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_28_2 = sub_c6cd8c(x22, -1, -1, 0);
                auto call_28_3 = sub_72d954(this);
                sub_14cd32c(&local_38);
                sub_14cd340(&local_38);
                double fv28_6 = simd_pack_f32x2((*(float*)(&local_38) * (call_28_3 * this->f32_f4)), (*(float*)(&local_3c) * (call_28_3 * this->f32_f4)));
                *(float*)(&local_38) = (*(float*)(&local_38) * (call_28_3 * this->f32_f4));
                *(float*)(&local_3c) = (*(float*)(&local_3c) * (call_28_3 * this->f32_f4));
                double fv28_7 = simd_pack_f32x2((*(float*)(&local_40) * (call_28_3 * this->f32_f4)), (*(float*)(&local_44) * (call_28_3 * this->f32_f4)));
                *(float*)(&local_40) = (*(float*)(&local_40) * (call_28_3 * this->f32_f4));
                *(float*)(&local_44) = (*(float*)(&local_44) * (call_28_3 * this->f32_f4));
                double fv28_8 = simd_pack_f32x2((*(float*)(&local_48) * (call_28_3 * this->f32_f4)), (*(float*)(&local_4c) * (call_28_3 * this->f32_f4)));
                *(float*)(&local_48) = (*(float*)(&local_48) * (call_28_3 * this->f32_f4));
                *(float*)(&local_4c) = (*(float*)(&local_4c) * (call_28_3 * this->f32_f4));
                *(__int128*)(&local_0) = (call_28_3 * this->f32_f4);
                float fv28_9 = ((*(float*)((char*)(call_28_2) + 0xe0) + *(float*)((char*)(call_28_2) + 0xe8)) * *(float*)((char*)(arg1) + 0x18));
                auto call_28_10 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((call_28_3 * this->f32_f4) * fv28_9), *(float*)((char*)(call_28_2) + 0xe8), *(float*)((char*)(arg1) + 0x18));
                float fv28_11 = ((*(float*)((char*)(call_28_2) + 0xe4) + *(float*)((char*)(call_28_2) + 0xec)) * *(float*)((char*)(arg1) + 0x1c));
                auto call_28_12 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(__int128*)(&local_0) * fv28_11), *(__int128*)(&local_0), *(float*)((char*)(arg1) + 0x1c));
                *(float*)(&local_40) = (*(float*)(&local_40) - call_28_10);
                *(float*)(&local_4c) = (*(float*)(&local_4c) - call_28_12);
                auto call_28_13 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)(&local_4c) - call_28_12), *(float*)(&local_4c));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_13, x21, /* sret_x8= */ &local_30);
                auto call_28_15 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_28_13);
                if (((call_28_15) & 1) == 0) {
                    auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                    auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_29_1)));
                    x0 = (int64_t)(call_29_2);
                    if (x0 != 0) {
                        auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x20 = (int64_t)(call_30_1);
                        goto loc_72d71c;
                    }
                }
                x20 = 0;
                loc_72d71c:
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_9e06dc(x20, &local_20);
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_9dd6b0(x20, arg1, &local_38);
                auto call_36_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_36_3);
            }
        }
        return x0;
        // 0x72d1c8..0x72d878: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 61 basic blocks (12 unwind)
    }

    // helper @ 0x72d8b4 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72d8b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c946d4((this + 80));
        sub_710e4c(((int64_t)(fmaxf(call_0_1, 0.0f))), fmaxf(call_0_1, 0.0f), 0.0f, /* sret_x8= */ sp);
        auto call_0_3 = sub_16515d0(this->ptr_f8, sp);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x72d8b4..0x72d94c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x72d954 (432 bytes, 108 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72d954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        auto call_0_1 = sub_8e81c4((arg0 + 80));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 80));
        if (x0 != 0) {
            s8 = (float)(*(float*)((char*)(x0) + 0xf0));
            s9 = (float)(*(float*)((char*)(x0) + 0xf4));
        } else {
            s8 = (float)(0.6f);
            s9 = (float)(1.2f);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x144), 3.4028235e+38f); // 0x72d9a4
        s10 = (float)(*(float*)((char*)(arg0) + 0x144));
        if (s10 != 3.4028235e+38f) {
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x158))) | 4))) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((s10 - ((TimeMgr*)(x20))->m_curTime), 0.7f); // 0x72da04
                s0 = (float)((s10 - ((TimeMgr*)(x20))->m_curTime));
                s1 = (float)(0.0f);
                if (s0 >= 0.7f) goto loc_72dacc;
                nzcv = arm64_fcmp_nzcv(((s0 / -0.7f) + 1.0f), 0.8f); // 0x72da2c
                s0 = (float)(((s0 / -0.7f) + 1.0f));
                s2 = (float)(1.0f);
                s3 = (float)(0.8f);
                if (s0 >= s3) goto loc_72da80;
                nzcv = arm64_fcmp_nzcv((1.0f - ((s3 - s0) / s3)), 0.0f); // 0x72da44
                s0 = (float)((1.0f - ((s3 - s0) / s3)));
                s2 = (float)(1.0f);
                if (s0 <= 0.0f) goto loc_72dacc;
                nzcv = arm64_fcmp_nzcv(s0, s2); // 0x72da4c
                if (s0 >= s2) goto loc_72dac8;
                auto call_11_1 = sub_7ca638(4);
                x0 = (int64_t)(call_11_1);
                s0 = (float)((call_11_1 * 1.25f));
                s1 = (float)(0.0f);
                goto loc_72dac0;
            }
        }
        auto call_12_1 = sub_8e8124(x20);
        s0 = (float)(((((int32_t)(call_12_1)) == 1) ? s8 : s9)); // 0x72da78
        x0 = (int64_t)(call_12_1);
        loc_72daec:
        return x0;
        loc_72da80:
        nzcv = arm64_fcmp_nzcv(((s0 + -0.8f) / 0.19999999f), 0.0f); // 0x72da98
        s0 = (float)(((s0 + -0.8f) / 0.19999999f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s2); // 0x72daa0
            d1 = (double)(d2);
            if (s0 >= s2) goto loc_72dacc;
            auto call_15_1 = sub_7ca638(3);
            x0 = (int64_t)(call_15_1);
            s0 = (float)((call_15_1 * -0.25f));
            s1 = (float)(1.25f);
            loc_72dac0:
            s1 = (float)((s0 + s1));
            goto loc_72dacc;
        }
        loc_72dac8:
        s1 = (float)(1.25f);
        loc_72dacc:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x158))) == 1) {
        } else {
        }
        goto loc_72daec;
        // 0x72d954..0x72db04: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x72dd1c (1136 bytes, 284 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72dd1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) goto loc_72df80;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_119fd68();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd98));
            }
            auto call_4_1 = sub_11a07a4(x0, this->i32_f0);
            if (((call_4_1) & 1) != 0) goto loc_72de40;
            auto call_5_1 = sub_72ab20(this);
            if (((call_5_1) & 1) == 0) goto loc_72de40;
            x8 = (int64_t)(this->ptr_100);
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
            x10 = (int64_t)(*(int32_t*)((char*)(this->ptr_100) + 0xe8));
            if (((int32_t)(x9)) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xe8)))) goto loc_72de40;
            if (((int32_t)x9) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf0))) + ((int32_t)x10))))) goto loc_72de40;
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0xec));
            if (((int32_t)(x9)) < ((int32_t)(x10))) goto loc_72de40;
            if (((int32_t)x9) >= ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xf4))) + ((int32_t)x10))))) goto loc_72de40;
            sub_72abdc(this);
            x0 = 1;
            goto loc_72df84;
        }
        if (*(int64_t*)(&g_data_0x256cbb8) != 0) {
            auto call_12_1 = sub_692eb4();
            if (((call_12_1) & 1) != 0) {
                loc_72ddfc: // loop header
                sub_72e1d0(this, arg1);
            }
            loc_72de08: // loop header
            auto call_14_1 = sub_5ec398(this->ptr_b0);
            auto call_14_2 = sub_9dcb30(call_14_1, g_data_0x256ee38);
            if (((call_14_2) & 1) != 0) goto loc_72df80;
            sub_12328b8(this->ptr_b0, g_data_0x256ee38, 0, 3.4028235e+38f);
            goto loc_72df80;
        }
        operator_new@plt(32);
        sub_692c28();
        auto call_27_3 = sub_692eb4(*(int64_t*)((char*)(x23) + 0xbb8));
        if (((call_27_3) & 1) != 0) goto loc_72ddfc;
        goto loc_72de08;
        loc_72de40:
        if (*(int64_t*)(&g_data_0x256cbb8) != 0) {
            auto call_17_1 = sub_692ec4();
            if (((call_17_1) & 1) != 0) goto loc_72df80;
            loc_72de54: // loop header
            if (*(int64_t*)((char*)(x23) + 0xbb8) == 0) goto loc_72dfac;
            auto call_19_1 = sub_692ed4();
            if (((call_19_1) & 1) == 0) goto loc_72dfc8;
            loc_72de64: // loop header
            if (((int32_t)(this->u8_78)) == 0) goto loc_72def8;
            if ((uint64_t)(((int32_t)(this->i32_158))) < (uint64_t)(2)) goto loc_72def8;
            auto call_22_1 = sub_711270(this->ptr_80);
            if (call_22_1 == this) goto loc_72def8;
            x8 = (int64_t)(this->i32_158);
            if (((int32_t)(x8)) != 7) {
                if (((int32_t)x8) != 6) goto loc_72e000;
                if (((int32_t)(this->i32_68)) != 21) goto loc_72dfdc;
            }
            sub_72c2b8(this);
            x0 = 1;
            goto loc_72df84;
        }
        operator_new@plt(32);
        sub_692c28();
        auto call_29_3 = sub_692ec4(*(int64_t*)((char*)(x23) + 0xbb8));
        if (((call_29_3) & 1) == 0) goto loc_72de54;
        loc_72df80:
        x0 = 0;
        loc_72df84: // loop header
        return x0;
        loc_72def8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_32_1 = operator_new@plt(72);
            memset@plt(call_32_1, 0, 72);
            *(int64_t*)(call_32_1) = &vtable_AudioMgr;
            *(int64_t*)((call_32_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x10) = (call_32_1 + 0x18);
            auto call_32_3 = operator_new@plt(16);
            *(int32_t*)(call_32_3) = 0;
            *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_32_1 + 56)), call_32_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_32_1 + 48)), call_32_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_32_1) + 0x28) = call_32_3;
            *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_UI_ZG_Game_Shovel_Deny", 0);
        goto loc_72df80;
        loc_72dfac:
        operator_new@plt(32);
        sub_692c28();
        auto call_37_3 = sub_692ed4(*(int64_t*)((char*)(x23) + 0xbb8));
        if (((call_37_3) & 1) != 0) goto loc_72de64;
        loc_72dfc8:
        sub_72e1d0(this, arg1);
        x0 = 1;
        goto loc_72df84;
        loc_72dfdc:
        sub_72b910(this, 0);
        sub_731cf0((this + 520), this->ptr_210, this->ptr_d8, this->ptr_e0);
        this->ptr_e0 = this->ptr_d8;
        loc_72e000:
        local_50 = 0;
        local_50 = 18;
        local_38 = 0;
        local_38 = 8;
        local_20 = 12;
        local_48 = 0;
        local_30 = 0;
        local_8 = 0;
        local_18 = 0;
        std::string sso_50 = "ZenGarden";
        sub_115f60c(&sso_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_72e0d0;
            loc_72e098: // loop header
            if (((local_38) & 1) != 0) goto loc_72e0e0;
            loc_72e0a0: // loop header
            loc_72e0b0: // loop header
            sub_72c994(this);
            x0 = 1;
            goto loc_72df84;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_72e098;
        loc_72e0d0:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_72e0a0;
        loc_72e0e0:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_72e0a8;
        goto loc_72e0b0;
        // 0x72dd1c..0x72e18c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (5 unwind)
    }

    // helper @ 0x72e1d0 (1652 bytes, 413 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72e1d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x158));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(&local_88);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x158))) != 6) {
            if (((int32_t)x8) != 2) {
                if (((int32_t)x8) != 0) goto loc_72e5e8;
                if (((int32_t)(*(int32_t*)((char*)(x1) + 0x30))) != 3) goto loc_72e5e8;
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                if (x0 == 0) {
                    operator_new@plt(88);
                    sub_119fd68();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
                }
                auto call_6_1 = sub_11a07a4(x0, *(int32_t*)((char*)(arg0) + 0xf0));
                x0 = (int64_t)(call_6_1);
                if (((x0) & 1) == 0) goto loc_72e5e8;
                auto call_7_1 = sub_72e844(arg0);
                x0 = (int64_t)(call_7_1);
                goto loc_72e5e8;
            }
            local_130 = 0;
            local_140 = 0;
            local_130 = 18;
            *(uint16_t*)((char*)(x22) + 0xb1) = 110;
            local_118 = 0;
            local_118 = 8;
            local_128 = 0;
            *(int32_t*)((char*)(x22) + 0x91) = 0x746f6c53;
            local_100 = 0;
            local_100 = 10;
            local_110 = 0;
            *(int32_t*)((char*)(x22) + 0x79) = 0x65746157;
            *(int64_t*)((char*)(x22) + 0xa9) = *(int64_t*)("ZenGarden");
            sub_72ec34(arg0, /* sret_x8= */ &local_e8);
            sub_115f60c(&local_130, &local_118, &local_100, &local_e8);
            if (((local_e8) & 1) != 0) goto loc_72e3dc;
            if (((local_100) & 1) != 0) goto loc_72e3ec;
            loc_72e2f8: // loop header
            if (((local_118) & 1) != 0) goto loc_72e3fc;
            loc_72e300: // loop header
            if (((local_130) & 1) != 0) {
                loc_72e308: // loop header
                operator_delete@plt(local_140);
            }
            loc_72e310: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_119fd68();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
            }
            sub_11a2164(x0, *(int32_t*)((char*)(arg0) + 0xf0));
            auto call_15_2 = sub_7282d8(arg0, 3);
            x0 = (int64_t)(call_15_2);
            goto loc_72e5e8;
        }
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x30))) != 1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) == 21) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                if (x20 == 0) {
                    operator_new@plt(72);
                    sub_10cc164();
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
                }
                auto call_20_1 = sub_c946e8((arg0 + 80));
                auto call_20_2 = sub_10cc5b8(x20, ((int32_t)(call_20_1)));
                if (((call_20_2) & 1) == 0) goto loc_72e528;
                local_d0 = 0;
                local_e0 = 0;
                sub_5b5b84(&local_d0, "[", 22);
                auto call_21_2 = sub_7119ac(*(int64_t*)((char*)(arg0) + 0x80), &local_d0, 7);
                x0 = (int64_t)(call_21_2);
                if (((local_d0) & 1) == 0) goto loc_72e5e8;
                auto call_22_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_22_1);
                goto loc_72e5e8;
            }
            local_58 = 0;
            local_40 = 0;
            local_40 = 8;
            local_58 = 18;
            local_28 = 0;
            local_30 = 0;
            local_28 = 14;
            local_50 = 0;
            local_38 = 0;
            std::string sso_58 = "ZenGarden";
            local_30 = 0;
            sub_72ec34(arg0, /* sret_x8= */ &local_10);
            sub_115f60c(&sso_58, &local_40, &local_28, &local_10);
            if (((local_10) & 1) != 0) goto loc_72e610;
            if (((local_28) & 1) != 0) goto loc_72e620;
            loc_72e4b8: // loop header
            if (((local_40) & 1) != 0) goto loc_72e630;
            loc_72e4c0: // loop header
            loc_72e4d0: // loop header
            auto call_32_1 = sub_1182b6c();
            sub_1182db0(call_32_1, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))), /* sret_x8= */ &local_8);
            sub_72b910(arg0, 0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
            if (x0 == 0) {
                auto call_33_1 = operator_new@plt(88);
                sub_119fd68(call_33_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
            }
            sub_11a1260(x0, *(int32_t*)((char*)(arg0) + 0xf0));
            auto call_34_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_34_2);
        }
        loc_72e5e8:
        return x0;
        loc_72e3dc:
        operator_delete@plt(local_f8);
        if (((local_100) & 1) == 0) goto loc_72e2f8;
        loc_72e3ec:
        operator_delete@plt(local_110);
        if (((local_118) & 1) == 0) goto loc_72e300;
        loc_72e3fc:
        operator_delete@plt(local_128);
        if (((local_130) & 1) != 0) goto loc_72e308;
        goto loc_72e310;
        loc_72e528:
        local_b8 = 0;
        local_c8 = 0;
        local_b8 = 18;
        *(uint16_t*)((char*)(x22) + 0x39) = 110;
        local_a0 = 0;
        local_a0 = 8;
        local_b0 = 0;
        *(int32_t*)((char*)(x22) + 0x19) = 0x746f6c53;
        local_88 = 0;
        local_88 = 10;
        local_98 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = 0x736f6f42;
        *(int64_t*)((char*)(x22) + 0x31) = *(int64_t*)("ZenGarden");
        sub_72ec34(arg0, /* sret_x8= */ &local_70);
        sub_115f60c(&local_b8, &local_a0, &local_88, &local_70);
        if (((local_70) & 1) == 0) {
            if (((local_88) & 1) != 0) goto loc_72e654;
            loc_72e5c8: // loop header
            if (((local_a0) & 1) != 0) goto loc_72e664;
            loc_72e5d0: // loop header
            if (((local_b8) & 1) != 0) {
                loc_72e5d8: // loop header
                operator_delete@plt(local_c8);
            }
            loc_72e5e0: // loop header
            auto call_40_1 = sub_72bb84(arg0);
            x0 = (int64_t)(call_40_1);
            goto loc_72e5e8;
        }
        operator_delete@plt(local_80);
        if (((local_88) & 1) == 0) goto loc_72e5c8;
        loc_72e654:
        operator_delete@plt(local_98);
        if (((local_a0) & 1) == 0) goto loc_72e5d0;
        loc_72e664:
        operator_delete@plt(local_b0);
        if (((local_b8) & 1) != 0) goto loc_72e5d8;
        goto loc_72e5e0;
        loc_72e610:
        operator_delete@plt(local_20);
        if (((local_28) & 1) == 0) goto loc_72e4b8;
        loc_72e620:
        operator_delete@plt(local_38);
        if (((local_40) & 1) == 0) goto loc_72e4c0;
        loc_72e630:
        operator_delete@plt(local_50);
        if (((local_58) & 1) != 0) goto loc_72e4c8;
        goto loc_72e4d0;
        // 0x72e1d0..0x72e844: 413 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 88 basic blocks (6 unwind)
    }

    // helper @ 0x72e844 (1008 bytes, 252 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72e844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x20 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_11a31c8(x20);
        auto call_4_3 = sub_1245588(vcall_4_1);
        x0 = (int64_t)(call_4_3);
        x20 = (int64_t)(((int32_t)(call_4_2)));
        x21 = (int64_t)(vcall_4_1);
        if (((x20) & 1) == 0) {
            if (((int32_t)x0) < 1) {
                auto call_6_1 = sub_13ab7b4();
                if (((call_6_1) & 1) == 0) goto loc_72eac4;
                std::string sso_20 = "ZenGarden";
                auto call_7_1 = sub_943754(*(int64_t*)(0x2593760), &sso_20);
                x0 = (int64_t)(call_7_1);
                if (((local_20) & 1) == 0) goto loc_72eb04;
                x0 = (int64_t)(local_30);
                goto loc_72eb00;
            }
        }
        if ((((int32_t)x20) & 1) == 0) {
            sub_1245590(x21, -1);
        }
        *(uint8_t*)((char*)(arg0) + 0x14b) = 1;
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            operator_new@plt(88);
            sub_119fd68();
        }
        auto call_13_1 = sub_11a3c3c();
        sub_72ee50(arg0, ((int32_t)(call_13_1)));
        sub_7282d8(arg0, 1);
        local_80 = 0;
        local_80 = 18;
        local_68 = 0;
        local_68 = 8;
        local_50 = 0;
        local_50 = 10;
        local_78 = 0;
        local_60 = 0;
        std::string sso_80 = "ZenGarden";
        sub_72ec34(arg0, /* sret_x8= */ &local_38);
        sub_115f60c(&sso_80, &local_68, &local_50, &local_38);
        if (((local_38) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_72eb3c;
            loc_72ea20: // loop header
            if (((local_68) & 1) != 0) goto loc_72eb4c;
            loc_72ea28: // loop header
            loc_72ea38: // loop header
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_19_1 = operator_new@plt(72);
                memset@plt(call_19_1, 0, 72);
                *(int64_t*)(call_19_1) = &vtable_AudioMgr;
                *(int64_t*)((call_19_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_19_1;
                *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
                auto call_19_3 = operator_new@plt(16);
                *(int32_t*)(call_19_3) = 0;
                *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
                *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            auto call_20_1 = sub_a38d18(x8, "Play_UI_ZG_Game_Sprout_Grow", 0);
            x0 = (int64_t)(call_20_1);
            loc_72eb04:
            return x0;
        }
        operator_delete@plt(local_48);
        if (((local_50) & 1) == 0) goto loc_72ea20;
        loc_72eb3c:
        operator_delete@plt(local_60);
        if (((local_68) & 1) == 0) goto loc_72ea28;
        loc_72eb4c:
        operator_delete@plt(local_78);
        if (((local_80) & 1) != 0) goto loc_72ea30;
        goto loc_72ea38;
        loc_72eac4:
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 20);
        auto call_21_2 = sub_7119ac(*(int64_t*)((char*)(arg0) + 0x80), &local_8, 7);
        x0 = (int64_t)(call_21_2);
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            loc_72eb00:
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_72eb04;
        // 0x72e844..0x72ec34: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0x72ec34 (436 bytes, 109 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72ec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_c946e8((arg0 + 80));
        sub_1182db0(call_0_1, ((int32_t)(call_0_2)), /* sret_x8= */ &local_8);
        auto call_0_4 = sub_5d8abc(&local_8);
        x19 = (int64_t)(sret_x8);
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_72ece8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_72ece8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_72ecec;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_72ed80:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_15_1);
        return x0;
        loc_72ece8:
        x21 = 0;
        loc_72ecec:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_72edb0;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_72ed68;
                goto loc_72ed78;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_72ed68:
            memcpy@plt(x19, x21, x20);
            loc_72ed78:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_72ed80;
        loc_72edb0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x72ec34..0x72ede8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x72f030 (256 bytes, 64 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72f030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 21) {
            if (((int32_t)x1) == 12) goto loc_72f070;
            if (((int32_t)x1) != 11) {
                return x0;
            }
            x19 = (int64_t)("Play_UI_ZG_Game_Coin_Collect");
            goto loc_72f078;
        }
        x19 = (int64_t)("Play_UI_ZG_Game_SeedPacket_Collect");
        loc_72f078:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        return sub_a38d18(x8, x19, 0);
        loc_72f070:
        x19 = (int64_t)("Play_UI_ZG_Game_Gem_Collect");
        goto loc_72f078;
        // 0x72f030..0x72f130: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x72f130 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72f130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 12) {
            if (((int32_t)x1) != 11) {
                return x0;
            }
            x19 = (int64_t)("Play_UI_ZG_Game_Coin_Ready");
            if (((int32_t)x2) == 10) goto loc_72f17c;
            if (((int32_t)x2) == 100) goto loc_72f17c;
            x19 = (int64_t)("Play_UI_ZG_Game_Coin_Multiple_Ready");
            goto loc_72f17c;
        }
        x19 = (int64_t)("Play_UI_ZG_Game_Gem_Ready");
        loc_72f17c:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        return sub_a38d18(x8, x19, 0);
        // 0x72f130..0x72f234: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x72f370 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72f370(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto call_0_1 = sub_72904c(this);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 0x30));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_72f5c4;
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_72f420;
                goto loc_72f430;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_72f420:
            memcpy@plt(x23, x22, x21);
            loc_72f430:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_729f44(this, sp, (x20 + 40), 1, 83);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)(&local_50) = this->u8_50;
        *(__int128*)(&local_60) = this->u8_60;
        *(__int128*)(&local_70) = this->u8_70;
        auto call_11_1 = sub_c946ac((this + 80));
        auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x724d18);
        *(__int128*)(&local_30) = *(__int128*)(&local_60);
        *(__int128*)(&local_40) = *(__int128*)(&local_70);
        *(__int128*)(&local_20) = *(__int128*)(&local_50);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(vcall_11_2));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
        d8 = (double)(call_11_1);
        if (x19 != x22) {
            x21 = (int64_t)(((int32_t)(s8)));
            do {
                x19->vfunc_5(&local_20, ((int32_t)x21));
                x19 = (int64_t)((x19 + 48));
            } while (x22 != x19);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_18_1 = operator_new@plt(72);
            memset@plt(call_18_1, 0, 72);
            *(int64_t*)(call_18_1) = &vtable_AudioMgr;
            *(int64_t*)((call_18_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_18_1;
            *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
            auto call_18_3 = operator_new@plt(16);
            *(int32_t*)(call_18_3) = 0;
            *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_19_1 = sub_a38d18(x8, "Play_UI_ZG_Game_WaterPlant", 0);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_72f5c4:
        throw_length_error_0x5ac64c(sp);
        // 0x72f370..0x72f5f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x72f5f8 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72f5f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((this + 144));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 144));
        if (((x0) & 1) == 0) {
            auto call_1_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_1_1);
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
            *(__int128*)((char*)(call_1_1) + 0x1a) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_PLANT_ANIMATIONS_SPROUT") + 0x1a);
            *(__int128*)(call_1_1) = *(__int128*)("POPANIM_ZEN_GARDEN_PLANT_ANIMATIONS_SPROUT");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_PLANT_ANIMATIONS_SPROUT") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x2a) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_30);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto call_7_2 = sub_9d8dac();
            auto call_7_3 = sub_9da144(x20, call_7_2);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_7_3 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            local_10 = 0;
            local_10 = 8;
            local_20 = 0;
            local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x19, &local_10, 0, &local_38);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x72f5f8..0x72f898: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (7 unwind)
    }

    // helper @ 0x72f898 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72f898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_13db51c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 81, 1);
        local_28 = (int64_t)(call_0_2);
        sub_14d5764("ZEN_GARDEN_SPOT_%d_DOOBER", *(int32_t*)((char*)(arg0) + 0xf0), /* sret_x8= */ &local_10);
        sub_1482b10((call_0_2 + 24), &local_10);
        x20 = (int64_t)((call_0_2 + 24));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_28;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_732718((arg0 + 216), &local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        std::string sso_10 = "doTouchEvent";
        sub_72fa84(&local_30, &local_8, &sso_10);
        sub_13dd780(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(local_28);
        return x0;
        // 0x72f898..0x72fa84: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x72fa84 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72fa84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_73285c(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x72fa84..0x72fb48: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x72fb48 (1584 bytes, 396 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_72fb48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x19 = (int64_t)(this);
        if (x9 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_2_1 = sub_11a1914(x9, this->i32_f0, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(local_88)) == 21) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_5_1 = sub_a38d18(x8, "Play_UI_ZG_Game_SeedPacket_Ready", 0);
            x0 = (int64_t)(call_5_1);
        }
        sub_72f130(x0, this->i32_68, this->i32_6c);
        if (((int32_t)(this->i32_68)) == 11) {
            sub_13dc8cc(this->i32_6c, this->f32_38, (this->f32_3c - this->f32_40), this->f32_40, /* sret_x8= */ &local_50);
            x0 = (int64_t)(local_50);
            if (local_58 != x0) goto loc_72fdec;
            loc_72fc84: // loop header
            if (x0 == 0) goto loc_72fd34;
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_72fd34;
        }
        auto call_10_1 = sub_72f898(this);
        sub_13dcaf8(call_10_1, (this + 80), this->f32_38, (this->f32_3c - this->f32_40), this->f32_40);
        auto call_10_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 15);
        auto call_10_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 30);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 20);
        sub_6d0dc0(*(int64_t*)(0x25a4618), 15);
        sub_13dc83c(call_10_1, (this->f32_38 + ((float)((int32_t)(((int32_t)(((int32_t)(call_10_3)))))))), ((this->f32_3c - this->f32_40) + ((float)((int32_t)(((int32_t)(((int32_t)(call_10_4)))))))), 0.6f);
        sub_13dc8c0(call_10_1, 1, 11);
        loc_72fd34:
        local_68 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_c8) & 1) == 0) {
            if (((local_a8) & 1) != 0) goto loc_72fdd8;
            loc_72fd54: // loop header
            if (((local_90) & 1) != 0) {
                loc_72fd5c: // loop header
                operator_delete@plt(local_a0);
            }
            loc_72fd64: // loop header
            local_68 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_17_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_68);
            x0 = (int64_t)(call_17_1);
            return x0;
        }
        operator_delete@plt(local_d8);
        if (((local_a8) & 1) == 0) goto loc_72fd54;
        loc_72fdd8:
        operator_delete@plt(local_b8);
        if (((local_90) & 1) != 0) goto loc_72fd5c;
        goto loc_72fd64;
        loc_72fdec:
        local_10 = (int64_t)((this + 216));
        local_18 = (int64_t)((this + 8));
        x20 = 0;
        x21 = (int64_t)((&local_30 | 1));
        x22 = 0x25a4618;
        x28 = 0;
        s8 = (float)(0.25f);
        s9 = (float)(0.6f);
        do {
            auto call_23_1 = sub_6d0dc0(*(int64_t*)(x22), 15);
            auto call_23_2 = sub_6d0dc0(*(int64_t*)(x22), 30);
            auto call_23_3 = sub_6d0dc0(*(int64_t*)(x22), 20);
            auto call_23_4 = sub_6d0dc0(*(int64_t*)(x22), 15);
            auto v23_5 = ((int32_t)(((int32_t)(((((int32_t)((x20 + 1))) >= 0) ? ((int32_t)((x20 + 1))) : (((int32_t)((x20 + 1))) + 1))))) >> 1);
            auto v23_6 = (((int32_t)(((int32_t)(call_23_1)))) + (((int32_t)((((int32_t)((((int32_t)((((int32_t)x28) & 2))) - 1))) * ((int32_t)(v23_5))))) * ((int32_t)(((int32_t)(call_23_3))))));
            auto v23_7 = (((int32_t)(v23_5)) - ((int32_t)((((int32_t)(((((int32_t)(v23_5)) >= 0) ? ((int32_t)(v23_5)) : (((int32_t)(v23_5)) + 1)))) & 0xfffffffe))));
            float fv23_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_23_2)))) + (((int32_t)(call_23_4)) * ((int32_t)(v23_7)))))))));
            sub_13dc83c(*(int64_t*)((char*)(x0) + (x20 << 3)), (this->f32_38 + ((float)((int32_t)(((int32_t)(v23_6)))))), ((this->f32_3c - this->f32_40) + fv23_8), ((((float)((uint64_t)(((int64_t)((this->ptr_e0 - this->ptr_d8)) >> 3)))) * s8) + s9), fv23_8);
            sub_13dc8c0(local_48, 1, 11);
            sub_14d5764("ZEN_GARDEN_SPOT_%d_DOOBER", this->i32_f0, /* sret_x8= */ &local_30);
            sub_1482b10((*(int64_t*)((char*)(x0) + (x20 << 3)) + 24), &local_30);
            int64_t prev_x20_23 = x20;
            x20 = (int64_t)((x20 + 1));
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + (prev_x20_23 << 3)));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, local_18);
            sub_14d90fc(&local_28, &local_20);
            local_30 = 0;
            local_30 = 24;
            local_40 = 0;
            *(int32_t*)((char*)(x21) + 0x8) = 0x746e6576;
            *(int64_t*)(x21) = *(int64_t*)("doTouchEvent");
            sub_72fa84(&local_e0, &local_28, &local_30);
            sub_13dd780(x23, &local_e0);
            if (((local_e8) & 1) != 0) {
                operator_delete@plt(local_f8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_e0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x8 = (int64_t)(this->ptr_e0);
            if (x8 != this->ptr_e8) {
                *(int64_t*)(x8) = local_48;
                this->ptr_e0 = (this->ptr_e0 + 8);
            } else {
                sub_732718(local_10, &local_48);
            }
            x0 = (int64_t)(local_50);
            x28 = (int64_t)((((int32_t)x28) + 2));
        } while ((uint64_t)(((int64_t)((local_58 - x0)) >> 3)) > (uint64_t)(x20));
        goto loc_72fc84;
        // 0x72fb48..0x730178: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 70 basic blocks (10 unwind)
    }

    // helper @ 0x7301c0 (1016 bytes, 254 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_7301c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 0xd8));
        if (*(int64_t*)((x0 + 0xd8)) == *(int64_t*)((char*)((x0 + 0xd8)) + 0x8)) {
            if (((int32_t)(this->i32_68)) == 11) {
                sub_13dc8cc(this->i32_6c, this->f32_38, (this->f32_3c - this->f32_40), this->f32_40, /* sret_x8= */ &local_48);
                x0 = (int64_t)(local_48);
                if (local_50 != x0) goto loc_730304;
                loc_73023c: // loop header
                if (x0 == 0) goto loc_7302cc;
                local_50 = (int64_t)(x0);
                auto call_4_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_4_1);
                goto loc_7302cc;
            }
            auto call_5_1 = sub_72f898(this);
            auto call_5_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 15, this->f32_3c, this->f32_40);
            auto call_5_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 30);
            sub_6d0dc0(*(int64_t*)(0x25a4618), 20);
            sub_6d0dc0(*(int64_t*)(0x25a4618), 15);
            auto call_5_6 = sub_13dcaf8(call_5_1, (this + 80), (this->f32_38 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))), ((this->f32_3c - this->f32_40) + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_3)))))))));
            x0 = (int64_t)(call_5_6);
        }
        loc_7302cc:
        return x0;
        loc_730304:
        local_10 = (int64_t)((this + 8));
        x21 = (int64_t)((&local_28 | 1));
        x22 = 0x25a4618;
        x27 = 0;
        x28 = 0;
        do {
            local_40 = (int64_t)(*(int64_t*)((char*)(x0) + (x28 << 3)));
            auto call_9_1 = sub_6d0dc0(*(int64_t*)(x22), 15);
            auto call_9_2 = sub_6d0dc0(*(int64_t*)(x22), 30);
            auto call_9_3 = sub_6d0dc0(*(int64_t*)(x22), 20);
            auto call_9_4 = sub_6d0dc0(*(int64_t*)(x22), 15);
            auto v9_5 = ((int32_t)(((int32_t)(((((int32_t)((x28 + 1))) >= 0) ? ((int32_t)((x28 + 1))) : (((int32_t)((x28 + 1))) + 1))))) >> 1);
            auto v9_6 = (((int32_t)(((int32_t)(call_9_1)))) + (((int32_t)((((int32_t)((((int32_t)((((int32_t)x27) & 2))) - 1))) * ((int32_t)(v9_5))))) * ((int32_t)(((int32_t)(call_9_3))))));
            auto v9_7 = (((int32_t)(v9_5)) - ((int32_t)((((int32_t)(((((int32_t)(v9_5)) >= 0) ? ((int32_t)(v9_5)) : (((int32_t)(v9_5)) + 1)))) & 0xfffffffe))));
            float fv9_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_9_2)))) + (((int32_t)(call_9_4)) * ((int32_t)(v9_7)))))))));
            local_40->vfunc_13((this->f32_38 + ((float)((int32_t)(((int32_t)(v9_6)))))), ((this->f32_3c - this->f32_40) + fv9_8), 0.0f);
            sub_13dcb08(local_40);
            sub_14d5764("ZEN_GARDEN_SPOT_%d_DOOBER", this->i32_f0, /* sret_x8= */ &local_28);
            sub_1482b10((((int32_t)(call_9_1)) + 24), &local_28);
            x23 = (int64_t)(((int32_t)(call_9_1)));
            x28 = (int64_t)((x28 + 1));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, local_10);
            sub_14d90fc(&local_20, &local_18);
            local_28 = 0;
            local_28 = 24;
            local_38 = 0;
            *(int32_t*)((char*)(x21) + 0x8) = 0x746e6576;
            *(int64_t*)(x21) = *(int64_t*)("doTouchEvent");
            sub_72fa84(&local_60, &local_20, &local_28);
            sub_13dd780(x23, &local_60);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            RtWeakPtr_Reset_0x14d9154(&local_60);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x8 = (int64_t)(this->ptr_e0);
            if (x8 != this->ptr_e8) {
                *(int64_t*)(x8) = local_40;
                this->ptr_e0 = (this->ptr_e0 + 8);
            } else {
                sub_732718(this, &local_40);
            }
            x0 = (int64_t)(local_48);
            x27 = (int64_t)((((int32_t)x27) + 2));
        } while ((uint64_t)(((int64_t)((local_50 - x0)) >> 3)) > (uint64_t)(x28));
        goto loc_73023c;
        // 0x7301c0..0x7305b8: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x7305b8 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7305b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_730638;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_7305b8(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_73063c:
                return x0;
            }
            auto call_7_1 = sub_726a80(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_73063c;
        }
        x0 = 0;
        goto loc_73063c;
        loc_730638:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_73063c;
        // 0x7305b8..0x730648: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x730648 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_730648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_73069c;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_73069c:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_730734;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_730734:
            x0 = 1;
        }
        return x0;
        // 0x730648..0x730748: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x731cf0 (756 bytes, 189 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_731fc8;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_731e74;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_731fc0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_731e78;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_731fa0:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_731e10;
            }
            x9 = (int64_t)(x8);
            loc_731e10:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_731fa0;
        loc_731e74:
        x26 = 0x1fffffffffffffff;
        loc_731e78:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_731e84: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_731f24;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_731f34;
            }
            loc_731f24: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_731f24;
            loc_731f34:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_731f44;
        }
        x21 = (int64_t)(x27);
        loc_731f44:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_731fa0;
        loc_731fc0:
        x23 = 0;
        goto loc_731e84;
        loc_731fc8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x731cf0..0x731fe4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x7323a0 (804 bytes, 201 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7323a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_732694;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_732448: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_GrowthState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_GrowthState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_GrowthState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7326a4;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_73253c;
                    goto loc_73254c;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_73253c:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_73254c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_GrowthState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_732694:
        x21 = 0;
        goto loc_732448;
        loc_7326a4:
        throw_length_error_0x5ac64c(x23);
        // 0x7323a0..0x7326c4: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x732718 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_732718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_732838;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7327c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7327c4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7327d0: // loop header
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
        loc_732838:
        x23 = 0;
        goto loc_7327d0;
        // 0x732718..0x73285c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73285c (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73285c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7328cc;
            }
        }
        x20 = 0;
        loc_7328cc:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_73295c;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_73295c;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_73295c:
        return x0;
        // 0x73285c..0x7329a0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x7329bc (324 bytes, 81 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7329bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_732a2c;
            }
        }
        x20 = 0;
        loc_732a2c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_732abc;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_732abc;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_732abc:
        return x0;
        // 0x7329bc..0x732b00: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x7cbc14 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cbc14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570ab0) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ZenGardenEntity", call_1_2, g_data_0x7cbce4);
            sub_7cbd54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570ab0));
        }
        return x0;
        // 0x7cbc14..0x7cbc7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cbd54 (196 bytes, 49 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cbd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7cbe20, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7cbd54..0x7cbe18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8bc14c (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bc14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x168) = farg0;
        return;
        // 0x8bc14c..0x8bc154: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8124 (40 bytes, 10 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            return *(int32_t*)((char*)(g_data_0x1bb5830) + (((int64_t)(int32_t)(((int32_t)x8))) << 2));
        }
        return 0;
        // 0x8e8124..0x8e814c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e814c (120 bytes, 30 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e814c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_8e81c4();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
        } else {
        }
        return x0;
        // 0x8e814c..0x8e81c4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8e81c4 (244 bytes, 61 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e81c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(*(int32_t*)(arg0))), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_c6ccd0(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x8e81c4..0x8e82b8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x8e8328 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13abebc(*(int32_t*)(arg0));
        auto call_0_2 = sub_8e81c4(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            s8 = (float)(((float)((int32_t)x8)));
            if ((((int32_t)x20) & 1) == 0) goto loc_8e83a0;
            goto loc_8e83f0;
        }
        s8 = (float)(*(float*)((char*)(x0) + 0x74));
        if ((((int32_t)x20) & 1) == 0) {
            loc_8e83a0:
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_8_1 = sub_111b214(x20);
            x0 = (int64_t)(call_8_1);
            s8 = (float)((s8 - ((float)((int64_t)((call_8_1 - *(int64_t*)((char*)(arg0) + 0x8)))))));
        }
        loc_8e83f0:
        return d8;
        // 0x8e8328..0x8e8420: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e8420 (112 bytes, 28 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x20 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_2_1 = sub_8e8328(arg0);
        return sub_11a2298(x20, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))), ((int32_t)(call_2_1)));
        // 0x8e8420..0x8e8490: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9434f8 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9434f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "GemQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 2, sp, (arg0 + 3264), (((int32_t)(arg1)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9434f8..0x9435c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9ddd5c (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ddd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20));
        return (((int32_t)(call_0_1)) > 0);
        // 0x9ddd5c..0x9ddd7c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f221c (772 bytes, 193 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f221c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_9f2284: // loop header
                x22 = (int64_t)(x25);
                if (x21 != arg2) {
                    if (x22 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                        sub_5afa28((x22 + 32), v6_1, v6_2);
                    }
                    *(int32_t*)((char*)(x22) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x25 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x25));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            if (x8 == 0) goto loc_9f2318;
                            loc_9f22e0: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_10);
                            if (x25 != 0) goto loc_9f22e0;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f22e0;
                            goto loc_9f2318;
                        }
                        *(int64_t*)(x25) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) {
                            loc_9f2304: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x25 = (int64_t)(prev_x8_14);
                            if (x25 != 0) goto loc_9f2304;
                            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x8 != 0) goto loc_9f2304;
                        }
                    }
                    loc_9f2318:
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if (x26 != 0) {
                        auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                        auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                        x23 = (int64_t)(v17_2);
                        x27 = (int64_t)(v17_1);
                        loc_9f2344:
                        auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                        x8 = (int64_t)((x26 + 0x20));
                        x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                        x28 = (int64_t)(v19_1);
                        if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                            auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                            x0 = (int64_t)(call_20_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9f239c;
                                loc_9f2384: // loop header
                                x8 = (int64_t)((x26 + 0x8));
                                x9 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                                if (*(int64_t*)(x8) != 0) goto loc_9f2340;
                                goto loc_9f23b4;
                            }
                        }
                        if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_9f2384;
                        loc_9f239c:
                        x9 = (int64_t)(*(int64_t*)(x26));
                        if (x9 != 0) goto loc_9f2340;
                        x8 = (int64_t)(x26);
                        goto loc_9f23b4;
                    }
                    x8 = (int64_t)(x24);
                    x26 = (int64_t)(x24);
                    loc_9f23b4:
                    *(int64_t*)(x22) = 0;
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = x26;
                    *(int64_t*)(x8) = x22;
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                    if (x9 != 0) {
                        *(int64_t*)(arg0) = x9;
                        x22 = (int64_t)(*(int64_t*)(x8));
                    }
                    auto call_30_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_31 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x21 = (int64_t)(prev_x8_31);
                        } while (x21 != 0);
                        goto loc_9f2430;
                    }
                    x8 = (int64_t)((x21 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f227c;
                    do {
                        bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_34 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                    } while (cond_34);
                    loc_9f2430:
                    if (x25 != 0) goto loc_9f2284;
                    goto loc_9f246c;
                }
                loc_9f243c:
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x8 != 0) goto loc_9f2438;
                return sub_5ac5a0(arg0, x22);
            }
        }
        loc_9f246c: // loop header
        if (x21 != arg2) {
            auto call_42_1 = sub_9f2520(arg0, (x21 + 32));
            x0 = (int64_t)(call_42_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_43 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_43);
                } while (x21 != 0);
                goto loc_9f246c;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_9f2468;
            do {
                bool cond_46 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_46 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_46) + 0x10)));
            } while (cond_46);
            goto loc_9f246c;
        }
        return x0;
        loc_9f227c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_9f246c;
        goto loc_9f2284;
        loc_9f2340: // loop header
        x26 = (int64_t)(x9);
        goto loc_9f2344;
        loc_9f2438: // loop header
        x22 = (int64_t)(x8);
        goto loc_9f243c;
        loc_9f2468: // loop header
        x21 = (int64_t)(x9);
        goto loc_9f246c;
        // 0x9f221c..0x9f2520: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xa28e84 (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a28e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577180) = call_1_1;
            auto call_1_2 = sub_7cbc14();
            call_1_1->vfunc_8("ZenGardenPopAnimEntity", call_1_2, g_data_0xa28f54);
            sub_a28fe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577180));
        }
        return x0;
        // 0xa28e84..0xa28eec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_1);
                x8 = (int64_t)((arg0 + 0x50));
                x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a294b4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a29454;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_a294b4;
                    }
                    if (x2 == 0) goto loc_a294b4;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_a294b4;
                }
                loc_a29454:
                sub_a29580(arg0);
            }
        }
        x21 = (int64_t)((arg0 + 80));
        if (x21 != arg1) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v17_1);
        }
        auto call_18_1 = sub_9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa29580..0xa29670: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa296f4 (620 bytes, 155 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a296f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1641c4c();
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8)))->vfunc_2(call_0_1, arg1, (((int32_t)(((int32_t)(arg3)))) & 1), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_1) & 1) == 0) goto loc_a2988c;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 == 0) goto loc_a2988c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_12_1 = sub_9da144(x21, arg2);
            x20 = (int64_t)(call_12_1);
            if (x20 == 0) goto loc_a298a4;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            goto loc_a298ac;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_a298ac:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_a2988c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        loc_a298a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        // 0xa296f4..0xa29960: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_a299f0;
        // 0xa29960..0xa29a30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29b28 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_5_2 = sub_9dbedc(x20, arg1, 0, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa29b28..0xa29c20: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e960 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x25779b8) = arg0;
        *(int64_t*)(arg0) = &vtable_ZenGardenRewarder;
        return;
        // 0xa4e960..0xa4e97c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4e9b4 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        sub_a4ea78(arg0, &local_8, 0, /* sret_x8= */ sret_x8);
        auto call_0_8 = sub_14d8788();
        auto call_0_9 = sub_14d89ec(call_0_8, ((int32_t)(((int32_t)(call_0_2)))));
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0xa4e9b4..0xa4ea78: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4edf0 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4edf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        sub_a4ea78(arg0, &local_8, 0, /* sret_x8= */ sret_x8);
        auto call_0_8 = sub_14d8788();
        auto call_0_9 = sub_14d89ec(call_0_8, ((int32_t)(((int32_t)(call_0_2)))));
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0xa4edf0..0xa4eeb4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc6d1b0 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0x58));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) goto loc_c6d244;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c6d2a0;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
                if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_c6d270;
                loc_c6d20c: // loop header
                auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_5_1;
                *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x19 = (int64_t)(call_5_1);
                goto loc_c6d27c;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_c6d244:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c6d2a0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_c6d20c;
            loc_c6d270:
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) {
                loc_c6d27c:
                auto call_11_1 = memcpy@plt(x19, x21, x20);
                x0 = (int64_t)(call_11_1);
            }
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c6d2a0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc6d1b0..0xc6d2a8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc6d5cc (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d63c;
            }
        }
        x19 = 0;
        loc_c6d63c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x110))) != 0));
        return x0;
        // 0xc6d5cc..0xc6d690: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc6d914 (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d984;
            }
        }
        x19 = 0;
        loc_c6d984:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x114))) > 0));
        return x0;
        // 0xc6d914..0xc6d9d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0xc946ac (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            return sub_8e814c();
        }
        return -1.0f;
        // 0xc946ac..0xc946c0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc946d4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8e8328(arg0);
        // 0xc946d4..0xc946d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc946d8 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            return sub_8e8420();
        }
        return x0;
        // 0xc946d8..0xc946e8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc946e8 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            return *(int32_t*)(x0);
        }
        return -1;
        // 0xc946e8..0xc94700: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1091250 (180 bytes, 45 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1091250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0x1091250..0x1091304: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10913b8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10913b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x1a0);
        // 0x10913b8..0x10913c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10913c0 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10913c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0)))) >> 31))) ^ 1);
        // 0x10913c0..0x10913d0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10d8260 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x120);
        // 0x10d8260..0x10d8268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1175f5c (376 bytes, 94 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1175f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((arg0 + 16));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        if (*(int64_t*)((char*)(x0) + 0x8) != (x0 + 16)) {
            loc_1175f80: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x10) + 0x38))) == ((int32_t)x1)) goto loc_1176048;
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x10 = (int64_t)(prev_x8_3);
                } while (x10 != 0);
                goto loc_1175fd0;
            }
            x8 = (int64_t)((x10 + 0x10));
            x11 = (int64_t)(*(int64_t*)((x10 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x10) {
                do {
                    bool cond_6 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_6) + 0x10)));
                } while (cond_6);
                loc_1175fd0:
                if (x10 != x9) goto loc_1175f80;
                goto loc_1175fe8;
            }
            x10 = (int64_t)(x11);
            if (x10 != x9) goto loc_1175f80;
        }
        loc_1175fe8:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x258ca80))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(g_data_0x258ca80) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(g_data_0x258ca80);
        } else {
            x8 = (int64_t)(g_data_0x258ca80);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x258ca80) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                loc_1176038: // loop header
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11760a8;
                goto loc_11760b8;
            }
            loc_1176088:
            auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_20_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_20_1);
            loc_11760a8:
            auto call_21_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_21_1);
            loc_11760b8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_11760bc:
        return x0;
        loc_1176048:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x10 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x10) + 0x28));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_11760cc;
            x21 = (int64_t)(*(int64_t*)((char*)(x10) + 0x30));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_1176038;
            goto loc_1176088;
        }
        goto loc_11760bc;
        loc_11760cc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1175f5c..0x11760d4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1182db0 (284 bytes, 71 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1182db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1175f5c(/* sret_x8= */ sp);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x1182db0..0x1182ecc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x11a0104 (460 bytes, 115 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x11a0104..0x11a02d0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x11a07a4 (164 bytes, 41 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a07a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_11a0104(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x8 != x9) {
            loc_11a07c8: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 20));
                if (x9 != x8) goto loc_11a07c8;
                goto loc_11a07f0;
            }
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) == 0) goto loc_11a0840;
            }
        }
        loc_11a07f0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            bool cond_7 = (*(int64_t*)((char*)(x8) + 0x8) == *(int64_t*)(x8));
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)(*(int64_t*)(prev_x8_7));
            if (cond_7) goto loc_11a0828;
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x19)) goto loc_11a082c;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_11a082c;
        }
        x0 = 0;
        loc_11a0834: // loop header
        return x0;
        loc_11a0828:
        x9 = (int64_t)(x8);
        loc_11a082c:
        x0 = (int64_t)((x8 != x9));
        goto loc_11a0834;
        loc_11a0840:
        x0 = 1;
        goto loc_11a0834;
        // 0x11a07a4..0x11a0848: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x11a0fc8 (528 bytes, 132 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)((x22 + 0x8)) == *(int64_t*)(x22));
            x8 = (int64_t)(*(int64_t*)(x22));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x22 = (int64_t)((x22 + 0x8));
            if (!cond_1) {
                x23 = (int64_t)(x8);
                loc_11a1000: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x20)) {
                    x23 = (int64_t)((x23 + 40));
                    if (x9 != x23) goto loc_11a1000;
                    goto loc_11a118c;
                }
                x19 = (int64_t)(*(int32_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x14))) == 7) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                    if (x0 == 0) {
                        operator_new@plt(72);
                        sub_10cc164();
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                    }
                    sub_10cc578(x0, ((int32_t)x19));
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x18)));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 0x8));
                }
                bool cond_10 = ((*(int64_t*)(x22) - ((x8 + (x23 - x8)) + 40)) == 0);
                x21 = (int64_t)((x8 + (x23 - x8)));
                x23 = (int64_t)((((int64_t)((*(int64_t*)(x22) - ((x8 + (x23 - x8)) + 40))) >> 3) * 0xcccccccccccccccd));
                if (!cond_10) {
                    memmove@plt(x21);
                }
                *(int64_t*)(x22) = (x21 + (x23 * 40));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                sub_9ebcec();
                auto vcall_14_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd54);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(0x2513070));
                x22 = (int64_t)(*(int64_t*)(vcall_14_2));
                x23 = 0x2513070;
                x24 = (int64_t)(*(int64_t*)((char*)(vcall_14_2) + 0x8));
                if (x22 != x24) {
                    do {
                        x22->vfunc_5(((int32_t)x20));
                        x22 = (int64_t)((x22 + 48));
                    } while (x24 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                }
                *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x21);
                }
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(g_data_0x119fd5c);
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(x23));
                x21 = (int64_t)(*(int64_t*)(vcall_19_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_20_1 = x21->vfunc_5(((int32_t)x19));
                        x0 = (int64_t)(vcall_20_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) goto loc_11a11a0;
            }
        }
        loc_11a118c:
        return x0;
        loc_11a11a0:
        return sub_96c98c(x20);
        // 0x11a0fc8..0x11a11d8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11a1260 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a1260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)(x9) == *(int64_t*)((char*)(x9) + 0x8));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) == ((int32_t)x1)) goto loc_11a1290;
                    x8 = (int64_t)((x8 + 40));
                } while (x9 != x8);
            }
        }
        return x0;
        loc_11a1290:
        return sub_11a1298(x0, x1, 8);
        // 0x11a1260..0x11a1298: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11a1298 (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a1298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x18)) - 20));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg2)));
        do {
            bool cond_1 = (((int32_t)(*(int32_t*)((char*)(x8) + 0x24))) != ((int32_t)x19));
            x8 = (int64_t)((x8 + 40));
        } while (cond_1);
        *(int32_t*)(x8) = ((int32_t)x20);
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd60);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = 0x2513070;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(((int32_t)x19), ((int32_t)x20));
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(g_data_0x119fd54);
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(x23));
        x21 = (int64_t)(*(int64_t*)(vcall_7_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x11a1298..0x11a13f8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11a1914 (1420 bytes, 355 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a1914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_84 = 0;
        local_84 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        auto call_0_1 = sub_5b7c9c(sret_x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x22 = (int64_t)(*(int64_t*)(prev_x8_1));
            if (!cond_1) {
                loc_11a1964: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) != ((int32_t)x21)) {
                    x22 = (int64_t)((x22 + 40));
                    if (x8 != x22) goto loc_11a1964;
                    goto loc_11a1cfc;
                }
                if (x22 != 0) {
                    x9 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
                    x24 = (int64_t)((arg0 + 0x38));
                    if (x9 != 0) {
                        x8 = (int64_t)(x24);
                        do {
                            x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) < ((int32_t)x21)) ? x8 : x9));
                            x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) < ((int32_t)x21)) ? (x9 + 8) : x9)));
                        } while (x9 != 0);
                        if (x8 != x24) {
                            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) <= ((int32_t)x21)) goto loc_11a1b8c;
                        }
                    }
                    auto call_11_1 = sub_1182b6c();
                    sub_1182db0(call_11_1, ((int32_t)(*(int32_t*)(x22))), /* sret_x8= */ &local_78);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_78);
                    auto call_15_2 = sub_c6d5cc(x20);
                    if (((call_15_2) & 1) != 0) {
                        if ((nzcv & 4u) == 0u) goto loc_11a1ad4;
                        if (*(int64_t*)(&g_data_0x25779b8) == 0) {
                            auto call_18_1 = operator_new@plt(8);
                            sub_a4e960(call_18_1);
                        }
                        sub_a4e9b4(/* sret_x8= */ sp);
                        sub_5b8044(sret_x8, sp);
                        goto loc_11a1b0c;
                    }
                    if ((nzcv & 4u) != 0u) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_78);
                        auto call_44_2 = sub_c6d914(x20);
                        if (((call_44_2) & 1) != 0) {
                            *(int32_t*)((char*)(sret_x8) + 0x20) = 21;
                            x8 = 1;
                            goto loc_11a1c44;
                        }
                    }
                    *(int32_t*)((char*)(sret_x8) + 0x20) = 11;
                    auto call_46_1 = sub_11a0104();
                    x8 = (int64_t)(*(int32_t*)((char*)(call_46_1) + 0x78));
                    loc_11a1c44:
                    *(int32_t*)((char*)(sret_x8) + 0x58) = ((int32_t)x8);
                    loc_11a1c48:
                    RtWeakPtr_Reset_0x14d9154(&local_78);
                    loc_11a1c50:
                    *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x20)));
                    *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x58)));
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        auto call_50_1 = operator_new@plt(232);
                        sub_9ea554(call_50_1);
                    }
                    sub_9ebcec();
                    auto vcall_51_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd54);
                    *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                    x0 = (int64_t)(vcall_51_2);
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                    x20 = (int64_t)(*(int64_t*)(0x2513070));
                    x21 = (int64_t)(*(int32_t*)((char*)(x22) + 0x10));
                    x22 = (int64_t)(*(int64_t*)(vcall_51_2));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_51_2) + 0x8));
                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                        do {
                            auto vcall_52_1 = x22->vfunc_5(((int32_t)x21));
                            x0 = (int64_t)(vcall_52_1);
                            x22 = (int64_t)((x22 + 48));
                        } while (x24 != x22);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                    }
                    *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        auto call_55_1 = sub_96c98c(x20);
                        x0 = (int64_t)(call_55_1);
                    }
                }
            }
        }
        loc_11a1cfc:
        return x0;
        loc_11a1ad4:
        if (*(int64_t*)(&g_data_0x25779b8) == 0) {
            auto call_25_1 = operator_new@plt(8);
            sub_a4e960(call_25_1);
        }
        sub_a4edf0(/* sret_x8= */ sp);
        sub_5b8044(sret_x8, sp);
        loc_11a1b0c:
        local_0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_11a1b78;
            loc_11a1b2c: // loop header
            if (((local_28) & 1) != 0) {
                loc_11a1b34: // loop header
                operator_delete@plt(local_38);
            }
            loc_11a1b3c: // loop header
            local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            Sexy_RtObject_vfunc_2_0x163b344(sp);
            goto loc_11a1c48;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_11a1b2c;
        loc_11a1b78:
        operator_delete@plt(local_50);
        if (((local_28) & 1) != 0) goto loc_11a1b34;
        goto loc_11a1b3c;
        loc_11a1b8c:
        local_0 = (int64_t)(&local_84);
        auto call_37_1 = sub_11a4428((arg0 + 48), &local_84, g_data_0x1c1c6ca, sp, &local_78, /* sret_x8= */ &local_84);
        sub_5b8044(sret_x8, (call_37_1 + 40));
        x9 = (int64_t)(*(int64_t*)(x24));
        x20 = (int64_t)((arg0 + 48));
        if (x9 != 0) {
            x1 = (int64_t)(x24);
            x8 = (int64_t)(local_84);
            do {
                x1 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) < ((int32_t)x8)) ? x1 : x9));
                x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x20))) < ((int32_t)x8)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x1 != x24) {
                if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(x1) + 0x20)))) {
                    sub_11a4544(x20);
                }
            }
        }
        goto loc_11a1c50;
        // 0x11a1914..0x11a1ea0: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 94 basic blocks (10 unwind)
    }

    // helper @ 0x11a1ea0 (708 bytes, 177 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a1ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)(prev_x8_1));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x10))) == ((int32_t)x1)) goto loc_11a1ef4;
                    x21 = (int64_t)((x21 + 40));
                } while (x8 != x21);
            }
        }
        x21 = 0;
        loc_11a1ef4:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x18))) == 21) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            x19 = (int64_t)(*(int32_t*)(x21));
            if (x0 == 0) {
                operator_new@plt(72);
                sub_10cc164();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
            }
            sub_10cd7e4(x0, ((int32_t)x19));
            goto loc_11a1fcc;
        }
        sub_5b7c9c(sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25779b8));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(8);
            sub_a4e960(call_10_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x9b8));
        }
        sub_a4f200(x0, sp);
        local_0 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_60) & 1) == 0) {
            if (((local_40) & 1) != 0) goto loc_11a209c;
            loc_11a1f94: // loop header
            if (((local_28) & 1) != 0) {
                loc_11a1f9c: // loop header
                operator_delete@plt(local_38);
            }
            loc_11a1fa4: // loop header
            local_0 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            Sexy_RtObject_vfunc_2_0x163b344(sp);
            loc_11a1fcc:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            sub_9ebcec();
            auto vcall_20_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd54);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_20_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int32_t*)((char*)(x21) + 0x10));
            x21 = (int64_t)(*(int64_t*)(vcall_20_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_20_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_21_1 = x21->vfunc_5(((int32_t)x20));
                    x0 = (int64_t)(vcall_21_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_24_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_24_1);
            }
            return x0;
        }
        operator_delete@plt(local_70);
        if (((local_40) & 1) == 0) goto loc_11a1f94;
        loc_11a209c:
        operator_delete@plt(local_50);
        if (((local_28) & 1) != 0) goto loc_11a1f9c;
        goto loc_11a1fa4;
        // 0x11a1ea0..0x11a2164: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x11a2164 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x8_1));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) == ((int32_t)x1)) goto loc_11a21a4;
                    x20 = (int64_t)((x20 + 40));
                } while (x8 != x20);
            }
        }
        x20 = 0;
        loc_11a21a4:
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_7_1 = sub_111b214(x19);
        *(int64_t*)((char*)(x20) + 0x8) = call_7_1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x11a2164..0x11a222c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x11a249c (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a249c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) != 0) {
            auto call_1_1 = sub_11a0104();
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x88))) < ((int32_t)x19)) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x88))) : ((int32_t)x19));
            auto call_1_3 = logf@plt((((float)((int32_t)(((int32_t)(v1_2))))) / 3600.0f), ((float)((int32_t)(((int32_t)(v1_2))))));
            float fv1_4 = (*(float*)((char*)(call_1_1) + 0x80) * (*(float*)((char*)(call_1_1) + 0x84) + ((float)((((double)(call_1_3)) * -0.443)))));
            x8 = (int64_t)(((int32_t)roundf(((((float)((int32_t)(((int32_t)(v1_2))))) / 3600.0f) * fv1_4)))); // 0x11a2504
            x0 = (int64_t)(((((int32_t)x8) > 1) ? ((int32_t)x8) : (0 + 1)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x11a249c..0x11a2528: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x11a2850 (76 bytes, 19 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_11a0104();
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
                    loc_11a2890:
                    return x0;
                }
                x0 = (int64_t)((x0 + 20));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_11a2890;
        // 0x11a2850..0x11a289c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11a289c (164 bytes, 41 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a289c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto call_0_1 = sub_11a0104(arg0);
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(call_0_1) + 0x28)), (uint64_t)(*(int64_t*)((char*)(call_0_1) + 0x30))); // 0x11a28bc
        x0 = -1;
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        x10 = -1;
        if ((nzcv & 4u) != 0u) {
        } else {
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0) {
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    if (x11 != 0) {
                        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(x11) + 0x8)), (uint64_t)(*(int64_t*)(x11))); // 0x11a28ec
                        int64_t prev_x11_6 = x11;
                        x11 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                        x12 = (int64_t)(*(int64_t*)(prev_x11_6));
                        if ((nzcv & 4u) != 0u) goto loc_11a28c8;
                        x13 = (int64_t)(*(int32_t*)(x8));
                        loc_11a28f8: // loop header
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)(x12)))), (uint32_t)(((int32_t)x13))); // 0x11a28fc
                        if ((nzcv & 4u) == 0u) {
                            nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)((x12 + 4))); // 0x11a2908
                            x12 = (int64_t)((x12 + 4));
                            if ((nzcv & 4u) == 0u) goto loc_11a28f8;
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x12)); // 0x11a2910
                        if ((nzcv & 4u) == 0u) goto loc_11a2928;
                    }
                    loc_11a2918:
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))), (uint32_t)(((int32_t)x0))); // 0x11a291c
                    nzcv = (((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x10))) : 0x4u; // 0x11a2920
                    x0 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) : ((int32_t)x0)));
                }
                loc_11a2928:
                nzcv = arm64_sub_nzcv64((uint64_t)((x8 + 20)), (uint64_t)(x9)); // 0x11a292c
                x8 = (int64_t)((x8 + 20));
            } while ((nzcv & 4u) == 0u);
        }
        return x0;
        loc_11a28c8: // loop header
        nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x11)); // 0x11a28cc
        if ((nzcv & 4u) != 0u) {
            goto loc_11a2918;
        }
        goto loc_11a2928;
        // 0x11a289c..0x11a2940: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x11a2940 (140 bytes, 35 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_11a0104(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x8) + 0x8) - *(int64_t*)(x8)));
            if ((uint64_t)(((int32_t)(((uint64_t)(x8) >> 2)))) > (uint64_t)(5)) goto loc_11a29c4;
            auto v2_1 = (*(int32_t*)((char*)(g_data_0x1c1c650) + ((((uint64_t)(x8) >> 2) & 0xffffffff) << 2)) + g_data_0x1c1c650);
            switch (((uint32_t)(((int32_t)(g_data_0x1c1c650))))) { // jump table @ 0x1c1c650
                case 0: {
                    loc_11a2988:
                    x8 = (int64_t)((x0 + 92));
                    break;
                }
                case 1: {
                    x8 = (int64_t)((x0 + 96));
                    break;
                }
                case 2: {
                    x8 = (int64_t)((x0 + 100));
                    break;
                }
                case 3: {
                    x8 = (int64_t)((x0 + 104));
                    break;
                }
                case 4: {
                    x8 = (int64_t)((x0 + 108));
                    break;
                }
                case 5: {
                    x8 = (int64_t)((x0 + 112));
                    break;
                }
                default: goto loc_11a29c4;
            }
            loc_11a298c: // loop header
            return *(int32_t*)(x8);
        }
        goto loc_11a2988;
        loc_11a29c4:
        x8 = (int64_t)((x0 + 88));
        goto loc_11a298c;
        // 0x11a2940..0x11a29cc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x11a2d40 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            return x0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        x0->vfunc_3();
        return sub_1245588();
        // 0x11a2d40..0x11a2dac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x11a31c8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a31c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x4c);
        // 0x11a31c8..0x11a31d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a31dc (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a31dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x4d);
        // 0x11a31dc..0x11a31e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a4428 (284 bytes, 71 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int32_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_11a4464: // loop header
            x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            if (((int32_t)x8) < ((int32_t)(x9))) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_11a445c;
                goto loc_11a44ac;
            }
            if (((int32_t)x9) >= ((int32_t)x8)) goto loc_11a449c;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_11a449c;
            x23 = (int64_t)(x9);
            goto loc_11a4464;
        }
        x23 = (int64_t)(arg0);
        loc_11a449c:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_11a44a4: // loop header
        } else {
            loc_11a44b8:
            auto call_13_1 = operator_new@plt(160);
            *(int32_t*)((char*)(call_13_1) + 0x20) = ((int32_t)(*(int32_t*)(*(int64_t*)(arg3))));
            sub_5b7c9c((call_13_1 + 40));
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_11a445c: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_11a4464;
        loc_11a44ac:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_11a44a4;
        goto loc_11a44b8;
        // 0x11a4428..0x11a4544: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x11a4544 (284 bytes, 71 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a4544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            do {
                int64_t prev_x8_1 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x20 = (int64_t)(prev_x8_1);
            } while (x20 != 0);
            goto loc_11a459c;
        }
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_4) + 0x10)));
            } while (cond_4);
        }
        loc_11a459c:
        if (*(int64_t*)(x0) == arg1) {
            *(int64_t*)(x0) = x20;
        }
        *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(x0) + 0x8), arg1);
        *(int64_t*)((arg1 + 0x28)) = &vtable_LevelOfTheDay_RewardItemType;
        x21 = (int64_t)((arg1 + 0x28));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) != 0) goto loc_11a464c;
            loc_11a45e8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) {
                loc_11a45f0: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x60));
            }
            loc_11a45f8: // loop header
            *(int64_t*)((char*)(arg1) + 0x28) = &vtable_ObjectTypeDescriptor;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x40));
            }
            Sexy_RtObject_vfunc_2_0x163b344(x21);
            operator_delete@plt(arg1);
            return x20;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x98));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) goto loc_11a45e8;
        loc_11a464c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x78));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) goto loc_11a45f0;
        goto loc_11a45f8;
        // 0x11a4544..0x11a4660: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x12405fc (224 bytes, 56 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12405fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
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
        // 0x12405fc..0x12406dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1245588 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x3c8);
        // 0x1245588..0x1245590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bca4c (252 bytes, 63 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bca4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x168));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x168))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_12bcac0;
            loc_12bca7c: // loop header
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x260));
            if ((((int32_t)(x19)) & (1ULL << 31)) == 0) {
                x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
                if ((((int32_t)(x20)) & (1ULL << 31)) == 0) goto loc_12bca90;
            }
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
            x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
            loc_12bca90:
            local_0 = 0;
            local_10 = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
            if ((((int32_t)x8) & 1) != 0) goto loc_12bcac8;
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 360)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 360));
            goto loc_12bcad4;
        }
        if (*(int64_t*)((char*)(x0) + 0x170) != 0) goto loc_12bca7c;
        loc_12bcac0:
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x128));
        loc_12bcb00:
        return x19;
        loc_12bcac8:
        sub_5b5b84(sp, *(int64_t*)((char*)(x0) + 0x178), *(int64_t*)((char*)(x0) + 0x170));
        loc_12bcad4:
        auto call_10_1 = sub_16b479c(x21, sp, ((int32_t)x19), ((int32_t)x20), &local_24);
        x19 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_12bcb00;
        // 0x12bca4c..0x12bcb48: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12c3144 (1124 bytes, 281 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c3144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(((int32_t)(arg0)))), /* sret_x8= */ &local_18);
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d8934(call_0_3, "U");
        local_8 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_14d8788();
        sub_14d89c4(call_0_5, local_8);
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d896c(call_0_7, local_8);
        local_10 = (int64_t)(call_0_8);
        auto call_0_9 = sub_5beed8(&local_8, 1);
        auto call_0_10 = sub_14d8788();
        sub_14d89ec(call_0_10, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_0_9 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_17);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5bf3c0(x22);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x22->vfunc_47(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5c1a08(x22, farg0, farg1);
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 8)));
        x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(uint8_t*)((char*)(x22) + 0x1d3) = ((int32_t)((((int32_t)x21) != 0)));
        *(int32_t*)((char*)(x22) + 0x1cc) = ((int32_t)x21);
        if (((int32_t)x21) != 0) {
            *(uint8_t*)((char*)(x22) + 0x1d2) = 1;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        *(uint8_t*)((char*)(x21) + 0x1d4) = 1;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb)));
        auto call_26_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x12c3144..0x12c35a8: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (17 unwind)
    }

    // helper @ 0x13abebc (252 bytes, 63 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593230);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x2593290);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1246048(call_2_1, g_data_0x25932d0);
                if (((call_2_2) & 1) == 0) goto loc_13abf48;
            }
            x19 = 0;
            goto loc_13abf24;
        }
        x19 = 1;
        loc_13abf24: // loop header
        return ((int32_t)x19);
        loc_13abf48:
        auto call_7_1 = sub_1182b6c();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_7_2 = sub_1175f18(call_7_1, sp);
        x19 = (int64_t)((((int32_t)(call_7_2)) != ((int32_t)x19)));
        if (((local_0) & 1) == 0) goto loc_13abf24;
        operator_delete@plt(local_10);
        goto loc_13abf24;
        // 0x13abebc..0x13abfb8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13db51c (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_1_1;
            auto call_1_2 = sub_a28e84();
            call_1_1->vfunc_8("ZenGardenDooberEntity", call_1_2, g_data_0x13db5ec);
            sub_13db62c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        return x0;
        // 0x13db51c..0x13db584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13db62c (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenDooberEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13db6fc, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13db62c..0x13db6f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13dc134 (1800 bytes, 450 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        *(double*)((char*)(arg0) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(float*)((char*)(arg0) + 0x3c) = farg1;
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c3ecd0) /* rodata 0x1c3ecd0: i32x4={255, 255, 3, 3} */;
        sub_13dcb24(arg0);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
        local_10 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        local_c = (int64_t)(((int32_t)(call_0_3)));
        auto call_0_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -28);
        local_14 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        auto call_0_6 = sub_6d0e94(*(int64_t*)(0x25a4618), 7.9);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        local_8 = (int64_t)(((int32_t)(call_0_7)));
        auto call_0_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_9 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_10 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_11 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_13 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        x0 = (int64_t)(call_0_13);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 11));
        x20 = (int64_t)(((int32_t)(call_0_9)));
        x21 = (int64_t)(((int32_t)(call_0_12)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_5)));
        x24 = (int64_t)(((int32_t)(call_0_11)));
        x25 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x28 = (int64_t)(((int32_t)(call_0_8)));
        d8 = (double)(call_0_6);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3ecf0) + (x8 << 2)) + g_data_0x1c3ecf0)))))) { // jump table @ 0x1c3ecf0
                case 0: goto loc_13dc2b4;
                case 1: goto loc_13dc330;
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 18: goto loc_13dc300;
                case 9: goto loc_13dc3b0;
                case 10: goto loc_13dc484;
                case 15: goto loc_13dc4fc;
                case 16: goto loc_13dc310;
                case 17: goto loc_13dc44c;
                case 19: goto loc_13dc468;
                default: goto loc_13dc300;
            }
            loc_13dc2b4:
            x0 = 32;
            if (((intx0_t)x26) > 99) goto loc_13dc6dc;
            auto call_3_1 = operator_new@plt(x0);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xb) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_SILVER") + 0xb);
            *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_COIN_SILVER");
            *(uint8_t*)((char*)(call_3_1) + 0x1b) = 0;
            sub_a29334(arg0, &local_20);
            goto loc_13dc718;
        }
        loc_13dc300:
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        loc_13dc780:
        loc_13dc78c:
        loc_13dc790:
        auto call_43_1 = sub_5afa28();
        x0 = (int64_t)(call_43_1);
        loc_13dc794:
        return x0;
        loc_13dc310:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x28);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc790;
        loc_13dc330:
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_DIAMOND") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_COIN_DIAMOND");
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        loc_13dc570:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x23);
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3f333333 /* 0.7f */));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_14));
        goto loc_13dc790;
        loc_13dc3b0:
        auto call_9_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_9_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_9_1) + 0xf) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER") + 0xf);
        *(__int128*)(call_9_1) = *(__int128*)("POPANIM_ZEN_GARDEN_SPROUTDOOBER");
        *(uint8_t*)((char*)(call_9_1) + 0x1f) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        auto call_11_1 = sub_a29b28(arg0, &local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(arg0) + 0xfc) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc794;
        loc_13dc44c:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x22);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc468:
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x21);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)x0);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        goto loc_13dc78c;
        loc_13dc484:
        sub_12c3144(((int32_t)x25), 5, farg0, farg1, /* sret_x8= */ &local_20);
        sub_14d91c8((arg0 + 288), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((arg0 + 288));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        *(uint8_t*)((char*)(x20) + 0x1d3) = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 2)));
        auto call_30_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_30_2);
        *(uint8_t*)((char*)(call_30_2) + 0x20) = 77;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_2) = *(__int128*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM");
        *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_BOOSTCARD_ANIM") + 0x10);
        *(uint8_t*)((char*)(call_30_2) + 0x21) = 0;
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        x20 = (int64_t)(((int32_t)(d8)));
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_8));
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(0x3ecccccd /* 0.4f */));
        goto loc_13dc790;
        loc_13dc4fc:
        auto call_19_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_19_1);
        *(uint8_t*)((char*)(call_19_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_19_1) = *(__int128*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND");
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TUTORIAL_DIAMOND") + 0x10);
        sub_a29334(arg0, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656c6469;
        local_25 = 0;
        sub_a29b28(arg0, &local_20);
        goto loc_13dc570;
        loc_13dc6dc:
        auto call_35_1 = operator_new@plt(x0);
        local_30 = (int64_t)(call_35_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("POPANIM_EFFECTS_COIN_GOLD") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("POPANIM_EFFECTS_COIN_GOLD");
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        sub_a29334(arg0, &local_20);
        loc_13dc718:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "animation";
        sub_a29b28(arg0, &sso_20);
        *(int32_t*)((char*)(arg0) + 0xf8) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0xfc) = ((int32_t)(local_10));
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(local_c));
        goto loc_13dc780;
        // 0x13dc134..0x13dc83c: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0x13dc83c (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x130) = farg0;
        *(float*)((char*)(arg0) + 0x134) = farg1;
        *(float*)((char*)(arg0) + 0x13c) = farg2;
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x12c) = (*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13dc83c..0x13dc8c0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dc8c0 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x148) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x14c) = ((int32_t)(arg2));
        return;
        // 0x13dc8c0..0x13dc8cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dc8cc (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dc8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) >= 100) {
            x21 = (int64_t)("ZenGardenDooberEntity");
            x22 = (int64_t)(g_data_0x13db5ec);
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xbb0));
                if (x0 == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0xbb0) = call_3_1;
                    auto call_3_2 = sub_a28e84();
                    call_3_1->vfunc_8(x21, call_3_2, x22);
                    sub_13db62c();
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xbb0));
                }
                auto call_4_1 = sub_8ae4cc(x0, 81, 1);
                local_0 = (int64_t)(call_4_1);
                auto call_4_2 = sub_13dc134(call_4_1, 11, 100, -1, farg0, farg1);
                x0 = (int64_t)(call_4_2);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_6_1 = sub_732718(sret_x8, sp);
                    x0 = (int64_t)(call_6_1);
                }
                bool cond_7 = (((int32_t)x20) > 199);
                x8 = (int64_t)((((int32_t)x20) - 100));
                x20 = (int64_t)(((int32_t)((((int32_t)x20) - 100))));
            } while (cond_7);
            if (((int32_t)x8) >= 1) goto loc_13dc9e8;
            goto loc_13dcaa0;
        }
        x8 = (int64_t)(((int32_t)x20));
        if (((int32_t)(x8)) >= 1) {
            loc_13dc9e8:
            x20 = (int64_t)("ZenGardenDooberEntity");
            x21 = (int64_t)(g_data_0x13db5ec);
            x23 = (int64_t)((((int32_t)x8) + 10));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xbb0));
                if (x0 == 0) {
                    auto call_13_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0xbb0) = call_13_1;
                    auto call_13_2 = sub_a28e84();
                    call_13_1->vfunc_8(x20, call_13_2, x21);
                    sub_13db62c();
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xbb0));
                }
                auto call_14_1 = sub_8ae4cc(x0, 81, 1);
                local_0 = (int64_t)(call_14_1);
                auto call_14_2 = sub_13dc134(call_14_1, 11, 10, -1, farg0, farg1);
                x0 = (int64_t)(call_14_2);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    auto call_16_1 = sub_732718(sret_x8, sp);
                    x0 = (int64_t)(call_16_1);
                }
                x23 = (int64_t)((((int32_t)x23) - 10));
            } while (((int32_t)(x23)) > 10);
        }
        loc_13dcaa0:
        return x0;
        // 0x13dc8cc..0x13dcaf8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13dcaf8 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcaf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13dc134(arg0, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))), *(int32_t*)((char*)(arg1) + 0x1c), *(int32_t*)(arg1));
        // 0x13dcaf8..0x13dcb08: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dcb08 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x138) = simd_splat_gpr(0x7f7fffff);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c3ecd0) /* rodata 0x1c3ecd0: i32x4={255, 255, 3, 3} */;
        return;
        // 0x13dcb08..0x13dcb24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dcb24 (340 bytes, 85 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dcb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_a29580(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 288));
        x19 = (int64_t)((arg0 + 288));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x13dcb24..0x13dcc78: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x13dd3bc (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dd3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x138)); // 0x13dd414
        s8 = (float)(*(float*)((char*)(arg0) + 0x138));
        if (((TimeMgr*)(x20))->m_curTime < s8) {
            x0 = 0;
        } else {
            if (x20 == 0) {
                auto call_5_1 = operator_new@plt(104);
                memset@plt(call_5_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_5_1;
                *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_5_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (s8 + *(float*)((char*)(arg0) + 0x13c))); // 0x13dd460
            x0 = (int64_t)((((TimeMgr*)(x20))->m_curTime <= (s8 + *(float*)((char*)(arg0) + 0x13c))));
        }
        return x0;
        // 0x13dd3bc..0x13dd47c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13dd678 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dd678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c))); // 0x13dd6dc
        return (((TimeMgr*)(x20))->m_curTime > (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c)));
        // 0x13dd678..0x13dd6ec: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dd780 (128 bytes, 32 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dd780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 112));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 112) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 120), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0xa4) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0xb8) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0x13dd780..0x13dd800: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dda1c (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dda1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_5beb44((arg0 + 264));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_20(/* sret_x8= */ sp);
            s0 = (float)(simd_scvtf(*(float*)(&local_4))); // 0x13dda64
            x0 = (int64_t)(vcall_1_1);
            x8 = (int64_t)(local_0);
        } else {
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 160);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(call_2_1))));
            s0 = (float)(0.0f);
        }
        *(float*)((char*)(arg0) + 0x134) = s0;
        *(float*)((char*)(arg0) + 0x130) = ((float)((int32_t)x8));
        *(int32_t*)((char*)(arg0) + 0x13c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x128) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(float*)((char*)(arg0) + 0x12c) = (*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(double*)((char*)(arg0) + 0x140) = simd_splat_imm(0xff);
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x13dda1c..0x13ddb30: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13ddb30 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ddb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(arg2));
        return;
        // 0x13ddb30..0x13ddb3c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ddb84 (136 bytes, 34 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ddb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c))); // 0x13ddbe8
            if (((TimeMgr*)(x20))->m_curTime > (*(float*)((char*)(arg0) + 0x138) + *(float*)((char*)(arg0) + 0x13c))) {
                x0 = 1;
                goto loc_13ddbfc;
            }
        }
        x0 = 0;
        loc_13ddbfc:
        return x0;
        // 0x13ddb84..0x13ddc0c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1412e78 (640 bytes, 160 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1412e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorBasicDialog + 840)), 1, (&vtable_AdaptorBasicDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorBasicDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        sub_14130f8((arg0 + 320));
        sub_14130f8((arg0 + 504));
        sub_14130f8((arg0 + 688));
        auto call_0_6 = sub_14130f8((arg0 + 872));
        return call_0_6;
        // 0x1412e78..0x14130f8: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x14130f8 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14130f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        auto call_0_2 = sub_14d90e4((arg0 + 40), 0);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(uint8_t*)((char*)(arg0) + 0x89) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0xa1) = 0;
        return call_0_2;
        // 0x14130f8..0x14131b4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x141354c (2244 bytes, 561 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141354c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_fe = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x26 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            x0 = (int64_t)(x19);
            x8 = (int64_t)(*(int64_t*)(g_data_0x25940b8));
            x24 = (int64_t)(g_data_0x25940b8);
            x25 = (int64_t)(&local_b0);
            if (*(int64_t*)((char*)(x24) + 0x8) == x8) {
                loc_14135a0: // loop header
                local_f0 = 0;
                local_f8 = 0;
                local_100 = 0;
                local_f0 = 26;
                *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogDismiss");
                *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogDismiss") + 0x5);
                local_fe = 0;
                auto call_2_1 = sub_125bf1c(x0, &local_f0);
                x21 = (int64_t)(call_2_1);
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                if (x21 == 0) goto loc_1413ac4;
                auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3f0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x3f8));
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x3f0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
                if (v5_1 == 0) goto loc_1413a08;
                local_50 = 0;
                local_60 = 0;
                if ((((int32_t)x8) & 1) != 0) goto loc_1413988;
                local_60 = (int64_t)(*(int64_t*)((char*)((arg0 + 1008)) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)((arg0 + 1008));
                goto loc_14139ec;
            }
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)((arg0 + 320));
            do {
                auto call_9_1 = sub_125bf1c(x19, (x8 + x27));
                call_9_1->vfunc_44(*(uint8_t*)(x28));
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14d925c((x28 + 0x20));
                x21 = (int64_t)(call_9_1);
                x22 = (int64_t)((x28 + 0x20));
                if (((call_9_3) & 1) != 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x22, /* sret_x8= */ &local_f0);
                    auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_f0);
                    x23 = (int64_t)(call_10_1);
                    if (((call_10_3) & 1) != 0) goto loc_14136d0;
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_f0);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 == 0) goto loc_14136d0;
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_f0);
                    x23 = (int64_t)(call_12_1);
                    goto loc_14136d4;
                }
                x8 = (int64_t)((x28 + 8));
                loc_1413714:
                local_c0 = 0;
                local_b0 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(x25) = *(__int128*)(x8);
                } else {
                    sub_5b5b84(&local_b0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
                }
                sub_a3b33c(x21, &local_b0);
                if (((local_b0) & 1) != 0) {
                    x0 = (int64_t)(local_c0);
                    loc_14137bc:
                    operator_delete@plt(x0);
                }
                loc_14137c0:
                if (*(int64_t*)((char*)(x28) + 0x80) != 0) {
                    sub_a3b2d4(x21);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((x28 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0x88))) >> 1) : *(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                x8 = (int64_t)((x28 + 0x88));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0x88)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0x88)) + 0x8));
                if (v30_1 != 0) {
                    local_90 = 0;
                    local_a0 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_90) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cd0;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x98));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_90 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413858;
                            goto loc_1413868;
                        }
                        auto call_37_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_37_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413858:
                        memcpy@plt(x24, x23, x22);
                        loc_1413868:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5ac(x21, &local_90);
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                }
                auto v42_1 = (((((int32_t)(*(uint8_t*)((x28 + 0xa0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 + 0xa0))) >> 1) : *(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                x8 = (int64_t)((x28 + 0xa0));
                x9 = (int64_t)(*(uint8_t*)((x28 + 0xa0)));
                x22 = (int64_t)(*(int64_t*)((char*)((x28 + 0xa0)) + 0x8));
                if (v42_1 != 0) {
                    local_70 = 0;
                    local_80 = 0;
                    if ((((int32_t)x9) & 1) == 0) {
                        local_80 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_70) = *(__int128*)(x8);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413cc8;
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xb0));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_70 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_1413918;
                            goto loc_1413928;
                        }
                        auto call_49_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_49_1);
                        x25 = (int64_t)(&local_b0);
                        loc_1413918:
                        memcpy@plt(x24, x23, x22);
                        loc_1413928:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        x24 = (int64_t)(g_data_0x25940b8);
                    }
                    sub_a3b5e4(x21, &local_70);
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                }
                x8 = (int64_t)(*(int64_t*)(x24));
                x26 = (int64_t)((x26 + 1));
                x27 = (int64_t)((x27 + 24));
                x28 = (int64_t)((x28 + 184));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x26));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
            goto loc_14135a0;
        }
        loc_1413c94:
        return x0;
        loc_14136d0:
        x23 = 0;
        loc_14136d4:
        RtWeakPtr_Reset_0x14d9154(&local_f0);
        if (x23 != 0) {
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((x28 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1413760;
            local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x25) + 0x20) = *(__int128*)(x8);
            goto loc_141376c;
        }
        x8 = (int64_t)(((arg0 + (x26 * 184)) + 328));
        goto loc_1413714;
        loc_1413760:
        sub_5b5b84(&local_d0, *(int64_t*)((char*)(x28) + 0x18), *(int64_t*)((char*)(x28) + 0x10));
        loc_141376c:
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x22);
        auto call_25_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_a3b3d4(x21, &local_d0, &local_c8, ((int32_t)(call_25_3)));
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        if (((local_d0) & 1) != 0) {
            x0 = (int64_t)(local_e0);
            goto loc_14137bc;
        }
        goto loc_14137c0;
        loc_1413988:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x400));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x22 != 0) goto loc_14139d8;
                goto loc_14139e8;
            }
            auto call_60_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_60_1);
            x25 = (int64_t)(&local_b0);
            loc_14139d8:
            memcpy@plt(x24, x23, x22);
            loc_14139e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_14139ec:
            sub_a3b5ac(x21, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            loc_1413a08:
            auto v65_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x408))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x408)) >> 1) : *(int64_t*)((char*)(arg0) + 0x410));
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x408));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
            if (v65_1 != 0) {
                local_30 = 0;
                local_40 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((arg0 + 1032)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((arg0 + 1032));
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1413ce0;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_30 | 1));
                        if (x22 != 0) goto loc_1413a94;
                        goto loc_1413aa4;
                    }
                    auto call_72_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_72_1);
                    x25 = (int64_t)(&local_b0);
                    loc_1413a94:
                    memcpy@plt(x24, x23, x22);
                    loc_1413aa4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_a3b5e4(x21, &local_30);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
            loc_1413ac4:
            local_f0 = 0;
            local_f8 = 0;
            local_f0 = 22;
            local_100 = 0;
            *(int32_t*)((char*)(x25) + 0x49) = 0x656c74;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogTitle");
            auto call_77_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_77_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 272), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 38;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogContentsLabel");
            *(int32_t*)((char*)(x25) + 0x51) = 0x6c6562;
            auto call_81_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_81_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_14a2e4c((arg0 + 296), /* sret_x8= */ &local_f0);
            x21->vfunc_103(&local_f0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 26;
            *(int64_t*)((char*)(x25) + 0x41) = *(int64_t*)("DialogXButton");
            *(int64_t*)((char*)(x25) + 0x46) = *(int64_t*)((char*)("DialogXButton") + 0x5);
            local_fe = 0;
            auto call_85_1 = sub_125bf1c(x19, &local_f0);
            x21 = (int64_t)(call_85_1);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            x21->vfunc_44(*(uint8_t*)((char*)(arg0) + 0x368));
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 32;
            *(__int128*)((char*)(x25) + 0x41) = *(__int128*)("DialogButtonList");
            auto call_87_2 = sub_125bf1c(x19, &local_f0);
            x19 = (int64_t)(call_87_2);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_8bb01c(x19);
            sub_8bbce4(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x19 + 184));
            sub_5b35e8(&local_28);
            auto call_89_6 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_89_6);
            goto loc_1413c94;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_1413cc8:
        throw_length_error_0x5ac64c(&local_70);
        loc_1413cd0:
        throw_length_error_0x5ac64c(&local_90);
        loc_1413ce0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x141354c..0x1413e10: 561 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (9 unwind)
    }

    // helper @ 0x1414064 (124 bytes, 31 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
        }
        return sub_141354c(arg0);
        // 0x1414064..0x14140e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14140e0 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14140e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x22 = 0;
        *(uint8_t*)((char*)((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184)))) + 0x140) = 1;
        RtWeakPtr_CopyAssign_0x14d920c(((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184))) + 360), arg2);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((arg0 + ((int64_t)(int32_t)(x22) * (int64_t)(int32_t)(184))) + 360) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
            sub_5afa28(((arg0 + (x22 * 184)) + 368), v1_1, v1_2);
        }
        *(__int128*)((char*)((arg0 + (x22 * 184))) + 0x190) = *(__int128*)((char*)(arg2) + 0x28);
        *(__int128*)(((arg0 + (x22 * 184)) + 412)) = *(__int128*)((char*)(arg2) + 0x34);
        *(int64_t*)((char*)((arg0 + (x22 * 184))) + 0x1b0) = *(int64_t*)((char*)(arg2) + 0x48);
        *(uint8_t*)((char*)((arg0 + (x22 * 184))) + 0x1b8) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50)));
        return sub_141354c(arg0);
        // 0x14140e0..0x1414190: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1414190 (148 bytes, 37 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x368) = 1;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 912));
        if ((arg0 + 912) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 920), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 964)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 952)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x3d8) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x3e0) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return sub_141354c(arg0);
        // 0x1414190..0x1414224: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1414224 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg2, /* sret_x8= */ sp);
        auto v0_2 = *(uint8_t*)((char*)((arg0 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184)))) + 0x148);
        x20 = (int64_t)(((arg0 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184))) + 328));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((v0_2) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)((arg0 + (((int32_t)(x21)) * 184))) + 0x158)) = 0;
            *(int64_t*)((char*)((arg0 + (((int32_t)(x21)) * 184))) + 0x150) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        auto call_3_2 = sub_141354c(arg0);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x1414224..0x14142e0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14142e0 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14142e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5b3d24(arg2, /* sret_x8= */ sp);
        sub_14d91c8(((arg0 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184))) + 352), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_4 = sub_141354c(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x14142e0..0x1414374: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1414374 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184)))) + 0x1c0) = arg2;
        return sub_141354c(arg0);
        // 0x1414374..0x1414384: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1414570 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0;
        x0 = (int64_t)(((arg0 + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(184))) + 456));
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
        }
        x0 = (int64_t)(((arg0 + (x21 * 184)) + 480));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
        }
        return sub_141354c(arg0);
        // 0x1414570..0x1414600: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1414600 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1008));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 1032));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        return sub_141354c(arg0);
        // 0x1414600..0x1414674: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1482b10 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1482b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        return arg0->vfunc_2();
        // 0x1482b10..0x1482b60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_145614c(call_0_1, arg0);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x19)) <= -2) {
            local_0 = 0;
            local_8 = 0;
            sub_14a116c(arg0, sp, 3);
            x0 = (int64_t)(local_0);
            if (x0 != local_8) {
                x19 = (int64_t)(*(int32_t*)(x0));
            } else {
                if (x0 == 0) goto loc_14a1120;
            }
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_14a1120:
        return ((int32_t)x19);
        // 0x14a10ac..0x14a116c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a148c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x0 = (int64_t)(call_3_2);
            x22 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_2);
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x26 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x25 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + 0x28))) >> 1) : *(int64_t*)((char*)((x25 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x25 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x25 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a15bc;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x26);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a1608;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a15bc;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a1608;
                        }
                        loc_14a15bc:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((char*)(x25) + 0x20));
                        x0 = (int64_t)(call_14_1);
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x25) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                                    *(int64_t*)(x8) = x25;
                                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                                } else {
                                    auto call_18_1 = sub_14a1edc(arg1, sp);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a1608:
                    x25 = (int64_t)((x25 + 144));
                } while (x25 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a148c..0x14a1664: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a1664 (92 bytes, 23 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x8 != x9) {
            loc_14a1688: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a1688;
                goto loc_14a16b0;
            }
            if (x8 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x88));
                goto loc_14a16b4;
            }
        }
        loc_14a16b0:
        x0 = 0;
        loc_14a16b4:
        return x0;
        // 0x14a1664..0x14a16c0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14a16c0 (80 bytes, 20 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a16c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_14a10ac();
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (x0 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == ((int32_t)x19)) {
                    loc_14a1704:
                    return x0;
                }
                x0 = (int64_t)((x0 + 144));
            } while (x8 != x0);
        }
        x0 = 0;
        goto loc_14a1704;
        // 0x14a16c0..0x14a1710: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1551d24 (24 bytes, 6 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        double fv0_1 = simd_pack_f32x2((farg2 + *(float*)((char*)(arg0) + 0x10)), (farg3 + *(float*)((char*)(arg0) + 0x14)));
        *(float*)((char*)(arg0) + 0x20) = (farg2 + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x24) = (farg3 + *(float*)((char*)(arg0) + 0x14));
        return;
        // 0x1551d24..0x1551d3c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2392b90) ---
    //   [0] 0x724d98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7257b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x726f54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7274f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7286b0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x728e84  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x72a194  own implementation (rendered above); introduced by ZenGardenEntity
    //   [14] 0x72ce9c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0x72cad8  own implementation (rendered above); introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [17] 0x7cc2f8  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [18] 0x7cc310  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [19] 0x72dc54  own implementation (rendered above); introduced by ZenGardenEntity
    //   [20] 0x72abc4  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [21] 0x730a20  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [22] 0x730a74  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [23] 0x730a78  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [24] 0x730a7c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [25] 0x730d5c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [26] 0x730f34  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [27] 0x731210  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [28] 0x73121c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [29] 0x731264  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [30] 0x730f4c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [31] 0x730f84  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [32] 0x730f88  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [33] 0x730f94  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [34] 0x73103c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [35] 0x73120c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [36] 0x73126c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [37] 0x7312e8  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [38] 0x7314c8  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [39] 0x7314cc  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [40] 0x7314f8  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [41] 0x7314fc  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [42] 0x731500  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [43] 0x731748  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [44] 0x73174c  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [45] 0x731828  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [46] 0x7318d0  own implementation (rendered above); introduced by GrowingPlantSlot
    //   [47] 0x731cec  own implementation (rendered above); introduced by GrowingPlantSlot
};
