// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenScene | VTable: 0x2391590 (28 virtual slots) | type_info 0x2391960 | sizeof: 0x2a8 (680 bytes)
// C++ name: ZenGardenScene
// Inheritance (RTTI primary bases): ZenGardenScene -> Renderable
// Output group: other
// All direct bases: Renderable@+0x0, Sexy::Widget@+0x8
// Secondary vtable 0x2391680 (offset_to_top -8, 92 slots): 0x70d568, 0x70dc18, 0x711f8c, 0x711f94, 0x163a0b8, 0x163a0ec, 0x163a0f4, 0x5af9b4, 0x163e4ac, 0x163e4bc, 0x163e4c8, 0x163e588, 0x163e78c, 0x163e754, 0x163fb58, 0x163fb5c, 0x163e40c, 0x163f148, 0x163fbc8, 0x163fb60, 0x163ead0, 0x163eb20, 0x163eb84, 0x163ec70, 0x163ed60, 0x163ee94, 0x163efd8, 0x163f19c, 0x163f1c4, 0x163f1ec, 0x163f3d0, 0x163f050, 0x163f0bc, 0x70f21c, 0x163f4dc, 0x14cc4fc, 0x163f630, 0x710d18, 0x710e1c, 0x163faec, 0x163fae8, 0x163fb64, 0x5af9bc, 0x14cc004, 0x14cc010, 0x14cc084, 0x14cc13c, 0x14cc1f0, 0x14cc27c, 0x14cc328, 0x14cc450, 0x14cc544, 0x14cc354, 0x14cc404, 0x14cc41c, 0x14cc42c, 0x14cc448, 0x14cc074, 0x14cc078, 0x14cc4e4, 0x14cc4f0, 0x14cc500, 0x14cc504, 0x14cc53c, 0x14cc540, 0x14cc568, 0x14cc56c, 0x14cc570, 0x14cc574, 0x14cc5b8, 0x14cc5bc, 0x14cc5c0, 0x14cc650, 0x14cc654, 0x14cc658, 0x14cc008, 0x711568, 0x711608, 0x7117b8, 0x711870, 0x14cd16c, 0x71190c, 0x5af9d4, 0x14cc674, 0x14cc764, 0x14cc908, 0x14cca94, 0x14ccc28, 0x14ccd20, 0x14cccf0, 0x14cce80, 0x14cced4
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenScene : public Renderable {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    int32_t i32_d0; // +0xd0
    int32_t i32_d8; // +0xd8
    int64_t ptr_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_170; // +0x170
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    float f32_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_239; // +0x239
    uint8_t u8_240; // +0x240
    uint8_t u8_241; // +0x241
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0

    // vtable[0] @ 0x711e98 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenScene), 1, (&vtable_ZenGardenScene + 256));
        ZenGardenTutorialArrowManager_vfunc_2_0x12c7584((this + 648));
        ZenGardenTutorialManager_vfunc_2_0x13ab6b4((this + 600));
        ZenGardenCursorEntity_vfunc_2_0x608d28((this + 472));
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 408));
        x20 = (int64_t)((this + 8));
        if (((this->u8_170) & 1) != 0) {
            operator_delete@plt(this->ptr_180);
        }
        x21 = (int64_t)(this->ptr_c0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_711f4c;
            }
            x0 = (int64_t)(x21);
            loc_711f4c:
            this->ptr_c8 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(x20);
        // 0x711e98..0x711f68: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x711f68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenScene_vfunc_0_0x711e98(this);
        return operator_delete@plt(this);
        // 0x711f68..0x711f8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7104b8 (788 bytes, 197 instructions) - deleting destructor (calls operator delete)
    // floats: [0,0,0.5]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0x710504
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
        d0 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x71050c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x710510
        double fv0_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        sub_1551d24(arg1, this->f32_1a0, this->f32_1a0, 0.0f, 0.0f);
        x21 = (int64_t)((this + 408));
        x20 = (int64_t)RtWeakPtr_Resolve((this + 408));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1523624(x22);
        x23 = (int64_t)(call_8_3);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_152362c(x21);
        sub_154fec4(arg1, x20, ((int32_t)((((float)((int32_t)(((int32_t)((-((int32_t)x22))))))) * 0.5f))), ((int32_t)((((float)((int32_t)(((int32_t)((-((int32_t)(call_12_2)))))))) * 0.5f))), (((float)((int32_t)(((int32_t)((-((int32_t)(call_12_2)))))))) * 0.5f), (((float)((int32_t)(((int32_t)((-((int32_t)x22))))))) * 0.5f), ((float)((int32_t)(((int32_t)((-((int32_t)(call_12_2)))))))));
        auto call_12_4 = sub_154eb48(arg1);
        auto call_12_5 = sub_7107cc(call_12_4, arg1, 0);
        sub_710af0(call_12_5, arg1, 82);
        local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        auto call_12_7 = operator_new@plt(56000);
        local_10 = (int64_t)(call_12_7);
        local_18 = (int64_t)(call_12_7);
        local_20 = (int64_t)((call_12_7 + 56000));
        sub_5c1128(&local_8);
        auto call_12_9 = sub_135a674(&local_8);
        x20 = (int64_t)(*(int64_t*)(call_12_9));
        x21 = (int64_t)(*(int64_t*)((char*)(call_12_9) + 0x8));
        if (x20 != x21) {
            do {
                sub_154e9ac(arg1);
                x20->vfunc_5(arg1);
                sub_154eb48(arg1);
                x20 = (int64_t)((x20 + 56));
            } while (x21 != x20);
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x7104b8..0x7107cc: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (9 unwind)
    }

    // vtable[4] @ 0x70dc10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x70dc10..0x70dc18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x70d500 (104 bytes, 26 instructions)
    // strings: ["ZenGardenScene"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e510) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("ZenGardenScene", call_1_2, &ZenGardenScene_construct_0x70d5d0);
            ZenGardenScene_registerClass_0x70d610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        }
        return x0;
        // 0x70d500..0x70d568: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x70f1c4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 272));
        x21 = (int64_t)(this->i32_d8);
        do {
            if (this->ptr_128 == 0) {
                if (this->ptr_118 == 0) {
                    loc_70f20c:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_138))(x20);
            bool cond_3 = (((int32_t)(this->i32_d8)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_d8)));
        } while (cond_3);
        goto loc_70f20c;
        // 0x70f1c4..0x70f21c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x710d20 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)(this->i32_d8);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_d8)) - 1)))) <= (uint64_t)(2)) {
            sub_72474c(sp);
            x21 = (int64_t)(arg2);
            if (((int32_t)x24) != 2) {
                auto call_2_1 = sub_7248b0(sp);
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = Sexy_WidgetContainer_vfunc_38_0x163f75c((this + 8), arg1, x21);
            auto call_3_2 = sub_7107cc(call_3_1, x21, 1);
            auto call_3_3 = sub_710af0(call_3_2, x21, 83);
            sub_710af0(call_3_3, x21, 75);
            ZenGardenCursorEntity_vfunc_14_0x608dd0((this + 472), x21);
            if (((int32_t)x24) != 2) {
                sub_7249a0(sp, arg2);
            }
            auto call_5_1 = sub_724838(sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x710d20..0x710e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x711480 (168 bytes, 42 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(this->ptr_2a0);
        if (x0->ptr_2a0 != 0) {
            if (x9 == x8) goto loc_7114b0;
            goto loc_71151c;
        }
        this->ptr_2a0 = x8;
        loc_7114b0:
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_d8)) - 3)))) >= (uint64_t)(2)) {
            auto call_5_1 = sub_5c011c(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) {
                auto call_6_1 = sub_71ba58(this->ptr_1c0, arg1);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(this->u8_241)) != 0) {
                    if (this->ptr_2a0 == 0) {
                        this->ptr_2a0 = *(int64_t*)(arg1);
                    }
                    this->u8_240 = 1;
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x71150c
                    s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x711510
                    return ZenGardenCursorEntity_vfunc_13_0x608db0(s0, s1, 0.0f);
                }
            }
        }
        loc_71151c:
        return x0;
        // 0x711480..0x711528: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x711570 (152 bytes, 38 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_241)) != 0) {
            if (this->ptr_2a0 == 0) {
                this->ptr_2a0 = *(int64_t*)(arg1);
            }
            this->u8_240 = 1;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x7115b0
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x7115b4
            auto call_3_1 = ZenGardenCursorEntity_vfunc_13_0x608db0(s0, s1, 0.0f);
            x0 = (int64_t)(call_3_1);
        }
        if (this->ptr_2a0 == *(int64_t*)(arg1)) {
            if ((uint64_t)(((int32_t)((((int32_t)(this->i32_d8)) - 3)))) >= (uint64_t)(2)) goto loc_7115e8;
        }
        return x0;
        loc_7115e8:
        sub_5c03a4(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
        return sub_71ba58(this->ptr_1c0, arg1);
        // 0x711570..0x711608: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x7116a0 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_2a0 == *(int64_t*)(arg1)) {
            if ((uint64_t)(((int32_t)((((int32_t)(this->i32_d8)) - 3)))) >= (uint64_t)(2)) {
                auto call_2_1 = sub_5c01f8(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    sub_71ba58(this->ptr_1c0, arg1);
                    auto call_3_2 = sub_711708(this);
                    x0 = (int64_t)(call_3_2);
                }
                this->ptr_2a0 = 0;
            }
        }
        return x0;
        // 0x7116a0..0x711708: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x711820 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->ptr_2a0 = 0;
        x0 = (int64_t)(this);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_d8)) - 3)))) < (uint64_t)(2)) {
            return x0;
        }
        sub_71be38(this->ptr_1c0);
        sub_608e58((this + 472));
        return sub_711708(this);
        // 0x711820..0x711870: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x7118b8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_71bcd4(this->ptr_1c0, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7118b8..0x71190c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x70facc (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956910(*(int64_t*)(0x2593760), (this + 192));
        return sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        // 0x70facc..0x70fb04: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x70fb04 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_9572e8(*(int64_t*)(0x2593760), (this + 192));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 192));
        x21 = 0x2593760;
        if (((x0) & 1) != 0) {
            sub_956fec(*(int64_t*)(x21), x20);
            return sub_70e90c(this, 1);
        }
        return x0;
        // 0x70fb04..0x70fb6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x70fb6c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x70d490);
        return sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        // 0x70fb6c..0x70fba4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x70fba4 (564 bytes, 141 instructions)
    // strings: ["Play_Zen_Garden_Music"]
    // floats: [0.5,0.9,0]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f, s2 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x8 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xbb8));
        }
        *(int64_t*)((char*)(x8) + 0x18) = this;
        sub_692e70(x8);
        sub_70fdd8();
        sub_710260(this);
        if (this->ptr_188 == 0) {
            auto call_3_1 = operator_new@plt(280);
            sub_779c94(call_3_1, this);
            this->ptr_188 = call_3_1;
            sub_81c4fc(call_3_1);
        }
        if (*(int64_t*)(&g_data_0x2569d98) == 0) {
            operator_new@plt(88);
            sub_119fd68();
        }
        auto call_6_1 = sub_11a0104();
        x23 = 0x2593760;
        x24 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x30));
        if (x24 != x25) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x23)) + 0x71c))); // 0x70fc98
            s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x23)) + 0x720))); // 0x70fc9c
            x20 = (int64_t)((this + 424));
            x26 = 0x25a4618;
            s9 = (float)(0.9f);
            s10 = (float)((s1 * 0.5f));
            s11 = (float)((s2 * 0.5f));
            do {
                auto call_8_1 = GrowingPlantSlot_getRtClass_0x724d30();
                auto call_8_2 = sub_8ae4cc(call_8_1, 81, 1);
                local_0 = (int64_t)(call_8_2);
                sub_72758c(call_8_2, this, *(int32_t*)(x24));
                *(float*)((char*)(x21) + 0xf4) = (this->f32_1a0 * s9);
                auto call_8_4 = sub_6d0e74(*(int64_t*)(x26), *(int32_t*)((char*)(x24) + 0x4));
                auto call_8_5 = sub_6d0e74(*(int64_t*)(x26), *(int32_t*)((char*)(x24) + 0x8), ((float)((int32_t)(((int32_t)(call_8_4))))));
                x21->vfunc_13((s10 + ((float)((int32_t)(((int32_t)(call_8_4)))))), (s11 + ((float)((int32_t)(((int32_t)(call_8_5)))))), 0.0f);
                x8 = (int64_t)(this->ptr_1b0);
                if (x8 != this->ptr_1b8) {
                    *(int64_t*)(x8) = local_0;
                    this->ptr_1b0 = (this->ptr_1b0 + 8);
                } else {
                    sub_7124ec(x20, sp);
                }
                x24 = (int64_t)((x24 + 20));
            } while (x24 != x25);
        }
        sub_13aba4c((this + 600), this);
        sub_12c76d8((this + 648), this);
        auto call_12_3 = sub_9582cc(*(int64_t*)(x23), "Play_Zen_Garden_Music");
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x70fba4..0x70fdd8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x7103e8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_70f460(this);
        auto call_0_2 = sub_1327f5c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            return sub_70e90c(this, 2);
        }
        return x0;
        // 0x7103e8..0x710434: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x710434 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x710434..0x710438: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x710438 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x710438..0x71043c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x71043c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_70f460(this);
        // 0x71043c..0x710440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x710440 (24 bytes, 6 instructions)
    // strings: ["Stop_Zen_Garden_Music"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_95847c(*(int64_t*)(0x2593760), "Stop_Zen_Garden_Music");
        // 0x710440..0x710458: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x710458 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x710458..0x71045c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x71045c (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_70f460(this);
        auto call_0_2 = sub_1327f5c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf8));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            return sub_70e90c(this, 4);
        }
        return x0;
        // 0x71045c..0x7104a8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x7104a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7104a8..0x7104ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x7104ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7104ac..0x7104b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x7104b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_70f460(this);
        // 0x7104b0..0x7104b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x7104b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7104b4..0x7104b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b0ab8 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b0ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1082c70(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenBeeTutorial), 1, (&vtable_ZenGardenBeeTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        return call_0_1;
        // 0x5b0ab8..0x5b0af4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5c011c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c011c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5bfdbc(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x0 != 0) {
            x0->vfunc_16(((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x0 + 0x8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(g_data_0x256a050, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = 1;
        }
        return x0;
        // 0x5c011c..0x5c01f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c01f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256a050);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(g_data_0x256a050, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_11_5 = x21->vfunc_19(((int32_t)x20), ((int32_t)x19));
        if (((vcall_11_5) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x199))) == 0) goto loc_5c0374;
        }
        x21->vfunc_17(((int32_t)x20), ((int32_t)x19));
        x0 = 1;
        loc_5c034c: // loop header
        *(uint16_t*)((char*)(x21) + 0x198) = 0;
        goto loc_5c0350;
        loc_5c0374:
        x0 = 0;
        goto loc_5c034c;
        // 0x5c01f8..0x5c03a4: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x5c03a4 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c03a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5be054(g_data_0x256a050);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(g_data_0x256a050);
            auto vcall_5_2 = x21->vfunc_15(((int32_t)x20), ((int32_t)x19));
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0x5c03a4..0x5c048c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c05bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 62, /* sret_x8= */ &local_18);
        loc_5c066c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20 = (int64_t)((x19 + 280));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0xe0));
            do {
                if (*(int64_t*)((char*)(x19) + 0x130) == 0) {
                    if (*(int64_t*)((char*)(x19) + 0x120) == 0) goto loc_5c072c;
                }
                x20->vfunc_40();
                bool cond_11 = (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) != ((int32_t)x22));
                x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))));
            } while (cond_11);
            loc_5c072c:
            x19->vfunc_25();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c066c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x5c05bc..0x5c07e4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x5c1128 (524 bytes, 131 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 62, /* sret_x8= */ &local_18);
        loc_5c11dc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x20->vfunc_21();
            if (((vcall_8_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x90))) & (1ULL << 1)) == 0) {
                    x20->vfunc_14(arg0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5c11dc;
        }
        auto call_12_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x5c1128..0x5c1334: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0x608cd8 (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a29230(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenCursorEntity + 200)), 1, (&vtable_ZenGardenCursorEntity + 248));
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenCursorEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(uint8_t*)((char*)(arg0) + 0x69) = 0;
        return call_0_1;
        // 0x608cd8..0x608d28: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x608df4 (100 bytes, 25 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_a29334(arg0);
        auto call_0_2 = sub_a29c20(arg0, /* sret_x8= */ sp);
        *(uint16_t*)((char*)(arg0) + 0x68) = 0x100;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x608df4..0x608e58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x608e58 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint16_t*)((char*)(arg0) + 0x68) = 0;
        return;
        // 0x608e58..0x608e60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c24 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x692c24..0x692c28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c28 (36 bytes, 9 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cbb8) = arg0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenInputManager;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x692c28..0x692c4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692d54 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 2) {
            if (((int32_t)x8) != 3) goto loc_692e24;
            auto call_2_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x1d);
            *(__int128*)(call_2_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR");
            *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x10);
            *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
            auto call_2_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
            x0 = (int64_t)(call_2_2);
            goto loc_692e10;
        }
        auto call_3_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_3_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x19);
        *(__int128*)(call_3_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR");
        *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x10);
        *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
        auto call_3_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
        x0 = (int64_t)(call_3_2);
        loc_692e10:
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        loc_692e2c:
        return x0;
        loc_692e24:
        auto call_6_1 = sub_711288(*(int64_t*)((char*)(x0) + 0x18));
        x0 = (int64_t)(call_6_1);
        goto loc_692e2c;
        // 0x692d54..0x692e70: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x692e70 (68 bytes, 17 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            if (((int32_t)x8) == 1) {
                *(int64_t*)((char*)(x0) + 0x10) = 0;
            }
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            sub_692d54(x0);
            return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        }
        return x0;
        // 0x692e70..0x692eb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x692eb4 (16 bytes, 4 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0);
        // 0x692eb4..0x692ec4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ec4 (16 bytes, 4 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 3);
        // 0x692ec4..0x692ed4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692ed4 (16 bytes, 4 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 2);
        // 0x692ed4..0x692ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692fc8 (16 bytes, 4 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x10) == arg1);
        // 0x692fc8..0x692fd8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a6788 (264 bytes, 66 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x6d007c (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d007c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_116ef50(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenBoostTutorial), 1, (&vtable_ZenGardenBoostTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        return call_0_1;
        // 0x6d007c..0x6d00b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d3, classCallers=17)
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

    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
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
                loc_6deb44:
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
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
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
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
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
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x70d490 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70d490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x70d490..0x70d494: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70d498 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZenGardenScene_getRtClass_0x70d498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e510) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("ZenGardenScene", call_1_2, &ZenGardenScene_construct_0x70d5d0);
            ZenGardenScene_registerClass_0x70d610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        }
        return x0;
        // 0x70d498..0x70d500: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70d568 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_0_0x70d568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e510) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("ZenGardenScene", call_1_2, &ZenGardenScene_construct_0x70d5d0);
            ZenGardenScene_registerClass_0x70d610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        }
        return x0;
        // 0x70d568..0x70d5d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70d5d0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_construct_0x70d5d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(680);
        sub_70e100();
        return call_0_1;
        // 0x70d5d0..0x70d610: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x70d610 (1536 bytes, 384 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZenGardenScene_registerClass_0x70d610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZenGardenScene";
                x0->vfunc_5(&sso_28, &ZenGardenScene_buildSymbols_0x70dc20, 680, 0);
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
        if (*(int64_t*)(&g_data_0x256e510) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x510) = call_7_1;
            auto call_7_2 = Widget_getRtClass_0x14cba4c();
            call_7_1->vfunc_8("ZenGardenScene", call_7_2, &ZenGardenScene_construct_0x70d5d0);
            ZenGardenScene_registerClass_0x70d610();
        }
        auto call_8_1 = sub_70dd9c(x19);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        *(__int128*)(&local_38) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
        local_19 = 26478;
        *(__int128*)(&local_68) = *(__int128*)(&"p") /* rodata 0x1b96520: i32x4={112, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
        std::string sso_10 = "ZG_Loading";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_70df78(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_19 = 0x6e4967;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba0270) /* rodata 0x1ba0270: i32x4={136, 0, 1, 0} */;
        sso_10 = "ZG_FadingIn";
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba0280) /* rodata 0x1ba0280: i32x4={144, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_70df78(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        local_11 = 0x79646165525f475a;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8);
        sub_70df78(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        sso_10 = "ZG_WaitingToDie";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_70df78(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_11 = 0x646165445f475a;
        local_10 = 14;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7, /* sret_x8= */ &local_28);
        auto call_24_2 = sub_70df78(x19, 4, &local_28);
        x0 = (int64_t)(call_24_2);
        if (((local_c0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_25_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x70d610..0x70dc10: 384 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0x70dc18 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_1_0x70dc18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x70dc18..0x70dc20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70dc20 (380 bytes, 95 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZenGardenScene_buildSymbols_0x70dc20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 12;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e510));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x510) = call_3_1;
            auto call_3_2 = Widget_getRtClass_0x14cba4c();
            call_3_1->vfunc_8("ZenGardenScene", call_3_2, &ZenGardenScene_construct_0x70d5d0);
            ZenGardenScene_registerClass_0x70d610();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x510));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x510));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x510) = call_5_1;
            auto call_5_2 = Widget_getRtClass_0x14cba4c();
            call_5_1->vfunc_8("ZenGardenScene", call_5_2, &ZenGardenScene_construct_0x70d5d0);
            auto call_5_4 = ZenGardenScene_registerClass_0x70d610();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x510));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x70dc20..0x70dd9c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x70dd9c (476 bytes, 119 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70dd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_70de2c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_70de24;
                goto loc_70de9c;
            }
            if ((nzcv & 2u) != 0u) goto loc_70de60;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_70de60;
            x25 = (int64_t)(x8);
            goto loc_70de2c;
        }
        x25 = (int64_t)(x24);
        loc_70de60:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_70de68: // loop header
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
        loc_70dec4:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_70ded0: // loop header
            auto call_21_1 = sub_7110a4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_70ded0;
                goto loc_70df44;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_70df78(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_70df44:
        return x19;
        loc_70de24: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_70de2c;
        loc_70de9c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_70de68;
        }
        goto loc_70dec4;
        // 0x70dd9c..0x70df78: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x70df78 (372 bytes, 93 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70df78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_70e068;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_70e0c4;
        }
        return sub_712004(arg0, x2);
        loc_70e068:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_70e0b0;
                goto loc_70e0c0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_70e0b0:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_70e0c0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_70e0c4:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x70df78..0x70e0ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x70e100 (1632 bytes, 408 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        *(int64_t*)(arg0) = &vtable_Renderable;
        sub_14cbe14((arg0 + 0x8));
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenScene), 1, (&vtable_ZenGardenScene + 256));
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = &vtable_Sexy_Delegate1_ZenGardenState;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = &vtable_Sexy_Delegate1_ZenGardenState;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0xd8) = -1;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 408));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_608cd8((arg0 + 472));
        sub_13ab67c((arg0 + 600));
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 648));
        *(int64_t*)((char*)(arg0) + 0x288) = &vtable_ZenGardenTutorialArrowManager;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 656));
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        auto call_0_7 = operator_new@plt(48);
        *(__int128*)((char*)(call_0_7) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_7) + 0x20) = 0.0;
        *(__int128*)(call_0_7) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_0_7;
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0x3f800000;
        std::string sso_40 = "ZenGardenGroup";
        sub_70e760(arg0, &sso_40);
        x28 = (int64_t)(&vtable_Sexy_Delegate0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_2_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("DelayLoad_Background_Zen") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("DelayLoad_Background_Zen");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        sub_70e760(arg0, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "UI_WorldMap";
        sub_70e760(arg0, &sso_40);
        sso_40 = "UI_Sprouts";
        sub_70e760(arg0, &sso_40);
        sso_40 = "CollectableCommon";
        sub_70e760(arg0, &sso_40);
        sso_40 = "UI_AlmanacButton";
        sub_70e760(arg0, &sso_40);
        sso_40 = "ZenGardenAudio";
        sub_70e760(arg0, &sso_40);
        sub_70e90c(arg0, 0);
        *(uint8_t*)((char*)(arg0) + 0xbd) = 1;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_15_1 = operator_new@plt(232);
            sub_9ea554(call_15_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        sub_1244c44();
        sub_10eaaf4();
        sub_10eb810();
        local_60 = 1;
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x70eb20);
        local_40 = (int64_t)((x28 + 16));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10));
        x9 = (int64_t)((x28 + 16));
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x38));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x38)) < (uint64_t)(*(int64_t*)((char*)(x8) + 0x40))) {
            *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_40) + 8)) + 0xc);
            *(int64_t*)(x10) = x9;
            *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_40) + 8));
            *(int64_t*)((char*)(x10) + 0x28) = local_68;
            *(int64_t*)((char*)(x8) + 0x38) = (*(int64_t*)((char*)(x8) + 0x38) + 48);
        } else {
            sub_712360((x8 + 48), &local_40);
        }
        local_60 = 1;
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x70eb80);
        local_40 = (int64_t)((x28 + 16));
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a28, &local_40);
        local_28 = 0;
        local_28 = 18;
        local_10 = 0;
        local_10 = 10;
        std::string sso_28 = "ZenGarden";
        local_20 = 0;
        auto call_19_2 = sub_115ed0c(&sso_28, &local_10);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x70e100..0x70e760: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (16 unwind)
    }

    // helper @ 0x70e760 (428 bytes, 107 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xc0)) + 0x8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0xc0));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0xc0)));
        if (*(int64_t*)((char*)((x0 + 0xc0)) + 0x8) != *(int64_t*)((x0 + 0xc0))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x23 == 0) goto loc_70e82c;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_70e820;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_70e82c;
                    }
                    if (x23 == 0) goto loc_70e82c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_70e82c;
                }
                loc_70e820:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x20);
        }
        loc_70e82c:
        if (x20 == x25) {
            if (x20 != *(int64_t*)((char*)(arg0) + 0xd0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_70e884;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
                goto loc_70e8e0;
            }
            return sub_5ac6ac(arg0, arg1);
        }
        loc_70e8ec:
        return x0;
        loc_70e884:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_70e8cc;
                goto loc_70e8dc;
            }
            auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_21_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_70e8cc:
            auto call_22_1 = memcpy@plt(x20, x21, x22);
            x0 = (int64_t)(call_22_1);
            loc_70e8dc:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_70e8e0:
            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 24);
            goto loc_70e8ec;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x70e760..0x70e90c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x70e90c (532 bytes, 133 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_5();
        auto call_2_2 = sub_7110a4(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_70eb00;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_70ea94;
                goto loc_70eaa4;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_70ea94:
            memcpy@plt(x22, x21, x20);
            loc_70eaa4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_711134((arg0 + 216), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_70eb00:
        throw_length_error_0x5ac64c();
        // 0x70e90c..0x70eb20: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x70eb20 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70eb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        sub_1244c44();
        sub_10eaaf4();
        return sub_10eb810();
        // 0x70eb20..0x70eb80: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x70eb80 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70eb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_11();
        // 0x70eb80..0x70eb8c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70f21c (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_33_0x70f21c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)((this + 264));
        x20 = (int64_t)((this - 8));
        x21 = (int64_t)(this->i32_d0);
        do {
            if (*(int64_t*)((char*)(x20) + 0x128) == 0) {
                if (*(int64_t*)((char*)(x20) + 0x118) == 0) {
                    loc_70f264:
                    return x0;
                }
            }
            auto vcall_3_1 = x19->vfunc_39();
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(x20) + 0xd8))) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0xd8))));
        } while (cond_3);
        goto loc_70f264;
        // 0x70f21c..0x70f274: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x70f274 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70f274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, ((int32_t)x19), /* sret_x8= */ &local_18);
        loc_70f328: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_ac4e80(x19);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_70f328;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x70f274..0x70f460: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0x70f460 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_70f460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 81, /* sret_x8= */ &local_18);
        loc_70f514: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x20->vfunc_15();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_70f514;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        auto call_9_2 = sub_70f274(call_9_1, 82);
        sub_70f274(call_9_2, 83);
        sub_5c05bc();
        if (this->ptr_190 == 0) {
            if (*(int64_t*)(&g_data_0x256e518) == 0) {
                operator_new@plt(8);
                sub_1483a30();
            }
            auto call_12_1 = sub_1483c50();
            if (((call_12_1) & 1) != 0) {
                if (this->ptr_190 == 0) {
                    auto call_14_1 = ZenGardenBeeEntity_getRtClass_0x10d5360();
                    auto call_14_2 = sub_8ae4cc(call_14_1, 81, 1);
                    sub_10d7a6c(call_14_2, this);
                    this->ptr_190 = call_14_2;
                }
            }
        }
        ZenGardenPopAnimEntity_vfunc_15_0xa29e3c((this + 472));
        sub_13abda8((this + 600));
        auto call_15_3 = sub_12c81c8((this + 648));
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x70f460..0x70f6ec: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (6 unwind)
    }

    // helper @ 0x70fdd8 (1160 bytes, 290 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70fdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0;
        sub_5bf5f8();
        local_50 = 0;
        local_58 = 0;
        local_58 = 40;
        local_40 = 0;
        local_28 = 0;
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_38 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        std::string sso_58 = "UIWorldMapBackButton";
        local_80 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_80 = (int64_t)(call_0_2);
        local_88 = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("UIWorldMapAlmanacButton");
        local_90 = 0;
        local_98 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_98 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x18) = 0;
        *(__int128*)(&local_88) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_3) + 0x10) = *(int64_t*)((char*)("UIWorldMapMiniGameButton") + 0x10);
        *(__int128*)(call_0_3) = *(__int128*)("UIWorldMapMiniGameButton");
        sub_6de860(&local_8, &sso_58, ((char*)(&sso_58) + 72));
        x19 = (int64_t)(&sso_58);
        if (((local_88) & 1) == 0) {
            if (((local_70) & 1) != 0) goto loc_710088;
            loc_70fee8: // loop header
            loc_70fef8: // loop header
            local_58 = 0;
            local_60 = 0;
            local_58 = 42;
            local_68 = 0;
            local_70 = 0;
            sso_58 = "UIWorldMapStoreButton";
            std::string sso_70 = "UIWorldMapCoinBank";
            local_88 = 0;
            local_90 = 0;
            local_88 = 34;
            local_98 = 0;
            local_a0 = 0;
            *(__int128*)((char*)(x19) + 0x31) = *(__int128*)("UIWorldMapGemBank");
            local_a0 = 24;
            local_b0 = 0;
            *(int32_t*)((char*)(x19) + 0x51) = 0x6b6e6142;
            *(int64_t*)((char*)(x19) + 0x49) = *(int64_t*)("UISproutBank");
            sub_6de860(((char*)(&local_8) + 24), &sso_58, ((char*)(&sso_58) + 96), /* sret_x8= */ &local_8);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            x19 = (int64_t)(&local_8);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            x19 = (int64_t)((x19 + 56));
            local_38 = 1;
            sub_5afa28(x19, "ZenGarden", 9);
            auto call_12_2 = sub_7d97d4(&local_58, &local_8);
            x0 = (int64_t)(call_12_2);
            if (((local_40) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_13_1);
            }
            if (x19 == 0) goto loc_7100a8;
            x8 = (int64_t)(local_28);
            if (x8 == x19) goto loc_71009c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            x0 = (int64_t)(local_20);
            goto loc_7100a0;
        }
        operator_delete@plt(local_98);
        if (((local_70) & 1) == 0) goto loc_70fee8;
        loc_710088:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_70fef0;
        goto loc_70fef8;
        loc_71009c:
        x0 = (int64_t)(x19);
        loc_7100a0:
        auto call_25_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_25_1);
        loc_7100a8:
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_7100e8;
            }
            x0 = (int64_t)(x19);
            loc_7100e8:
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        // 0x70fdd8..0x710260: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (4 unwind)
    }

    // helper @ 0x710260 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_710260(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_2_1 = sub_11a0104(x8);
        auto call_2_2 = sub_1640d3c();
        auto call_2_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), call_2_2, (call_2_1 + 64));
        x0 = (int64_t)(call_2_3);
        x23 = 0x2593760;
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x0 + 32));
            sub_14d91c8((this + 408), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            s8 = (float)(*(float*)((char*)(*(int64_t*)(x23)) + 0xf8));
            x20 = (int64_t)RtWeakPtr_Resolve((this + 408));
            auto call_7_2 = sub_152362c(x20);
            this->f32_1a0 = (s8 / ((float)((int32_t)(((int32_t)(call_7_2))))));
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0x710260..0x7103e8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x7107cc (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7107cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_68 = 0, local_70 = 0;
        local_20 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 0;
        auto call_0_1 = operator_new@plt(56000);
        local_28 = (int64_t)(call_0_1);
        local_30 = (int64_t)(call_0_1);
        local_38 = (int64_t)((call_0_1 + 56000));
        x20 = (int64_t)(((int32_t)(arg2)));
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
        sub_11beef0(x21, 81, /* sret_x8= */ &local_48);
        *(__int128*)(&local_0) = *(__int128*)(&"p") /* rodata 0x1b96520: i32x4={112, 0, 1, 0} */;
        x23 = 1;
        loc_7108d4: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_8_2 = x21->vfunc_18();
            if ((((int32_t)((((int32_t)(vcall_8_2)) ^ ((int32_t)x20)))) & 1) == 0) {
                auto vcall_9_1 = x21->vfunc_17();
                *(__int128*)(&local_70) = *(__int128*)(&local_0);
                sub_135a5cc(&local_20, ((int32_t)(vcall_9_1)), &local_68);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_14ea3b0(&local_48);
            goto loc_7108d4;
        }
        sub_14ea1fc(&local_48);
        auto call_11_2 = sub_135a674(&local_20);
        x20 = (int64_t)(*(int64_t*)(call_11_2));
        x21 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x8));
        if (x20 != x21) {
            do {
                sub_154e9ac(arg1);
                x20->vfunc_5(arg1);
                sub_154eb48(arg1);
                x20 = (int64_t)((x20 + 56));
            } while (x21 != x20);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x7107cc..0x710af0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // helper @ 0x710af0 (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_710af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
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
        sub_11beef0(x21, ((int32_t)x20), /* sret_x8= */ &local_18);
        loc_710bac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_154e9ac(arg1);
            sub_ac4d8c(x20, arg1);
            sub_154eb48(arg1);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_710bac;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x710af0..0x710d18: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (7 unwind)
    }

    // helper @ 0x710d18 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_37_0x710d18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenScene_vfunc_2_0x7104b8((this - 8));
        // 0x710d18..0x710d20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x710e1c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_38_0x710e1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenScene_vfunc_7_0x710d20((this - 8));
        // 0x710e1c..0x710e24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x710e24 (40 bytes, 10 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_710e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        return sub_8ae4cc(call_0_1, ((int32_t)(((int32_t)(arg1)))), 1);
        // 0x710e24..0x710e4c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7110a4 (144 bytes, 36 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7110a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_711124;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_7110a4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_711128:
                return x0;
            }
            auto call_7_1 = sub_70dd9c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_711128;
        }
        x0 = 0;
        goto loc_711128;
        loc_711124:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_711128;
        // 0x7110a4..0x711134: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x711134 (256 bytes, 64 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_711188;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_711188:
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
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_711220;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_711220:
            x0 = 1;
        }
        return x0;
        // 0x711134..0x711234: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x711270 (16 bytes, 4 instructions, role=helper_d6, classCallers=3)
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

    // helper @ 0x711280 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608df4((arg0 + 472));
        // 0x711280..0x711288: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711288 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608e58((arg0 + 472));
        // 0x711288..0x711290: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711568 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_76_0x711568(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenScene_vfunc_8_0x711480((this - 8));
        // 0x711568..0x711570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711608 (152 bytes, 38 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_77_0x711608(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this - 8));
        if (((int32_t)(x0->u8_239)) != 0) {
            if (*(int64_t*)((char*)(x20) + 0x2a0) == 0) {
                *(int64_t*)((char*)(x20) + 0x2a0) = *(int64_t*)(arg1);
            }
            *(uint8_t*)((char*)(x20) + 0x240) = 1;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x711648
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x71164c
            auto call_3_1 = ZenGardenCursorEntity_vfunc_13_0x608db0(s0, s1, 0.0f);
            x0 = (int64_t)(call_3_1);
        }
        if (*(int64_t*)((char*)(x20) + 0x2a0) == *(int64_t*)(arg1)) {
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xd8))) - 3)))) >= (uint64_t)(2)) goto loc_711680;
        }
        return x0;
        loc_711680:
        sub_5c03a4(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
        return sub_71ba58(*(int64_t*)((char*)(x20) + 0x1c0), arg1);
        // 0x711608..0x7116a0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x711708 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_711708(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (this->ptr_190 != 0) {
            auto call_1_1 = sub_10d8268();
            if (((call_1_1) & 1) != 0) {
                sub_608e58((this + 472));
                goto loc_71175c;
            }
        }
        if (*(int64_t*)(&g_data_0x256cbb8) == 0) {
            operator_new@plt(32);
            sub_692c28();
        }
        sub_692e70();
        loc_71175c:
        this->u8_240 = 0;
        x0 = (int64_t)(this->ptr_1d0);
        if (x0 != 0) {
            auto call_7_1 = sub_d8adc8();
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) != 0) {
                x0 = (int64_t)(this->ptr_1d0);
                if (x0 != 0) {
                    return x0->vfunc_44(0);
                }
            }
        }
        return x0;
        // 0x711708..0x7117b8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x7117b8 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_78_0x7117b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_298 == *(int64_t*)(arg1)) {
            x19 = (int64_t)((x0 - 8));
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xd8))) - 3)))) >= (uint64_t)(2)) {
                auto call_2_1 = sub_5c01f8(*(int32_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(arg1) + 0x14), 200);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    sub_71ba58(*(int64_t*)((char*)(x19) + 0x1c0), arg1);
                    auto call_3_2 = sub_711708(x19);
                    x0 = (int64_t)(call_3_2);
                }
                *(int64_t*)((char*)(x19) + 0x2a0) = 0;
            }
        }
        return x0;
        // 0x7117b8..0x711820: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x711870 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_79_0x711870(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->ptr_298 = 0;
        x0 = (int64_t)(this);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_d0)) - 3)))) < (uint64_t)(2)) {
            return x0;
        }
        sub_71be38(*(int64_t*)((char*)((x0 - 8)) + 0x1c0));
        sub_608e58(((x0 - 8) + 472));
        return sub_711708((x0 - 8));
        // 0x711870..0x7118b8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71190c (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_81_0x71190c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_71bcd4(this->ptr_1b8, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x71190c..0x711960: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x711f8c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_2_0x711f8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenScene_vfunc_0_0x711e98((this - 8));
        // 0x711f8c..0x711f94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711f94 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZenGardenScene_0x8_vfunc_3_0x711f94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenScene_vfunc_0_0x711e98((this - 8));
        return operator_delete@plt((this - 8));
        // 0x711f94..0x711fbc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x712004 (804 bytes, 201 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_7122f8;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_7120ac: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_712308;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_7121a0;
                    goto loc_7121b0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_7121a0:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_7121b0:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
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
        loc_7122f8:
        x21 = 0;
        goto loc_7120ac;
        loc_712308:
        throw_length_error_0x5ac64c(x23);
        // 0x712004..0x712328: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x712328 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x712328..0x712344: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x712344 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x712344..0x712360: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x712360 (396 bytes, 99 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_7124dc;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_7123e8: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate0);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_7124c8:
                    return x0;
                }
                loc_7124a4: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_7124a4;
            goto loc_7124c8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7124dc:
        x0 = 0;
        goto loc_7123e8;
        // 0x712360..0x7124ec: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x7124ec (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7124ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_71260c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_712598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_712598:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7125a4: // loop header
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
        loc_71260c:
        x23 = 0;
        goto loc_7125a4;
        // 0x7124ec..0x712630: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x712630 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x712630..0x71264c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71ba58 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ba58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(arg1);
        if (x8 == x0) {
            x0 = (int64_t)(x8);
        } else {
            x22 = 0;
            x23 = 0;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)((x0 + x22)) + 0x68));
                if (x9 != 0) {
                    auto vcall_4_1 = x9->vfunc_3();
                    *(int32_t*)((char*)((*(int64_t*)(arg0) + x22)) + 0x70) = ((int32_t)(((int32_t)(vcall_4_1))));
                    x0 = (int64_t)(*(int64_t*)(arg0));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                x22 = (int64_t)((x22 + 120));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x0)) >> 3) * x24)) > (uint64_t)(x23));
        }
        auto call_6_1 = sub_71c080(x0, x8, sp);
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))));
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x20);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x20 = 0;
            x22 = 40;
            x23 = 4;
            x24 = 0xeeeeeeeeeeeeeeef;
            do {
                auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)((x8 + x22))))(((x8 + x22) - 0x28), sp);
                x0 = (int64_t)(vcall_8_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(local_30);
                    if (((int32_t)(x8)) != 4) {
                        if (((int32_t)x8) != 3) goto loc_71bb8c;
                        local_30 = (int64_t)(((int32_t)x23));
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 120));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x20));
        }
        loc_71bb8c:
        return x0;
        // 0x71ba58..0x71bbb8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x71bcd4 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71bcd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x18)) {
            x22 = 0;
            x23 = 40;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)((x8 + x23))))(((x8 + x23) - 0x28), arg1, ((int32_t)x19), farg0);
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 48));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x8)) >> 4) * x24)) > (uint64_t)(x22));
        }
        return x0;
        // 0x71bcd4..0x71bd68: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x71c080 (2304 bytes, 576 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71c080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_3c = 0, local_50 = 0, local_5c = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 120;
        x27 = 0xeeeeeeeeeeeeeeef;
        loc_71c0e4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 120));
        x28 = (int64_t)((x19 - 240));
        loc_71c108:
        x8 = (int64_t)((x19 - x21));
        x9 = (int64_t)((((int64_t)((x19 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 839) goto loc_71c8e4;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
            x9 = (int64_t)(v6_1);
            x23 = (int64_t)((x21 + (((uint64_t)(v6_1) >> 7) * x26)));
            x24 = (int64_t)(((uint64_t)(v6_1) >> 7));
            if (x8 >= 119881) {
                auto call_7_1 = sub_71d104(x21, (x21 + (((uint64_t)(x9) >> 8) * x26)), x23, (x23 + (((uint64_t)(x9) >> 8) * x26)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_71c980(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            x8 = (int64_t)((x21 + 0x60));
            x9 = (int64_t)(((int32_t)(*(int32_t*)((x21 + 0x60)))));
            x10 = (int64_t)(*(int32_t*)((x21 + 0x60)));
            x11 = (int64_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x60));
            x12 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x60))));
            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(x11))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c1c8;
                x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)((x21 + (x24 * x26))) + 0x70));
            }
            if (((int32_t)x9) > ((int32_t)x12)) {
                x9 = (int64_t)(x22);
            } else {
                loc_71c1c8:
                if (x21 == x28) goto loc_71c550;
                x9 = (int64_t)(x28);
                x12 = (int64_t)(((x21 + (x24 * x26)) + 112));
                loc_71c1dc: // loop header
                x13 = (int64_t)(*(int32_t*)((char*)(x9) + 0x60));
                x14 = (int64_t)(((int32_t)x11));
                if (((int32_t)(x13)) == x14) {
                    if (*(int64_t*)((char*)(x9) + 0x68) == 0) goto loc_71c204;
                    x13 = (int64_t)(*(int32_t*)((char*)(x9) + 0x70));
                    x14 = (int64_t)(*(int32_t*)(x12));
                }
                if (((int32_t)x13) <= ((int32_t)x14)) {
                    loc_71c204:
                    x9 = (int64_t)((x9 - 120));
                    if (x21 != x9) goto loc_71c1dc;
                    goto loc_71c550;
                }
                *(__int128*)(&local_5c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_50) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)(&local_3c) = *(__int128*)((char*)(x21) + 0x44);
                *(__int128*)(&local_30) = *(__int128*)((char*)(x21) + 0x38);
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x10))));
                *(__int128*)(&local_10) = *(__int128*)(x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x9) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x9) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x9) + 0x28);
                *(__int128*)((char*)(x21) + 0x38) = *(__int128*)((char*)(x9) + 0x38);
                *(__int128*)((char*)(x21) + 0x44) = *(__int128*)((char*)(x9) + 0x44);
                *(int64_t*)((char*)(x21) + 0x58) = *(int64_t*)((char*)(x9) + 0x58);
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x70)));
                *(__int128*)(x8) = *(__int128*)((char*)(x9) + 0x60);
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)(&local_5c);
                *(int64_t*)((char*)(x9) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(&local_50);
                *(__int128*)((char*)(x9) + 0x44) = *(__int128*)(&local_3c);
                *(int64_t*)((char*)(x9) + 0x58) = *(int64_t*)((char*)(x21) + 0x58);
                *(__int128*)((char*)(x9) + 0x38) = *(__int128*)(&local_30);
                *(__int128*)((char*)(x9) + 0x60) = *(__int128*)(&local_10);
                *(int32_t*)((char*)(x9) + 0x70) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))));
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x24 = (int64_t)((x21 + 120));
            if ((uint64_t)(x24) >= (uint64_t)(x9)) {
            } else {
                loc_71c398:
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x60));
                loc_71c3a4:
                x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x60));
                x11 = (int64_t)(((int32_t)x10));
                if (((int32_t)(x8)) == x11) {
                    if (*(int64_t*)((char*)(x24) + 0x68) == 0) goto loc_71c3cc;
                    x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                }
                if (((int32_t)x8) > ((int32_t)x11)) goto loc_71c3a0;
                loc_71c3cc:
                x8 = (int64_t)((x9 - 32));
                loc_71c3d8:
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x11 = (int64_t)(((int32_t)x10));
                if (((int32_t)(x9)) == x11) {
                    if (*(int64_t*)((char*)(x8) + 0x10) == 0) goto loc_71c3d4;
                    x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                    x11 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                }
                if (((int32_t)x9) <= ((int32_t)x11)) goto loc_71c3d4;
                x9 = (int64_t)((x8 - 88));
                if ((uint64_t)(x24) <= (uint64_t)(x9)) goto loc_71c2d8;
            }
            if (x24 != x23) {
                x8 = (int64_t)((x23 + 0x60));
                x9 = (int64_t)((x24 + 0x60));
                x10 = (int64_t)(*(int32_t*)((x23 + 0x60)));
                x11 = (int64_t)(*(int32_t*)((x24 + 0x60)));
                if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(*(int32_t*)(x9)))) {
                    if (*(int64_t*)((char*)(x23) + 0x68) == 0) goto loc_71c4f8;
                    x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x70));
                }
                if (((int32_t)x10) > ((int32_t)x11)) {
                    *(__int128*)(&local_5c) = *(__int128*)((char*)(x24) + 0x14);
                    *(__int128*)(&local_50) = *(__int128*)((char*)(x24) + 0x8);
                    *(__int128*)(&local_3c) = *(__int128*)((char*)(x24) + 0x44);
                    *(__int128*)(&local_30) = *(__int128*)((char*)(x24) + 0x38);
                    local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
                    *(__int128*)(&local_10) = *(__int128*)(x9);
                    *(__int128*)((char*)(x24) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x24) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(__int128*)((char*)(x24) + 0x38) = *(__int128*)((char*)(x23) + 0x38);
                    *(__int128*)((char*)(x24) + 0x44) = *(__int128*)((char*)(x23) + 0x44);
                    *(int64_t*)((char*)(x24) + 0x58) = *(int64_t*)((char*)(x23) + 0x58);
                    *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)));
                    *(__int128*)(x9) = *(__int128*)(x8);
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_5c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x24) + 0x28);
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_50);
                    *(__int128*)((char*)(x23) + 0x38) = *(__int128*)(&local_30);
                    *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x24) + 0x58);
                    *(__int128*)((char*)(x23) + 0x44) = *(__int128*)(&local_3c);
                    *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
                    *(__int128*)(x8) = *(__int128*)(&local_10);
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_71c4f8:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_71d6e4(x21, x24, arg2);
                auto call_46_2 = sub_71d6e4((x24 + 120), x19, arg2);
                x0 = (int64_t)(call_46_2);
                x23 = (int64_t)((x24 + 120));
                x25 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_71c7cc;
                if ((((int32_t)x25) & 1) != 0) goto loc_71c7e4;
            }
            if ((((int64_t)((x24 - x21)) >> 3) * x27) < (((int64_t)((x19 - x24)) >> 3) * x27)) goto loc_71c0f4;
            goto loc_71c0cc;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1ba1170) + (x9 << 2)) + g_data_0x1ba1170)))(x0);
        loc_71c0cc: // loop header
        auto call_1_1 = sub_71c080((x24 + 120), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x24);
        x23 = (int64_t)(x21);
        goto loc_71c0e4;
        loc_71c0f4: // loop header
        auto call_3_1 = sub_71c080(x21, x24, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x24 + 120));
        goto loc_71c108;
        loc_71c2d8: // loop header
        *(__int128*)(&local_5c) = *(__int128*)((char*)(x24) + 0x14);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x24) + 0x8);
        *(__int128*)(&local_3c) = *(__int128*)((char*)(x24) + 0x44);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x24) + 0x38);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x70))));
        *(__int128*)(&local_10) = *(__int128*)((char*)(x24) + 0x60);
        *(__int128*)((char*)(x24) + 0x14) = *(__int128*)((char*)(x8) - 0x44);
        *(__int128*)((char*)(x24) + 0x8) = *(__int128*)((char*)(x8) - 0x50);
        *(int64_t*)((char*)(x24) + 0x28) = *(int64_t*)((char*)(x8) - 0x30);
        *(__int128*)((char*)(x24) + 0x38) = *(__int128*)((char*)(x8) - 0x20);
        *(__int128*)((char*)(x24) + 0x44) = *(__int128*)((char*)(x8) - 0x14);
        *(int64_t*)((char*)(x24) + 0x58) = *(int64_t*)(x8);
        *(int32_t*)((char*)(x24) + 0x70) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)));
        *(__int128*)((char*)(x24) + 0x60) = *(__int128*)((char*)(x8) + 0x8);
        *(__int128*)((char*)(x8) - 0x44) = *(__int128*)(&local_5c);
        *(int64_t*)((char*)(x8) - 0x30) = *(int64_t*)((char*)(x24) + 0x28);
        *(__int128*)((char*)(x8) - 0x50) = *(__int128*)(&local_50);
        *(__int128*)((char*)(x8) - 0x14) = *(__int128*)(&local_3c);
        *(int64_t*)(x8) = *(int64_t*)((char*)(x24) + 0x58);
        *(__int128*)((char*)(x8) - 0x20) = *(__int128*)(&local_30);
        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_10);
        *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x70)))));
        x0 = (int64_t)((((int32_t)x0) + 1));
        x23 = (int64_t)(((x23 == x24) ? x9 : x23));
        x24 = (int64_t)((x24 + 120));
        goto loc_71c398;
        loc_71c3a0: // loop header
        x24 = (int64_t)((x24 + 120));
        goto loc_71c3a4;
        loc_71c3d4: // loop header
        x8 = (int64_t)((x8 - 120));
        goto loc_71c3d8;
        loc_71c550:
        x9 = (int64_t)((x19 - 0x18));
        x11 = (int64_t)(*(int32_t*)((x19 - 0x18)));
        x12 = (int64_t)(((int32_t)x10));
        x23 = (int64_t)((x21 + 120));
        if (x12 == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c580;
            x11 = (int64_t)(*(int32_t*)((char*)(x19) - 0x8));
            x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
        }
        if (((int32_t)x12) <= ((int32_t)x11)) {
            loc_71c580:
            if (x23 == x22) goto loc_71c8f4;
            x23 = (int64_t)((x21 + 240));
            loc_71c58c: // loop header
            x11 = (int64_t)(*(int32_t*)((char*)(x23) - 0x18));
            x12 = (int64_t)(((int32_t)x10));
            if (x12 == ((int32_t)(x11))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c5b4;
                x11 = (int64_t)(*(int32_t*)((char*)(x23) - 0x8));
                x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
            }
            if (((int32_t)x12) <= ((int32_t)x11)) {
                loc_71c5b4:
                x23 = (int64_t)((x23 + 120));
                if (x19 != x23) goto loc_71c58c;
                goto loc_71c8f4;
            }
            *(__int128*)(&local_5c) = *(__int128*)((char*)(x23) - 0x64);
            *(__int128*)(&local_50) = *(__int128*)((char*)(x23) - 0x70);
            *(__int128*)(&local_3c) = *(__int128*)((char*)(x23) - 0x34);
            *(__int128*)(&local_30) = *(__int128*)((char*)(x23) - 0x40);
            local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) - 0x8))));
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x18);
            *(__int128*)((char*)(x23) - 0x64) = *(__int128*)((char*)(x19) - 0x64);
            *(__int128*)((char*)(x23) - 0x70) = *(__int128*)((char*)(x19) - 0x70);
            *(int64_t*)((char*)(x23) - 0x50) = *(int64_t*)((char*)(x19) - 0x50);
            *(__int128*)((char*)(x23) - 0x40) = *(__int128*)((char*)(x19) - 0x40);
            *(__int128*)((char*)(x23) - 0x34) = *(__int128*)((char*)(x19) - 0x34);
            *(int64_t*)((char*)(x23) - 0x20) = *(int64_t*)((char*)(x19) - 0x20);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
            *(__int128*)((char*)(x23) - 0x18) = *(__int128*)(x9);
            *(__int128*)((char*)(x19) - 0x64) = *(__int128*)(&local_5c);
            *(int64_t*)((char*)(x19) - 0x50) = *(int64_t*)((char*)(x23) - 0x50);
            *(__int128*)((char*)(x19) - 0x70) = *(__int128*)(&local_50);
            *(__int128*)((char*)(x19) - 0x40) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(x19) - 0x20) = *(int64_t*)((char*)(x23) - 0x20);
            *(__int128*)((char*)(x19) - 0x34) = *(__int128*)(&local_3c);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x23) - 0x8)))));
            *(__int128*)(x9) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_71c734:
            x9 = (int64_t)(*(int32_t*)(x8));
            loc_71c740:
            x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x60));
            x11 = (int64_t)(((int32_t)x9));
            if (x11 == ((int32_t)(x10))) {
                if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c73c;
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x70));
                x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
            }
            if (((int32_t)x11) <= ((int32_t)x10)) goto loc_71c73c;
            x10 = (int64_t)((x22 - 120));
            do {
                int64_t prev_x10_73 = x10;
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + 0x60));
                x11 = (int64_t)(((int32_t)x9));
                x22 = (int64_t)(prev_x10_73);
                if (x11 == ((int32_t)(x22))) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71c79c;
                    x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x70));
                    x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                bool cond_76 = (((int32_t)x11) > ((int32_t)x10));
                x10 = (int64_t)((x22 - 120));
            } while (cond_76);
            loc_71c79c:
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_71c680;
            x8 = 4;
            loc_71c7a8: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_71c0e4;
            }
        }
        loc_71c8f4: // loop header
        return x0;
        loc_71c680: // loop header
        *(__int128*)(&local_5c) = *(__int128*)((char*)(x23) + 0x14);
        *(__int128*)(&local_50) = *(__int128*)((char*)(x23) + 0x8);
        *(__int128*)(&local_3c) = *(__int128*)((char*)(x23) + 0x44);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x23) + 0x38);
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x70))));
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) + 0x60);
        *(__int128*)((char*)(x23) + 0x14) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) + 0x8) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x22) + 0x28);
        *(__int128*)((char*)(x23) + 0x38) = *(__int128*)((char*)(x22) + 0x38);
        *(__int128*)((char*)(x23) + 0x44) = *(__int128*)((char*)(x22) + 0x44);
        *(int64_t*)((char*)(x23) + 0x58) = *(int64_t*)((char*)(x22) + 0x58);
        *(int32_t*)((char*)(x23) + 0x70) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x70)));
        *(__int128*)((char*)(x23) + 0x60) = *(__int128*)((char*)(x22) + 0x60);
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_5c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_50);
        *(__int128*)((char*)(x22) + 0x44) = *(__int128*)(&local_3c);
        *(int64_t*)((char*)(x22) + 0x58) = *(int64_t*)((char*)(x23) + 0x58);
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)(&local_30);
        *(__int128*)((char*)(x22) + 0x60) = *(__int128*)(&local_10);
        *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x70)))));
        x23 = (int64_t)((x23 + 120));
        goto loc_71c734;
        loc_71c73c: // loop header
        x23 = (int64_t)((x23 + 120));
        goto loc_71c740;
        loc_71c7cc:
        x8 = (int64_t)((((((int32_t)x25) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x19 : x24));
        x23 = (int64_t)(x21);
        goto loc_71c7a8;
        loc_71c7e4:
        x8 = 2;
        goto loc_71c7a8;
        loc_71c8e4:
        auto call_90_1 = sub_71d514(x21, x19, arg2);
        x0 = (int64_t)(call_90_1);
        goto loc_71c8f4;
        // 0x71c080..0x71c980: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 97 basic blocks (4 unwind)
    }

    // helper @ 0x71c980 (1120 bytes, 280 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(__tp_idr_el0());
        x9 = (int64_t)((arg1 + 0x60));
        x11 = (int64_t)((arg0 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
        x13 = (int64_t)(((int32_t)(*(int32_t*)((arg1 + 0x60)))));
        x14 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
        if (((int32_t)(*(int32_t*)((x1 + 0x60)))) == ((int32_t)(*(int32_t*)((x0 + 0x60))))) {
            x12 = (int64_t)(((int32_t)x14));
            x13 = (int64_t)(((int32_t)x14));
            if (*(int64_t*)((char*)(x1) + 0x68) != 0) {
                x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x70));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
            }
        }
        x10 = (int64_t)((x2 + 0x60));
        x15 = (int64_t)(*(int32_t*)((x2 + 0x60)));
        if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x14)) {
            x15 = (int64_t)(((int32_t)x14));
            if (*(int64_t*)((char*)(x2) + 0x68) != 0) {
                x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
                x15 = (int64_t)(*(int32_t*)((char*)(x2) + 0x70));
            }
        }
        if (((int32_t)x13) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(x0) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x0) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(x0) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(x0) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x11);
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            x13 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x16 = (int64_t)((x0 + 56));
            x17 = (int64_t)((x0 + 8));
            if (((int32_t)x15) <= ((int32_t)x14)) goto loc_71cc5c;
            *(__int128*)((char*)(x17) + 0xc) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(x17) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)(x16) + 0xc) = *(__int128*)((char*)(x2) + 0x44);
            *(__int128*)(x16) = *(__int128*)((char*)(x2) + 0x38);
            *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x11) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = x13;
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = x12;
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(local_10));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_71cdc0;
        }
        if (((int32_t)x15) > ((int32_t)x14)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(x1) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(x1) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(x1) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(x1) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(x1) + 0x14) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)((char*)(x1) + 0x8) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)(x1) + 0x38) = *(__int128*)((char*)(x2) + 0x38);
            *(__int128*)((char*)(x1) + 0x44) = *(__int128*)((char*)(x2) + 0x44);
            *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x60));
            x12 = (int64_t)(*(int32_t*)(x11));
            if (((int32_t)(x10)) == ((int32_t)(x12))) {
                if (*(int64_t*)((char*)(x1) + 0x68) == 0) goto loc_71cdb4;
                x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(x0) + 0x70));
            }
            if (((int32_t)x10) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(x0) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(x0) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(x0) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(x0) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x11);
                *(__int128*)((char*)(x0) + 0x14) = *(__int128*)((char*)((x1 + 8)) + 0xc);
                *(__int128*)((char*)(x0) + 0x8) = *(__int128*)((x1 + 8));
                *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
                *(__int128*)((char*)(x0) + 0x38) = *(__int128*)((x1 + 56));
                *(__int128*)((char*)(x0) + 0x44) = *(__int128*)((char*)((x1 + 56)) + 0xc);
                *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
                *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                *(__int128*)(x11) = *(__int128*)(x9);
                *(__int128*)((char*)((x1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((x1 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x0) + 0x28);
                *(__int128*)((char*)((x1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((x1 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x0) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                *(__int128*)(x9) = *(__int128*)(&local_0);
                loc_71cdac:
                x0 = 2;
                goto loc_71cdc0;
            }
            loc_71cdb4:
            x0 = 1;
            goto loc_71cdc0;
        }
        x0 = 0;
        loc_71cdc0:
        return x0;
        loc_71cc5c:
        *(__int128*)((char*)(x17) + 0xc) = *(__int128*)((char*)(x1) + 0x14);
        *(__int128*)(x17) = *(__int128*)((char*)(x1) + 0x8);
        *(int64_t*)((char*)(x0) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
        *(__int128*)((char*)(x16) + 0xc) = *(__int128*)((char*)(x1) + 0x44);
        *(__int128*)(x16) = *(__int128*)((char*)(x1) + 0x38);
        *(int64_t*)((char*)(x0) + 0x58) = *(int64_t*)((char*)(x1) + 0x58);
        *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
        *(__int128*)(x11) = *(__int128*)(x9);
        *(__int128*)((char*)(x1) + 0x14) = *(__int128*)(&local_4c);
        *(int64_t*)((char*)(x1) + 0x28) = x13;
        *(__int128*)((char*)(x1) + 0x8) = *(__int128*)(&local_40);
        *(__int128*)((char*)(x1) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(x1) + 0x58) = x12;
        *(__int128*)((char*)(x1) + 0x44) = *(__int128*)(&local_2c);
        *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_10));
        *(__int128*)(x9) = *(__int128*)(&local_0);
        x11 = (int64_t)(*(int32_t*)(x10));
        x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x60));
        if (((int32_t)(x11)) == ((int32_t)(x14))) {
            if (*(int64_t*)((char*)(x2) + 0x68) == 0) goto loc_71cdb4;
            x11 = (int64_t)(*(int32_t*)((char*)(x2) + 0x70));
            x14 = (int64_t)(*(int32_t*)((char*)(x1) + 0x70));
        }
        if (((int32_t)x11) > ((int32_t)x14)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)((x1 + 8)) + 0xc);
            *(__int128*)(&local_40) = *(__int128*)((x1 + 8));
            *(__int128*)(&local_2c) = *(__int128*)((char*)((x1 + 56)) + 0xc);
            *(__int128*)(&local_20) = *(__int128*)((x1 + 56));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)((x1 + 8)) + 0xc) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)((x1 + 8)) = *(__int128*)((char*)(x2) + 0x8);
            *(int64_t*)((char*)(x1) + 0x28) = *(int64_t*)((char*)(x2) + 0x28);
            *(__int128*)((char*)((x1 + 56)) + 0xc) = *(__int128*)((char*)(x2) + 0x44);
            *(__int128*)((x1 + 56)) = *(__int128*)((char*)(x2) + 0x38);
            *(int64_t*)((char*)(x1) + 0x58) = *(int64_t*)((char*)(x2) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x10);
            *(__int128*)((char*)(x2) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(x2) + 0x28) = x13;
            *(__int128*)((char*)(x2) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(x2) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x2) + 0x58) = x12;
            *(__int128*)((char*)(x2) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x10) = *(__int128*)(&local_0);
            goto loc_71cdac;
        }
        goto loc_71cdb4;
        // 0x71c980..0x71cde0: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x71cde0 (804 bytes, 201 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71cde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        auto call_0_1 = sub_71c980(arg0, arg1, arg2, arg4);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)(call_0_1)));
        x9 = (int64_t)((arg2 + 0x60));
        x10 = (int64_t)(*(int32_t*)((arg3 + 0x60)));
        x11 = (int64_t)((arg3 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg2 + 0x60)));
        if (((int32_t)(x10)) == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(arg3) + 0x68) == 0) goto loc_71d0d4;
            x10 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
            x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
        }
        if (((int32_t)x10) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg2) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)((char*)(arg3) + 0x38);
            *(__int128*)((char*)(arg2) + 0x44) = *(__int128*)((char*)(arg3) + 0x44);
            *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x11);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg3) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
            *(__int128*)((char*)(arg3) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x11) = *(__int128*)(&local_0);
            x8 = (int64_t)((((int32_t)x0) + 1));
            x10 = (int64_t)((arg1 + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
            x12 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
            if (((int32_t)(x11)) == ((int32_t)(*(int32_t*)(x10)))) {
                if (*(int64_t*)((char*)(arg2) + 0x68) == 0) goto loc_71d0d4;
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
            }
            if (((int32_t)x11) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x10);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((arg2 + 56));
                *(__int128*)((char*)(arg1) + 0x44) = *(__int128*)((char*)((arg2 + 56)) + 0xc);
                *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                *(__int128*)(x10) = *(__int128*)(x9);
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(__int128*)((char*)((arg2 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((arg2 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
                *(__int128*)(x9) = *(__int128*)(&local_0);
                x8 = (int64_t)((((int32_t)x0) + 2));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
                x11 = (int64_t)((arg0 + 0x60));
                x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
                if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x11)))) {
                    if (*(int64_t*)((char*)(arg1) + 0x68) == 0) goto loc_71d0d4;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                }
                if (((int32_t)x9) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                    *(__int128*)(&local_0) = *(__int128*)(x11);
                    *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                    *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                    *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                    *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((arg1 + 56));
                    *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)((arg1 + 56)) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                    *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
                    *(__int128*)(x11) = *(__int128*)(x10);
                    *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                    *(__int128*)((arg1 + 8)) = *(__int128*)(&local_40);
                    *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                    *(__int128*)((char*)((arg1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg0) + 0x58);
                    *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                    *(__int128*)(x10) = *(__int128*)(&local_0);
                    x8 = (int64_t)((((int32_t)x0) + 3));
                }
            }
        }
        loc_71d0d4:
        return ((int32_t)x8);
        // 0x71cde0..0x71d104: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x71d104 (1040 bytes, 260 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        auto call_0_1 = sub_71cde0(arg0, arg1, arg2, arg3, arg5);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)(call_0_1)));
        x9 = (int64_t)(*(int32_t*)((arg4 + 0x60)));
        x10 = (int64_t)((arg3 + 0x60));
        x11 = (int64_t)((arg4 + 0x60));
        x12 = (int64_t)(*(int32_t*)((arg3 + 0x60)));
        if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x10)))) {
            if (*(int64_t*)((char*)(arg4) + 0x68) == 0) goto loc_71d4e4;
            x9 = (int64_t)(*(int32_t*)((char*)(arg4) + 0x70));
            x12 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
        }
        if (((int32_t)x9) > ((int32_t)x12)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg3) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x38);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
            *(__int128*)(&local_0) = *(__int128*)(x10);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)((char*)(arg4) + 0x14);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg4) + 0x28);
            *(__int128*)((char*)(arg3) + 0x38) = *(__int128*)((char*)(arg4) + 0x38);
            *(__int128*)((char*)(arg3) + 0x44) = *(__int128*)((char*)(arg4) + 0x44);
            *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg4) + 0x58);
            *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
            *(__int128*)(x10) = *(__int128*)(x11);
            *(__int128*)((char*)(arg4) + 0x14) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg4) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg4) + 0x38) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg4) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
            *(__int128*)((char*)(arg4) + 0x44) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
            *(__int128*)(x11) = *(__int128*)(&local_0);
            x8 = (int64_t)((((int32_t)x0) + 1));
            x9 = (int64_t)((arg2 + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x60));
            x12 = (int64_t)(*(int32_t*)((arg2 + 0x60)));
            if (((int32_t)(x11)) == ((int32_t)(*(int32_t*)(x9)))) {
                if (*(int64_t*)((char*)(arg3) + 0x68) == 0) goto loc_71d4e4;
                x11 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x70));
                x12 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
            }
            if (((int32_t)x11) > ((int32_t)x12)) {
                *(__int128*)(&local_4c) = *(__int128*)((char*)(arg2) + 0x14);
                *(__int128*)(&local_40) = *(__int128*)((char*)(arg2) + 0x8);
                *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x44);
                *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x38);
                local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10))));
                *(__int128*)(&local_0) = *(__int128*)(x9);
                *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)((arg3 + 8)) + 0xc);
                *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((arg3 + 8));
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
                *(__int128*)((char*)(arg2) + 0x38) = *(__int128*)((arg3 + 56));
                *(__int128*)((char*)(arg2) + 0x44) = *(__int128*)((char*)((arg3 + 56)) + 0xc);
                *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg3) + 0x58);
                *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x10) + 0x10)));
                *(__int128*)(x9) = *(__int128*)(x10);
                *(__int128*)((char*)((arg3 + 8)) + 0xc) = *(__int128*)(&local_4c);
                *(__int128*)((arg3 + 8)) = *(__int128*)(&local_40);
                *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(__int128*)((char*)((arg3 + 56)) + 0xc) = *(__int128*)(&local_2c);
                *(__int128*)((arg3 + 56)) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(arg3) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
                *(__int128*)(x10) = *(__int128*)(&local_0);
                x8 = (int64_t)((((int32_t)x0) + 2));
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
                x11 = (int64_t)((arg1 + 0x60));
                x12 = (int64_t)(*(int32_t*)((arg1 + 0x60)));
                if (((int32_t)(x10)) == ((int32_t)(*(int32_t*)(x11)))) {
                    if (*(int64_t*)((char*)(arg2) + 0x68) == 0) goto loc_71d4e4;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                }
                if (((int32_t)x10) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x38);
                    local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10))));
                    *(__int128*)(&local_0) = *(__int128*)(x11);
                    *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                    *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                    *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)((arg2 + 56));
                    *(__int128*)((char*)(arg1) + 0x44) = *(__int128*)((char*)((arg2 + 56)) + 0xc);
                    *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg2) + 0x58);
                    *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x10)));
                    *(__int128*)(x11) = *(__int128*)(x9);
                    *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_4c);
                    *(__int128*)((arg2 + 8)) = *(__int128*)(&local_40);
                    *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                    *(__int128*)((char*)((arg2 + 56)) + 0xc) = *(__int128*)(&local_2c);
                    *(__int128*)((arg2 + 56)) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(arg2) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                    *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x11) + 0x10)))));
                    *(__int128*)(x9) = *(__int128*)(&local_0);
                    x8 = (int64_t)((((int32_t)x0) + 3));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
                    x10 = (int64_t)((arg0 + 0x60));
                    x12 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
                    if (((int32_t)(x9)) == ((int32_t)(*(int32_t*)(x10)))) {
                        if (*(int64_t*)((char*)(arg1) + 0x68) == 0) goto loc_71d4e4;
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x70));
                        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
                    }
                    if (((int32_t)x9) > ((int32_t)x12)) {
                        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
                        *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
                        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
                        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
                        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10))));
                        *(__int128*)(&local_0) = *(__int128*)(x10);
                        *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                        *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((arg1 + 56));
                        *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)((arg1 + 56)) + 0xc);
                        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
                        *(int32_t*)((char*)(x10) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x10)));
                        *(__int128*)(x10) = *(__int128*)(x11);
                        *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_4c);
                        *(__int128*)((arg1 + 8)) = *(__int128*)(&local_40);
                        *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                        *(__int128*)((char*)((arg1 + 56)) + 0xc) = *(__int128*)(&local_2c);
                        *(__int128*)((arg1 + 56)) = *(__int128*)(&local_20);
                        *(int64_t*)((char*)(arg1) + 0x58) = *(int64_t*)((char*)(arg0) + 0x58);
                        *(int32_t*)((char*)(x11) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x10)))));
                        *(__int128*)(x11) = *(__int128*)(&local_0);
                        x8 = (int64_t)((((int32_t)x0) + 4));
                    }
                }
            }
        }
        loc_71d4e4:
        return ((int32_t)x8);
        // 0x71d104..0x71d514: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x71d514 (464 bytes, 116 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0;
        int64_t local_0 = 0, local_20 = 0, local_2c = 0, local_c = 0;
        auto call_0_1 = sub_71c980(arg0, (arg0 + 120), (arg0 + 240), arg2);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)((arg0 + 360));
        x21 = (int64_t)((arg0 + 240));
        if (x9 != arg1) {
            x8 = 0;
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)((char*)(x9) + 0x60))) != ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))));
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int32_t*)((char*)(x9) + 0x60));
                x10 = (int64_t)(x21);
                x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                x12 = (int64_t)(((int32_t)(*(int32_t*)((char*)(prev_x9_2) + 0x60))));
                x21 = (int64_t)(prev_x9_2);
                if (!cond_2) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71d6ac;
                    x11 = (int64_t)(*(int32_t*)((char*)(x10) + 0x70));
                    x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                if (((int32_t)x12) > ((int32_t)x11)) {
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(x21) + 0x14);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(x21) + 0x8);
                    *(__int128*)(&local_c) = *(__int128*)((char*)(x21) + 0x44);
                    *(__int128*)(&local_0) = *(__int128*)((char*)(x21) + 0x38);
                    x1 = (int64_t)(x8);
                    x10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                    x12 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                    x13 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    x14 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                    loc_71d5d0: // loop header
                    *(__int128*)((char*)((arg0 + x1)) + 0x170) = *(__int128*)((char*)((arg0 + x1)) + 0xf8);
                    *(__int128*)(((arg0 + x1) + 380)) = *(__int128*)(((arg0 + x1) + 260));
                    *(int64_t*)((char*)((arg0 + x1)) + 0x190) = *(int64_t*)((char*)((arg0 + x1)) + 0x118);
                    *(__int128*)((char*)((arg0 + x1)) + 0x1a0) = *(__int128*)(((arg0 + x1) + 296));
                    *(__int128*)(((arg0 + x1) + 428)) = *(__int128*)(((arg0 + x1) + 308));
                    *(int64_t*)((char*)((arg0 + x1)) + 0x1c0) = *(int64_t*)((char*)((arg0 + x1)) + 0x148);
                    *(__int128*)(((arg0 + x1) + 456)) = *(__int128*)((char*)((arg0 + x1)) + 0x150);
                    *(int32_t*)((char*)((arg0 + x1)) + 0x1d8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x1)) + 0x160)));
                    x0 = (int64_t)(x1);
                    x15 = (int64_t)((arg0 + x1));
                    x16 = (int64_t)(((arg0 + x1) + 260));
                    x17 = (int64_t)(((arg0 + x1) + 296));
                    x18 = (int64_t)(((arg0 + x1) + 308));
                    if (x0 != -240) {
                        x1 = (int64_t)(*(int32_t*)((char*)(x15) + 0xd8));
                        x2 = (int64_t)(((int32_t)x9));
                        if (x2 == ((int32_t)(x1))) {
                            if (x12 == 0) goto loc_71d664;
                            x1 = (int64_t)(*(int32_t*)((char*)((arg0 + x0)) + 0xe8));
                            x2 = (int64_t)(((int32_t)x14));
                        }
                        bool cond_11 = (((int32_t)x2) > ((int32_t)x1));
                        x1 = (int64_t)((x0 - 120));
                        if (cond_11) goto loc_71d5d0;
                        loc_71d664:
                        x0 = (int64_t)(((arg0 + x0) + 240));
                        goto loc_71d674;
                    }
                    x0 = (int64_t)(arg0);
                    loc_71d674:
                    *(__int128*)((char*)(x15) + 0xf8) = *(__int128*)(&local_20);
                    *(__int128*)(x16) = *(__int128*)(&local_2c);
                    *(int64_t*)((char*)(x15) + 0x118) = x13;
                    *(__int128*)(x18) = *(__int128*)(&local_c);
                    *(__int128*)(x17) = *(__int128*)(&local_0);
                    *(int64_t*)((char*)(x15) + 0x148) = x10;
                    *(int32_t*)((char*)(x15) + 0x150) = ((int32_t)x9);
                    *(int32_t*)((char*)(x0) + 0x64) = ((int32_t)x11);
                    *(int64_t*)((char*)(x0) + 0x68) = x12;
                    *(int32_t*)((char*)(x0) + 0x70) = ((int32_t)x14);
                }
                loc_71d6ac:
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x21 + 120));
            } while (x9 != arg1);
        }
        return x0;
        // 0x71d514..0x71d6e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x71d6e4 (864 bytes, 216 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71d6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x21 = 0;
        int64_t local_0 = 0, local_20 = 0, local_2c = 0, local_40 = 0, local_4c = 0;
        x8 = (int64_t)(arg2);
        x9 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0xeeeeeeeeeeeeeeef));
        if ((uint64_t)(x9) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba1188) + (x9 << 2)) + g_data_0x1ba1188)))))) { // jump table @ 0x1ba1188
                case 0: case 1: goto loc_71da1c;
                case 2: goto loc_71d744;
                case 3: goto loc_71d828;
                case 4: goto loc_71da00;
                case 5: goto loc_71d9e0;
                default: goto loc_71d840;
            }
            loc_71da1c:
            return x0;
        }
        loc_71d840:
        sub_71c980(arg0, (arg0 + 120), (arg0 + 240), x8);
        x10 = (int64_t)((arg0 + 360));
        x21 = (int64_t)((arg0 + 240));
        if (x10 != arg1) {
            x8 = 0;
            x9 = 0;
            do {
                bool cond_10 = (((int32_t)(*(int32_t*)((char*)(x10) + 0x60))) != ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))));
                int64_t prev_x10_10 = x10;
                x10 = (int64_t)(*(int32_t*)((char*)(x10) + 0x60));
                x11 = (int64_t)(x21);
                x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
                x13 = (int64_t)(((int32_t)(*(int32_t*)((char*)(prev_x10_10) + 0x60))));
                x21 = (int64_t)(prev_x10_10);
                if (!cond_10) {
                    if (*(int64_t*)((char*)(x21) + 0x68) == 0) goto loc_71d9cc;
                    x12 = (int64_t)(*(int32_t*)((char*)(x11) + 0x70));
                    x13 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                }
                if (((int32_t)x13) > ((int32_t)x12)) {
                    *(__int128*)(&local_4c) = *(__int128*)((char*)(x21) + 0x14);
                    *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x8);
                    *(__int128*)(&local_2c) = *(__int128*)((char*)(x21) + 0x44);
                    *(__int128*)(&local_20) = *(__int128*)((char*)(x21) + 0x38);
                    x2 = (int64_t)(x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                    x12 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                    x13 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
                    x14 = (int64_t)(*(int32_t*)((char*)(x21) + 0x70));
                    x16 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                    loc_71d8d8: // loop header
                    *(__int128*)((char*)((arg0 + x2)) + 0x170) = *(__int128*)((char*)((arg0 + x2)) + 0xf8);
                    *(__int128*)(((arg0 + x2) + 380)) = *(__int128*)(((arg0 + x2) + 260));
                    *(int64_t*)((char*)((arg0 + x2)) + 0x190) = *(int64_t*)((char*)((arg0 + x2)) + 0x118);
                    *(__int128*)((char*)((arg0 + x2)) + 0x1a0) = *(__int128*)(((arg0 + x2) + 296));
                    *(__int128*)(((arg0 + x2) + 428)) = *(__int128*)(((arg0 + x2) + 308));
                    *(int64_t*)((char*)((arg0 + x2)) + 0x1c0) = *(int64_t*)((char*)((arg0 + x2)) + 0x148);
                    *(__int128*)(((arg0 + x2) + 456)) = *(__int128*)((char*)((arg0 + x2)) + 0x150);
                    *(int32_t*)((char*)((arg0 + x2)) + 0x1d8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x2)) + 0x160)));
                    x0 = (int64_t)(((arg0 + x2) + 260));
                    x1 = (int64_t)(x2);
                    x15 = (int64_t)((arg0 + x2));
                    x17 = (int64_t)(((arg0 + x2) + 296));
                    x18 = (int64_t)(((arg0 + x2) + 308));
                    if (x1 != -240) {
                        x2 = (int64_t)(*(int32_t*)((char*)(x15) + 0xd8));
                        x3 = (int64_t)(((int32_t)x10));
                        if (x3 == ((int32_t)(x2))) {
                            if (x13 == 0) goto loc_71d96c;
                            x2 = (int64_t)(*(int32_t*)((char*)((arg0 + x1)) + 0xe8));
                            x3 = (int64_t)(((int32_t)x14));
                        }
                        bool cond_19 = (((int32_t)x3) > ((int32_t)x2));
                        x2 = (int64_t)((x1 - 120));
                        if (cond_19) goto loc_71d8d8;
                        loc_71d96c:
                        x1 = (int64_t)(((arg0 + x1) + 240));
                        goto loc_71d97c;
                    }
                    x1 = (int64_t)(arg0);
                    loc_71d97c:
                    *(__int128*)((char*)(x15) + 0xf8) = *(__int128*)(&local_40);
                    *(__int128*)(x0) = *(__int128*)(&local_4c);
                    *(int64_t*)((char*)(x15) + 0x118) = x16;
                    *(__int128*)(x18) = *(__int128*)(&local_2c);
                    *(__int128*)(x17) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x15) + 0x148) = x11;
                    *(int32_t*)((char*)(x15) + 0x150) = ((int32_t)x10);
                    *(int32_t*)((char*)(x1) + 0x64) = ((int32_t)x12);
                    *(int64_t*)((char*)(x1) + 0x68) = x13;
                    *(int32_t*)((char*)(x1) + 0x70) = ((int32_t)x14);
                    x0 = (int64_t)(((x21 + 120) == arg1));
                    x9 = (int64_t)((((int32_t)x9) + 1));
                    if (((int32_t)(x9)) == 8) goto loc_71da1c;
                }
                loc_71d9cc:
                x8 = (int64_t)((x8 + 120));
                x10 = (int64_t)((x21 + 120));
            } while (x10 != arg1);
        }
        loc_71da18:
        x0 = 1;
        goto loc_71da1c;
        loc_71d744:
        x8 = (int64_t)((arg1 - 0x18));
        x9 = (int64_t)((arg0 + 0x60));
        x10 = (int64_t)(*(int32_t*)((arg1 - 0x18)));
        x11 = (int64_t)(*(int32_t*)((arg0 + 0x60)));
        if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)(*(int32_t*)(x9)))) {
            if (*(int64_t*)((char*)(arg1) - 0x10) == 0) goto loc_71da18;
            x10 = (int64_t)(*(int32_t*)((char*)(arg1) - 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        }
        if (((int32_t)x10) > ((int32_t)x11)) {
            *(__int128*)(&local_4c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_40) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x44);
            *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x38);
            *(__int128*)(&local_0) = *(__int128*)(x9);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)(arg1) - 0x64);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) - 0x70);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) - 0x50);
            *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) - 0x40);
            *(__int128*)((char*)(arg0) + 0x44) = *(__int128*)((char*)(arg1) - 0x34);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) - 0x20);
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)));
            *(__int128*)(x9) = *(__int128*)(x8);
            *(__int128*)((char*)(arg1) - 0x64) = *(__int128*)(&local_4c);
            *(int64_t*)((char*)(arg1) - 0x50) = *(int64_t*)((char*)(arg0) + 0x28);
            *(__int128*)((char*)(arg1) - 0x70) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg1) - 0x40) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(arg1) - 0x20) = *(int64_t*)((char*)(arg0) + 0x58);
            *(__int128*)((char*)(arg1) - 0x34) = *(__int128*)(&local_2c);
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x10)))));
            *(__int128*)(x8) = *(__int128*)(&local_0);
        }
        goto loc_71da18;
        loc_71d828:
        sub_71c980(arg0, (arg0 + 120), (arg1 - 120), x8);
        goto loc_71da18;
        loc_71d9e0:
        sub_71d104(arg0, (arg0 + 120), (arg0 + 240), (arg0 + 360), (arg1 - 120), x8);
        goto loc_71da18;
        loc_71da00:
        sub_71cde0(arg0, (arg0 + 120), (arg0 + 240), (arg1 - 120), x8);
        goto loc_71da18;
        // 0x71d6e4..0x71da44: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x72474c (236 bytes, 59 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72474c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 255;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256eca0) == 0) {
            auto call_1_1 = operator_new@plt(344);
            sub_150a278(call_1_1, *(int64_t*)(0x2593760));
            *(int64_t*)(&g_data_0x256eca0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x18))) | 16)));
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = *(int64_t*)((*(int64_t*)(0x2593760) + 1820));
            auto vcall_1_3 = call_1_1->vfunc_34(1, 1);
            x0 = (int64_t)(vcall_1_3);
        }
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) == 0) {
            *(int64_t*)(arg0) = *(int64_t*)(&g_data_0x256eca0);
            *(uint8_t*)((char*)(x8) + 0xc98) = 1;
        }
        return x0;
        // 0x72474c..0x724838: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x724838 (60 bytes, 15 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            if (*(int64_t*)(x0) != 0) {
                *(uint8_t*)((char*)(x8) + 0xc98) = 0;
                *(int64_t*)(x0) = 0;
            }
        }
        *(int64_t*)((char*)(x0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x8 != 0) {
            return x8->vfunc_1();
        }
        return x0;
        // 0x724838..0x724874: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7248b0 (240 bytes, 60 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7248b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        if (((int32_t)(*(uint8_t*)(&g_data_0x256ec98))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == 0) {
                auto call_2_1 = sub_150a014(0x2599f48, 168);
                sub_154e5cc(call_2_1, *(int64_t*)(&g_data_0x256eca0));
                *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    x0->vfunc_1();
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
            }
            sub_153bc20(&local_8, 0, 0, 0, 0);
            sub_1554138(*(int64_t*)((char*)(x20) + 0x70), &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_724958;
        }
        x0 = 0;
        loc_724958:
        return x0;
        // 0x7248b0..0x7249a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7249a0 (844 bytes, 211 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7249a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)(x0) != 0) {
            sub_154e9ac(arg1);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x256ec70, /* sret_x8= */ sp);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, sp, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            x22 = (int64_t)(call_1_2);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_3_1);
                    goto loc_724a40;
                }
            }
            x22 = 0;
            loc_724a40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x22 != 0) {
                auto call_6_1 = sub_15341b4();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                x22 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_7_2 = sub_1554b20(x21, x22);
            local_10 = 0;
            local_10 = 14;
            local_20 = 0;
            call_7_2->vfunc_7(&local_10, 1);
            x21 = (int64_t)(call_7_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(double*)(&local_20) = 5e-324;
            if (x21 != 0) {
                local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
                auto vcall_10_1 = x21->vfunc_9(((char*)(&local_10) + 8), sp);
                local_20 = (int64_t)(((int32_t)(vcall_10_1)));
                x0 = (int64_t)(vcall_10_1);
                x2 = (int64_t)(local_24);
                x22 = (int64_t)(((char*)(&local_10) + 8));
                if (((int32_t)(x2)) < ((int32_t)(x0))) {
                    local_10->vfunc_10(x22);
                    x0 = (int64_t)(local_20);
                    x2 = (int64_t)(local_24);
                }
                if (((int32_t)x2) >= ((int32_t)x0)) goto loc_724c08;
            }
            x21 = (int64_t)(((char*)(&local_10) + 8));
            x22 = (int64_t)((arg1 + 56));
            x24 = 1;
            do {
                sub_153bc20(sp, 255, 255, 255, *(int32_t*)((char*)(arg0) + 0x10));
                *(__int128*)(x22) = *(__int128*)(&local_0);
                *(uint8_t*)((char*)(arg1) + 0x54) = ((int32_t)x24);
                sub_154fec4(arg1, *(int64_t*)(arg0), 0, 0);
                x0 = (int64_t)(local_10);
                x2 = (int64_t)(local_24);
                if (x0 != 0) {
                    x8 = (int64_t)(local_20);
                    if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_724bd8;
                    x0->vfunc_11(x21);
                    local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 1))));
                    x0 = (int64_t)(local_10);
                    x2 = (int64_t)((((int32_t)(local_24)) + 1));
                    if (x0 == 0) goto loc_724bfc;
                    if (((int32_t)x2) < ((int32_t)(local_20))) goto loc_724be8;
                    goto loc_724bfc;
                }
                local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
                x2 = (int64_t)((((int32_t)x2) + 1));
                loc_724bfc:
            } while (((int32_t)x2) < ((int32_t)(local_20)));
            loc_724c08:
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                x0->vfunc_12(((char*)(&local_10) + 8));
            }
            auto call_25_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_724bd8:
        local_24 = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_724be8:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_24);
        }
        goto loc_724bfc;
        // 0x7249a0..0x724cec: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0x726a80 (476 bytes, 119 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x726c5c (372 bytes, 93 instructions, role=helper_d5, classCallers=2)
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

    // helper @ 0x72726c (396 bytes, 99 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x72758c (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72758c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf0) = ((int32_t)(arg2));
        sub_14d5764("ZEN_GARDEN_SPOT_%d", ((int32_t)(arg2)), /* sret_x8= */ &local_10);
        sub_1482b10((arg0 + 24), &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_ZEN_GARDEN_GROWING_PLANT_SLOT") + 0x1d);
        *(__int128*)(call_2_1) = *(__int128*)("POPANIM_ZEN_GARDEN_GROWING_PLANT_SLOT");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_GROWING_PLANT_SLOT") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
        auto call_2_2 = PopAnimRig_getRtClass_0x9d8dac();
        sub_7277b0(call_2_2, &local_10, call_2_2, 0, /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 136), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)((arg0 + 136));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16((arg0 + 288));
        sub_727998(arg0);
        sub_727b2c(arg0);
        sub_727da4(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x0 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_10_1 = sub_11a07a4(x0, *(int32_t*)((char*)(arg0) + 0xf0));
        if (((call_10_1) & 1) == 0) {
            sub_727f8c(arg0);
        }
        sub_7282d8(arg0, 0);
        auto call_12_2 = sub_728594(arg0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x72758c..0x7277b0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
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

    // helper @ 0x727998 (404 bytes, 101 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_727998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xb0) == 0) {
            auto call_1_1 = sub_710e24(*(int64_t*)((char*)(arg0) + 0x80), 83);
            *(int64_t*)((char*)(arg0) + 0xb0) = call_1_1;
            auto call_1_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_1_2) + 0xc) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_HIGHLIGHT") + 0xc);
            *(__int128*)(call_1_2) = *(__int128*)("POPANIM_ZEN_GARDEN_HIGHLIGHT");
            *(uint8_t*)((char*)(call_1_2) + 0x1c) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_18);
            x21 = (int64_t)(call_1_4);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_123251c(x20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_7_1 = sub_12328b8(*(int64_t*)((char*)(arg0) + 0xb0), g_data_0x256ee20, 0, 3.4028235e+38f);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x727998..0x727b2c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x727b2c (632 bytes, 158 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_727b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x108) == 0) {
            sub_5d7904(g_data_0x256eda8);
            auto call_1_2 = sub_1523624();
            sub_5d7904(g_data_0x256eda8);
            auto call_1_4 = sub_152362c();
            auto call_1_5 = operator_new@plt(712);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            sub_153bc90(&local_8, 1);
            auto call_1_8 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_1_5, 0, (arg0 + 72), &local_30, &local_8, call_1_8);
            double fv1_10 = ((double)((*(float*)((char*)(arg0) + 0xf4) * ((float)((int32_t)(((int32_t)(((int32_t)(call_1_2))))))))));
            auto v1_11 = ((int32_t)((*(float*)((char*)(arg0) + 0xf4) * ((float)((int32_t)(((int32_t)(((int32_t)(call_1_4))))))))));
            x20 = (int64_t)(call_1_5);
            x21 = (int64_t)(v1_11);
            x22 = (int64_t)(((int32_t)((fv1_10 * 0.75))));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_12bae4c(x20, 1);
            sub_637758(&local_30, g_data_0x256eda8, 3);
            sub_637758(&local_8, g_data_0x256edd0, 3);
            sub_12ba628(x20, &local_30, &local_8);
            x20->vfunc_52(0, 0, ((int32_t)x22), ((int32_t)x21));
            local_30 = (int64_t)(((int32_t)(((int32_t)((((double)((int32_t)x22)) * 0.3))))));
            local_38 = (int64_t)(((int32_t)(((int32_t)((((double)((int32_t)x22)) * 0.6))))));
            sub_12ba960(x20, &local_30, (((double)((int32_t)x22)) * 0.3), (((double)((int32_t)x22)) * 0.6), ((double)((int32_t)x22)));
            sub_14d5764("ZEN_GARDEN_SPOT_SPEED_UP_BUTTON_%d", *(int32_t*)((char*)(arg0) + 0xf0), /* sret_x8= */ &local_30);
            sub_1482b10((x20 + 384), &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(uint8_t*)((char*)(x20) + 0x289) = 1;
            sub_12baec0(x20);
            sub_12ba800(x20, "Play_UI_Button_Click_Press", "Play_UI_Button_Click_Release");
            *(int64_t*)((char*)(arg0) + 0x108) = x20;
            auto vcall_5_3 = ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x80) + 0x8)))->vfunc_11(x20);
            x0 = (int64_t)(vcall_5_3);
        }
        return x0;
        // 0x727b2c..0x727da4: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x727da4 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_727da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xf8) == 0) {
            auto call_1_1 = sub_6a6788(g_data_0x256ece0);
            auto call_1_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 24);
            auto call_1_3 = operator_new@plt(208);
            auto call_1_4 = sub_78dc64(*(int64_t*)(0x2575a40));
            local_10 = 0;
            local_20 = 0;
            sub_5b5b84(&local_10, g_data_0x1c48058, 0);
            sub_153bc90(sp, 1);
            float fv1_7 = (*(float*)((char*)(arg0) + 0xf4) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x48)))))));
            auto v1_8 = ((int32_t)((*(float*)((char*)(arg0) + 0xf4) * ((float)((int32_t)(((int32_t)(((int32_t)(call_1_2))))))))));
            auto call_1_9 = sub_16b8cc4(call_1_4, &local_10, 1, 0, sp, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(fv1_7))))))), ((float)((int32_t)(((int32_t)(v1_8))))));
            sub_1650ea0(call_1_3, call_1_9);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_1_3;
            x20 = (int64_t)(call_1_3);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            }
            auto vcall_3_1 = ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x80) + 0x8)))->vfunc_11(x20);
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0x727da4..0x727f28: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x727f8c (844 bytes, 211 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_727f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_72ab20(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
            if (x1 != 0) {
                ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                if (x0 != 0) {
                    auto vcall_3_1 = x0->vfunc_3();
                    *(int64_t*)((char*)(arg0) + 0x110) = 0;
                    x0 = (int64_t)(vcall_3_1);
                }
            }
            if (*(int64_t*)((char*)(arg0) + 0x100) != 0) goto loc_728264;
            auto call_5_1 = operator_new@plt(712);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            sub_153bc90(&local_8, 1);
            auto call_5_4 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_12b9e5c(call_5_1, 1, (arg0 + 72), &local_30, &local_8, call_5_4);
            *(int64_t*)((char*)(arg0) + 0x100) = call_5_1;
            x20 = (int64_t)(call_5_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            }
            sub_12bae4c(x20, 0);
            auto call_7_2 = sub_6d31f0(g_data_0x256ed30);
            sub_63773c(&local_30, call_7_2, 3);
            auto call_7_4 = sub_6d31f0(g_data_0x256ed58);
            sub_63773c(&local_8, call_7_4, 3);
            sub_12ba628(*(int64_t*)((char*)(arg0) + 0x100), &local_30, &local_8);
            sub_6a6788(g_data_0x256ed30);
            auto call_7_8 = sub_1523624();
            sub_6a6788(g_data_0x256ed30, (((float)((int32_t)(((int32_t)(call_7_8))))) * 0.27f), ((float)((int32_t)(((int32_t)(call_7_8))))));
            auto call_7_10 = sub_1523624();
            sub_6a6788(g_data_0x256ed30);
            auto call_7_12 = sub_152362c();
            double fv7_13 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_7_10))))), 1, ((int32_t)(call_7_12)));
            d0 = (double)(simd_scvtf_2s(fv7_13)); // 0x728118
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(d0, 0) * 0.7f), (simd_lane_f32(d0, 1) * 0.9f)))); // 0x728120
            local_30 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_7_8))))) * 0.27f))))));
            *(double*)(&local_38) = d0;
            sub_12ba960(*(int64_t*)((char*)(arg0) + 0x100), &local_30, d0, 0.0027343747147824614 /* rodata 0x1ba1cc0: f32x2={0.7f, 0.9f} */);
            sub_12ba800(*(int64_t*)((char*)(arg0) + 0x100), "Play_UI_Button_Click_Press", "Play_UI_ZG_Game_PurchasePot_PopUp");
            ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x80) + 0x8)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x100));
            if (*(int64_t*)(&g_data_0x2569d98) == 0) {
                operator_new@plt(88);
                sub_119fd68();
            }
            auto call_9_1 = sub_11a2940();
            sub_14d5980("%", ((int32_t)(call_9_1)), /* sret_x8= */ &local_30);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x100)))->vfunc_94(&local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_11_1 = sub_78dc64(*(int64_t*)(0x25759b0));
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x100)))->vfunc_95(call_11_1);
            x0 = (int64_t)(vcall_11_2);
            goto loc_728264;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x1 != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x1) + 0x28)))->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x0 != 0) {
                auto vcall_14_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x100) = 0;
                x0 = (int64_t)(vcall_14_1);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x110) == 0) {
            auto call_16_1 = operator_new@plt(232);
            auto call_16_2 = sub_6d31f0(g_data_0x256ed80);
            sub_c2ed78(call_16_1, call_16_2);
            *(int64_t*)((char*)(arg0) + 0x110) = call_16_1;
            auto vcall_16_4 = ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x80) + 0x8)))->vfunc_11(call_16_1);
            x0 = (int64_t)(vcall_16_4);
        }
        loc_728264:
        return x0;
        // 0x727f8c..0x7282d8: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x7282d8 (700 bytes, 175 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x728594 (284 bytes, 71 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_728594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd98));
        }
        auto call_2_1 = sub_11a0a2c(x8, *(int32_t*)((char*)(arg0) + 0xf0));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)((arg0 + 80));
        if (x20 != 0) {
            if (((int32_t)x8) != 0) {
                auto call_4_1 = sub_c946e8(x21);
                if (((int32_t)(call_4_1)) == ((int32_t)(*(int32_t*)(x20)))) goto loc_72863c;
                x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x78));
            }
        }
        if (((int32_t)x8) != 0) {
            sub_72726c(arg0);
            *(uint8_t*)((char*)(arg0) + 0x78) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
            if (x22 != x23) {
                do {
                    sub_8aeb28(*(int64_t*)(x22));
                    x22 = (int64_t)((x22 + 0x8));
                } while (x23 != x22);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            }
            *(int64_t*)((char*)(arg0) + 0xe0) = x22;
        }
        if (x20 != 0) {
            loc_72863c:
            *(int32_t*)((char*)(x21) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
            *(__int128*)((char*)(x21) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x20);
            *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        } else {
        }
        sub_7282d8();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) {
            sub_729458(arg0);
        }
        return sub_728b00(arg0);
        // 0x728594..0x7286b0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x728940 (448 bytes, 112 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x728b00 (768 bytes, 192 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x729310 (204 bytes, 51 instructions, role=helper_d5, classCallers=2)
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

    // helper @ 0x729458 (208 bytes, 52 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_729458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_7294cc;
            }
        }
        x19 = 0;
        loc_7294cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x19->vfunc_16(sp);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x729458..0x729528: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x72ab20 (164 bytes, 41 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x7305b8 (144 bytes, 36 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x730648 (256 bytes, 64 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x7323a0 (804 bytes, 201 instructions, role=helper_d6, classCallers=2)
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

    // helper @ 0x779c94 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_779c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenHUD + 840)), 1, (&vtable_AdaptorZenGardenHUD + 928));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_AdaptorZenGardenHUD;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x779d7c);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x692c24, &local_8);
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x779c94..0x779d7c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x779d7c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_779d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_77a394(arg0);
        // 0x779d7c..0x779d80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x77a394 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77a394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 40;
        local_21 = 0x65766f6c;
        *(__int128*)(&local_0) = *(__int128*)("ButtonGardeningGlove");
        std::string sso_10 = "ButtonGardeningGlove";
        auto call_2_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x21 = (int64_t)(call_2_1);
        auto call_4_1 = sub_692ed4(x19);
        sub_8f61a8(x21, (((int32_t)(call_4_1)) & 1));
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 40;
        local_21 = 0x65766f6c;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        auto call_4_3 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_10);
        x20 = (int64_t)(call_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = sub_692eb4(x19);
        auto vcall_6_2 = x20->vfunc_18((((int32_t)((~((int32_t)(call_6_1))))) & 1));
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x77a394..0x77a504: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77a6d8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77a6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x77a6d8..0x77a6f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc064 (80 bytes, 20 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cc064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenEntity + 192)), 1, (&vtable_ZenGardenEntity + 240));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return call_0_1;
        // 0x7cc064..0x7cc0b4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7d97d4 (308 bytes, 77 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d97d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_7d9908();
        auto call_0_2 = sub_7d9b88(call_0_1, (arg1 + 24));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) != 0) {
            sub_7d9e08(x0, *(uint8_t*)((char*)(arg1) + 0x31));
            if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) goto loc_7d985c;
            goto loc_7d98b0;
        }
        x20 = (int64_t)(*(int64_t*)(g_data_0x2570d20));
        x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570d20) + 0x8));
        if (x20 != x22) {
            do {
                auto call_4_1 = sub_5beb44(x20);
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_5bfbbc(x0, 0);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x22 != x20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x32))) != 0) {
            loc_7d985c:
            std::string sso_0 = "UIWorldMapEventBar";
            auto call_8_1 = sub_7da2dc(sp);
            x20 = (int64_t)(call_8_1);
            sub_5bfbbc(x20, 1);
        }
        loc_7d98b0:
        auto call_11_1 = sub_94259c(*(int64_t*)(0x2593760), (arg1 + 56));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x7d97d4..0x7d9908: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x7d9908 (640 bytes, 160 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x26 = 0x25a4618;
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x25 = 1;
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x27);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7d9b4c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_7d9a28;
                        goto loc_7d9a38;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_7d9a28:
                    memcpy@plt(x23, x22, x21);
                    loc_7d9a38:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x21 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x21, x19);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 8)));
                sub_5bfbbc(x21, 1);
                *(int32_t*)((char*)(x21) + 0x6c) = ((int32_t)x25);
                sub_5bd7b0(x21);
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)x25);
                sub_5bd7b0(x21);
                auto call_15_5 = sub_5bdc04(x21);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x26), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x21, (call_15_6 + ((float)((int32_t)x20))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x21) + 0x60))); // 0x7d9ae0
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x26), *(float*)(call_15_5), *(float*)((char*)(x21) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x26), 9);
                float fv15_11 = (((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))) + ((float)((int32_t)x20)));
                x0 = (int64_t)(call_15_10);
                x20 = (int64_t)(((int32_t)(fv15_11)));
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        return x0;
        loc_7d9b4c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9908..0x7d9b88: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9b88 (640 bytes, 160 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_0_1 = sub_7da07c(&local_30);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        x0 = (int64_t)(call_2_1);
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x24 = 3;
            x28 = (int64_t)((-((int32_t)x0)));
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d9dcc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        if (x20 != 0) goto loc_7d9ca8;
                        goto loc_7d9cb8;
                    }
                    auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_10_1);
                    loc_7d9ca8:
                    memcpy@plt(x22, x21, x20);
                    loc_7d9cb8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_13_1 = sub_7da07c(&local_10);
                x20 = (int64_t)(call_13_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_5be3c0(x20, x19);
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
                sub_5bfbbc(x20, 1);
                *(int32_t*)((char*)(x20) + 0x6c) = ((int32_t)x24);
                sub_5bd7b0(x20);
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)x24);
                sub_5bd7b0(x20);
                auto call_15_5 = sub_5bdc04(x20);
                auto call_15_6 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5));
                auto call_15_7 = sub_6d0e88(*(int64_t*)(x25), *(float*)((char*)(call_15_5) + 0x4), *(float*)((char*)(call_15_5) + 0x4));
                sub_5c1a08(x20, (call_15_6 + ((float)((int32_t)x28))), call_15_7);
                s8 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x60))); // 0x7d9d60
                auto call_15_9 = sub_6d0e88(*(int64_t*)(x25), *(float*)(call_15_5), *(float*)((char*)(x20) + 0x60));
                auto call_15_10 = sub_6d0e74(*(int64_t*)(x25), 5);
                float fv15_11 = (((float)((int32_t)x28)) - ((call_15_9 + s8) + ((float)((int32_t)(((int32_t)(call_15_10)))))));
                x0 = (int64_t)(call_15_10);
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)(((int32_t)(fv15_11)));
            } while (x27 != x26);
        }
        return x0;
        loc_7d9dcc:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7d9b88..0x7d9e08: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7d9e08 (360 bytes, 90 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d9e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)));
        x25 = (int64_t)(*(int64_t*)((char*)(((((arg1) & 1) != 0) ? g_data_0x2570d38 : g_data_0x2570d20)) + 0x8));
        if (x24 != x25) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7d9f48;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x26);
                        if (x19 != 0) goto loc_7d9ecc;
                        goto loc_7d9edc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_7d9ecc:
                    memcpy@plt(x21, x20, x19);
                    loc_7d9edc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                auto call_11_1 = sub_7da1ac(sp);
                x19 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_13_1 = sub_a3e2d8(x19);
                *(int32_t*)((char*)(x19) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x90))) & 0xfffffff7)));
                x0 = (int64_t)(call_13_1);
                x24 = (int64_t)((x24 + 24));
            } while (x25 != x24);
        }
        return x0;
        loc_7d9f48:
        throw_length_error_0x5ac64c(sp);
        // 0x7d9e08..0x7d9f70: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7da07c (304 bytes, 76 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da07c..0x7da1ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da1ac (304 bytes, 76 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da1ac..0x7da2dc: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7da2dc (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5beb44(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14cfa34(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_14d8788();
            auto call_1_3 = sub_14d8934(call_1_2, ((((local_0) & 1) == 0) ? (sp | 4) : x22));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_4 = sub_14d8788();
            sub_14d89c4(call_1_4, ((int32_t)(((int32_t)(call_1_3)))));
            auto call_1_6 = sub_14d8788();
            auto call_1_7 = sub_14d896c(call_1_6, ((int32_t)(((int32_t)(call_1_3)))));
            local_20 = (int64_t)(call_1_7);
            auto call_1_8 = sub_5beed8(&local_18, 1);
            auto call_1_9 = sub_14d8788();
            sub_14d89ec(call_1_9, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            x19 = (int64_t)(call_1_8);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return x19;
        // 0x7da2dc..0x7da40c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x8e8114 (16 bytes, 4 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 4);
        // 0x8e8114..0x8e8124: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e81c4 (244 bytes, 61 instructions, role=helper_d5, classCallers=6)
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

    // helper @ 0x8e8328 (248 bytes, 62 instructions, role=helper_d4, classCallers=6)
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

    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x8f61a8 (12 bytes, 3 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f61a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12bcfc4(*(int64_t*)((char*)(arg0) + 0x248), (((int32_t)(arg1)) & 1));
        // 0x8f61a8..0x8f61b4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9582cc (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9582cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x9582cc..0x958394: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x95847c (196 bytes, 49 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95847c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x95847c..0x958540: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa29230 (112 bytes, 28 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7cc064(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenPopAnimEntity + 200)), 1, (&vtable_ZenGardenPopAnimEntity + 248));
        *(int64_t*)(arg0) = &vtable_ZenGardenPopAnimEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 1;
        return call_0_3;
        // 0xa29230..0xa292a0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d5, classCallers=7)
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
        auto call_18_1 = PopAnimRig_getRtClass_0x9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d6, classCallers=8)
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

    // helper @ 0xa296f4 (620 bytes, 155 instructions, role=helper_d6, classCallers=7)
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

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d6, classCallers=9)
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

    // helper @ 0xa29c20 (224 bytes, 56 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_5_2 = x20->vfunc_16(sret_x8);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0xa29c20..0xa29d00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa3e2d8 (88 bytes, 22 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_a3e330(arg0);
        auto vcall_0_2 = arg0->vfunc_53();
        if (((vcall_0_2) & 1) != 0) {
            sub_13f7a84(arg0);
            x8 = 1;
        } else {
            sub_13f7ae4(arg0);
            x8 = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x209) = ((int32_t)x8);
        return sub_a3e444(arg0);
        // 0xa3e2d8..0xa3e330: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa3e330 (276 bytes, 69 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x208))) == 0) {
            auto call_1_1 = sub_5bdc04(arg0);
            local_30 = (int64_t)(*(int64_t*)(call_1_1));
            local_28 = 0;
            local_10 = 0;
            local_18 = 0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0xa3e380
            local_0 = 0;
            *(float*)(&local_34) = (std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))) + (s0 * -0.8f));
            auto call_1_2 = sub_13f7ea0(arg0, &local_30, &local_18, sp, 3, 2, 0.3f, std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)(call_1_1)) >> 32)))));
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
            if (((local_18) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_4_1);
            }
            *(uint8_t*)((char*)(arg0) + 0x208) = 1;
        }
        return x0;
        // 0xa3e330..0xa3e444: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa3e444 (496 bytes, 124 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(arg0);
        if (((int32_t)(call_0_2)) == 11) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e570;
            auto vcall_2_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_2_1);
            x3 = (int64_t)("EASQMap");
            x19 = 0xd21c78;
            goto loc_a3e530;
        }
        sub_ce4dc8();
        auto call_3_2 = sub_cabc68();
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(x0)) == 12) {
            auto call_4_1 = sub_c5e294();
            auto vcall_4_2 = call_4_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e5b8;
            auto vcall_5_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_5_1);
            x3 = (int64_t)("EASQZen");
            x19 = 0xd21c78;
            loc_a3e530:
            auto call_6_1 = sub_8f5670(x20, x19, x2, x3, ((int32_t)x21), "ButtonShowing");
            x0 = (int64_t)(call_6_1);
        }
        loc_a3e548: // loop header
        return x0;
        loc_a3e570:
        arg0->vfunc_48(/* sret_x8= */ &local_20);
        auto call_9_2 = sub_8f5008(x20, 0xd21c78, "EASQMap", ((int32_t)x21), &local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_20) & 1) == 0) goto loc_a3e548;
        auto call_10_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_10_1);
        goto loc_a3e548;
        loc_a3e5b8:
        arg0->vfunc_48(/* sret_x8= */ &local_8);
        auto call_11_2 = sub_8f5008(x20, 0xd21c78, "EASQZen", ((int32_t)x21), &local_8);
        x0 = (int64_t)(call_11_2);
        if (((local_8) & 1) == 0) goto loc_a3e548;
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        goto loc_a3e548;
        // 0xa3e444..0xa3e634: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_14 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_10b026c(x20, &local_14, /* sret_x8= */ sp);
                x0 = (int64_t)(call_10_2);
                if (((int32_t)(local_14)) != 0) {
                    *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)(&local_0);
                }
            }
        }
        return x0;
        // 0xac4b64..0xac4cac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 1)) != 0) {
            sub_ac4f8c(arg0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 2)) != 0) {
                sub_ac4b64(arg0);
            }
        }
        arg0->vfunc_18();
        auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 0x28));
        x0 = (int64_t)(call_3_2);
        x21 = (int64_t)((arg0 + 0x28));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_8_1);
            if (x20 != 0) goto loc_ac4f4c;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) & 1) != 0) {
            auto call_10_1 = sub_8aeb28(arg0);
            x0 = (int64_t)(call_10_1);
        }
        loc_ac4f4c:
        return x0;
        // 0xac4e80..0xac4f8c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc2ed78 (204 bytes, 51 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2ed78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIImageWidget;
        sub_63772c((arg0 + 0xb8));
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        sub_63773c(sp, arg1, 1);
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = local_20;
        *(__int128*)((char*)((arg0 + 0xb8)) + 0x10) = *(__int128*)(&local_10);
        *(__int128*)((arg0 + 0xb8)) = *(__int128*)(&local_0);
        auto vcall_0_4 = arg0->vfunc_52(0, 0, *(int32_t*)((char*)(arg1) + 0x48), *(int32_t*)((char*)(arg1) + 0x4c));
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xc2ed78..0xc2ee44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc946d4 (4 bytes, 1 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8e8328(arg0);
        // 0xc946d4..0xc946d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc946e8 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xd21c78 (4 bytes, 1 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c78..0xd21c7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd8adc8 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d8adc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (*(float*)((char*)(arg0) + 0x114) + 0.2f)); // 0xd8ae30
        return (((TimeMgr*)(x20))->m_curTime >= (*(float*)((char*)(arg0) + 0x114) + 0.2f));
        // 0xd8adc8..0xd8ae40: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1082c70 (68 bytes, 17 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1082c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10c7854(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenTutorial), 1, (&vtable_ZenGardenTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x38) = arg1;
        return call_0_1;
        // 0x1082c70..0x1082cb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b026c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0;
        *(uint8_t*)(arg1) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & 1) == 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        } else {
            double fv2_1 = simd_pack_f32x2((*(float*)((char*)(x0) + 0x18) + -400.0f), (*(float*)((char*)(x0) + 0x1c) + -395.0f));
            d0 = (double)(simd_fcvtzs_2s(fv2_1)); // 0x10b02c4
            *(__int128*)(&local_0) = d0;
            *(double*)(sret_x8) = d0;
            *(double*)((char*)(sret_x8) + 0x8) = 8.487983167814e-312;
            auto call_2_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, simd_pack_f32x2(-400.0f, -395.0f) /* rodata 0x1c11500 */);
            auto call_2_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            double fv2_4 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) * ((double)(call_2_2)));
            double fv2_5 = (((double)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4))))))) * ((double)(call_2_3)));
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(fv2_4))));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv2_5))));
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((((double)(call_2_2)) * 800.0 /* rodata 0x1c114f0: f32x2={0.0f, 4.28125f} */)))));
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((((double)(call_2_3)) * 400.0 /* rodata 0x1c114f8: f32x2={0.0f, 3.890625f} */)))));
            *(uint8_t*)(arg1) = 1;
            x0 = (int64_t)(call_2_3);
        }
        return x0;
        // 0x10b026c..0x10b035c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10c7854 (92 bytes, 23 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        auto call_0_2 = sub_76a384((arg0 + 8));
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_Tutorial), 1, (&vtable_Tutorial + 112));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        return call_0_2;
        // 0x10c7854..0x10c78b0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10d7a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d7a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x128) = arg1;
        return;
        // 0x10d7a6c..0x10d7a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d8260 (8 bytes, 2 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x120);
        // 0x10d8260..0x10d8268: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d8268 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) == 4);
        // 0x10d8268..0x10d8278: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10eb810 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        *(int64_t*)((char*)(arg0) + 0x18) = call_2_1;
        return sub_10ea9e0();
        // 0x10eb810..0x10eb878: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116ef50 (68 bytes, 17 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116ef50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1082c70(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_TutorialWithArrows), 1, (&vtable_TutorialWithArrows + 112));
        *(__int128*)(arg0) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x40) = -1;
        return call_0_1;
        // 0x116ef50..0x116ef94: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119fd54 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd54..0x119fd58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119fd60 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd60..0x119fd64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a07a4 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x11a0a2c (52 bytes, 13 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            x0 = (int64_t)(*(int64_t*)(x8));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == ((int32_t)x1)) {
                        loc_11a0a5c:
                        return x0;
                    }
                    x0 = (int64_t)((x0 + 40));
                } while (x8 != x0);
            }
        }
        x0 = 0;
        goto loc_11a0a5c;
        // 0x11a0a2c..0x11a0a60: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11a1298 (352 bytes, 88 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x11a2850 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x11a289c (164 bytes, 41 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x11a2940 (140 bytes, 35 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x11a2d40 (108 bytes, 27 instructions, role=helper_d4, classCallers=2)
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

    // helper @ 0x11a2e0c (108 bytes, 27 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)(x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x19 != x20) {
                do {
                    auto call_2_1 = sub_8e8114(x19);
                    if (((call_2_1) & 1) != 0) {
                        auto call_3_1 = sub_8e8328(x19);
                        nzcv = arm64_fcmp_nzcv(call_3_1, farg0); // 0x11a2e48
                        if (call_3_1 > farg0) goto loc_11a2e70;
                    }
                    x19 = (int64_t)((x19 + 40));
                } while (x20 != x19);
            }
        }
        x0 = 0;
        loc_11a2e60: // loop header
        return x0;
        loc_11a2e70:
        x0 = 1;
        goto loc_11a2e60;
        // 0x11a2e0c..0x11a2e78: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11a31c8 (8 bytes, 2 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a31c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x4c);
        // 0x11a31c8..0x11a31d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a61d0 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a61d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_116ef50(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenMarigoldTutorial), 1, (&vtable_ZenGardenMarigoldTutorial + 112));
        *(__int128*)(arg0) = fv0_2;
        return call_0_1;
        // 0x11a61d0..0x11a620c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12442cc (80 bytes, 20 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x3c0) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12442cc..0x124431c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x124431c (8 bytes, 2 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124431c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3c0);
        // 0x124431c..0x1244324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1244c44 (88 bytes, 22 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x110))) + 1)));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1244c44..0x1244c9c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x12bcfc4 (132 bytes, 33 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bcfc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) == 1) {
            if ((((int32_t)x1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b8));
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x1c0) - *(int64_t*)((char*)(x0) + 0x1b8)));
                if ((*(int64_t*)((char*)(x0) + 0x1c0) - x8) != 0) {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)(((int64_t)(x9) >> 3));
                    x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_3) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_3) >> 3) : (0 + 1)));
                    if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                        x10 = 0;
                    } else {
                        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                        x12 = (int64_t)((x8 + 8));
                        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x1a0) = 0;
                            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x1a0) = 0;
                            x12 = (int64_t)((x12 + 16));
                            x13 = (int64_t)((x13 - 2));
                        } while (x13 != 0);
                        if (x11 == x10) {
                            loc_12bd044:
                            return x0;
                        }
                    }
                    do {
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x1a0) = 0;
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x9) > (uint64_t)(x10));
                }
            }
        }
        goto loc_12bd044;
        // 0x12bcfc4..0x12bd048: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x12c76d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c76d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return;
        // 0x12c76d8..0x12c76e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c81c8 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c81c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 8));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_ac4e80(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x12c81c8..0x12c8294: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1327f5c (156 bytes, 39 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1327f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xdc), 3.4028235e+38f); // 0x1327f84
            if (*(float*)((char*)(arg0) + 0xdc) == 3.4028235e+38f) goto loc_1327f9c;
            x0 = 0;
            goto loc_1327fe8;
        }
        x0 = 1;
        loc_1327fe8:
        return x0;
        loc_1327f9c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), (*(float*)((char*)(arg0) + 0xd8) + *(float*)((char*)(arg0) + 0xd4))); // 0x1327fe0
        x0 = (int64_t)((*(float*)((char*)(x20) + 0x18) > (*(float*)((char*)(arg0) + 0xd8) + *(float*)((char*)(arg0) + 0xd4))));
        goto loc_1327fe8;
        // 0x1327f5c..0x1327ff8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x135a648 (44 bytes, 11 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0x30)))) {
            return ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x18)));
        }
        return ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
        // 0x135a648..0x135a674: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x135a674 (112 bytes, 28 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            sub_135a8c4(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10), sp);
            *(uint8_t*)(arg0) = 1;
        }
        return (arg0 + 8);
        // 0x135a674..0x135a6e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x135a8c4 (1784 bytes, 446 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x25 = 0x2492492492492493;
        x26 = 56;
        x27 = 0x6db6db6db6db6db7;
        loc_135a94c: // loop header
        x22 = (int64_t)((x20 - 56));
        x28 = (int64_t)((x20 - 112));
        loc_135a97c:
        x8 = (int64_t)((x20 - x21));
        x9 = (int64_t)((((int64_t)((x20 - x21)) >> 3) * x27));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x27)) > (uint64_t)(5)) {
            if (x8 <= 391) goto loc_135ae3c;
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
            x23 = (int64_t)((x21 + (v6_1 * x26)));
            if (x8 >= 55945) {
                auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x8) >> 5)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                auto call_7_2 = sub_135b3dc(x21, (x21 + (v7_1 * x26)), x23, (x23 + (v7_1 * x26)), x22, arg2);
                x0 = (int64_t)(call_7_2);
            } else {
                auto call_8_1 = sub_135afbc(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x21 == x26) goto loc_135ac20;
                loc_135aa1c: // loop header
                auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x26, x23);
                if (((vcall_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 56));
                    if (x21 != x26) goto loc_135aa1c;
                    goto loc_135ac20;
                }
                *(__int128*)(&local_1c) = *(__int128*)((char*)(x21) + 0x14);
                *(__int128*)(&local_10) = *(__int128*)((char*)(x21) + 0x8);
                *(__int128*)((char*)(x21) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x21) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
                *(int32_t*)((char*)(x21) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x21) + 0x28);
                *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x30)));
                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x21 + 56));
            if ((uint64_t)(x25) >= (uint64_t)(x26)) {
            } else {
                loc_135ab00:
                x27 = (int64_t)((x25 - 56));
                do {
                    auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x27 + 56), x23);
                    x27 = (int64_t)((x27 + 56));
                } while (((vcall_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 56));
                do {
                    auto vcall_22_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((x26 - 56), x23);
                    x26 = (int64_t)((x26 - 56));
                } while (((vcall_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) goto loc_135aaa4;
                x25 = (int64_t)(x27);
                x27 = 0x6db6db6db6db6db7;
            }
            x26 = 56;
            if (x25 != x23) {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x23, x25);
                if (((vcall_26_1) & 1) != 0) {
                    *(__int128*)(&local_1c) = *(__int128*)((char*)(x25) + 0x14);
                    *(__int128*)(&local_10) = *(__int128*)((char*)(x25) + 0x8);
                    *(__int128*)((char*)(x25) + 0x14) = *(__int128*)((char*)(x23) + 0x14);
                    *(__int128*)((char*)(x25) + 0x8) = *(__int128*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(x25) + 0x28) = *(int64_t*)((char*)(x23) + 0x28);
                    *(int32_t*)((char*)(x25) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x14) = *(__int128*)(&local_1c);
                    *(int64_t*)((char*)(x23) + 0x28) = *(int64_t*)((char*)(x25) + 0x28);
                    *(int32_t*)((char*)(x23) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x30)));
                    *(__int128*)((char*)(x23) + 0x8) = *(__int128*)(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_135b614(x21, x25, arg2);
                auto call_29_2 = sub_135b614((x25 + 56), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x25 + 56));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_135ad80;
                if ((((int32_t)x24) & 1) != 0) goto loc_135ada4;
            }
            if ((((int64_t)((x25 - x21)) >> 3) * x27) < (((int64_t)((x20 - x25)) >> 3) * x27)) goto loc_135a958;
            goto loc_135a928;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c380f4) + (x9 << 2)) + g_data_0x1c380f4)))(x0);
        loc_135a928: // loop header
        auto call_1_1 = sub_135a8c4((x25 + 56), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x25);
        x25 = 0x2492492492492493;
        goto loc_135a94c;
        loc_135a958: // loop header
        auto call_3_1 = sub_135a8c4(x21, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 56));
        x25 = 0x2492492492492493;
        goto loc_135a97c;
        loc_135aaa4: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x27) + 0x14);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x27) + 0x8);
        *(__int128*)((char*)(x27) + 0x14) = *(__int128*)((char*)(x26) + 0x14);
        *(__int128*)((char*)(x27) + 0x8) = *(__int128*)((char*)(x26) + 0x8);
        *(int64_t*)((char*)(x27) + 0x28) = *(int64_t*)((char*)(x26) + 0x28);
        *(int32_t*)((char*)(x27) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
        *(__int128*)((char*)(x26) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x27) + 0x28);
        *(int32_t*)((char*)(x26) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x30)));
        *(__int128*)((char*)(x26) + 0x8) = *(__int128*)(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_135ab00;
        loc_135ac20:
        auto vcall_33_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x22);
        x0 = (int64_t)(vcall_33_1);
        x23 = (int64_t)((x21 + 56));
        x26 = 56;
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_135af80;
            x23 = (int64_t)((x21 + 112));
            loc_135ac48: // loop header
            auto vcall_36_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x23 - 56));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 56));
                if (x20 != x23) goto loc_135ac48;
                goto loc_135af80;
            }
            *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
            *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
            *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x20) - 0x24);
            *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x20) - 0x30);
            *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x20) - 0x10);
            *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x8)));
            *(__int128*)((char*)(x20) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x23) - 0x10);
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
            *(__int128*)((char*)(x20) - 0x30) = *(__int128*)(&local_10);
        }
        if (x23 == x22) {
        } else {
            loc_135ad18: // loop header
            auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, x23);
            x23 = (int64_t)((x23 + 56));
            if (((vcall_43_1) & 1) == 0) goto loc_135ad18;
            x24 = (int64_t)((x23 - 56));
            do {
                auto vcall_45_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x21, (x22 - 56));
                x0 = (int64_t)(vcall_45_1);
                x22 = (int64_t)((x22 - 56));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) goto loc_135acc8;
            x8 = 4;
            x21 = (int64_t)(x24);
            loc_135ad5c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_135a94c;
            }
        }
        loc_135af80:
        return x0;
        loc_135acc8: // loop header
        *(__int128*)(&local_1c) = *(__int128*)((char*)(x23) - 0x24);
        *(__int128*)(&local_10) = *(__int128*)((char*)(x23) - 0x30);
        *(__int128*)((char*)(x23) - 0x24) = *(__int128*)((char*)(x22) + 0x14);
        *(__int128*)((char*)(x23) - 0x30) = *(__int128*)((char*)(x22) + 0x8);
        *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x22) + 0x28);
        *(int32_t*)((char*)(x23) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x30)));
        *(__int128*)((char*)(x22) + 0x14) = *(__int128*)(&local_1c);
        *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x23) - 0x10);
        *(int32_t*)((char*)(x22) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x23) - 0x8)));
        *(__int128*)((char*)(x22) + 0x8) = *(__int128*)(&local_10);
        goto loc_135ad18;
        loc_135ad80:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x25));
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ada4:
        x8 = 2;
        x21 = (int64_t)(x23);
        x25 = 0x2492492492492493;
        goto loc_135ad5c;
        loc_135ae3c:
        auto call_56_1 = sub_135afbc(x21, (x21 + 56), (x21 + 112), arg2);
        x0 = (int64_t)(call_56_1);
        x22 = (int64_t)((x21 + 168));
        x23 = (int64_t)((x21 + 112));
        if (x22 != x20) {
            x24 = 0;
            x25 = (int64_t)(((char*)(&local_10) + 8));
            do {
                auto vcall_58_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, x23);
                x0 = (int64_t)(vcall_58_1);
                if (((x0) & 1) != 0) {
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x25) = *(__int128*)((char*)(x22) + 0x8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x27 = (int64_t)(x24);
                    loc_135aeb4: // loop header
                    *(__int128*)((char*)((x21 + x27)) + 0xbc) = *(__int128*)((char*)((x21 + x27)) + 0x84);
                    *(__int128*)((char*)((x21 + x27)) + 0xb0) = *(__int128*)((char*)((x21 + x27)) + 0x78);
                    *(int64_t*)((char*)((x21 + x27)) + 0xd0) = *(int64_t*)((char*)((x21 + x27)) + 0x98);
                    *(int32_t*)((char*)((x21 + x27)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((x21 + x27)) + 0xa0)));
                    x23 = (int64_t)((x21 + x27));
                    if (x27 != -112) {
                        auto vcall_61_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x23 + 56));
                        x0 = (int64_t)(vcall_61_1);
                        x27 = (int64_t)((x27 - 56));
                        if (((x0) & 1) != 0) goto loc_135aeb4;
                    }
                    *(__int128*)((char*)(x23) + 0x84) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((char*)(x23) + 0x78) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x23) + 0x98) = local_38;
                    *(int32_t*)((char*)(x23) + 0xa0) = ((int32_t)(local_40));
                }
                int64_t prev_x22_63 = x22;
                x22 = (int64_t)((x22 + 56));
                x23 = (int64_t)(prev_x22_63);
                x24 = (int64_t)((x24 + 56));
            } while (x23 != x20);
        }
        goto loc_135af80;
        // 0x135a8c4..0x135afbc: 446 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // helper @ 0x135afbc (604 bytes, 151 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135afbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = (int64_t)((arg0 + 8));
            if ((((int32_t)x0) & 1) == 0) goto loc_135b138;
            *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(x10) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = x9;
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)x8);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_135b1ec;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
            *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg1, arg0);
            if (((vcall_4_1) & 1) == 0) goto loc_135b1e8;
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
            *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            loc_135b1d8:
            x0 = 2;
            goto loc_135b1ec;
        }
        x0 = 0;
        loc_135b1ec:
        return x0;
        loc_135b138:
        *(__int128*)((char*)(x10) + 0xc) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(x10) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)(&local_c);
        *(int64_t*)((char*)(arg1) + 0x28) = x9;
        *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)x8);
        *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)(&local_0);
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg3)))(arg2, arg1);
        if (((vcall_6_1) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
            *(__int128*)(&local_0) = *(__int128*)((arg1 + 8));
            *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)((arg1 + 8)) = *(__int128*)((char*)(arg2) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)(&local_0);
            goto loc_135b1d8;
        }
        loc_135b1e8:
        x0 = 1;
        goto loc_135b1ec;
        // 0x135afbc..0x135b218: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x135b218 (452 bytes, 113 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135afbc(arg0, arg1, arg2, arg4);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
            *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((char*)(arg3) + 0x8);
            *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg2, arg1);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(arg1, arg0);
                if (((vcall_2_1) & 1) == 0) goto loc_135b3a4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_135b3a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b3a8:
        return ((int32_t)x19);
        loc_135b3a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b3a8;
        // 0x135b218..0x135b3dc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x135b3dc (568 bytes, 142 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b3dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_c = 0;
        auto call_0_1 = sub_135b218(arg0, arg1, arg2, arg3, arg5);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(__int128*)(&local_c) = *(__int128*)((char*)(arg3) + 0x14);
            *(__int128*)(&local_0) = *(__int128*)((char*)(arg3) + 0x8);
            *(__int128*)((char*)(arg3) + 0x14) = *(__int128*)((char*)(arg4) + 0x14);
            *(__int128*)((char*)(arg3) + 0x8) = *(__int128*)((char*)(arg4) + 0x8);
            *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg4) + 0x28);
            *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg4) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x14) = *(__int128*)(&local_c);
            *(int64_t*)((char*)(arg4) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
            *(int32_t*)((char*)(arg4) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
            *(__int128*)((char*)(arg4) + 0x8) = *(__int128*)(&local_0);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg3, arg2);
            if (((vcall_1_1) & 1) != 0) {
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
                *(__int128*)((char*)(arg2) + 0x14) = *(__int128*)((char*)((arg3 + 8)) + 0xc);
                *(__int128*)((char*)(arg2) + 0x8) = *(__int128*)((arg3 + 8));
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg3) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg3) + 0x30)));
                *(__int128*)((char*)((arg3 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg3 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg3) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg2, arg1);
                if (((vcall_2_1) & 1) == 0) goto loc_135b5d4;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
                *(__int128*)((char*)(arg1) + 0x14) = *(__int128*)((char*)((arg2 + 8)) + 0xc);
                *(__int128*)((char*)(arg1) + 0x8) = *(__int128*)((arg2 + 8));
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x30)));
                *(__int128*)((char*)((arg2 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg2 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg2) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg2) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(arg1, arg0);
                if (((vcall_3_1) & 1) == 0) goto loc_135b5dc;
                *(__int128*)(&local_c) = *(__int128*)((char*)(arg0) + 0x14);
                *(__int128*)(&local_0) = *(__int128*)((char*)(arg0) + 0x8);
                *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)((arg1 + 8)) + 0xc);
                *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((arg1 + 8));
                *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
                *(__int128*)((char*)((arg1 + 8)) + 0xc) = *(__int128*)(&local_c);
                *(__int128*)((arg1 + 8)) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(arg1) + 0x28) = *(int64_t*)((char*)(arg0) + 0x28);
                *(int32_t*)((char*)(arg1) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_135b5e0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_135b5e0:
        return ((int32_t)x19);
        loc_135b5d4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_135b5e0;
        loc_135b5dc:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_135b5e0;
        // 0x135b3dc..0x135b614: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x135b614 (648 bytes, 162 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135b614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3810c) + (x8 << 2)) + g_data_0x1c3810c)))))) { // jump table @ 0x1c3810c
                case 0: case 1: goto loc_135b864;
                case 2: goto loc_135b688;
                case 3: goto loc_135b6f4;
                case 4: goto loc_135b848;
                case 5: goto loc_135b828;
                default: goto loc_135b70c;
            }
            loc_135b864:
            return x0;
        }
        loc_135b70c:
        sub_135afbc(arg0, (arg0 + 56), (arg0 + 112), arg2);
        x8 = (int64_t)((arg0 + 168));
        x22 = (int64_t)((arg0 + 112));
        if (x8 != arg1) {
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            x25 = 0;
            x26 = (int64_t)(((char*)(&local_10) + 8));
            x27 = 0;
            do {
                auto vcall_7_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x8, x22);
                x22 = (int64_t)(x8);
                if (((vcall_7_1) & 1) != 0) {
                    *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)(x22) + 0x14);
                    *(__int128*)(x26) = *(__int128*)((char*)(x22) + 0x8);
                    local_10 = (int64_t)(local_8);
                    local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                    local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x30))));
                    x24 = (int64_t)(x27);
                    loc_135b794: // loop header
                    *(__int128*)((char*)((arg0 + x24)) + 0xbc) = *(__int128*)((char*)((arg0 + x24)) + 0x84);
                    *(__int128*)((char*)((arg0 + x24)) + 0xb0) = *(__int128*)((char*)((arg0 + x24)) + 0x78);
                    *(int64_t*)((char*)((arg0 + x24)) + 0xd0) = *(int64_t*)((char*)((arg0 + x24)) + 0x98);
                    *(int32_t*)((char*)((arg0 + x24)) + 0xd8) = ((int32_t)(*(int32_t*)((char*)((arg0 + x24)) + 0xa0)));
                    x28 = (int64_t)((arg0 + x24));
                    if (x24 != -112) {
                        auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(&local_10, (x28 + 56));
                        x24 = (int64_t)((x24 - 56));
                        if (((vcall_10_1) & 1) != 0) goto loc_135b794;
                    }
                    *(__int128*)((char*)(x28) + 0x84) = *(__int128*)((char*)(x26) + 0xc);
                    *(__int128*)((char*)(x28) + 0x78) = *(__int128*)(x26);
                    *(int64_t*)((char*)(x28) + 0x98) = local_38;
                    *(int32_t*)((char*)(x28) + 0xa0) = ((int32_t)(local_40));
                    x0 = (int64_t)(((x22 + 56) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_135b864;
                }
                x0 = 1;
                x8 = (int64_t)((x22 + 56));
                x27 = (int64_t)((x27 + 56));
            } while (x8 != arg1);
            goto loc_135b864;
        }
        loc_135b860:
        x0 = 1;
        goto loc_135b864;
        loc_135b688:
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg2)))((arg1 - 56), arg0);
        if (((vcall_2_1) & 1) != 0) {
            *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x14);
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x8);
            *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)((char*)(arg1) - 0x24);
            *(__int128*)((char*)(arg0) + 0x8) = *(__int128*)((char*)(arg1) - 0x30);
            *(int64_t*)((char*)(arg0) + 0x28) = *(int64_t*)((char*)(arg1) - 0x10);
            *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) - 0x8)));
            *(__int128*)((char*)(arg1) - 0x24) = *(__int128*)(&local_1c);
            *(int64_t*)((char*)(arg1) - 0x10) = *(int64_t*)((char*)(arg0) + 0x28);
            *(int32_t*)((char*)(arg1) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            *(__int128*)((char*)(arg1) - 0x30) = *(__int128*)(&local_10);
            x0 = 1;
            goto loc_135b864;
        }
        goto loc_135b860;
        loc_135b6f4:
        sub_135afbc(arg0, (arg0 + 56), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b828:
        sub_135b3dc(arg0, (arg0 + 56), (arg0 + 112), (arg0 + 168), (arg1 - 56), arg2);
        goto loc_135b860;
        loc_135b848:
        sub_135b218(arg0, (arg0 + 56), (arg0 + 112), (arg1 - 56), arg2);
        goto loc_135b860;
        // 0x135b614..0x135b89c: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x13ab67c (56 bytes, 14 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab67c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenTutorialManager;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return call_0_1;
        // 0x13ab67c..0x13ab6b4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab960 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593250);
        // 0x13ab960..0x13ab97c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aba08 (68 bytes, 17 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aba08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593290);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x25932d0);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0x13aba08..0x13aba4c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x13aba4c (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aba4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_13abac8(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x18)) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != 0) {
                auto vcall_2_1 = x20->vfunc_7();
                if (((vcall_2_1) & 1) != 0) {
                    *(int64_t*)((char*)(arg0) + 0x28) = x20;
                    x20->vfunc_8();
                    *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8)) + 0x8) = 1;
                    ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8)))->vfunc_2();
                }
            }
        }
        return sub_13abcb4(arg0);
        // 0x13aba4c..0x13abac8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13abac8 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        sub_8bf6fc(arg0);
        auto call_0_2 = sub_1245588();
        auto call_0_3 = sub_8bf6fc();
        auto call_0_4 = sub_1246048(call_0_3, g_data_0x2593230);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x20)) >= 1) {
            if ((((int32_t)x0) & 1) == 0) {
                auto call_2_1 = operator_new@plt(72);
                sub_11a61d0(call_2_1, arg0);
                x20 = (int64_t)(call_2_1);
                loc_13abb28: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) goto loc_13abb94;
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
                goto loc_13abba0;
            }
        }
        auto call_5_1 = sub_8bf6fc();
        auto call_5_2 = sub_1246048(call_5_1, g_data_0x2593270);
        x0 = (int64_t)(call_5_2);
        if (((int32_t)x20) >= 1) {
            if ((((int32_t)x0) & 1) != 0) {
                auto call_7_1 = sub_8bf6fc();
                auto call_7_2 = sub_1246048(call_7_1, g_data_0x25932d0);
                if (((call_7_2) & 1) == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    sub_6d007c(call_8_1, arg0);
                    x20 = (int64_t)(call_8_1);
                    goto loc_13abb28;
                }
            }
        }
        loc_13abba0:
        auto call_10_1 = sub_8bf6fc();
        auto call_10_2 = sub_1246048(call_10_1, g_data_0x2593250);
        x0 = (int64_t)(call_10_2);
        if (((x0) & 1) == 0) {
            auto call_11_1 = operator_new@plt(64);
            auto call_11_2 = sub_5b0ab8(call_11_1, arg0);
            x0 = (int64_t)(call_11_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)(call_11_1);
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                *(int64_t*)(x8) = x20;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            } else {
                auto call_13_1 = sub_13abfb8((arg0 + 16), sp);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        loc_13abb94:
        sub_13abfb8((arg0 + 16), sp);
        goto loc_13abba0;
        // 0x13abac8..0x13abc3c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13abcb4 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abcb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x0 != 0) {
            x21 = 1;
            loc_13abcd4: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == 2) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (x20 != x8) {
                    loc_13abcec: // loop header
                    if (*(int64_t*)(x20) != x0) {
                        x20 = (int64_t)((x20 + 8));
                        if (x8 != x20) goto loc_13abcec;
                    }
                }
                x22 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
                if ((x8 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                *(int64_t*)((char*)(arg0) + 0x18) = (x20 + (x22 << 3));
                x8 = (int64_t)((x20 + (x22 << 3)));
                if (x0 != 0) {
                    auto vcall_9_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_9_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                }
                *(int64_t*)((char*)(arg0) + 0x28) = 0;
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (x9 != x8) {
                    x20 = (int64_t)(*(int64_t*)(x9));
                    if (x20 != 0) {
                        auto vcall_12_1 = x20->vfunc_7();
                        if (((vcall_12_1) & 1) != 0) {
                            *(int64_t*)((char*)(arg0) + 0x28) = x20;
                            x20->vfunc_8();
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8)) + 0x8) = ((int32_t)x21);
                            ((RtObject*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8)))->vfunc_2();
                        }
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    if (x0 != 0) goto loc_13abcd4;
                }
            }
        }
        return x0;
        // 0x13abcb4..0x13abda8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x13abda8 (136 bytes, 34 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x0 != 0) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)((x0 + 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((prev_x0_1 + 0x8))) + 0x18));
            loc_13abdc8: // loop header
            ((auto(*)(...))(x8))(x0);
            loc_13abdcc: // loop header
            return sub_13abcb4(arg0);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 == *(int64_t*)((char*)(arg0) + 0x18)) goto loc_13abdcc;
        x20 = (int64_t)(*(int64_t*)(x8));
        if (x20 == 0) goto loc_13abdcc;
        auto vcall_6_1 = x20->vfunc_7();
        if (((vcall_6_1) & 1) == 0) goto loc_13abdcc;
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        x20->vfunc_8();
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8)) + 0x8) = 1;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x28) + 0x8))) + 0x10));
        goto loc_13abdc8;
        // 0x13abda8..0x13abe30: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13abebc (252 bytes, 63 instructions, role=helper_d5, classCallers=6)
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

    // helper @ 0x13abfb8 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abfb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_13ac0d8;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_13ac064;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_13ac064:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_13ac070: // loop header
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
        loc_13ac0d8:
        x23 = 0;
        goto loc_13ac070;
        // 0x13abfb8..0x13ac0fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x13f7a84 (96 bytes, 24 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 1;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b0), *(float*)((char*)(arg0) + 0x1b4));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0x3f800000;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_5bfbbc(arg0, 1);
        // 0x13f7a84..0x13f7ae4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ae4 (92 bytes, 23 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b8), *(float*)((char*)(arg0) + 0x1bc));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        auto vcall_0_2 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return sub_5bfbbc(arg0, 0);
        }
        return x0;
        // 0x13f7ae4..0x13f7b40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f7ea0 (180 bytes, 45 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)(arg1);
        auto call_0_1 = sub_5bdc04(arg0);
        *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)(call_0_1);
        x0 = (int64_t)((arg0 + 448));
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 472));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)x19);
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 257;
        return x0;
        // 0x13f7ea0..0x13f7f54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1414a28 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1414a28..0x1414a2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1483a30 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256e518) = arg0;
        *(int64_t*)(arg0) = &vtable_ZenGardenBeeManager;
        return;
        // 0x1483a30..0x1483a4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1483a84 (460 bytes, 115 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "B");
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
        // 0x1483a84..0x1483c50: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x1483c50 (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13ab944(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_13aba08();
            if (((call_1_1) & 1) == 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                }
                auto vcall_4_1 = x0->vfunc_3();
                auto call_4_2 = sub_1483d3c(arg0, vcall_4_1);
                if (((call_4_2) & 1) != 0) {
                    auto call_5_1 = sub_13ab960();
                    s8 = (float)(((((call_5_1) & 1) != 0) ? 60.0f : 120.0f)); // 0x1483cd4
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                    if (x8 == 0) {
                        operator_new@plt(88);
                        sub_119fd68();
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd98));
                    }
                    return sub_11a2e0c(x8, d8);
                }
            }
        }
        return 0;
        // 0x1483c50..0x1483d3c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1483d3c (240 bytes, 60 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x21);
        auto call_2_2 = sub_124431c(arg1);
        auto call_2_3 = sub_1483a84();
        if ((call_2_2 - call_2_1) > *(int32_t*)((char*)(call_2_3) + 0x5c)) {
            sub_1483ed0(arg0, arg1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_111b214(x20);
        auto call_6_2 = sub_124431c(arg1);
        return (call_6_1 >= call_6_2);
        // 0x1483d3c..0x1483e2c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1483ed0 (208 bytes, 52 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        x20 = (int64_t)(call_2_1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)(call_3_1) = &vtable_CheatManager;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int64_t*)((call_3_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_3_1;
            *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
            *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        }
        auto call_4_1 = sub_1483a84();
        auto call_4_2 = sub_14a4318(((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x58))), *(int32_t*)((char*)(call_4_1) + 0x5c));
        return sub_12442cc(arg1, (x20 + ((int64_t)(int32_t)(((int32_t)(call_4_2))))));
        // 0x1483ed0..0x1483fa0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x2391590) ---
    //   [0] 0x711e98  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [1] 0x711f68  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [2] 0x7104b8  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [3] 0x5c2384  inherited, implemented by Renderable; introduced by Renderable
    //   [4] 0x70dc10  own implementation (rendered above); introduced by ZenGardenScene
    //   [5] 0x70d500  own implementation (rendered above); introduced by ZenGardenScene
    //   [6] 0x70f1c4  own implementation (rendered above); introduced by ZenGardenScene
    //   [7] 0x710d20  own implementation (rendered above); introduced by ZenGardenScene
    //   [8] 0x711480  own implementation (rendered above); introduced by ZenGardenScene
    //   [9] 0x711570  own implementation (rendered above); introduced by ZenGardenScene
    //   [10] 0x7116a0  own implementation (rendered above); introduced by ZenGardenScene
    //   [11] 0x711820  own implementation (rendered above); introduced by ZenGardenScene
    //   [12] 0x7118b8  own implementation (rendered above); introduced by ZenGardenScene
    //   [13] 0x70facc  own implementation (rendered above); introduced by ZenGardenScene
    //   [14] 0x70fb04  own implementation (rendered above); introduced by ZenGardenScene
    //   [15] 0x70fb6c  own implementation (rendered above); introduced by ZenGardenScene
    //   [16] 0x70fba4  own implementation (rendered above); introduced by ZenGardenScene
    //   [17] 0x7103e8  own implementation (rendered above); introduced by ZenGardenScene
    //   [18] 0x710434  own implementation (rendered above); introduced by ZenGardenScene
    //   [19] 0x710438  own implementation (rendered above); introduced by ZenGardenScene
    //   [20] 0x71043c  own implementation (rendered above); introduced by ZenGardenScene
    //   [21] 0x710440  own implementation (rendered above); introduced by ZenGardenScene
    //   [22] 0x710458  own implementation (rendered above); introduced by ZenGardenScene
    //   [23] 0x71045c  own implementation (rendered above); introduced by ZenGardenScene
    //   [24] 0x7104a8  own implementation (rendered above); introduced by ZenGardenScene
    //   [25] 0x7104ac  own implementation (rendered above); introduced by ZenGardenScene
    //   [26] 0x7104b0  own implementation (rendered above); introduced by ZenGardenScene
    //   [27] 0x7104b4  own implementation (rendered above); introduced by ZenGardenScene
};
