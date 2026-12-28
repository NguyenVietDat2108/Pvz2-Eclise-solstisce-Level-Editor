// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UniverseMap | VTable: 0x239a1e0 (56 virtual slots) | type_info 0x239aa60 | sizeof: 0x2d0 (720 bytes)
// C++ name: UniverseMap
// Inheritance (RTTI primary bases): UniverseMap -> SnapHandler
// Output group: other
// All direct bases: SnapHandler@+0x0, Renderable@+0x8, Sexy::Widget@+0x10, Sexy::ScrollWidgetListener@+0xc8, Sexy::ButtonListener@+0xd0
// Secondary vtable 0x239a3b0 (offset_to_top -8, 4 slots): 0x79585c, 0x7958a0, 0x795a64, 0x5c2384
// Secondary vtable 0x239a3e0 (offset_to_top -16, 92 slots): 0x794c94, 0x794d40, 0x795864, 0x7958c8, 0x163a0b8, 0x163a0ec, 0x163a0f4, 0x5af9b4, 0x163e4ac, 0x163e4bc, 0x163e4c8, 0x163e588, 0x163e78c, 0x163e754, 0x163fb58, 0x163fb5c, 0x163e40c, 0x163f148, 0x163fbc8, 0x163fb60, 0x163ead0, 0x163eb20, 0x163eb84, 0x163ec70, 0x163ed60, 0x163ee94, 0x163efd8, 0x163f19c, 0x163f1c4, 0x163f1ec, 0x163f3d0, 0x163f050, 0x163f0bc, 0x7961c4, 0x163f4dc, 0x14cc4fc, 0x163f630, 0x795a6c, 0x795eb0, 0x163faec, 0x163fae8, 0x797f94, 0x5af9bc, 0x14cc004, 0x796408, 0x14cc084, 0x14cc13c, 0x14cc1f0, 0x14cc27c, 0x14cc328, 0x14cc450, 0x14cc544, 0x14cc354, 0x14cc404, 0x14cc41c, 0x14cc42c, 0x14cc448, 0x14cc074, 0x14cc078, 0x14cc4e4, 0x14cc4f0, 0x14cc500, 0x14cc504, 0x14cc53c, 0x14cc540, 0x14cc568, 0x14cc56c, 0x796d2c, 0x14cc574, 0x14cc5b8, 0x14cc5bc, 0x14cc5c0, 0x14cc650, 0x14cc654, 0x14cc658, 0x14cc008, 0x796e8c, 0x79704c, 0x796f74, 0x797064, 0x14cd16c, 0x14cd170, 0x5af9d4, 0x14cc674, 0x14cc764, 0x14cc908, 0x14cca94, 0x14ccc28, 0x14ccd20, 0x14cccf0, 0x14cce80, 0x14cced4
// Secondary vtable 0x239a6d0 (offset_to_top -200, 5 slots): 0x79586c, 0x7958f0, 0x5f8998, 0x79668c, 0x796724
// Secondary vtable 0x239a708 (offset_to_top -208, 9 slots): 0x795874, 0x795918, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class UniverseMap : public SnapHandler {
public:
    // Member Fields (46 RtClass / accessed offsets):
    int32_t i32_54; // +0x54
    int32_t i32_58; // +0x58
    int32_t i32_5c; // +0x5c
    uint8_t u8_80; // +0x80
    uint8_t u8_c4; // +0xc4
    __int128 u8_c8; // +0xc8
    float f32_d8; // +0xd8
    int32_t i32_e0; // +0xe0
    int64_t ptr_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    uint16_t u16_1b8; // +0x1b8
    uint8_t u8_1b9; // +0x1b9
    int64_t ptr_1c8; // +0x1c8
    uint8_t u8_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f0; // +0x1f0
    int64_t ptr_1f8; // +0x1f8
    int32_t i32_200; // +0x200
    int32_t i32_204; // +0x204
    uint8_t u8_208; // +0x208
    int64_t ptr_210; // +0x210
    int64_t ptr_218; // +0x218
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8
    uint8_t u8_2c8; // +0x2c8

    // vtable[0] @ 0x795234 (1188 bytes, 297 instructions) - deleting destructor (calls operator delete)
    // strings: ["4Ry","\\Xy","lXy","tXy","HQy"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_UniverseMap), 1, (&vtable_UniverseMap + 480));
        *(int64_t*)((this + 0x10)) = (&vtable_UniverseMap + 528);
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UniverseMap + 1280)), 1, (&vtable_UniverseMap + 1336));
        this->u8_c8 = fv0_1;
        x0 = (int64_t)(this->ptr_228);
        x19 = (int64_t)((this + 0x10));
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
        }
        ((RtObject*)(this->ptr_230))->vfunc_16(0, 0);
        this->vfunc_16(0, 0) /* UniverseMap::vfunc_16 */;
        sub_7956d8(this);
        x8 = (int64_t)(this->ptr_240);
        x9 = (int64_t)(this->ptr_238);
        if (x8 != x9) {
            x21 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x9) + (x21 << 3)));
                if (x0 != 0) {
                    x0->vfunc_3();
                    *(int64_t*)((char*)(this->ptr_238) + (x21 << 3)) = 0;
                    x8 = (int64_t)(this->ptr_240);
                    x9 = (int64_t)(this->ptr_238);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x21) < (uint64_t)(((int64_t)((x8 - x9)) >> 3)));
        }
        x0 = (int64_t)(this->ptr_298);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_298 = 0;
        }
        x0 = (int64_t)(this->ptr_1e8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_1e8 = 0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this->ptr_1f8 + 8));
        auto call_11_3 = sub_5d8abc(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_11_3)))) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_1f8 + 8));
            sub_8aeb28(x21);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this->ptr_1f8 + 8));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(sp, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        x0 = (int64_t)(this->ptr_228);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_228 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        if (this->ptr_190 != this->ptr_198) {
            sub_957370(*(int64_t*)(0x2593760), (this + 400));
            x8 = (int64_t)(this->ptr_198);
            x21 = (int64_t)(this->ptr_190);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
            }
            this->ptr_198 = x21;
        }
        this->ptr_2a8 = &vtable_Sexy_Event1_std_string_const;
        x23 = (int64_t)(this->ptr_2b0);
        if (x23 != 0) {
            x21 = (int64_t)(this->ptr_2b8);
            if (x21 != x23) {
                do {
                    ((RtObject*)((x21 - 0x30)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x30));
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_2b0);
                goto loc_795530;
            }
            x0 = (int64_t)(x23);
            loc_795530:
            this->ptr_2b8 = x23;
            operator_delete@plt(x0);
        }
        this->ptr_260 = &vtable_UniverseMapScrollSnapper;
        x0 = (int64_t)(this->ptr_268);
        if (x0 != 0) {
            this->ptr_270 = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 592));
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_210);
        if (x0 != 0) {
            this->ptr_218 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_1d0) & 1) != 0) {
            operator_delete@plt(this->ptr_1e0);
        }
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_198);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_190);
                goto loc_7955d0;
            }
            x0 = (int64_t)(x21);
            loc_7955d0:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_178) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        auto call_53_1 = Sexy_Widget_vfunc_2_0x14cbea0(this);
        x0 = (int64_t)(call_53_1);
        return x0;
        // 0x795234..0x7956d8: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (7 unwind)
    }

    // vtable[1] @ 0x79587c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseMap_vfunc_0_0x795234(this);
        return operator_delete@plt(this);
        // 0x79587c..0x7958a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x798768 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(int32_t*)((char*)(x0) + 0x1f0) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x194)));
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x190))) & 6) == 0) goto loc_79878c;
            return sub_7f3268();
        }
        return x0;
        loc_79878c:
        return sub_7f31a4();
        // 0x798768..0x798790: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x794d38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x794d38..0x794d40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x794c30 (100 bytes, 25 instructions)
    // strings: ["UniverseMap"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570680) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("UniverseMap", call_1_2, &UniverseMap_construct_0x794cf8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        }
        return x0;
        // 0x794c30..0x794c94: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x795940 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_154e9ac(arg1);
        sub_12b2f18((this + 608), this->ptr_230);
        sub_9dcc7c(this->ptr_298, arg1);
        auto call_0_4 = sub_5d8abc((this + 592));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 592));
        if (((call_0_4) & 1) != 0) {
            if (this->ptr_258 == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_ac4d8c(x20, arg1);
            }
        }
        auto call_7_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x795940..0x795a64: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x795a74 (372 bytes, 93 instructions)
    // floats: [255,0.5]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_154e9ac(arg2);
        sub_72474c(&local_10);
        auto call_0_3 = sub_7248b0(&local_10);
        local_0 = (int64_t)(*(int64_t*)(arg1));
        *(double*)(&local_0) = simd_bic_imm(*(int64_t*)(arg1), 0x800000008);
        Sexy_WidgetContainer_vfunc_38_0x163f75c((this + 16), sp, call_0_3);
        x21 = (int64_t)(call_0_3);
        if (((int32_t)(this->i32_e0)) == 2) {
            if (((int32_t)(this->i32_200)) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                ((RtObject*)(this->ptr_1e8))->vfunc_2(x21);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->ptr_1f8) + 0x18), 0.0f); // 0x795b20
                x0 = (int64_t)(this->ptr_1f8);
                if (*(float*)((char*)(x0) + 0x18) > 0.0f) {
                    x0->vfunc_16(x21);
                }
            }
        }
        auto call_4_1 = sub_795c0c(this);
        auto v4_2 = ((int32_t)floor(((((double)(call_4_1)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */) + 0.5)));
        sub_724cf4(&local_10, v4_2, ((((double)(call_4_1)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */) + 0.5), 0.5);
        auto call_4_4 = sub_7249a0(&local_10, arg2);
        sub_795d88(call_4_4, arg2);
        sub_724838(&local_10);
        auto call_4_7 = sub_154eb48(arg2);
        x0 = (int64_t)(call_4_7);
        return x0;
        // 0x795a74..0x795be8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x796d28 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x796d28..0x796d2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x796dc8 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_1c8 == 0) {
            this->ptr_1c8 = *(int64_t*)(x1);
            if (((int32_t)(this->i32_e0)) == 2) {
                if (((int32_t)(this->i32_200)) == 0) {
                    auto call_3_1 = sub_5c011c(((int32_t)((((int32_t)(this->i32_54)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))))), ((int32_t)((((int32_t)(this->i32_58)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14)))))), 200);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((((int32_t)(this->i32_54)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))));
                    x21 = (int64_t)((((int32_t)(this->i32_58)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14)))));
                    x22 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
                    x23 = (int64_t)(*(int32_t*)((char*)(x1) + 0x14));
                    if (((x0) & 1) == 0) {
                        auto vcall_4_1 = ((RtObject*)(this->ptr_1e8))->vfunc_6(((int32_t)x20), ((int32_t)x21));
                        x0 = (int64_t)(vcall_4_1);
                        if (((x0) & 1) == 0) goto loc_796e58;
                    }
                }
            }
        }
        return x0;
        loc_796e58:
        this->u16_1b8 = 0x100;
        this->ptr_1a8 = (((uint64_t)(uint32_t)(((int32_t)x22))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
        this->ptr_1b0 = (((uint64_t)(uint32_t)(((int32_t)x22))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
        return sub_7967e4(this, ((int32_t)x20), ((int32_t)x21), 1);
        // 0x796dc8..0x796e8c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x796f9c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_1c8);
        if (x0->ptr_1c8 != 0) {
            if (x8 != *(int64_t*)(x1)) {
                loc_796fcc:
                return x0;
            }
        }
        if (((int32_t)(this->i32_200)) == 0) goto loc_796fdc;
        goto loc_796fcc;
        loc_796fdc:
        auto call_4_1 = sub_5c03a4(((int32_t)((((int32_t)(this->i32_54)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))))), ((int32_t)((((int32_t)(this->i32_58)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14)))))), 200);
        x0 = (int64_t)(call_4_1);
        x20 = (int64_t)((((int32_t)(this->i32_54)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))));
        x21 = (int64_t)((((int32_t)(this->i32_58)) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14)))));
        if (((int32_t)(this->u8_1b9)) == 0) goto loc_796fcc;
        auto vcall_5_1 = ((RtObject*)(this->ptr_1e8))->vfunc_6(((int32_t)x20), ((int32_t)x21));
        x0 = (int64_t)(vcall_5_1);
        if (((x0) & 1) != 0) goto loc_796fcc;
        sub_7a2690(this->ptr_1e8);
        this->u8_1b8 = 0;
        return sub_7967e4(this, ((int32_t)x20), ((int32_t)x21), 1);
        // 0x796f9c..0x79704c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x796f50 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_1c8 == *(int64_t*)(x1)) {
            *(int64_t*)((char*)(x0) + 0x1c8) = 0;
            return sub_7969e4(x0, ((int32_t)(*(int32_t*)((char*)(x1) + 0x10))), *(int32_t*)((char*)(x1) + 0x14));
        }
        return x0;
        // 0x796f50..0x796f74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x797054 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_1c8 = 0;
        return sub_7969e4(this, -100, -100);
        // 0x797054..0x797064: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x795ec8 (580 bytes, 145 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->u8_c4)) == 0) {
            x8 = (int64_t)(this->i32_e0);
            x20 = (int64_t)((this + 280));
            do {
                x21 = (int64_t)(((int32_t)x8));
                if (this->ptr_130 == 0) {
                    if (this->ptr_120 == 0) goto loc_795f30;
                }
                ((auto(*)(...))(this->ptr_140))(x20);
                x8 = (int64_t)(this->i32_e0);
            } while (((int32_t)(x8)) != ((int32_t)x21));
            loc_795f30:
            x0 = (int64_t)(this->ptr_2a0);
            if (x0 != 0) {
                x0->vfunc_44((((int32_t)x21) != 6));
                *(int32_t*)((char*)(this->ptr_2a0) + 0xb8) = ((int32_t)(((uint64_t)((this->ptr_240 - this->ptr_238)) >> 3)));
                auto call_6_2 = sub_12b2cdc((this + 608));
                *(int32_t*)((char*)(this->ptr_2a0) + 0xbc) = ((int32_t)(call_6_2));
            }
            x20 = (int64_t)(this->ptr_230);
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_1692a84(x20, *(float*)((char*)(x21) + 0x1c));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->ptr_1f8) + 0x18), 0.0f); // 0x795fc0
            x21 = (int64_t)(this->ptr_1f8);
            s8 = (float)(*(float*)((char*)(this->ptr_1f8) + 0x18));
            if (*(float*)((char*)(x21) + 0x18) > 0.0f) {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_11_1);
                }
                *(float*)((char*)(x21) + 0x14) = ((s8 - *(float*)((char*)(x20) + 0x28)) + *(float*)((char*)(x21) + 0x10));
                *(float*)((char*)(x21) + 0x18) = (s8 - *(float*)((char*)(x20) + 0x28));
            }
            auto call_13_1 = sub_5d8abc((this + 592));
            x0 = (int64_t)(call_13_1);
            x21 = (int64_t)((this + 592));
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_18_2 = sub_ac4e80(x20);
                x0 = (int64_t)(call_18_2);
            }
            x19 = (int64_t)(this->ptr_298);
            if (x19 != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x20 == 0) {
                    auto call_21_1 = operator_new@plt(104);
                    memset@plt(call_21_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_21_1;
                    *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_21_1);
                }
                auto call_22_1 = sub_9dcc10(x19, *(float*)((char*)(x20) + 0x24), *(float*)((char*)(x20) + 0x28));
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        // 0x795ec8..0x79610c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x7961cc (380 bytes, 95 instructions)
    // strings: ["UniverseMap Shown","UIWorldMapEventBar"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        std::string sso_0 = "UniverseMap Shown";
        auto call_0_1 = sub_1687b88(sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) != ((int32_t)((((int32_t)x19) & 1)))) {
            Sexy_Widget_vfunc_44_0x14cc010((x20 + 16));
            sso_0 = "UIWorldMapEventBar";
            auto call_3_2 = sub_5beb44(sp);
            x20 = (int64_t)(call_3_2);
            if (x20 != 0) {
                sub_5bfbbc(x20, (((int32_t)((((int32_t)x19) ^ 1))) & 1));
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_9_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_9_1);
            x20 = (int64_t)(vcall_9_1);
            if (x0 != 0) {
                sub_1242980(x20);
                auto call_10_2 = sub_1242904(x20, (((int32_t)x19) & 1));
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x7961cc..0x796348: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x797f14 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x8 = (int64_t)(this->ptr_240);
        x9 = (int64_t)(this->ptr_238);
        if (x8 != x9) {
            x20 = 0;
            do {
                if (*(int64_t*)((char*)(*(int64_t*)((char*)(x9) + (x20 << 3))) + 0x1b8) != 0) {
                    auto call_3_1 = sub_133f9c0();
                    if (((call_3_1) & 1) != 0) goto loc_797f6c;
                    x8 = (int64_t)(this->ptr_240);
                    x9 = (int64_t)(this->ptr_238);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x8 - x9)) >> 3)));
        }
        x0 = 0;
        loc_797f88:
        return x0;
        loc_797f6c:
        auto v7_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_238) + (x20 << 3))) + 0x1b8))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_238) + (x20 << 3))) + 0x1b8)))->vfunc_9();
        x0 = 1;
        goto loc_797f88;
        // 0x797f14..0x797f94: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x7965f8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_12b2ccc((this + 608));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_2b0);
        x9 = (int64_t)((((int64_t)((this->ptr_2b8 - this->ptr_2b0)) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((this->ptr_2b8 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            auto vcall_1_1 = x8->vfunc_5((x0 + 504));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((prev_x0_1 + 504));
            x21 = (int64_t)(((x9 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)((this->ptr_2b0 + x22))))(((this->ptr_2b0 + x22) - 0x28), x20);
                    x0 = (int64_t)(vcall_3_1);
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return x0;
        // 0x7965f8..0x79668c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x796720 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x796720..0x796724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x79affc (424 bytes, 106 instructions)
    // strings: ["UI_Universe","UI_Universe_Lock","UniversalMap","UI_UniversalMap"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UI_Universe";
        this->vfunc_18(sp) /* UniverseMap::vfunc_18 */;
        sso_0 = "UI_Universe_Lock";
        this->vfunc_18(sp) /* UniverseMap::vfunc_18 */;
        auto call_4_1 = sub_75c2b8();
        sso_0 = "UniversalMap";
        auto call_4_2 = sub_75c7c0(call_4_1, sp);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(call_4_2)));
        if ((((int32_t)x20) & 1) != 0) {
            sso_0 = "UI_UniversalMap";
            auto vcall_7_1 = this->vfunc_18(sp) /* UniverseMap::vfunc_18 */;
            x0 = (int64_t)(vcall_7_1);
        }
        return x0;
        // 0x79affc..0x79b1a4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x79b1a4 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_198);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(this->ptr_190);
        if (x0->ptr_198 != x0->ptr_190) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x22 == 0) goto loc_79b264;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_79b258;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_79b264;
                    }
                    if (x22 == 0) goto loc_79b264;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_79b264;
                }
                loc_79b258:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x20);
        }
        loc_79b264:
        if (x20 == x24) {
            if (x20 != this->ptr_1a0) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_79b2b8;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
                goto loc_79b314;
            }
            return sub_5ac6ac((this + 400), arg1);
        }
        loc_79b320:
        return x0;
        loc_79b2b8:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_79b300;
                goto loc_79b310;
            }
            auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_21_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_79b300:
            auto call_22_1 = memcpy@plt(x20, x21, x22);
            x0 = (int64_t)(call_22_1);
            loc_79b310:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_79b314:
            this->ptr_198 = (this->ptr_198 + 24);
            goto loc_79b320;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x79b1a4..0x79b33c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x79b458 (4412 bytes, 1103 instructions)
    // strings: ["UM_Loading","UM_TransitionBetweenWorldsOutro","UM_TransitionToWorldWaiting","UM_TransitionBetweenWorldsIntro","UM_Initializing","UM_TransitionToWorldIntro","UM_TransitionToUniverseWaiting","UM_TransitionToWorldOutro","UM_TransitionToUniverseIntro","UM_TransitionToUniverseOutro","UM_TransitionBetweenWorldsWaiting"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_170 = 0, local_180 = 0, local_d8 = 0;
        local_170 = 0;
        local_180 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(11)) {
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1ba7750) + (((int32_t)x1) << 2)) + g_data_0x1ba7750)))(x0, /* sret_x8= */ &local_d8);
        }
        loc_79c448:
        auto call_54_1 = sub_79c594(this, &local_d8);
        x0 = (int64_t)(call_54_1);
        if (((local_170) & 1) != 0) {
            auto call_55_1 = operator_delete@plt(local_180);
            x0 = (int64_t)(call_55_1);
        }
        return x0;
        // 0x79b458..0x79c594: 1103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 51 stack-frame save/restore/adjust; 90 basic blocks (30 unwind)
    }

    // vtable[20] @ 0x79c920 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_e0)) != 0) {
            loc_79c928: // loop header
            return x0;
        }
        if (*(int64_t*)((char*)(x0) + 0x190) == *(int64_t*)((char*)(x0) + 0x198)) goto loc_79c928;
        return sub_956910(*(int64_t*)(0x2593760), (x0 + 400));
        // 0x79c920..0x79c950: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x79c950 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)((this + 400));
        if (this->ptr_190 != this->ptr_198) {
            auto call_1_1 = sub_9572e8(*(int64_t*)(0x2593760), x20);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                return x0;
            }
        }
        if (((int32_t)(this->i32_e0)) == 0) {
            if (this->ptr_190 != this->ptr_198) {
                sub_956fec(*(int64_t*)(0x2593760), x20);
            }
        }
        return this->vfunc_19(1) /* UniverseMap::vfunc_19 */;
        // 0x79c950..0x79c9d8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x79c9d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79c9d8..0x79c9dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x79c9dc (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_MapEventItem_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x799468);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc2cff0, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x797d8c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a24, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x798e90);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0xc2d00c, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x79c9dc..0x79cb1c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x79cb1c (2716 bytes, 679 instructions)
    // strings: ["UniversalMap","UniverseIsDenser","COMING_SOON"]
    // floats: [195,0.5]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_10d = 0, local_110 = 0, local_114 = 0, local_18 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_6c = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        x19 = (int64_t)(this);
        x27 = (int64_t)(__tp_idr_el0());
        if (x19->ptr_238 != x19->ptr_240) {
            x20 = (int64_t)((this + 608));
            loc_79cb64: // loop header
            sub_7970d4(x19);
            x19->vfunc_19(2);
            auto call_2_3 = UniverseMapScrollSnapper_vfunc_2_0x12b2b44(x20, *(int64_t*)((char*)(x19) + 0x230));
            x0 = (int64_t)(call_2_3);
            return x0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        x20 = (int64_t)(&local_100);
        x25 = (int64_t)(vcall_6_1);
        if (x25 != 0) {
            sub_12412fc(x25, /* sret_x8= */ &local_100);
            if (((local_e0) & 1) == 0) {
                local_e0 = 0;
            } else {
                *(uint8_t*)(local_f0) = 0;
                local_e8 = 0;
            }
            sub_5c4644(&local_e0, 0);
            local_f0 = (int64_t)(local_110);
            *(__int128*)(&local_e0) = *(__int128*)(x20);
        }
        local_d8 = 0;
        auto call_11_1 = sub_14291c4();
        auto call_11_2 = operator_new@plt(192);
        sub_14cbe14(call_11_2);
        *(int64_t*)((char*)(call_11_2) + 0xb8) = this;
        *(int64_t*)(call_11_2) = &vtable_UniverseScrollingArea;
        this->ptr_228 = call_11_2;
        auto call_11_4 = sub_75c2b8();
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 24;
        *(int32_t*)((char*)(x20) + 0x9) = 0x70614d6c;
        *(int64_t*)((char*)(x20) + 0x1) = *(int64_t*)("UniversalMap");
        local_10d = 0;
        auto call_11_5 = sub_75c7c0(call_11_4, &local_100);
        x22 = (int64_t)(((int32_t)(call_11_5)));
        x28 = (int64_t)(call_11_1);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        if ((((int32_t)x22) & 1) != 0) {
            x20 = 3;
            x21 = 7;
            x22 = 2;
            x27 = 176;
        } else {
            auto call_15_1 = sub_75c2b8();
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 32;
            *(__int128*)((char*)(x20) + 0x1) = *(__int128*)("UniverseIsDenser");
            auto call_15_2 = sub_75c7c0(call_15_1, &local_100);
            x22 = (int64_t)(((int32_t)(call_15_2)));
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            x20 = (int64_t)((((((int32_t)x22) & 1) != 0) ? 7 : 5));
            x21 = (int64_t)((((((int32_t)x22) & 1) != 0) ? 7 : 4));
            int64_t prev_x22_17 = x22;
            x22 = (int64_t)((((((int32_t)x22) & 1) == 0) ? 3 : (3 + 1)));
            x27 = (int64_t)((((((int32_t)prev_x22_17) & 1) != 0) ? 176 : 235));
        }
        auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x27));
        auto v18_2 = ((((int32_t)((((int32_t)(this->i32_5c)) - ((int32_t)(call_18_1))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_5c)) - ((int32_t)(call_18_1))))) : (((int32_t)((((int32_t)(this->i32_5c)) - ((int32_t)(call_18_1))))) + 1));
        auto call_18_3 = sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)x27) * ((int32_t)x22)));
        auto call_18_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((uint32_t)(((int32_t)x27)) / (uint32_t)(((int32_t)x21))));
        local_5c = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v18_2))) >> 1))));
        auto v18_5 = (((int32_t)((((int32_t)(this->i32_5c)) - ((int32_t)(((int32_t)(call_18_3))))))) - ((int32_t)(call_18_4)));
        local_6c = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v18_5))) / (int32_t)(((int32_t)x20))))));
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        x22 = (int64_t)(((int32_t)x27));
        x26 = 0x25a4618;
        if (*(int64_t*)((char*)(x28) + 0x10) == x8) {
            loc_79cdd0: // loop header
            auto call_19_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x22));
            auto call_19_2 = sub_6d0e74(*(int64_t*)(x26), 500);
            auto v19_3 = (((int32_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x240) - *(int64_t*)((char*)(x19) + 0x238))) >> 3))) * ((int32_t)(((int32_t)(call_19_1)))));
            auto v19_4 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x240) - *(int64_t*)((char*)(x19) + 0x238))) >> 3))) + 2);
            auto v19_5 = (((int32_t)((((int32_t)(v19_3)) + (((int32_t)(local_5c)) << 1)))) + (((int32_t)(v19_4)) * ((int32_t)(local_6c))));
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x228)))->vfunc_52(0, 0, v19_5, ((int32_t)(call_19_2)));
            auto call_19_7 = sub_6d0e74(*(int64_t*)(x26), 0);
            auto call_19_8 = sub_6d0e74(*(int64_t*)(x26), 100);
            auto call_19_9 = sub_6d0e74(*(int64_t*)(x26), 500);
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x230)))->vfunc_52(((int32_t)(((int32_t)(call_19_7)))), ((int32_t)(((int32_t)(call_19_8)))), ((int32_t)(*(int32_t*)((char*)(x19) + 0x5c))), ((int32_t)(call_19_9)));
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x230)))->vfunc_11(*(int64_t*)((char*)(x19) + 0x228));
            x28 = (int64_t)(x26);
            if (local_50 != 0) {
                auto call_20_1 = sub_1242988(local_50);
                if (((call_20_1) & 1) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x19) + 0x230)))->vfunc_44(1);
                }
            }
            EffectAnimRig_UniversePortal* props_22_1 = Get_EffectAnimRig_UniversePortal_0x7f2e60();
            *(int64_t*)((char*)(x19) + 0x298) = props_22_1;
            sub_14cd32c(&local_100);
            sub_14cd340(&local_100);
            auto call_22_4 = sub_6d0e88(*(int64_t*)(x28), 195.0f);
            auto call_22_5 = sub_6d0e88(*(int64_t*)(x28), 195.0f);
            float fv22_6 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)))))) - call_22_4);
            *(float*)(&local_108) = ((fv22_6 * 0.5f) + *(float*)(&local_108));
            float fv22_7 = (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720)))))) - call_22_5);
            *(float*)(&local_114) = ((fv22_7 * 0.5f) + *(float*)(&local_114));
            sub_9dcc44(*(int64_t*)((char*)(x19) + 0x298), &local_100, ((fv22_7 * 0.5f) + *(float*)(&local_114)), *(float*)(&local_114), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720)))))), 0.5f);
            local_80 = 0;
            local_88 = 0;
            local_78 = 0;
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x240) - *(int64_t*)((char*)(x19) + 0x238)));
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
            if (x20 != 0) {
                x23 = (int64_t)(((int64_t)(x20) >> 3));
                if (((uint64_t)(x23) >> 61) != 0) goto loc_79d4c4;
                auto call_24_1 = operator_new@plt(x20);
                local_88 = (int64_t)((call_24_1 + (x23 << 3)));
                x22 = (int64_t)(call_24_1);
                if (x20 >= 1) {
                    memcpy@plt(x22, x21, x20);
                    local_80 = (int64_t)((x22 + x20));
                }
            }
            sub_12b2cb0((x19 + 608), &local_78);
            x0 = (int64_t)(local_78);
            x20 = (int64_t)((x19 + 608));
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            sub_1692a58(*(int64_t*)((char*)(x19) + 0x230), x20);
            x8 = (int64_t)(local_e0);
            x21 = (int64_t)(((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e8) == 0) goto loc_79d43c;
            x9 = (int64_t)((*(int64_t*)((char*)(x19) + 0x240) - *(int64_t*)((char*)(x19) + 0x238)));
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x238));
            if (x9 == 0) goto loc_79d43c;
            x22 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_e0 | 1) : local_f0));
            x24 = 0;
            x25 = (int64_t)(((int64_t)(x9) >> 3));
            do {
                auto v31_1 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + (x24 << 3))) + 0x1f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + (x24 << 3))) + 0x1f8)) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + (x24 << 3))) + 0x200));
                x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + (x24 << 3))) + 0x1f8));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x23) + (x24 << 3))) + 0x1f8)) >> 1));
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + (x24 << 3)));
                if (v31_1 == x21) {
                    if ((((int32_t)x8) & 1) == 0) {
                        x8 = (int64_t)(((x26 + 504) + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_79d0a4;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_79d3ec;
                    }
                    auto call_37_1 = memcmp@plt(*(int64_t*)((char*)(x26) + 0x208), x22, x21);
                    if (((int32_t)(call_37_1)) == 0) goto loc_79d3ec;
                }
                loc_79d0a4:
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(x25));
            goto loc_79d43c;
        }
        local_18 = (int64_t)((this + 568));
        local_34 = (int64_t)(((int32_t)((((int32_t)(local_6c)) + ((int32_t)(local_5c))))));
        local_10 = (int64_t)((&local_a8 | 4));
        local_4c = (int64_t)(((int32_t)x22));
        x20 = 0;
        x21 = (int64_t)((this + 208));
        x23 = 0x8e38e38e38e38e39;
        x24 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + x24)) + 0x92))) == 0) {
                auto call_42_1 = sub_d94a3c(x28);
                if (((call_42_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (((int32_t)(*(uint8_t*)((char*)((x8 + x24)) + 0x90))) == 0) goto loc_79d3c8;
                }
                auto call_44_1 = operator_new@plt(648);
                sub_a1eee0(call_44_1, ((uint64_t)((*(int64_t*)((char*)(x19) + 0x240) - *(int64_t*)((char*)(x19) + 0x238))) >> 3), x21);
                local_d8 = (int64_t)(call_44_1);
                auto call_44_3 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x22));
                auto call_44_4 = sub_6d0e74(*(int64_t*)(x26), 500);
                auto call_44_5 = sub_6d0e74(*(int64_t*)(x26), 55);
                auto call_44_6 = sub_6d0e74(*(int64_t*)(x26), 468);
                auto call_44_7 = sub_6d0e74(*(int64_t*)(x26), local_4c);
                auto call_44_8 = sub_6d0e74(*(int64_t*)(x26), 468);
                auto v44_9 = (((int32_t)((((int32_t)(((int32_t)(call_44_4)))) - ((int32_t)(((int32_t)(call_44_5))))))) - ((int32_t)(((int32_t)(call_44_6)))));
                auto v44_10 = (((int32_t)(local_34)) + (((int32_t)((((int32_t)(((int32_t)(call_44_3)))) + ((int32_t)(local_6c))))) * ((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_40) + 0x240) - *(int64_t*)((char*)(local_40) + 0x238))) >> 3)))));
                local_c0 = (int64_t)(((int32_t)(v44_10)));
                local_d8->vfunc_53(&local_c0);
                local_108 = 0;
                local_110 = 0;
                local_100 = 0;
                auto call_44_12 = sub_d96d4c(((int32_t)(call_44_4)), (*(int64_t*)((char*)(((int32_t)(call_44_4))) + 0x8) + x24));
                x19 = (int64_t)(&local_100);
                x21 = (int64_t)(*(int64_t*)((char*)(local_40) + 0x238));
                x22 = (int64_t)(local_4c);
                x23 = 0x8e38e38e38e38e39;
                x27 = (int64_t)(((int32_t)(call_44_12)));
                x28 = (int64_t)(((int32_t)(call_44_4)));
                if (((x27) & 1) != 0) {
                    sub_5afa28(&local_100, "COMING_SOON", 11);
                } else {
                    sub_14cf18c((*(int64_t*)((char*)(x28) + 0x8) + x24), /* sret_x8= */ &local_a8);
                    if (((local_100) & 1) == 0) {
                        local_100 = 0;
                    } else {
                        *(uint8_t*)(local_110) = 0;
                        local_108 = 0;
                    }
                    sub_5c4644(&local_100, 0);
                    local_110 = (int64_t)(local_b8);
                    *(__int128*)(x19) = *(__int128*)(&local_a8);
                }
                sub_a22218(local_d8, 1);
                sub_a22124(local_d8, (((int32_t)x27) & 1));
                *(int32_t*)((char*)(local_d8) + 0x194) = ((int32_t)x20);
                *(int64_t*)((char*)(local_d8) + 0x1c8) = *(int64_t*)((char*)((*(int64_t*)((char*)(x28) + 0x8) + x24)) + 0x9c);
                *(__int128*)(&local_90) = *(__int128*)(&local_c0);
                sub_a1f604(local_d8, &local_90, &local_100, *(int32_t*)((char*)((*(int64_t*)((char*)(x28) + 0x8) + x24)) + 0x98));
                auto call_50_4 = sub_14291c4();
                auto call_50_5 = sub_d95080(call_50_4, (*(int64_t*)((char*)(x28) + 0x8) + x24));
                if (((int32_t)(*(uint8_t*)((char*)(call_50_5) + 0x91))) == 0) {
                    local_a8 = 0;
                    local_b0 = 0;
                    local_b8 = 0;
                    sub_5b5b84(&local_a8, g_data_0x1c48058, 0);
                    x0 = (int64_t)((local_d8 + 464));
                    if (x0 != &local_a8) {
                        sub_5ba964(x0, ((((local_a8) & 1) == 0) ? local_10 : local_b8), ((((local_a8) & 1) == 0) ? ((uint64_t)(local_a8) >> 1) : local_b0));
                    }
                    if (((local_a8) & 1) != 0) {
                        operator_delete@plt(local_b8);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
                if (x8 != *(int64_t*)((char*)(x19) + 0x248)) {
                    *(int64_t*)(x8) = local_d8;
                    *(int64_t*)((char*)(x19) + 0x240) = (*(int64_t*)((char*)(x19) + 0x240) + 8);
                } else {
                    sub_7a1300(local_18, &local_d8);
                }
                ((RtObject*)(*(int64_t*)((char*)(x19) + 0x228)))->vfunc_11(local_d8);
                if (((local_100) & 1) != 0) {
                    operator_delete@plt(local_110);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            }
            loc_79d3c8:
            x20 = (int64_t)((x20 + 1));
            x24 = (int64_t)((x24 + 288));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x28) + 0x10) - x8)) >> 5) * x23)) > (uint64_t)(x20));
        goto loc_79cdd0;
        loc_79d3ec:
        sub_1692f08(*(int64_t*)((char*)(x19) + 0x230), /* sret_x8= */ &local_a8);
        auto v63_2 = ((((int32_t)(*(int32_t*)((char*)(x26) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x26) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x26) + 0x4c))) + 1));
        auto v63_3 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x5c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x5c))) : (((int32_t)(*(int32_t*)((char*)(x19) + 0x5c))) + 1));
        auto v63_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x44))) + ((int32_t)(((int32_t)(v63_2))) >> 1)))) - ((int32_t)(((int32_t)(v63_3))) >> 1));
        local_100 = (int64_t)(((int32_t)(v63_4)));
        sub_1692be8(*(int64_t*)((char*)(x19) + 0x230), &local_100, 0, *(float*)(&local_ac));
        loc_79d43c:
        sub_79d5b8(x19);
        auto call_64_2 = sub_75c2b8();
        local_100 = 0;
        local_108 = 0;
        local_100 = 24;
        local_110 = 0;
        *(int32_t*)((char*)(&local_100) + 0x9) = 0x70614d6c;
        *(int64_t*)((char*)(&local_100) + 0x1) = local_38;
        local_10d = 0;
        auto call_64_3 = sub_75c7c0(call_64_2, &local_100);
        x21 = (int64_t)(((int32_t)(call_64_3)));
        if (((local_100) & 1) == 0) {
            if ((((int32_t)x21) & 1) == 0) goto loc_79d4ac;
            loc_79d48c: // loop header
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x19) + 0x230)) + 0x71) = 0;
            if (((local_e0) & 1) == 0) goto loc_79cb64;
            goto loc_79d4b4;
        }
        operator_delete@plt(local_110);
        if ((((int32_t)x21) & 1) != 0) goto loc_79d48c;
        loc_79d4ac:
        if (((local_e0) & 1) == 0) goto loc_79cb64;
        loc_79d4b4:
        operator_delete@plt(local_f0);
        goto loc_79cb64;
        loc_79d4c4:
        throw_length_error_0x5ac8b8(&local_78);
        // 0x79cb1c..0x79d5b8: 679 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 107 basic blocks (18 unwind)
    }

    // vtable[25] @ 0x79d898 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79d898..0x79d89c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x79d89c (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_238);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0->ptr_240 != x0->ptr_238) {
            x22 = 0;
            do {
                if (((int32_t)(this->i32_e0)) == 2) {
                } else {
                }
                auto call_5_1 = sub_a21850();
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(this->ptr_238);
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((this->ptr_240 - x8)) >> 3)));
        }
        if (((int32_t)x20) == 8) {
            sub_79946c(/* sret_x8= */ sp);
            auto call_7_2 = sub_79a1f8(this, sp);
            x0 = (int64_t)(call_7_2);
            if (this != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_79d974;
                }
                x0 = (int64_t)(this);
                loc_79d974:
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x79d89c..0x79d9f8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x79d9f8 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_80)) != 0) {
            if (((int32_t)(this->u8_2c8)) == 0) {
                if (((int32_t)(this->i32_200)) == 0) goto loc_79da2c;
            }
            loc_79da20: // loop header
            return sub_5c05bc();
        }
        loc_79da58:
        return x0;
        loc_79da2c:
        x8 = (int64_t)(this->i32_204);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_79da20;
            auto call_6_1 = sub_79a6d4(this);
            x0 = (int64_t)(call_6_1);
            goto loc_79da54;
        }
        auto call_7_1 = sub_79a9cc(this);
        x0 = (int64_t)(call_7_1);
        loc_79da54:
        this->i32_204 = 0;
        goto loc_79da58;
        // 0x79d9f8..0x79da64: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x79da64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7956d8(this);
        // 0x79da64..0x79da68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x79da68 (220 bytes, 55 instructions)
    // strings: ["UIWorldMapBackButton"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        sub_7b4fa0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        sub_5c05bc();
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_3 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_3);
        x21 = 0x2593760;
        sub_a4073c(x19);
        auto call_2_2 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9b8));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x79da68..0x79db44: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[30] @ 0x79db44 (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79dba4
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(4) /* UniverseMap::vfunc_19 */;
        // 0x79db44..0x79dbdc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x79dbdc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e08ec(this->ptr_298, 1);
        // 0x79dbdc..0x79dbe8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x79dbe8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79dbe8..0x79dbec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x79dbec (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_7b1860(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x0 = (int64_t)(call_0_1);
        x20 = 0x2593760;
        if (((x0) & 1) != 0) {
            sub_7b247c(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xac8), (this + 464), 1);
            return this->vfunc_19(5) /* UniverseMap::vfunc_19 */;
        }
        return x0;
        // 0x79dbec..0x79dc54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x79dc54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79dc54..0x79dc58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x79dc58 (436 bytes, 109 instructions)
    // strings: ["UIWorldMapEventBar","UIWorldMapBackButton"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        ((RtObject*)(this->ptr_230))->vfunc_44(0);
        std::string sso_0 = "UIWorldMapEventBar";
        auto call_0_2 = sub_5beb44(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x794bc4);
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_6_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_6_1);
        if (x20 != 0) {
            auto call_7_1 = sub_1429ba8();
            auto call_7_2 = sub_d95908(call_7_1, (this + 464));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                sub_1240e00(x20, (x0 + 56));
            }
        }
        sso_0 = "UIWorldMapBackButton";
        auto call_9_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_9_1);
        auto call_11_1 = sub_a407b0(x19);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x79dc58..0x79de0c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[36] @ 0x79de0c (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79de6c
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(2) /* UniverseMap::vfunc_19 */;
        // 0x79de0c..0x79dea4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x79dea4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_13(0) /* UniverseMap::vfunc_13 */;
        return sub_5afa28((this + 464), g_data_0x1c7dc30, 0);
        // 0x79dea4..0x79dee0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x79dee0 (428 bytes, 107 instructions)
    // strings: ["Stop_World_Map_Events","UIWorldMapBackButton"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        this->vfunc_13(1) /* UniverseMap::vfunc_13 */;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_22((this + 16));
        sub_9402d4(*(int64_t*)(0x2593760));
        sub_9e08ec(this->ptr_298, 1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Stop_World_Map_Events", 0);
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_2_2 = sub_5beb44(sp);
        x19 = (int64_t)(call_2_2);
        auto call_4_1 = sub_a4073c(x19);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x79dee0..0x79e08c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[39] @ 0x79e08c (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79e0ec
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(7) /* UniverseMap::vfunc_19 */;
        // 0x79e08c..0x79e124: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x79e124 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e08ec(this->ptr_298, 0);
        // 0x79e124..0x79e130: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x79e130 (180 bytes, 45 instructions)
    // strings: ["UIWorldMapEventBar"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UIWorldMapEventBar";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_3_1 = sub_5bfbbc(x19, 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x79e130..0x79e1e4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x79e1e4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_19(8) /* UniverseMap::vfunc_19 */;
        // 0x79e1e4..0x79e1f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x79e1f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79e1f4..0x79e1f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x79e1f8 (224 bytes, 56 instructions)
    // strings: ["UIWorldMapBackButton"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_7970d4(this);
        ((RtObject*)(this->ptr_230))->vfunc_44(1);
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_4 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_4);
        auto call_2_1 = sub_a407b0(x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x79e1f8..0x79e2d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[45] @ 0x79e2d8 (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79e338
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(2) /* UniverseMap::vfunc_19 */;
        // 0x79e2d8..0x79e370: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x79e370 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79e370..0x79e374: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x79e374 (424 bytes, 106 instructions)
    // strings: ["UIWorldMapBackButton","Play_UI_Map_Select_World_Segue"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        this->vfunc_13(1) /* UniverseMap::vfunc_13 */;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_22((this + 0x10));
        sub_9402d4(*(int64_t*)(0x2593760));
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_0_5 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_5);
        sub_a4073c(x19);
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
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Map_Select_World_Segue", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x79e374..0x79e51c: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[48] @ 0x79e51c (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79e57c
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(10) /* UniverseMap::vfunc_19 */;
        // 0x79e51c..0x79e5b4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x79e5b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79e5b4..0x79e5b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x79e5b8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7b247c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8), (this + 464), 1);
        return sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        // 0x79e5b8..0x79e5f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x79e5f8 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_7b1860(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x0 = (int64_t)(call_0_1);
        x20 = 0x2593760;
        if (((x0) & 1) != 0) {
            sub_7b247c(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xac8), (this + 464), 1);
            return this->vfunc_19(11) /* UniverseMap::vfunc_19 */;
        }
        return x0;
        // 0x79e5f8..0x79e660: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x79e660 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x79e660..0x79e664: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x79e664 (328 bytes, 82 instructions)
    // strings: ["UIWorldMapBackButton"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x794bc4);
        sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d95908(call_3_1, (this + 464));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                sub_1240e00(x20, (x0 + 56));
            }
        }
        std::string sso_0 = "UIWorldMapBackButton";
        auto call_5_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_5_1);
        auto call_7_1 = sub_a407b0(x19);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x79e664..0x79e7ac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[54] @ 0x79e7ac (152 bytes, 38 instructions)
    // floats: [0.4]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_d8 + 0.4f)); // 0x79e80c
        if (((TimeMgr*)(x20))->m_curTime < (this->f32_d8 + 0.4f)) {
            return x0;
        }
        return this->vfunc_19(2) /* UniverseMap::vfunc_19 */;
        // 0x79e7ac..0x79e844: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x79e844 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_13(0) /* UniverseMap::vfunc_13 */;
        return sub_5afa28((this + 464), g_data_0x1c7dc30, 0);
        // 0x79e844..0x79e880: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x5c05bc (552 bytes, 138 instructions, role=helper_d1, classCallers=10)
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

    // helper @ 0x5c1128 (524 bytes, 131 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x693d38 (96 bytes, 24 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        return (((int32_t)((~((int32_t)(call_2_1))))) & 1);
        // 0x693d38..0x693d98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x693d98 (596 bytes, 149 instructions, role=helper_d4, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x20);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256b650) == 0) {
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(x20) + 0x650) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)(call_4_1) = &vtable_PlayerSegmentationFilter;
                *(uint8_t*)((char*)(call_4_1) + 0x8) = 1;
            }
            sub_778bac();
            sub_693964(arg0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            x20->vfunc_14();
            sub_693fec(arg0, /* sret_x8= */ &local_8);
            x0 = (int64_t)((arg0 + 16));
            x20 = (int64_t)(&local_8);
            if (x0 != x20) {
                sub_69665c(x0, local_8, local_10);
            }
            if (page_0x256a000 != 0) {
                if (x20 != page_0x256a000) {
                    do {
                        sub_694a70((x20 - 160));
                        x20 = (int64_t)((x20 - 160));
                    } while (page_0x256a000 != x20);
                    x0 = (int64_t)(local_8);
                    goto loc_693f0c;
                }
                loc_693f0c:
                operator_delete@plt(x0);
            }
            *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_4);
        }
        return x0;
        // 0x693d98..0x693fec: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x693fec (1380 bytes, 345 instructions, role=helper_d5, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_693fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        sub_693964(/* sret_x8= */ &local_d8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_d8);
        x22 = (int64_t)TimeMgr::GetInstance();
        auto call_10_1 = sub_111b408(x22);
        sub_6946e8(x20, (x21 + 112), call_10_1, /* sret_x8= */ &local_c0);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_3 = sub_d6f850();
        x20 = (int64_t)(local_c0);
        x21 = (int64_t)(call_10_3);
        x22 = (int64_t)(local_c8);
        if (x20 != x22) {
            local_10 = (int64_t)(((char*)(&local_20) + 88));
            loc_694154: // loop header
            sub_694bdc(&local_20, *(int64_t*)(x20));
            if (x8 != x24) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x24 != x8);
            }
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x58));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60));
            if (x23 == x26) {
                loc_6941a0: // loop header
                if (x24 == local_78) goto loc_6943f4;
                x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x0 == *(int64_t*)((char*)(sret_x8) + 0x10)) goto loc_6943e8;
                sub_694bdc(x0, &local_20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 160);
                goto loc_6943f4;
            }
            do {
                sub_d6f0c8(x21, x23, /* sret_x8= */ &local_18);
                auto call_39_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                if (((call_39_2) & 1) != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    if (x24 != 0) {
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x198))) == 0) goto loc_6941d0;
                    }
                }
                loc_6943cc:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x23 = (int64_t)((x23 + 24));
            } while (x26 != x23);
            goto loc_6941a0;
        }
        loc_69440c:
        if (x20 != 0) {
            local_c8 = (int64_t)(x20);
            operator_delete@plt(x20);
        }
        auto call_57_1 = RtWeakPtr_Reset_0x14d9154(&local_d8);
        x0 = (int64_t)(call_57_1);
        return x0;
        loc_6941d0: // loop header
        auto call_21_1 = sub_1429ba8();
        if (call_21_1 != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto vcall_26_2 = x24->vfunc_9();
            if (((vcall_26_2) & 1) == 0) goto loc_6943cc;
        }
        if (x24 != x8) {
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_694284;
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x23);
            goto loc_6942e4;
        }
        sub_5ac6ac(local_10, x23);
        goto loc_6943cc;
        loc_694284:
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_6942d4;
                goto loc_6942e0;
            }
            local_8 = (int64_t)(x1);
            auto call_35_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0x8) = x25;
            *(int64_t*)((char*)(x24) + 0x10) = call_35_1;
            *(int64_t*)(x24) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x24 = (int64_t)(call_35_1);
            loc_6942d4:
            memcpy@plt(x24, x1, x25);
            loc_6942e0:
            *(uint8_t*)((char*)(x24) + x25) = 0;
            loc_6942e4:
            local_80 = (int64_t)((local_80 + 24));
            goto loc_6943cc;
        }
        throw_length_error_0x5ac64c(x24);
        loc_6943e8:
        sub_696a3c(sret_x8, &local_20);
        loc_6943f4:
        sub_694a70(&local_20);
        x20 = (int64_t)((x20 + 8));
        if (x20 != x22) goto loc_694154;
        x20 = (int64_t)(local_c0);
        goto loc_69440c;
        // 0x693fec..0x694550: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 89 basic blocks (12 unwind)
    }

    // helper @ 0x694a70 (352 bytes, 88 instructions, role=helper_d5, classCallers=57)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x88))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_694ad4;
            loc_694a94: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x20 != 0) goto loc_694ae4;
            loc_694a9c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            if (x20 != 0) goto loc_694b2c;
            loc_694aa4: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_694b74;
            loc_694aac: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_694bbc;
            loc_694ab4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_694a94;
        loc_694ad4:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 == 0) goto loc_694a9c;
        loc_694ae4:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            goto loc_694b1c;
        }
        x0 = (int64_t)(x20);
        loc_694b1c:
        *(int64_t*)((char*)(arg0) + 0x60) = x20;
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x20 == 0) goto loc_694aa4;
        loc_694b2c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            goto loc_694b64;
        }
        x0 = (int64_t)(x20);
        loc_694b64:
        *(int64_t*)((char*)(arg0) + 0x48) = x20;
        auto call_24_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_24_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_694aac;
        loc_694b74:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_694bac;
        }
        x0 = (int64_t)(x20);
        loc_694bac:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_32_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_32_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_694ab4;
        loc_694bbc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x694a70..0x694bd0: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x694bdc (872 bytes, 218 instructions, role=helper_d5, classCallers=54)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_694bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_694de8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_694c70;
                goto loc_694c80;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_694c70:
            memcpy@plt(x23, x22, x20);
            loc_694c80:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        sub_603560((arg0 + 40), (arg1 + 40));
        sub_603560((arg0 + 64), (arg1 + 64));
        auto call_9_3 = sub_603560((arg0 + 88), (arg1 + 88));
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x0 = (int64_t)(call_9_3);
        x8 = (int64_t)((arg1 + 0x70));
        x23 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_694df0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_694d30;
                goto loc_694d40;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x24;
            *(int64_t*)((char*)(arg0) + 0x80) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_694d30:
            auto call_16_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_16_1);
            loc_694d40:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x24 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_694df8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_694db8;
                goto loc_694dc8;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x25;
            *(int64_t*)((char*)(arg0) + 0x98) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_694db8:
            auto call_25_1 = memcpy@plt(x24, x21, x25);
            x0 = (int64_t)(call_25_1);
            loc_694dc8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_694de8:
        throw_length_error_0x5ac64c(arg0);
        loc_694df0:
        throw_length_error_0x5ac64c(x23);
        loc_694df8:
        throw_length_error_0x5ac64c(x24);
        // 0x694bdc..0x694f44: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 70 basic blocks (5 unwind)
    }

    // helper @ 0x695978 (464 bytes, 116 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_695978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_68e414(arg1);
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_695b40;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_695a20;
                goto loc_695a30;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_695a20:
            memcpy@plt(x22, x21, x20);
            loc_695a30:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x21 = (int64_t)(local_0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x23) {
            x19 = (int64_t)((((((int32_t)x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8));
            x20 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10));
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
                if (x25 != x26) {
                    do {
                        auto v12_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                        x9 = (int64_t)(*(uint8_t*)(x25));
                        if (v12_1 == x19) {
                            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                            if ((((int32_t)x9) & 1) == 0) {
                                if (x19 == 0) goto loc_695afc;
                                x9 = 0;
                                do {
                                    if (((int32_t)(*(uint8_t*)((char*)((x25 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_695ad8;
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != x9);
                                goto loc_695afc;
                            }
                            if (x19 == 0) goto loc_695afc;
                            auto call_20_1 = memcmp@plt(x0, x20, x19);
                            if (((int32_t)(call_20_1)) == 0) goto loc_695afc;
                        }
                        loc_695ad8:
                        x25 = (int64_t)((x25 + 24));
                    } while (x25 != x26);
                }
                x22 = (int64_t)((x22 + 160));
            } while (x22 != x23);
        }
        x19 = 0;
        if ((((int32_t)x21) & 1) == 0) {
        } else {
            loc_695b04:
            operator_delete@plt(local_10);
        }
        do {
            return ((int32_t)x19);
            loc_695afc:
            x19 = 1;
        } while ((((int32_t)x21) & 1) == 0);
        goto loc_695b04;
        loc_695b40:
        throw_length_error_0x5ac64c(sp);
        // 0x695978..0x695b48: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x69665c (476 bytes, 119 instructions, role=helper_d5, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69665c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 5) * 0xcccccccccccccccd));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 5) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5) * x9))) {
            if (x22 == 0) goto loc_696794;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_69677c;
            do {
                sub_694a70((x23 - 160));
                x23 = (int64_t)((x23 - 160));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_696780;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5) * x9));
        if (x25 != arg1) {
            do {
                auto call_6_1 = sub_696838(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 160));
                x22 = (int64_t)((x22 + 160));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_696818:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_694bdc(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 160);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 160));
                x23 = (int64_t)((x23 + 160));
            } while (arg2 != x23);
            goto loc_696818;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = sub_694a70((x20 - 160));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 160));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_696818;
        loc_69677c:
        x0 = (int64_t)(x22);
        loc_696780:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_696794:
        x9 = 0x199999999999999;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 5) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0xcccccccccccccb)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt(((x9 + (x9 << 2)) << 5));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + ((x9 + (x9 << 2)) << 5));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                do {
                    sub_694bdc(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 160);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 160));
                    x21 = (int64_t)((x21 + 160));
                } while (arg2 != x21);
            }
            goto loc_696818;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x69665c..0x696838: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x696838 (192 bytes, 48 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            sub_644574((arg0 + 40), *(int64_t*)((char*)(arg1) + 0x28), *(int64_t*)((char*)(arg1) + 0x30));
            sub_644574((arg0 + 64), *(int64_t*)((char*)(arg1) + 0x40), *(int64_t*)((char*)(arg1) + 0x48));
            sub_644574((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70))) & 1) == 0) ? (arg1 + 113) : *(int64_t*)((char*)(arg1) + 0x80));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x70)) >> 1) : *(int64_t*)((char*)(arg1) + 0x78));
            sub_5afa28((arg0 + 112), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))) & 1) == 0) ? (arg1 + 137) : *(int64_t*)((char*)(arg1) + 0x98));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x88)) >> 1) : *(int64_t*)((char*)(arg1) + 0x90));
            sub_5afa28((arg0 + 136), v1_9, v1_10);
        }
        return arg0;
        // 0x696838..0x6968f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x696a3c (528 bytes, 132 instructions, role=helper_d6, classCallers=53)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_696a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xcccccccccccccccd));
        x21 = (int64_t)(arg1);
        x23 = 0x199999999999999;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xcccccccccccccb)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_696c24;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 5));
            x22 = (int64_t)(call_3_1);
            loc_696ac8: // loop header
            auto call_4_1 = sub_694bdc((x22 + (x20 * 160)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 160)));
            x9 = (int64_t)(((x22 + (x20 * 160)) + 160));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 160)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x10 = 0;
                x12 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x90) = *(int64_t*)((char*)((x11 + x10)) - 0x90);
                    *(__int128*)((char*)((x20 + x10)) - 0xa0) = *(__int128*)((char*)((x11 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x11 + x10)) - 0x98) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x90) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0xa0) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x78) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x88) = *(__int128*)((char*)((x11 + x10)) - 0x88);
                    *(__int128*)((char*)((x20 + x10)) - 0x78) = *(__int128*)((char*)((x11 + x10)) - 0x78);
                    *(int64_t*)((char*)((x20 + x10)) - 0x68) = *(int64_t*)((char*)((x11 + x10)) - 0x68);
                    *(int64_t*)((char*)((x11 + x10)) - 0x70) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x68) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x78) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x60) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x60) = *(__int128*)((char*)((x11 + x10)) - 0x60);
                    *(int64_t*)((char*)((x20 + x10)) - 0x50) = *(int64_t*)((char*)((x11 + x10)) - 0x50);
                    *(int64_t*)((char*)((x11 + x10)) - 0x58) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x50) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x60) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x48) = 0;
                    *(__int128*)((char*)((x20 + x10)) - 0x48) = *(__int128*)((char*)((x11 + x10)) - 0x48);
                    *(int64_t*)((char*)((x20 + x10)) - 0x38) = *(int64_t*)((char*)((x11 + x10)) - 0x38);
                    *(int64_t*)((char*)((x11 + x10)) - 0x40) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x38) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x48) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = *(int64_t*)((char*)((x11 + x10)) - 0x20);
                    *(__int128*)((char*)((x20 + x10)) - 0x30) = *(__int128*)((char*)((x11 + x10)) - 0x30);
                    *(int64_t*)((char*)((x11 + x10)) - 0x28) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x20) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x30) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 160));
                } while (x12 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_696bd0;
            }
            x22 = (int64_t)(x21);
            loc_696bd0:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto call_10_1 = sub_694a70((x21 - 160));
                    x0 = (int64_t)(call_10_1);
                    x21 = (int64_t)((x21 - 160));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_696c24:
        x22 = 0;
        goto loc_696ac8;
        // 0x696a3c..0x696c4c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x6c103c (36 bytes, 9 instructions, role=helper_d4, classCallers=51)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c103c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        return sub_124ce24(call_0_1, (arg0 + 192));
        // 0x6c103c..0x6c1060: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6c1060 (168 bytes, 42 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x198))) != 0) {
            x0 = 0;
            loc_6c107c: // loop header
            return x0;
        }
        auto vcall_3_1 = x0->vfunc_13();
        x8 = (int64_t)(vcall_3_1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x168));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            return sub_8c0164((x20 + 56), vcall_6_1);
        }
        x0 = 1;
        goto loc_6c107c;
        // 0x6c1060..0x6c1108: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c1108 (492 bytes, 123 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1c = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x26 = (int64_t)((sp + 24));
            x27 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x24);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6c12cc;
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_6c11bc;
                        goto loc_6c11cc;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_6c11bc:
                    auto call_9_1 = memcpy@plt(x21, x20, x19);
                    x0 = (int64_t)(call_9_1);
                    loc_6c11cc:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x24) + 0x20)));
                *(int64_t*)(x26) = *(int64_t*)((char*)(x24) + 0x18);
                if (((int32_t)(local_1c)) != 0) {
                    auto call_12_1 = sub_6c1478(x0, sp);
                    x0 = (int64_t)(call_12_1);
                    if (((x0) & 1) == 0) goto loc_6c126c;
                    loc_6c11f4: // loop header
                    x19 = 0;
                    if (((local_0) & 1) == 0) goto loc_6c1280;
                    goto loc_6c1278;
                }
                auto call_15_1 = sub_8bf6fc();
                auto call_15_2 = sub_147d698();
                auto call_15_3 = sub_12429e8(call_15_1, sp);
                x0 = (int64_t)(call_15_3);
                x19 = (int64_t)(call_15_2);
                if (((int32_t)(local_18)) == ((int32_t)((((int32_t)(x0)) & 1)))) {
                    if (((int32_t)(local_20)) == 0) goto loc_6c11f4;
                    auto call_17_1 = sub_1480178(x19, sp);
                    auto v17_2 = ((((int32_t)(local_19)) == 0) ? ((int32_t)((((int32_t)(call_17_1)) >= ((int32_t)(local_20))))) : ((int32_t)((((int32_t)(call_17_1)) < ((int32_t)(local_20))))));
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(v17_2)) == ((int32_t)(local_18))) goto loc_6c11f4;
                }
                loc_6c126c:
                x19 = 1;
                if (((local_0) & 1) != 0) {
                    loc_6c1278:
                    auto call_19_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_19_1);
                }
                loc_6c1280:
                if (((int32_t)x19) != 0) goto loc_6c1298;
                x24 = (int64_t)((x24 + 40));
            } while (x25 != x24);
        }
        x0 = 1;
        loc_6c129c:
        return x0;
        loc_6c1298:
        x0 = 0;
        goto loc_6c129c;
        loc_6c12cc:
        throw_length_error_0x5ac64c(sp);
        // 0x6c1108..0x6c12f4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x6c1478 (520 bytes, 130 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c1478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_147d698();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x20 = (int64_t)(call_0_1);
        x23 = 0;
        x24 = 0;
        x25 = 0;
        x27 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        if (x0 == 0) {
            loc_6c14f4:
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = x28;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
            x0 = (int64_t)(call_3_1);
        }
        do {
            if (x25 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
                if (x0 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256a018) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x27);
                    x0 = (int64_t)(call_6_1);
                }
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x24));
                sub_1480178(x20, (x21 + 8));
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x19))) != 0) {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) goto loc_6c14dc;
                    goto loc_6c1600;
                }
                if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_6c14dc;
                loc_6c1600:
                x23 = (int64_t)((((int32_t)x23) + 1));
                goto loc_6c14dc;
            }
            auto v16_1 = (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) == ((int32_t)((((int32_t)x23) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)))))));
            x0 = (int64_t)(v16_1);
            return x0;
            loc_6c14dc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x24 = (int64_t)((x24 + 8));
            x25 = (int64_t)((x25 + 1));
        } while (x0 != 0);
        goto loc_6c14f4;
        // 0x6c1478..0x6c1680: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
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

    // helper @ 0x724cf4 (20 bytes, 5 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_724cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0x724cf4..0x724d08: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x740628 (120 bytes, 30 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_7406a0(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x28))) != 0) {
            auto call_1_1 = sub_7406a0(arg0, arg1);
            auto call_1_2 = sub_7406a0(arg0, arg1);
            auto call_1_3 = sub_740ce0(call_1_2, call_1_2, 1);
            x19 = 1;
            if ((*(int32_t*)((char*)(call_1_1) + 0x24) * 60) <= call_1_3) {
                loc_74068c:
                return ((int32_t)x19);
            }
        }
        x19 = 0;
        goto loc_74068c;
        // 0x740628..0x7406a0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7406a0 (360 bytes, 90 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7406a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256f3b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_7406c8: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x22 != x21) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? (arg1 + 17) : *(int64_t*)((char*)(arg1) + 0x20));
                x19 = (int64_t)(v2_1);
                x20 = (int64_t)(v2_2);
                do {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
                    x9 = (int64_t)((x21 + 0x8));
                    x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                    if (v3_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x19 == 0) {
                                loc_74076c:
                                return ((x22 == x21) ? g_data_0x256f388 : x21);
                            }
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x9))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_740760;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_74076c;
                        }
                        if (x19 == 0) goto loc_74076c;
                        auto call_11_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_11_1)) == 0) goto loc_74076c;
                    }
                    loc_740760:
                    x21 = (int64_t)((x21 + 48));
                } while (x21 != x22);
            }
            goto loc_74076c;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x256f3b8);
        if (((int32_t)(call_14_1)) == 0) goto loc_7406c8;
        Sexy_RtObject_InitVtable_0x1639f68(g_data_0x256f388);
        *(int64_t*)((char*)(g_data_0x256f388) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x20) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x256f388) + 0x10) = 0;
        *(int64_t*)(g_data_0x256f388) = &vtable_SlotPickLimitingGroup;
        *(uint8_t*)((char*)(g_data_0x256f388) + 0x28) = 0;
        __cxa_atexit@plt(&SlotPickLimitingGroup_vfunc_2_0x740bd4, g_data_0x256f388, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256f3b8);
        goto loc_7406c8;
        // 0x7406a0..0x740808: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x740860 (124 bytes, 31 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7406a0(arg0);
        auto call_0_2 = sub_7406a0(arg0, arg1);
        auto call_0_3 = sub_740ce0(call_0_2, call_0_2, 0);
        if ((*(int32_t*)((char*)(call_0_1) + 0x24) * 60) > call_0_3) {
            return 0;
        }
        auto call_2_1 = sub_7406a0(arg0, arg1);
        return sub_7408dc(call_2_1, call_2_1);
        // 0x740860..0x7408dc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7408dc (760 bytes, 190 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7408dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg1 + 0x8)));
        x21 = (int64_t)((arg1 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_740b48;
            loc_740920: // loop header
            auto call_2_1 = sub_d6e584();
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))) > 0));
            x20 = (int64_t)(call_2_1);
            x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
            if (((int32_t)(x24)) >= 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (*(int64_t*)((char*)(x20) + 0x10) != x22) {
                    local_8 = (int64_t)((arg1 + 1));
                    x25 = 0;
                    loc_740954: // loop header
                    x21 = (int64_t)RtWeakPtr_Resolve((x22 + (x25 << 3)));
                    sub_1314adc(x21, /* sret_x8= */ &local_18);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0xbc));
                    if (((int32_t)(x21)) != 0) {
                        auto call_14_1 = sub_d6f850();
                        auto call_14_2 = sub_d70548(call_14_1, ((int32_t)x21));
                        x27 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x38));
                        x28 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x40));
                        if (x28 != x27) {
                            auto v15_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
                            x22 = (int64_t)(v15_1);
                            x26 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x8));
                            do {
                                auto v16_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1) : *(int64_t*)((char*)((x27 + 0x10)) + 0x8));
                                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1));
                                x9 = (int64_t)(*(uint8_t*)((x27 + 0x10)));
                                x10 = (int64_t)((x27 + 0x10));
                                if (v16_1 == x22) {
                                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x20) : (x10 + 1)));
                                    x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg1) + 0x18)));
                                    if ((((int32_t)x9) & 1) == 0) {
                                        if (x22 == 0) goto loc_740aec;
                                        x9 = 0;
                                        do {
                                            if (((int32_t)(*(uint8_t*)((char*)((x27 + x9)) + 0x11))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_740adc;
                                            x9 = (int64_t)((x9 + 1));
                                        } while (x8 != x9);
                                        goto loc_740aec;
                                    }
                                    if (x22 == 0) goto loc_740aec;
                                    auto call_24_1 = memcmp@plt(x0, x1, x22);
                                    if (((int32_t)(call_24_1)) == 0) goto loc_740aec;
                                }
                                loc_740adc:
                                x27 = (int64_t)((x27 + 40));
                            } while (x27 != x28);
                        }
                    }
                    loc_740b04:
                    x8 = (int64_t)((((int32_t)x24) > 0));
                    if (((int32_t)x24) >= 1) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        x25 = (int64_t)((x25 + 1));
                        if ((uint64_t)(x25) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x10) - x22)) >> 3))) goto loc_740954;
                    }
                }
            }
            x0 = (int64_t)(((((int32_t)x8) != 0) ? ((int32_t)x24) : 0));
            goto loc_740b4c;
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_740920;
        loc_740b48:
        x0 = -1;
        loc_740b4c:
        return x0;
        loc_740aec:
        if (x27 != x28) {
            x24 = (int64_t)((((int32_t)x24) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0x8))) == ((int32_t)x21))))));
        }
        goto loc_740b04;
        // 0x7408dc..0x740bd4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x740c14 (164 bytes, 41 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_7406a0();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)((call_0_1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_740ca8:
                return x0;
            }
            loc_740c3c: // loop header
            auto call_2_1 = sub_8bf6fc();
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_4_1 = sub_111b408(x21);
            return sub_124cf50(x20, x19, call_4_1);
        }
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) goto loc_740c3c;
        goto loc_740ca8;
        // 0x740c14..0x740cb8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x740ce0 (336 bytes, 84 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_740ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_124ceb4(call_0_1, (arg1 + 8));
        x0 = 0x7fffffff;
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) >= 1) {
                x21 = (int64_t)TimeMgr::GetInstance();
                auto call_4_1 = sub_111b408(x21);
                x21 = (int64_t)(call_4_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x22 = (int64_t)(call_5_1);
                }
                auto call_6_1 = sub_111b26c(x22);
                if (((call_6_1) & 1) == 0) {
                    if ((((int32_t)x20) & 1) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (x20 == 0) {
                            auto call_9_1 = operator_new@plt(104);
                            memset@plt(call_9_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_9_1;
                            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_9_1);
                        }
                        auto call_10_1 = sub_111b214(x20);
                        x21 = (int64_t)(call_10_1);
                    }
                }
                auto call_11_1 = std_chrono_system_clock_from_time_t@plt(x21);
                auto call_11_2 = std_chrono_system_clock_from_time_t@plt(x19);
                auto v11_3 = ((int64_t)(((__int128)(int64_t)((call_11_1 - call_11_2)) * (__int128)0x431bde82d7b634db) >> 64));
                x0 = (int64_t)((((int64_t)(v11_3) >> 18) + ((uint64_t)(v11_3) >> 63)));
            }
        }
        return x0;
        // 0x740ce0..0x740e30: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x794bc4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_794bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x794bc4..0x794bc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x794bc8 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_794bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x794bc8..0x794bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x794bcc (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto UniverseMap_getRtClass_0x794bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570680) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("UniverseMap", call_1_2, &UniverseMap_construct_0x794cf8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        }
        return x0;
        // 0x794bcc..0x794c30: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x794c94 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_0_0x794c94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570680) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("UniverseMap", call_1_2, &UniverseMap_construct_0x794cf8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570680));
        }
        return x0;
        // 0x794c94..0x794cf8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x794cf8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_construct_0x794cf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(720);
        sub_794d48();
        return call_0_1;
        // 0x794cf8..0x794d38: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x794d40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_1_0x794d40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x794d40..0x794d48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x794d48 (1024 bytes, 256 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_794d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0;
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_SnapHandler), 1, &vtable_Renderable);
        sub_14cbe14((arg0 + 0x10));
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_UniverseMap + 1280)), 1, (&vtable_UniverseMap + 1336));
        *(__int128*)((arg0 + 0xc8)) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_UniverseMap + 528);
        *(__int128*)(arg0) = simd_insert_u64(std::bit_cast<double>(&vtable_UniverseMap), 1, (&vtable_UniverseMap + 480));
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = &vtable_Sexy_Delegate1_UniverseMapState;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(__int128*)((arg0 + 296)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x118) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x148) = &vtable_Sexy_Delegate1_UniverseMapState;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 376)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0xe0) = -1;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int32_t*)((char*)(arg0) + 0x1bc) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(__int128*)((char*)(arg0) + 0x190) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1a0) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 592));
        sub_12b2b24((arg0 + 608));
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a8) = &vtable_Sexy_Event1_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        sub_12b2cd4((arg0 + 608), arg0);
        *(int32_t*)((char*)(arg0) + 0xd8) = 0x7f7fffff;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        x20 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)((arg0 + 0xc8));
        x23 = (int64_t)((arg0 + 432));
        x27 = (int64_t)((arg0 + 444));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x8 != x28) {
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x28 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x198) = x28;
        *(int64_t*)(x27) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(uint8_t*)((char*)(x23) + 0xa) = 0;
        *(uint16_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)(x23) = 0;
        auto call_5_1 = operator_new@plt(552);
        sub_7a1460(call_5_1);
        *(int64_t*)((char*)(arg0) + 0x1e8) = call_5_1;
        auto call_5_3 = ShowAdvice_getRtClass_0xd281a8();
        auto call_5_4 = sub_8ae4cc(call_5_3, 65, 1);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x80) = 0;
        *(uint16_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = call_5_4;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        auto call_5_5 = operator_new@plt(528);
        sub_12bd3d0(call_5_5, arg0);
        *(int64_t*)((char*)(arg0) + 0x230) = call_5_5;
        sub_1692a6c(call_5_5, 1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x230)))->vfunc_44(0);
        sub_1692e98(*(int64_t*)((char*)(arg0) + 0x230), 0);
        *(float*)(&local_10) = 12.0f;
        *(float*)(&local_14) = 12.0f;
        sub_1692a8c(*(int64_t*)((char*)(arg0) + 0x230), &local_10);
        *(int64_t*)((char*)(arg0) + 0x298) = 0;
        auto vcall_5_11 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x230));
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = -1;
        x0 = (int64_t)(vcall_5_11);
        return x0;
        // 0x794d48..0x795148: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0x7951f0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7951f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x7951f0..0x795208: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x795208 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_795208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x795208..0x795220: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x795220 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_795220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x795220..0x795234: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7956d8 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7956d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc((this + 592));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 592));
        if (((x0) & 1) != 0) {
            if (this->ptr_258 != 0) {
                sub_a217d8();
            }
            auto call_3_1 = sub_5d8abc(x20);
            if (((call_3_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
            this->ptr_258 = 0;
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0x7956d8..0x7957e8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x79585c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x8_vfunc_0_0x79585c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_0_0x795234((this - 8));
        // 0x79585c..0x795864: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795864 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_2_0x795864(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_0_0x795234((this - 16));
        // 0x795864..0x79586c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x79586c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xc8_vfunc_0_0x79586c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_0_0x795234((this - 200));
        // 0x79586c..0x795874: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795874 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xd0_vfunc_0_0x795874(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_0_0x795234((this - 208));
        // 0x795874..0x79587c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7958a0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x8_vfunc_1_0x7958a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseMap_vfunc_0_0x795234((this - 8));
        return operator_delete@plt((this - 8));
        // 0x7958a0..0x7958c8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7958c8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_3_0x7958c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseMap_vfunc_0_0x795234((this - 16));
        return operator_delete@plt((this - 16));
        // 0x7958c8..0x7958f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7958f0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xc8_vfunc_1_0x7958f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseMap_vfunc_0_0x795234((this - 200));
        return operator_delete@plt((this - 200));
        // 0x7958f0..0x795918: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795918 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xd0_vfunc_1_0x795918(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UniverseMap_vfunc_0_0x795234((this - 208));
        return operator_delete@plt((this - 208));
        // 0x795918..0x795940: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795a64 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x8_vfunc_2_0x795a64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_5_0x795940((this - 8));
        // 0x795a64..0x795a6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795a6c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_37_0x795a6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_5_0x795940((this - 16));
        // 0x795a6c..0x795a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x795c0c (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_795c0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(this->i32_e0)) - 2));
        s8 = (float)(0.0f);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->i32_e0)) - 2)))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba76b4) + (x8 << 2)) + g_data_0x1ba76b4)))))) { // jump table @ 0x1ba76b4
                case 0: goto loc_795d38;
                case 1: case 4: goto loc_795c48;
                case 2: case 3: case 5: goto loc_795d3c;
                case 6: goto loc_795cd8;
                default: goto loc_795d3c;
            }
            loc_795d38:
            s8 = (float)(1.0f);
        }
        loc_795d3c: // loop header
        return d8;
        loc_795c48:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(*(float*)((char*)(x0) + 0xd8));
        s10 = (float)((*(float*)((char*)(x0) + 0xd8) + 0.4f));
        if (x19 == 0) {
            auto call_3_1 = operator_new@plt(104);
            auto call_3_2 = memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x20) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_3_2);
            x19 = (int64_t)(call_3_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0x795ca0
        s0 = (float)((s10 - s9));
        if (fabsf(s0) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x19) + 0x24) - s9) / s0), 0.0f); // 0x795cb4
            s0 = (float)(((*(float*)((char*)(x19) + 0x24) - s9) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x795cc0
                s9 = (float)(1.0f);
                if (s0 >= s9) goto loc_795d3c;
                auto call_7_1 = sub_7ca638(3);
                x0 = (int64_t)(call_7_1);
                s8 = (float)((s9 - call_7_1));
                goto loc_795d3c;
            }
            goto loc_795d38;
        }
        goto loc_795d3c;
        loc_795cd8:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(*(float*)((char*)(x0) + 0xd8));
        s10 = (float)((*(float*)((char*)(x0) + 0xd8) + 0.4f));
        if (x19 == 0) {
            auto call_9_1 = operator_new@plt(104);
            auto call_9_2 = memset@plt(call_9_1, 0, 104);
            *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_9_2);
            x19 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0x795d30
        s0 = (float)((s10 - s9));
        if (fabsf(s0) >= 0.001f) goto loc_795d54;
        goto loc_795d38;
        loc_795d54:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x19) + 0x24) - s9) / s0), 0.0f); // 0x795d60
        s0 = (float)(((*(float*)((char*)(x19) + 0x24) - s9) / s0));
        if (s0 <= 0.0f) goto loc_795d3c;
        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x795d6c
        s8 = (float)(1.0f);
        if (s0 >= s8) goto loc_795d3c;
        auto call_15_1 = sub_7ca638(2);
        x0 = (int64_t)(call_15_1);
        s8 = (float)((call_15_1 + 0.0f));
        goto loc_795d3c;
        // 0x795c0c..0x795d88: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x795d88 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_795d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(0xe00);
        local_10 = (int64_t)(call_0_1);
        local_18 = (int64_t)(call_0_1);
        local_20 = (int64_t)((call_0_1 + 3584));
        sub_5c1128(&local_8);
        sub_14a232c("start sort");
        auto call_0_4 = sub_135a674(&local_8);
        sub_14a232c("end sort, start draw");
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        x20 = (int64_t)(*(int64_t*)(call_0_4));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x8));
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
            auto call_3_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x795d88..0x795eb0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x795eb0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_38_0x795eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_6_0x795a74((this - 16));
        // 0x795eb0..0x795eb8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7961c4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_33_0x7961c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_12_0x795ec8((this - 16));
        // 0x7961c4..0x7961cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x796408 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_44_0x796408(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_13_0x7961cc((this - 16), (((int32_t)(arg1)) & 1));
        // 0x796408..0x796414: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x79668c (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xc8_vfunc_3_0x79668c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_12b2ccc((this + 408));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_1e8);
        x9 = (int64_t)((((int64_t)((this->ptr_1f0 - this->ptr_1e8)) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(this);
        if (((int32_t)((((int64_t)((x20->ptr_1f0 - x8)) >> 4) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            auto vcall_1_1 = x8->vfunc_5((x0 + 504));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(vcall_1_1);
            x19 = (int64_t)((prev_x0_1 + 504));
            x21 = (int64_t)(((x9 & 0xffffffff) - 1));
            if (x21 != 0) {
                x20 = (int64_t)((this - 200));
                x22 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x2b0) + x22) - 0x28)))->vfunc_86(x19);
                    x0 = (int64_t)(vcall_3_1);
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return x0;
        // 0x79668c..0x796720: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x796724 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0xc8_vfunc_4_0x796724(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x796724..0x796728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7967e4 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7967e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_12b2ccc((this + 608));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(this);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int32_t)(arg3)));
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xb4))) == 0) goto loc_79683c;
        }
        loc_796824: // loop header
        return x0;
        loc_79683c:
        auto v3_1 = (((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)((char*)(this->ptr_228) + 0x44)))))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_230) + 0x44))));
        auto v3_2 = (((int32_t)((((int32_t)x23) - ((int32_t)(*(int32_t*)((char*)(this->ptr_228) + 0x48)))))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_230) + 0x48))));
        x20 = (int64_t)(v3_2);
        x21 = (int64_t)(v3_1);
        if ((((int32_t)x25) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x1b8));
            if (x0 == 0) goto loc_796950;
            auto vcall_5_1 = x0->vfunc_6(((int32_t)x24), ((int32_t)x23));
            if (((vcall_5_1) & 1) == 0) goto loc_796950;
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x1b8)))->vfunc_5(((int32_t)x24), ((int32_t)x23));
            goto loc_796998;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x190))) & 1) == 0) goto loc_796824;
        auto call_8_1 = sub_a21be4(x19, 0, 0);
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x180));
        if (((int32_t)(x8)) > ((int32_t)x21)) goto loc_796824;
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x188))) + ((int32_t)x8)))) <= ((int32_t)x21)) goto loc_796824;
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x184));
        if (((int32_t)(x8)) > ((int32_t)x20)) goto loc_796824;
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x18c))) + ((int32_t)x8)))) <= ((int32_t)x20)) goto loc_796824;
        auto call_12_1 = sub_a21438(x19, ((int32_t)x21), ((int32_t)x20));
        if (((call_12_1) & 1) != 0) {
            auto call_13_1 = sub_14291c4();
            sub_941738(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(call_13_1) + 0x8) + (this->i32_1f0 * 288)));
            return sub_a22014(x19);
        }
        return sub_797c34(this, x19);
        loc_796950:
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x180));
        if (((int32_t)(x8)) <= ((int32_t)x21)) {
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x188))) + ((int32_t)x8)))) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x184));
                if (((int32_t)(x8)) <= ((int32_t)x20)) goto loc_7969b0;
            }
        }
        x22 = 0;
        loc_79697c: // loop header
        sub_a21438(x19, ((int32_t)x21), ((int32_t)x20));
        loc_796998:
        return sub_a21be4();
        loc_7969b0:
        x22 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x18c))) + ((int32_t)x8)))) > ((int32_t)x20)));
        goto loc_79697c;
        // 0x7967e4..0x7969e4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x7969e4 (836 bytes, 209 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7969e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_e0)) == 2) {
            if (((int32_t)(this->i32_200)) == 0) {
                this->u8_1b9 = 0;
                auto call_2_1 = sub_5c01f8(((int32_t)((((int32_t)(this->i32_54)) + ((int32_t)x1)))), ((int32_t)((((int32_t)(this->i32_58)) + ((int32_t)x2)))), 200);
                x20 = (int64_t)((((int32_t)(this->i32_58)) + ((int32_t)x2)));
                x21 = (int64_t)((((int32_t)(this->i32_54)) + ((int32_t)x1)));
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_7967e4(this, -1, -1, 0);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(this->u8_208)) == 0) goto loc_796cb4;
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    }
                    auto vcall_6_1 = x0->vfunc_3();
                    auto call_6_2 = operator_new@plt(32);
                    local_10 = (int64_t)(call_6_2);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                    *(__int128*)((char*)(call_6_2) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
                    *(__int128*)(call_6_2) = *(__int128*)("nar_universe_intro_tutorial");
                    *(uint8_t*)((char*)(call_6_2) + 0x1b) = 0;
                    sub_1245e5c(vcall_6_1, sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    this->u8_208 = 0;
                    auto call_8_1 = sub_8bf6fc();
                    auto call_8_2 = sub_1245b9c(call_8_1, 17);
                    x19 = (int64_t)(call_8_1);
                    if (((call_8_2) & 1) == 0) {
                        sub_12458dc(x19, 17);
                        auto call_9_2 = sub_147d6e4();
                        if (((call_9_2) & 1) != 0) {
                            sub_1245aec(x19, 19);
                        }
                    }
                    std::string sso_0 = "nar_quest_intro";
                    auto call_11_1 = sub_1245e5c(x19, sp);
                    x0 = (int64_t)(call_11_1);
                    if (((local_0) & 1) == 0) goto loc_796cb4;
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                    goto loc_796cb4;
                }
                x8 = (int64_t)(this->ptr_238);
                if (this->ptr_240 != x8) {
                    x22 = 0;
                    x23 = (int64_t)((this + 608));
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0xb4))) == 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x1b8));
                            if (x0 != 0) {
                                auto vcall_17_1 = x0->vfunc_6(((int32_t)x21), ((int32_t)x20));
                                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_238) + (x22 << 3))) + 0x1b8));
                                if (((vcall_17_1) & 1) != 0) goto loc_796cdc;
                                x8->vfunc_9();
                                x8 = (int64_t)(this->ptr_238);
                            }
                            auto v19_1 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(this->ptr_228) + 0x44)))))) - ((int32_t)(*(int32_t*)((char*)(this->ptr_230) + 0x44))));
                            x2 = (int64_t)(this->ptr_230);
                            x9 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                            x10 = (int64_t)(this->ptr_228);
                            x11 = (int64_t)(v19_1);
                            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 << 3))) + 0x180));
                            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x180))) <= ((int32_t)(x11))) {
                                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x188))) + ((int32_t)x12)))) > ((int32_t)x11)) {
                                    auto v21_1 = (((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))))) - ((int32_t)(*(int32_t*)((char*)(x2) + 0x48))));
                                    x10 = (int64_t)(v21_1);
                                    x11 = (int64_t)(*(int32_t*)((char*)(x9) + 0x184));
                                    if (((int32_t)(x11)) <= ((int32_t)(x10))) {
                                        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x18c))) + ((int32_t)x11)))) > ((int32_t)x10)) {
                                            sub_12b2b7c(x23, ((int32_t)x22));
                                            x8 = (int64_t)(this->ptr_238);
                                        }
                                    }
                                }
                            }
                        }
                        x22 = (int64_t)((x22 + 1));
                    } while ((uint64_t)(((int64_t)((this->ptr_240 - x8)) >> 3)) > (uint64_t)(x22));
                }
                auto vcall_25_1 = ((RtObject*)(this->ptr_1e8))->vfunc_6(((int32_t)x21), ((int32_t)x20));
                x8 = (int64_t)(this->ptr_1e8);
                if (((vcall_25_1) & 1) != 0) {
                    x8->vfunc_4(((int32_t)x21), ((int32_t)x20));
                    x0 = (int64_t)(this);
                    x1 = -1;
                    x2 = -1;
                } else {
                    sub_7a2690(x8);
                    x0 = (int64_t)(this);
                    x1 = (int64_t)(((int32_t)x21));
                    x2 = (int64_t)(((int32_t)x20));
                }
                auto call_28_1 = sub_7967e4(x0, x1, x2, 0);
                x0 = (int64_t)(call_28_1);
            }
        }
        loc_796cb4: // loop header
        return x0;
        loc_796cdc:
        auto vcall_31_1 = x8->vfunc_4(((int32_t)x21), ((int32_t)x20));
        x0 = (int64_t)(vcall_31_1);
        goto loc_796cb4;
        // 0x7969e4..0x796d28: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0x796d2c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_67_0x796d2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x796d2c..0x796d30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x796e8c (196 bytes, 49 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_76_0x796e8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_1b8 == 0) {
            *(int64_t*)((char*)((x0 - 16)) + 0x1c8) = *(int64_t*)(x1);
            x19 = (int64_t)((x0 - 16));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xe0))) == 2) {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x200))) == 0) {
                    auto v3_1 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x54))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10))))));
                    auto v3_2 = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14))))));
                    auto call_3_3 = sub_5c011c(v3_1, v3_2, 200);
                    x0 = (int64_t)(call_3_3);
                    x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x54))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x10)))));
                    x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x58))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x14)))));
                    x22 = (int64_t)(*(int32_t*)((char*)(x1) + 0x10));
                    x23 = (int64_t)(*(int32_t*)((char*)(x1) + 0x14));
                    if (((x0) & 1) == 0) {
                        auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x1e8)))->vfunc_6(((int32_t)x20), ((int32_t)x21));
                        x0 = (int64_t)(vcall_4_1);
                        if (((x0) & 1) == 0) goto loc_796f1c;
                    }
                }
            }
        }
        return x0;
        loc_796f1c:
        *(uint16_t*)((char*)(x19) + 0x1b8) = 0x100;
        *(int64_t*)((char*)(x19) + 0x1a8) = (((uint64_t)(uint32_t)(((int32_t)x22))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
        *(int64_t*)((char*)(x19) + 0x1b0) = (((uint64_t)(uint32_t)(((int32_t)x22))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
        return sub_7967e4(x19, ((int32_t)x20), ((int32_t)x21), 1);
        // 0x796e8c..0x796f50: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x796f74 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_78_0x796f74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (x0->ptr_1b8 == *(int64_t*)(x1)) {
            *(int64_t*)((char*)((x0 - 16)) + 0x1c8) = 0;
            return sub_7969e4((x0 - 16), ((int32_t)(*(int32_t*)((char*)(x1) + 0x10))), *(int32_t*)((char*)(x1) + 0x14));
        }
        return x0;
        // 0x796f74..0x796f9c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x79704c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_77_0x79704c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UniverseMap_vfunc_9_0x796f9c((this - 16));
        // 0x79704c..0x797054: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x797064 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_79_0x797064(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_1b8 = 0;
        return sub_7969e4((this - 16), -100, -100);
        // 0x797064..0x79707c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7970d4 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7970d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_14291c4(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_238);
        x9 = (int64_t)((this->ptr_240 - this->ptr_238));
        x20 = (int64_t)(call_0_1);
        if ((this->ptr_240 - x8) != 0) {
            x23 = 0;
            x24 = (int64_t)(((int64_t)(x9) >> 3));
            x25 = 288;
            loc_797124:
            auto v3_1 = (*(int64_t*)((char*)(x20) + 0x8) + (*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x194) * x25));
            auto call_3_2 = sub_d96d4c(x20, v3_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
            x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x194));
            if (((call_3_2) & 1) != 0) {
                sub_a22124(x21);
            } else {
                sub_a2214c(x21);
                x8 = (int64_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x20) + 0x8) + (x27 * x25))) + 0x18));
                x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_7971d4;
                    loc_797178: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xfa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0xfa8));
                    }
                    auto vcall_9_1 = x0->vfunc_3();
                    auto call_9_2 = sub_8c0164((x28 + (x27 * x25)), vcall_9_1);
                    if (((call_9_2) & 1) != 0) goto loc_7971d4;
                    sub_a221f4(x21, 1);
                    goto loc_7971e0;
                }
                if (*(int64_t*)((char*)((x28 + (x27 * x25))) + 0x20) != 0) goto loc_797178;
                loc_7971d4:
                sub_a22100(x21, 1);
                loc_7971e0:
                sub_a1f550(x21);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_238) + (x23 << 3))) + 0x1b8));
            if (x0 != 0) {
                auto call_15_1 = sub_133f738();
                x0 = (int64_t)(call_15_1);
            }
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(x24) > (uint64_t)(x23)) goto loc_797120;
        }
        return x0;
        loc_797120: // loop header
        x8 = (int64_t)(this->ptr_238);
        goto loc_797124;
        // 0x7970d4..0x797238: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x797c34 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x194)));
        auto call_0_1 = sub_a1f538(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14291c4();
            sub_941738(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(call_1_1) + 0x8) + (*(int32_t*)((char*)(arg0) + 0x1f0) * 288)));
            loc_797c98: // loop header
            auto call_2_1 = sub_a22014(arg1);
            x0 = (int64_t)(call_2_1);
            goto loc_797d38;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x190))) & (1ULL << 1)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1b8));
            if (x8 != 0) {
                x0 = (int64_t)((arg0 + 464));
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(x8) + 0x230) + 32));
                x9 = (int64_t)(*(int64_t*)((char*)(prev_x8_5) + 0x230));
                if (x0 != x8) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x28)) + 0x30) : (x8 + 1));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0x20)) >> 1) : *(int64_t*)((char*)(x9) + 0x28));
                    sub_5afa28(x0, v6_1, v6_2);
                }
            }
            auto call_7_1 = sub_75c2b8();
            std::string sso_0 = "UniversalMap";
            auto call_7_2 = sub_75c7c0(call_7_1, sp);
            x0 = (int64_t)(call_7_2);
            x21 = (int64_t)(((int32_t)(call_7_2)));
            if ((((int32_t)x21) & 1) == 0) goto loc_797d5c;
        }
        loc_797d38:
        return x0;
        loc_797d5c:
        sub_797db4(arg0, *(int32_t*)((char*)(arg0) + 0x1f0));
        goto loc_797c98;
        // 0x797c34..0x797d8c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x797d8c (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7970d4(arg0);
        return UniverseMapScrollSnapper_vfunc_2_0x12b2b44((arg0 + 608), *(int64_t*)((char*)(arg0) + 0x230));
        // 0x797d8c..0x797db4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x797db4 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0x1e8) != 0) {
            sub_7a2690();
        }
        auto call_2_1 = sub_14291c4();
        auto call_2_2 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(call_2_1) + 0x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(288))));
        x22 = (int64_t)(call_2_1);
        x23 = 0x2593760;
        if (((call_2_2) & 1) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d0));
            x20 = (int64_t)((arg0 + 464));
            if (((x8) & 1) != 0) goto loc_797e38;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_797e84;
            goto loc_797e40;
        }
        return sub_94046c(*(int64_t*)(x23));
        loc_797e38:
        if (*(int64_t*)((char*)(arg0) + 0x1d8) == 0) {
            loc_797e40:
            auto call_8_1 = sub_142b8c4((*(int64_t*)((char*)(x22) + 0x8) + (((int32_t)(x21)) * 288)));
            x0 = (int64_t)(call_8_1);
            if (x0 != 0) {
                x8 = (int64_t)((x0 + 32));
                if (x20 != x8) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x20)) >> 1) : *(int64_t*)((char*)(x0) + 0x28));
                    sub_5afa28(x20, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x30) : (x8 + 1)), v10_1);
                }
            }
        }
        loc_797e84:
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95908(call_11_1, x20);
        x21 = (int64_t)(call_11_2);
        if (x21 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
            }
            auto vcall_14_1 = x0->vfunc_3();
            sub_1240e00(vcall_14_1, (x21 + 56));
        }
        sub_7b247c(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xac8), x20, 0);
        return sub_797960(arg0, x20);
        // 0x797db4..0x797f10: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x797f94 (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto UniverseMap_0x10_vfunc_41_0x797f94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x8 = (int64_t)(this->ptr_230);
        x9 = (int64_t)(this->ptr_228);
        if (x8 != x9) {
            x20 = 0;
            do {
                if (*(int64_t*)((char*)(*(int64_t*)((char*)(x9) + (x20 << 3))) + 0x1b8) != 0) {
                    auto call_3_1 = sub_133f9c0();
                    if (((call_3_1) & 1) != 0) goto loc_797fec;
                    x8 = (int64_t)(this->ptr_230);
                    x9 = (int64_t)(this->ptr_228);
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((x8 - x9)) >> 3)));
        }
        x0 = 0;
        loc_798008:
        return x0;
        loc_797fec:
        auto v7_1 = *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_228) + (x20 << 3))) + 0x1b8))) + 0x48);
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_228) + (x20 << 3))) + 0x1b8)))->vfunc_9();
        x0 = 1;
        goto loc_798008;
        // 0x797f94..0x798014: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x798790 (1256 bytes, 314 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_141cb38(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = operator_new@plt(32);
            local_20 = (int64_t)(call_3_2);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
            *(__int128*)(call_3_2) = *(__int128*)("nar_universe_intro_tutorial");
            *(uint8_t*)((char*)(call_3_2) + 0x1b) = 0;
            sub_1245e5c(vcall_3_1, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_1692e98(*(int64_t*)((char*)(arg0) + 0x230), 0);
            auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x230)))->vfunc_50(0);
            x0 = (int64_t)(vcall_5_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
            if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) == 0) goto loc_798bbc;
            int64_t prev_x9_6 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_6) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_6) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) >= (uint64_t)(2)) goto loc_798a38;
            x10 = 0;
            goto loc_798a64;
        }
        std::string sso_10 = "UIWorldMapQuestButton";
        auto call_8_1 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_1);
        if (x20 != 0) {
            auto call_11_1 = WorldMap_QuestButton_getRtClass_0x126a674();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            x0 = (int64_t)(vcall_11_2);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x208) = 1;
                sub_798c78(arg0);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x230)) + 0x71) = 0;
                *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4)));
                sub_5bd7b0(x20);
                auto v12_3 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x60))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x60))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x60))) + 1));
                auto v12_4 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x64))) + 1));
                auto call_12_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 5);
                auto v12_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) + ((int32_t)(((int32_t)(v12_3))) >> 1)))) + ((int32_t)(call_12_5)));
                auto vcall_12_7 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
                auto call_12_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60);
                auto v12_9 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x5c))) + ((int32_t)(((int32_t)(v12_4))) >> 1)))) + ((int32_t)(call_12_8)));
                *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(v12_6)) + ((int32_t)(*(int32_t*)(vcall_12_7)))))))));
                *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(v12_9)))));
                auto call_12_10 = Effect_BouncingArrow_getRtClass_0x1040f64();
                auto call_12_11 = sub_8ae4cc(call_12_10, 75, 1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_12_11 + 8));
                sub_14d90fc(&local_10, sp);
                sub_14d91c8((arg0 + 592), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)(call_12_18);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 592));
                sub_ac4638(x21, 1);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_ac46c4(x21, &local_8, 900000);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1041708(x20, 3.1415927f);
                sso_10 = "UIWorldMapBackButton";
                auto call_29_3 = sub_5beb44(&sso_10);
                *(int32_t*)((char*)(call_29_3) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_29_3) + 0x90))) | 4)));
                x0 = (int64_t)(call_29_3);
                *(uint8_t*)((char*)(arg0) + 0x209) = 1;
            }
        }
        loc_798bbc:
        *(int32_t*)((char*)(arg0) + 0x200) = 0;
        return x0;
        loc_798a38:
        x10 = (int64_t)((x11 & 0xfffffffffffffffe));
        x12 = (int64_t)((x8 + 8));
        x13 = (int64_t)((x11 & 0xfffffffffffffffe));
        do {
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = 0;
            *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = 0;
            x12 = (int64_t)((x12 + 16));
            x13 = (int64_t)((x13 - 2));
        } while (x13 != 0);
        if (x11 != x10) {
            loc_798a64: // loop header
            *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = 0;
            x10 = (int64_t)((x10 + 1));
            if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_798a64;
        }
        goto loc_798bbc;
        // 0x798790..0x798c78: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x798c78 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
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
        loc_798d2c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb)));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_798d2c;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x20 != x19) {
            do {
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_50(1);
                x0 = (int64_t)(vcall_10_1);
                x20 = (int64_t)((x20 + 0x8));
            } while (x19 != x20);
        }
        return x0;
        // 0x798c78..0x798e90: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x798e90 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x2c8) = 0;
        return;
        // 0x798e90..0x798e98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x798f08 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(328);
        sub_8ac00c();
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x798fd4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_8ac0f0(call_0_1, ((int32_t)(((int32_t)(arg1)))), &local_8);
        auto call_0_4 = sub_81c4fc(call_0_1);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x798f08..0x798fd4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x798fd4 (268 bytes, 67 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x20 != x8) {
            x21 = (int64_t)(*(int32_t*)(x20));
            x22 = (int64_t)(((int64_t)((x8 - (x20 + 0x4))) >> 2));
            if ((x8 - (x20 + 0x4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x218) = (x20 + (x22 << 2));
            return sub_798f08(arg0, ((int32_t)x21));
        }
        sub_1692e98(*(int64_t*)((char*)(arg0) + 0x230), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x230)))->vfunc_50(0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            int64_t prev_x9_5 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_5) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_5) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = 0;
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = 0;
                    x12 = (int64_t)((x12 + 16));
                    x13 = (int64_t)((x13 - 2));
                } while (x13 != 0);
                if (x11 == x10) {
                    loc_7990c0:
                    auto call_11_1 = sub_799198(arg0, *(int32_t*)((char*)(arg0) + 0x200));
                    *(int32_t*)((char*)(arg0) + 0x200) = 0;
                    return call_11_1;
                }
            }
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = 0;
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        goto loc_7990c0;
        // 0x798fd4..0x7990e0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x799198 (716 bytes, 179 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_799198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            if (((int32_t)x21) == 2) goto loc_799274;
            if (((int32_t)x21) != 1) goto loc_7993f8;
            auto call_5_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_5_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_5_1) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
            *(__int128*)(call_5_1) = *(__int128*)("nar_universe_intro_tutorial");
            *(uint8_t*)((char*)(call_5_1) + 0x1b) = 0;
            auto call_5_2 = sub_1245e5c(x20, sp);
            x0 = (int64_t)(call_5_2);
            goto loc_7993e8;
        }
        auto call_6_1 = sub_168908c(5, "Invalid Player Pointer in Map Conversion", g_data_0x1c7dc30);
        x0 = (int64_t)(call_6_1);
        loc_7993f8:
        return x0;
        loc_799274:
        auto call_7_1 = sub_12453e8(x20);
        if (((call_7_1) & 1) == 0) {
            sub_1245400(x20, 2);
        }
        sub_1240f14(x20, /* sret_x8= */ sp);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2570688))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2570688) + 0x10) : (g_data_0x2570688 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2570688))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2570688)) >> 1) : *(int64_t*)((char*)(g_data_0x2570688) + 0x8));
            sub_5afa28(sp, v10_1, v10_2);
        }
        auto call_11_1 = sub_1429ba8();
        auto call_11_2 = sub_d95710(call_11_1, sp);
        x21 = (int64_t)(call_11_2);
        if (x21 == 0) {
            auto call_12_1 = sub_1429ba8();
            auto call_12_2 = sub_d95710(call_12_1, g_data_0x2570688);
            x21 = (int64_t)(call_12_2);
        }
        auto call_13_1 = sub_14291c4();
        x0 = (int64_t)(call_13_1);
        x8 = (int64_t)((*(int64_t*)((char*)(call_13_1) + 0x10) - *(int64_t*)((char*)(call_13_1) + 0x8)));
        x23 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x8));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x38)) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x40));
            x20 = 0;
            int64_t prev_x21_14 = x21;
            x21 = (int64_t)(v14_1);
            x24 = (int64_t)(*(int64_t*)((char*)(prev_x21_14) + 0x168));
            x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(prev_x21_14) + 0x168)) + 0x38));
            x26 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
            x27 = (int64_t)((*(int64_t*)((char*)(prev_x21_14) + 0x168) + 57));
            x28 = 288;
            do {
                auto v15_1 = (((((int32_t)(*(uint8_t*)((x23 + (x20 * x28))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x20 * x28)))) >> 1) : *(int64_t*)((char*)((x23 + (x20 * x28))) + 0x8));
                x8 = (int64_t)((x23 + (x20 * x28)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x20 * x28)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x23 + (x20 * x28))));
                if (v15_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x20 * x28))) + 0x10) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x25) & 1) == 0) ? x27 : *(int64_t*)((char*)(x24) + 0x48)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) goto loc_7993dc;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_7993cc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_7993dc;
                    }
                    if (x21 == 0) goto loc_7993dc;
                    auto call_23_1 = memcmp@plt(x0, x1, x21);
                    x0 = (int64_t)(call_23_1);
                    if (((int32_t)(x0)) == 0) goto loc_7993dc;
                }
                loc_7993cc:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x26) > (uint64_t)(x20));
        }
        loc_7993e8:
        if (((local_0) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_28_1);
        }
        goto loc_7993f8;
        loc_7993dc:
        auto call_26_1 = sub_797db4(arg0, ((int32_t)x20));
        x0 = (int64_t)(call_26_1);
        goto loc_7993e8;
        // 0x799198..0x799464: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x799468 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_799468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x799468..0x79946c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x79946c (2096 bytes, 524 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79946c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x28 = (int64_t)(sret_x8);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        local_60 = 0;
        local_50 = 0;
        x21 = (int64_t)((*(int64_t*)((char*)(vcall_2_1) + 0x1f0) - *(int64_t*)((char*)(vcall_2_1) + 0x1e8)));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x1e8));
        if (x21 != 0) {
            x19 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x19) >> 62) != 0) goto loc_799b04;
            auto call_4_1 = operator_new@plt(x21);
            local_30 = (int64_t)(((char*)(&local_50) + 8));
            local_60 = (int64_t)((call_4_1 + (x19 << 2)));
            x20 = (int64_t)(call_4_1);
            x25 = (int64_t)(call_4_1);
            if (x21 < 1) goto loc_799558;
            memcpy@plt(x20, x22, x21);
            x20 = (int64_t)((x20 + x21));
            goto loc_799558;
        }
        local_30 = (int64_t)(((char*)(&local_50) + 8));
        x20 = 0;
        x25 = 0;
        loc_799558:
        *(__int128*)(&local_m30) = 0.0;
        *(__int128*)((char*)(&local_m30) + 0x10) = 0.0;
        local_m10 = 0x3f800000;
        if (x25 != x20) {
            local_18 = (int64_t)(((char*)(&local_m30) + 16));
            x26 = (int64_t)((&local_70 | 1));
            do {
                sub_1081618(*(int32_t*)(x25), /* sret_x8= */ &local_48);
                auto call_9_2 = sub_5d8abc(&local_48);
                if (((call_9_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    auto call_14_2 = sub_108127c(x21);
                    local_70 = 0;
                    local_78 = 0;
                    local_80 = 0;
                    auto call_14_3 = strlen@plt(call_14_2);
                    x21 = (int64_t)(call_14_2);
                    x22 = (int64_t)(call_14_3);
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_799afc;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_70 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)(x26);
                        if (x22 != 0) goto loc_799664;
                        goto loc_799674;
                    }
                    auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_70 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_18_1);
                    loc_799664:
                    memcpy@plt(x23, x21, x22);
                    loc_799674:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    auto call_20_1 = sub_7a082c(&local_68, ((((local_70) & 1) == 0) ? x26 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                    x21 = (int64_t)(call_20_1);
                    x24 = (int64_t)(local_m28);
                    if (x24 != 0) {
                        x14 = (int64_t)((x24 - 1));
                        x28 = (int64_t)(((x24 - 1) & x24));
                        if ((x14 & x24) != 0) {
                            x27 = (int64_t)(x21);
                            if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_7996cc;
                            x27 = (int64_t)((x21 - (((uint64_t)(x21) / (uint64_t)(x24)) * x24)));
                            goto loc_7996cc;
                        }
                        x27 = (int64_t)((x14 & x21));
                        loc_7996cc:
                        x8 = (int64_t)(*(int64_t*)((char*)(local_m30) + (x27 << 3)));
                        if (x8 != 0) {
                            x23 = (int64_t)(*(int64_t*)(x8));
                            if (x23 != 0) {
                                local_14 = (int64_t)(((int32_t)((((int32_t)(local_70)) & 1))));
                                x22 = (int64_t)(((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                                x26 = (int64_t)(((((local_70) & 1) == 0) ? local_38 : local_80));
                                do {
                                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                                    if (x8 != x21) {
                                        if (x28 != 0) {
                                            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_799734;
                                            if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_79973c;
                                            goto loc_7997cc;
                                        }
                                        x8 = (int64_t)((x8 & x14));
                                        loc_799734:
                                        if (x8 != x27) goto loc_7997cc;
                                    }
                                    loc_79973c:
                                    auto v35_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x10))) >> 1) : *(int64_t*)((char*)((x23 + 0x10)) + 0x8));
                                    x8 = (int64_t)((x23 + 0x10));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + 0x10))) >> 1));
                                    x10 = (int64_t)(*(uint8_t*)((x23 + 0x10)));
                                    if (v35_1 == x22) {
                                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x20) : (x8 + 1)));
                                        if ((((int32_t)x10) & 1) == 0) {
                                            if (x22 == 0) goto loc_799880;
                                            x8 = (int64_t)((x8 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x26);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_7997c4;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_799880;
                                        }
                                        if (x22 == 0) goto loc_799880;
                                        auto call_43_1 = memcmp@plt(x0, x26, x22);
                                        if (((int32_t)(call_43_1)) == 0) goto loc_799880;
                                    }
                                    loc_7997c4:
                                    x23 = (int64_t)(*(int64_t*)(x23));
                                } while (x23 != 0);
                            }
                        }
                        loc_7997cc:
                    }
                    auto call_46_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_46_1) + 0x20) = local_80;
                    *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(&local_70);
                    local_78 = 0;
                    local_80 = 0;
                    local_70 = 0;
                    *(int64_t*)(call_46_1) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = x21;
                    x22 = (int64_t)(call_46_1);
                    s0 = (float)(*(float*)(&local_m10));
                    s1 = (float)(((float)((uint64_t)((local_m18 + 1)))));
                    if (x24 != 0) {
                        nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x24)))), s1); // 0x799818
                        if ((s0 * ((float)((uint64_t)(x24)))) >= s1) goto loc_7998a8;
                    }
                    x8 = (int64_t)((x24 << 1));
                    if ((uint64_t)(x24) >= (uint64_t)(3)) {
                        x9 = (int64_t)((((x24 - 1) & x24) != 0));
                    } else {
                        x9 = 1;
                    }
                    auto v51_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
                    sub_7a0744(&local_m30, v51_1, (s1 / s0));
                    x8 = (int64_t)((local_m28 - 1));
                    x24 = (int64_t)(local_m28);
                    if ((x8 & x24) != 0) {
                        if ((uint64_t)(x21) >= (uint64_t)(x24)) goto loc_7998a0;
                        x27 = (int64_t)(x21);
                        goto loc_7998a8;
                    }
                    x27 = (int64_t)((x8 & x21));
                    loc_7998a8:
                    x8 = (int64_t)(*(int64_t*)((char*)(local_m30) + (x27 << 3)));
                    x9 = (int64_t)(local_m30);
                    if (x8 != 0) {
                        *(int64_t*)(x22) = *(int64_t*)(x8);
                    } else {
                        local_m20 = (int64_t)(x22);
                        *(int64_t*)(x22) = local_m20;
                        *(int64_t*)((char*)(x9) + (x27 << 3)) = local_18;
                        x8 = (int64_t)(*(int64_t*)(x22));
                        if (x8 == 0) goto loc_799918;
                        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x9 = (int64_t)((x24 - 1));
                        if ((x9 & x24) != 0) {
                            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_79990c;
                            x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)));
                            goto loc_79990c;
                        }
                        x8 = (int64_t)((x8 & x9));
                        loc_79990c:
                        x8 = (int64_t)((local_m30 + (x8 << 3)));
                    }
                    *(int64_t*)(x8) = x22;
                    loc_799918:
                    local_m18 = (int64_t)((local_m18 + 1));
                    if (((int32_t)((((int32_t)(local_70)) & 1))) != 0) {
                        loc_799930:
                        operator_delete@plt(local_80);
                    }
                }
                loc_799938:
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x25 = (int64_t)((x25 + 4));
            } while (x25 != x20);
        }
        auto call_70_1 = sub_14291c4();
        x20 = (int64_t)(*(int64_t*)((char*)(call_70_1) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(call_70_1) + 0x10));
        if (x20 != x26) {
            x21 = (int64_t)(((char*)(&local_70) + 24));
            do {
                sub_799c9c(&local_70, x20);
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
                if (x0 == 0) {
                    auto call_73_1 = operator_new@plt(232);
                    sub_9ea554(call_73_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
                }
                auto vcall_74_1 = x0->vfunc_3();
                auto call_74_2 = sub_8c0164(&local_70, vcall_74_1);
                if (((call_74_2) & 1) == 0) {
                    auto call_75_1 = sub_7a0f4c(&local_m30, x21);
                    if (call_75_1 != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if (x22 != *(int64_t*)((char*)(x28) + 0x10)) {
                            *(int64_t*)((char*)(x22) + 0x8) = 0;
                            *(int64_t*)((char*)(x22) + 0x10) = 0;
                            *(int64_t*)(x22) = 0;
                            if (((local_70) & 1) != 0) goto loc_7999fc;
                            *(int64_t*)((char*)(x22) + 0x10) = local_80;
                            *(__int128*)(x22) = *(__int128*)(&local_70);
                            goto loc_799a58;
                        }
                        sub_5ac6ac(x28, &local_70);
                    }
                }
                loc_799a64:
                sub_79a108(&local_70);
                x20 = (int64_t)((x20 + 288));
            } while (x26 != x20);
        }
        x19 = (int64_t)(local_m20);
        if (x19 != 0) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x19) + 0x20));
                }
                operator_delete@plt(x19);
                x19 = (int64_t)(x20);
            } while (x19 != 0);
        }
        local_m30 = 0;
        x0 = (int64_t)(local_m30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            *(int64_t*)(local_30) = x0;
            auto call_96_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_96_1);
        }
        return x0;
        loc_799880:
        if (((int32_t)(local_14)) == 0) {
            goto loc_799938;
        }
        goto loc_799930;
        loc_7998a0:
        x27 = (int64_t)((x21 - (((uint64_t)(x21) / (uint64_t)(x24)) * x24)));
        goto loc_7998a8;
        loc_7999fc:
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_799a44;
                goto loc_799a54;
            }
            auto call_84_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_84_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_84_1);
            loc_799a44:
            memcpy@plt(x22, x24, x23);
            loc_799a54:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_799a58:
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 24);
            goto loc_799a64;
        }
        throw_length_error_0x5ac64c(x22);
        loc_799afc:
        throw_length_error_0x5ac64c(&local_70);
        loc_799b04:
        throw_length_error_0x5ac8b8(&local_50);
        // 0x79946c..0x799c9c: 524 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 146 basic blocks (13 unwind)
    }

    // helper @ 0x79a1f8 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79a1f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x27 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x27 != x28) {
            x20 = (int64_t)((this + 608));
            do {
                local_40 = 0;
                local_30 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x27);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    if (x0 != 0) goto loc_79a300;
                    goto loc_79a2e8;
                }
                x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_79a478;
                x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_79a2cc;
                    goto loc_79a2dc;
                }
                auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_9_1);
                loc_79a2cc:
                memcpy@plt(x24, x23, x22);
                loc_79a2dc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                if (x0 == 0) {
                    loc_79a2e8:
                    auto call_12_1 = operator_new@plt(232);
                    sub_9ea554(call_12_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    x22 = (int64_t)(call_12_1);
                }
                loc_79a300:
                auto vcall_13_1 = x0->vfunc_3();
                auto call_13_2 = sub_8c0164(&local_30, vcall_13_1);
                if (((call_13_2) & 1) == 0) {
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_30) & 1) == 0) {
                        local_20 = (int64_t)(local_40);
                        *(__int128*)(&local_10) = *(__int128*)(&local_30);
                    } else {
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_79a480;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_79a38c;
                            goto loc_79a39c;
                        }
                        auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_20_1);
                        loc_79a38c:
                        memcpy@plt(x24, x23, x22);
                        loc_79a39c:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                    }
                    sub_79a4ec(this, &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_25_1 = sub_12b2ccc(x20);
                    x22 = (int64_t)(call_25_1);
                    if (x22 != 0) {
                        sub_a220d0(x22, 1);
                        sub_a21f54(x22);
                        sub_a220d0(x22, 0);
                        sub_a22100(x22, 1);
                        sub_7f3350(this->ptr_298);
                        sub_142a538(&local_30, 0);
                        sub_96c79c(*(int64_t*)(0x2513070), 0xc2d008);
                    }
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x27 = (int64_t)((x27 + 24));
            } while (x28 != x27);
        }
        sub_d6f850();
        auto call_30_2 = sub_d73268();
        x0 = (int64_t)(call_30_2);
        return x0;
        loc_79a478:
        throw_length_error_0x5ac64c(&local_30);
        loc_79a480:
        throw_length_error_0x5ac64c(&local_10);
        // 0x79a1f8..0x79a4ec: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x79a6d4 (760 bytes, 190 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79a6d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        this->i32_200 = 1;
        ((RtObject*)(this->ptr_230))->vfunc_44(1);
        sub_1692e98(this->ptr_230, 0);
        ((RtObject*)(this->ptr_230))->vfunc_50(1);
        x8 = (int64_t)(this->ptr_238);
        x9 = (int64_t)((this->ptr_240 - this->ptr_238));
        x22 = 1;
        if ((this->ptr_240 - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_79a7ac;
            }
            x11 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_79a7ac:
        auto call_8_1 = sub_d6f850();
        auto call_8_2 = sub_d6e584();
        *(uint8_t*)((char*)(call_8_1) + 0xa0) = ((int32_t)x22);
        sub_d714dc(call_8_1);
        auto call_8_4 = sub_141cb38();
        x20 = (int64_t)(call_8_2);
        x21 = (int64_t)(call_8_1);
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = sub_8bf6fc();
            *(int32_t*)((char*)(call_9_1) + 0x8) = 17;
            auto call_9_2 = sub_147d6e4();
            if (((call_9_2) & 1) != 0) {
                std::string sso_30 = "FINISH_EGYPT_7";
                auto call_10_1 = sub_8bf6fc();
                local_28 = 0;
                local_18 = 12;
                auto call_10_2 = sub_1241534(call_10_1, &local_18);
                x22 = (int64_t)(((int32_t)(call_10_2)));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if ((((int32_t)x22) & 1) == 0) {
                    auto call_13_1 = sub_d78bfc(x20, &sso_30);
                    if (((call_13_1) & 1) == 0) {
                        sub_d6f0c8(x21, &sso_30, /* sret_x8= */ &local_8);
                        sub_d700b0(x20, &local_8, /* sret_x8= */ &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                }
            }
        }
        auto call_17_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_17_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(uint8_t*)((char*)(call_17_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_17_1) + 0xf) = *(int64_t*)((char*)("universe_intro_tutorial") + 0xf);
        *(__int128*)(call_17_1) = *(__int128*)("universe_intro_tutorial");
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x798790);
        auto call_17_2 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_30, &local_48);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0)) + 0x1d7) = 1;
        x0 = (int64_t)(call_17_2);
        if (((local_30) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x79a6d4..0x79a9cc: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x79a9cc (792 bytes, 198 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79a9cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_4 = 0;
        this->i32_200 = 2;
        sub_1692e98(this->ptr_230, 0);
        ((RtObject*)(this->ptr_230))->vfunc_50(1);
        x8 = (int64_t)(this->ptr_238);
        x9 = (int64_t)((this->ptr_240 - this->ptr_238));
        if ((this->ptr_240 - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_79aa90;
            }
            x11 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_79aa90:
        this->ptr_218 = this->ptr_210;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_10_1 = x0->vfunc_3();
        local_4 = 0;
        x8 = (int64_t)(this->ptr_218);
        x20 = (int64_t)((this + 528));
        x21 = (int64_t)(vcall_10_1);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_220)) {
            *(int32_t*)(x8) = 0;
            this->ptr_218 = (x8 + 0x4);
        } else {
            sub_7a1104(x20, &local_4);
        }
        auto call_13_1 = sub_12454ec(x21);
        if (((int32_t)(*(int32_t*)((char*)(call_13_1) + 0xc))) >= 1) {
            local_4 = 1;
            x8 = 1;
            x9 = (int64_t)(this->ptr_218);
            if ((uint64_t)(x9) < (uint64_t)(this->ptr_220)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                this->ptr_218 = (x9 + 0x4);
            } else {
                sub_7a1104(x20, &local_4);
            }
        }
        auto call_17_1 = sub_12454ec(x21);
        if (((int32_t)(*(int32_t*)((char*)(call_17_1) + 0x4))) >= 1) {
            local_4 = 2;
            x8 = 2;
            x9 = (int64_t)(this->ptr_218);
            if ((uint64_t)(x9) < (uint64_t)(this->ptr_220)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                this->ptr_218 = (x9 + 0x4);
            } else {
                sub_7a1104(x20, &local_4);
            }
        }
        auto call_21_1 = sub_12454ec(x21);
        if (((int32_t)(*(int32_t*)((char*)(call_21_1) + 0x10))) >= 1) {
            local_4 = 3;
            x8 = 3;
            x9 = (int64_t)(this->ptr_218);
            if ((uint64_t)(x9) < (uint64_t)(this->ptr_220)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                this->ptr_218 = (x9 + 0x4);
            } else {
                sub_7a1104(x20, &local_4);
            }
        }
        x8 = (int64_t)(this->ptr_218);
        x20 = (int64_t)(this->ptr_210);
        if (x20 != x8) {
            x21 = (int64_t)(*(int32_t*)(x20));
            x23 = (int64_t)(((int64_t)((x8 - (x20 + 0x4))) >> 2));
            if ((x8 - (x20 + 0x4)) != 0) {
                memmove@plt(x20);
            }
            this->ptr_218 = (x20 + (x23 << 2));
            auto call_28_1 = sub_798f08(this, ((int32_t)x21));
            x0 = (int64_t)(call_28_1);
            goto loc_79aca4;
        }
        sub_1692e98(this->ptr_230, 0);
        ((RtObject*)(this->ptr_230))->vfunc_50(0);
        x8 = (int64_t)(this->ptr_238);
        x9 = (int64_t)((this->ptr_240 - this->ptr_238));
        if ((this->ptr_240 - x8) != 0) {
            int64_t prev_x9_30 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_30) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_30) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x210) = 0;
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x210) = 0;
                    x12 = (int64_t)((x12 + 16));
                    x13 = (int64_t)((x13 - 2));
                } while (x13 != 0);
                if (x11 == x10) goto loc_79ac94;
            }
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = 0;
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_79ac94:
        auto call_36_1 = sub_799198(this, this->i32_200);
        this->i32_200 = 0;
        x0 = (int64_t)(call_36_1);
        loc_79aca4:
        return x0;
        // 0x79a9cc..0x79ace4: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x79c594 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79c594(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_79c7b0((this + 224));
        std::string sso_20 = "UniverseMap State";
        auto v0_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x98))) >> 1) : *(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        x8 = (int64_t)((arg1 + 0x98));
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x98)));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(*(int64_t*)((char*)((arg1 + 0x98)) + 0x8));
        x22 = (int64_t)(arg1);
        if (v0_2 != 0) {
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_79c64c;
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            goto loc_79c6ac;
        }
        sub_14d5764("<<state_id:%d>>", *(int32_t*)(arg1), /* sret_x8= */ sp);
        loc_79c6ac:
        auto call_11_1 = sub_1687918(&sso_20, sp);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_79c6e0;
            loc_79c6c8: // loop header
            if ((((int32_t)x20) & 1) != 0) goto loc_79c6ec;
            goto loc_79c72c;
        }
        auto call_15_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_15_1);
        if (((local_20) & 1) == 0) goto loc_79c6c8;
        loc_79c6e0:
        auto call_16_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)x20) & 1) != 0) {
            loc_79c6ec:
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_d8 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        loc_79c72c:
        return x0;
        loc_79c64c:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_79c698;
                goto loc_79c6a8;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_79c698:
            memcpy@plt(x23, x22, x21);
            loc_79c6a8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_79c6ac;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x79c594..0x79c7b0: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x79c7b0 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79c7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_79c804;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_79c804:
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
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_79c89c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_79c89c:
            x0 = 1;
        }
        return x0;
        // 0x79c7b0..0x79c8b0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x79d5b8 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_79d5b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(232);
        sub_14cbe14();
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(double*)((char*)(call_0_1) + 0xb8) = simd_splat_imm(0xffffffff00000000);
        *(int64_t*)(call_0_1) = &vtable_UniverseNavDotBar;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = &vtable_Sexy_Event1_int;
        this->ptr_2a0 = call_0_1;
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        *(int32_t*)((char*)(call_0_1) + 0x44) = ((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1)));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 550);
        *(int32_t*)((char*)(this->ptr_2a0) + 0x48) = ((int32_t)(call_0_4));
        *(uint8_t*)((char*)(this->ptr_2a0) + 0x65) = 0;
        *(uint8_t*)((char*)(this->ptr_2a0) + 0x71) = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x79e8dc);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_40 = (int64_t)(g_data_0x7a1444);
        x8 = (int64_t)(this->ptr_2a0);
        x9 = (int64_t)(&vtable_Sexy_Delegate1_int);
        x10 = (int64_t)(*(int64_t*)((char*)(this->ptr_2a0) + 0xd8));
        x21 = 0x25a4618;
        if (*(int64_t*)((char*)(x8) + 0xd8) != *(int64_t*)((char*)(x8) + 0xe0)) {
            *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
            *(int64_t*)(x10) = x9;
            *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
            *(int64_t*)((char*)(x10) + 0x28) = local_40;
            *(int64_t*)((char*)(x8) + 0xd8) = (*(int64_t*)((char*)(x8) + 0xd8) + 48);
        } else {
            sub_7a059c((x8 + 208), &local_18);
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(x21), 10);
        auto call_3_2 = sub_6d0e74(*(int64_t*)(x21), 175);
        auto call_3_3 = sub_6d0e74(*(int64_t*)(x21), 175);
        auto call_3_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2570630, /* sret_x8= */ &local_10);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_4, &local_10, /* sret_x8= */ sp);
        auto call_3_7 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(call_3_1)));
        x21 = (int64_t)(((int32_t)(call_3_2)));
        x22 = (int64_t)(((int32_t)(call_3_3)));
        x23 = (int64_t)(call_3_4);
        if (((call_3_7) & 1) == 0) {
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 != 0) {
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_5_1);
                goto loc_79d79c;
            }
        }
        x23 = 0;
        loc_79d79c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x23 != 0) {
            auto call_8_1 = sub_152282c();
            auto vcall_8_2 = x23->vfunc_4(call_8_1);
            x23 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x23 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_9_2 = sub_152362c(x23);
        sub_155dfd0(sp, ((int32_t)((-((int32_t)x21)))), ((int32_t)((-((int32_t)x20)))), ((int32_t)((-((int32_t)x22)))), (((int32_t)x20) - ((int32_t)(call_9_2))));
        *(__int128*)((char*)(this->ptr_2a0) + 0x90) = *(__int128*)(&local_0);
        auto vcall_9_4 = ((RtObject*)((this + 0x10)))->vfunc_11(this->ptr_2a0);
        x0 = (int64_t)(vcall_9_4);
        return x0;
        // 0x79d5b8..0x79d88c: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x79e8dc (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79e8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x240) - x8)) >> 3))) > ((int32_t)x1)) {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3)));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x1f8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)((x8 + 504)) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)((x8 + 504));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x200));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_79e9f8;
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x208));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)((sp | 1));
                        if (x20 != 0) goto loc_79e99c;
                        goto loc_79e9ac;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_79e99c:
                    memcpy@plt(x22, x21, x20);
                    loc_79e9ac:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_11_1 = sub_79a4ec(arg0, sp);
                x0 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_79e9f8:
        throw_length_error_0x5ac64c(sp);
        // 0x79e8dc..0x79ea1c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x7a059c (396 bytes, 99 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x23 == 0) goto loc_7a0718;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_7a0624: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_int;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_int);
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
                    loc_7a0704:
                    return x0;
                }
                loc_7a06e0: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_7a06e0;
            goto loc_7a0704;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7a0718:
        x0 = 0;
        goto loc_7a0624;
        // 0x7a059c..0x7a0728: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x7a0728 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7a0728..0x7a0744: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a0744 (232 bytes, 58 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 - 1));
        x20 = (int64_t)(arg1);
        if (x8 == 0) {
            x20 = 2;
        } else {
            if ((x8 & arg1) != 0) {
                auto call_3_1 = std_next_prime@plt(arg1);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)(call_3_1);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x20) > (uint64_t)(x21)) {
            loc_7a0794: // loop header
            return sub_7a0cb4();
        }
        if ((nzcv & 2u) == 0u) {
            if ((uint64_t)(x21) >= (uint64_t)(3)) {
                x8 = (int64_t)((((x21 - 1) & x21) == 0));
            } else {
                x8 = 0;
            }
            auto v11_1 = ((uint64_t)ceilf((((float)((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)))) / *(float*)((char*)(arg0) + 0x20))));
            x0 = (int64_t)(v11_1);
            if (((int32_t)x8) != 0) {
                if ((uint64_t)(x0) < (uint64_t)(2)) goto loc_7a0804;
                x8 = (int64_t)((((uint64_t)((x0 - 1)) == 0ULL) ? 64 : __builtin_clzll((uint64_t)((x0 - 1))))); // 0x7a07ec
                x0 = (int64_t)((1 << ((64 - x8) & 63)));
                goto loc_7a0804;
            }
            auto call_14_1 = std_next_prime@plt();
            x0 = (int64_t)(call_14_1);
            loc_7a0804:
            if ((uint64_t)((((uint64_t)(x20) < (uint64_t)(x0)) ? x0 : x20)) < (uint64_t)(x21)) {
                goto loc_7a0794;
            }
        }
        return x0;
        // 0x7a0744..0x7a082c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7a0cb4 (664 bytes, 166 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x14 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            if (((uint64_t)(arg1) >> 61) != 0) goto loc_7a0ef8;
            auto call_2_1 = operator_new@plt((arg1 << 3));
            *(int64_t*)(arg0) = call_2_1;
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) {
                auto call_3_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = arg1;
            x8 = 0;
            do {
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x8 << 3)) = 0;
                x8 = (int64_t)((x8 + 1));
            } while (arg1 != x8);
            x8 = (int64_t)((arg0 + 0x10));
            x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
            if (*(int64_t*)(x8) == 0) {
                loc_7a0ed8:
                return x0;
            }
            x14 = (int64_t)(((arg1 - 1) & arg1));
            x22 = (int64_t)((arg1 - 1));
            x28 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x14 == 0) goto loc_7a0d68;
            if ((uint64_t)(x28) < (uint64_t)(arg1)) goto loc_7a0d6c;
            x28 = (int64_t)((x28 - (((uint64_t)(x28) / (uint64_t)(arg1)) * arg1)));
            goto loc_7a0d6c;
        }
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        goto loc_7a0ed8;
        loc_7a0d68:
        x28 = (int64_t)((x28 & x22));
        loc_7a0d6c:
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x28 << 3)) = x8;
        x26 = (int64_t)(*(int64_t*)(x24));
        if (x26 != 0) {
            local_0 = (int64_t)(x14);
            do {
                x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x14 != 0) {
                    if ((uint64_t)(x27) >= (uint64_t)(x20)) {
                        x27 = (int64_t)((x27 - (((uint64_t)(x27) / (uint64_t)(x20)) * x20)));
                    }
                    if (x27 != x28) goto loc_7a0db8;
                    loc_7a0da4: // loop header
                    x24 = (int64_t)(x26);
                    goto loc_7a0ed0;
                }
                x27 = (int64_t)((x27 & x22));
                if (x27 == x28) goto loc_7a0da4;
                loc_7a0db8:
                x8 = (int64_t)(*(int64_t*)(x19));
                if (*(int64_t*)((char*)(x8) + (x27 << 3)) != 0) {
                    x8 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(x26);
                    if (x8 != 0) {
                        auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1) : *(int64_t*)((char*)(x26) + 0x18));
                        local_18 = (int64_t)((-((uint64_t)(*(uint8_t*)((char*)(x26) + 0x10)) >> 1)));
                        x16 = (int64_t)(*(uint8_t*)((char*)(x26) + 0x10));
                        x17 = (int64_t)((x26 + 17));
                        x21 = (int64_t)(v24_1);
                        x25 = (int64_t)(x26);
                        loc_7a0df4: // loop header
                        auto v25_1 = (((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + 0x10))) >> 1) : *(int64_t*)((char*)((x8 + 0x10)) + 0x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((x8 + 0x10));
                        x9 = (int64_t)(*(uint8_t*)((prev_x8_25 + 0x10)));
                        x23 = (int64_t)(x25);
                        x25 = (int64_t)(prev_x8_25);
                        if (x21 == v25_1) {
                            x0 = (int64_t)((((((int32_t)x16) & 1) == 0) ? x17 : *(int64_t*)((char*)(x26) + 0x20)));
                            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x20) : (x8 + 1)));
                            if ((((int32_t)x16) & 1) == 0) {
                                if (x21 == 0) goto loc_7a0e8c;
                                x8 = (int64_t)(local_18);
                                x9 = (int64_t)(x17);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_7a0e98;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_7a0e8c;
                            }
                            if (x21 != 0) {
                                auto call_33_1 = memcmp@plt(x0, x1, x21);
                                x0 = (int64_t)(call_33_1);
                                x14 = (int64_t)(local_0);
                                x19 = (int64_t)(local_8);
                                x20 = (int64_t)(x16);
                                if (((int32_t)(x0)) != 0) goto loc_7a0e98;
                            }
                            loc_7a0e8c:
                            x8 = (int64_t)(*(int64_t*)(x25));
                            x23 = (int64_t)(x25);
                            if (x8 != 0) goto loc_7a0df4;
                        }
                    }
                    loc_7a0e98:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3)));
                    *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + (x27 << 3))) = x26;
                    goto loc_7a0ed0;
                }
                *(int64_t*)((char*)(x8) + (x27 << 3)) = x24;
                x24 = (int64_t)(x26);
                x28 = (int64_t)(x27);
                loc_7a0ed0:
                x26 = (int64_t)(*(int64_t*)(x24));
            } while (x26 != 0);
        }
        goto loc_7a0ed8;
        loc_7a0ef8:
        auto call_39_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_39_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_39_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_39_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x7a0cb4..0x7a0f4c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x7a0f4c (440 bytes, 110 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x25 = (int64_t)((x24 - 1));
            x26 = (int64_t)(((x24 - 1) & x24));
            if ((x25 & x24) != 0) {
                x27 = (int64_t)(x19);
                if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_7a0fd4;
                x27 = (int64_t)((x19 - (((uint64_t)(x19) / (uint64_t)(x24)) * x24)));
                goto loc_7a0fd4;
            }
            x27 = (int64_t)((x25 & x19));
            loc_7a0fd4:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x27 << 3)));
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)(x8));
                if (x20 == 0) goto loc_7a10c8;
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v7_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                loc_7a1004: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 == x19) {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1) : *(int64_t*)((char*)((x20 + 0x10)) + 0x8));
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x10)));
                    if (v9_1 != x21) goto loc_7a10a0;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x20) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) != 0) goto loc_7a10ac;
                    if (x21 == 0) goto loc_7a10c8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_7a10a0;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_7a10c8;
                }
                if (x26 != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_7a1098;
                    if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_7a10a0;
                    goto loc_7a10c4;
                }
                x8 = (int64_t)((x8 & x25));
                loc_7a1098:
                if (x8 == x27) {
                    loc_7a10a0: // loop header
                    x20 = (int64_t)(*(int64_t*)(x20));
                    if (x20 != 0) goto loc_7a1004;
                    goto loc_7a10c8;
                }
            }
        }
        loc_7a10c4:
        x20 = 0;
        loc_7a10c8:
        return x20;
        loc_7a10ac:
        if (x21 != 0) {
            auto call_25_1 = memcmp@plt(x0, x22, x21);
            if (((int32_t)(call_25_1)) != 0) goto loc_7a10a0;
        }
        goto loc_7a10c8;
        // 0x7a0f4c..0x7a1104: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x7a1104 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_7a1224;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_7a11b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_7a11b0:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7a11bc: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_7a1224:
        x23 = 0;
        goto loc_7a11bc;
        // 0x7a1104..0x7a1248: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7a1288 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7a1288..0x7a12a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a12a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a12a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7a12a4..0x7a12c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a1300 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_7a1420;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7a13ac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7a13ac:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7a13b8: // loop header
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
        loc_7a1420:
        x23 = 0;
        goto loc_7a13b8;
        // 0x7a1300..0x7a1444: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7a1444 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a1444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7a1444..0x7a1460: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a2690 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a2690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        return;
        // 0x7a2690..0x7a2698: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7af854 (952 bytes, 238 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7af854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_7afb38;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_7af8f4;
                goto loc_7af904;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            x23 = (int64_t)(((x19 + 16) & 0xfffffffffffffff0));
            loc_7af8f4:
            memcpy@plt(x22, x21, x19);
            loc_7af904:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        sub_1431320(&local_10, /* sret_x8= */ &local_50);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)(local_50);
        if (((int32_t)(x21)) != 0) {
            auto call_12_1 = operator_new@plt(48);
            local_28 = (int64_t)(((int32_t)x21));
            local_40 = 0;
            local_30 = 0;
            x19 = (int64_t)(call_12_1);
            x21 = (int64_t)(((char*)(&local_28) + 8));
            if (((local_58) & 1) != 0) goto loc_7af980;
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(((char*)(&local_50) + 8)) + 0x10);
            *(__int128*)(x21) = *(__int128*)(((char*)(&local_50) + 8));
            goto loc_7af9e0;
        }
        x19 = 0;
        if (((local_58) & 1) == 0) {
        } else {
            loc_7afafc:
            operator_delete@plt(local_68);
        }
        loc_7afb04:
        return ((int32_t)x19);
        loc_7af980:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_7af9cc;
                goto loc_7af9dc;
            }
            auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_20_1);
            loc_7af9cc:
            memcpy@plt(x24, x23, x22);
            loc_7af9dc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_7af9e0:
            local_48 = (int64_t)(((int32_t)(local_70)));
            Sexy_RtObject_InitVtable_0x1639f68(x19);
            *(uint16_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)(x19) = &vtable_ActionEnterTutorial;
            *(int64_t*)((x19 + 0x10)) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = 0;
            *(int64_t*)((char*)(x19) + 0x20) = 0;
            x0 = (int64_t)((x19 + 0x10));
            x22 = 1;
            if (((local_30) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x21);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7afb48;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((x21 << 1)));
                    x23 = (int64_t)((x19 + 17));
                    if (x21 != 0) goto loc_7afa7c;
                    goto loc_7afa8c;
                }
                auto call_29_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x18) = x21;
                *(int64_t*)((char*)(x19) + 0x20) = call_29_1;
                *(int64_t*)((char*)(x19) + 0x10) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_29_1);
                loc_7afa7c:
                memcpy@plt(x23, x22, x21);
                loc_7afa8c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)(local_48));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x340));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x348))) {
                *(int64_t*)(x8) = x19;
                *(int64_t*)((char*)(arg0) + 0x340) = (*(int64_t*)((char*)(arg0) + 0x340) + 8);
                if (((local_30) & 1) != 0) goto loc_7afae0;
                goto loc_7afae8;
            }
            sub_7bd120((arg0 + 824), &local_8);
            if (((local_30) & 1) != 0) {
                loc_7afae0:
                operator_delete@plt(local_40);
            }
            loc_7afae8:
            x19 = (int64_t)((((int32_t)(local_50)) != 0));
            if (((local_58) & 1) == 0) goto loc_7afb04;
            goto loc_7afafc;
        }
        throw_length_error_0x5ac64c(x21);
        loc_7afb38:
        throw_length_error_0x5ac64c(&local_10);
        loc_7afb48:
        throw_length_error_0x5ac64c();
        // 0x7af854..0x7afc0c: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // helper @ 0x7afc98 (792 bytes, 198 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7afc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0, local_a8 = 0;
        local_20 = 0;
        local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7aff40;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_10 | 1));
                if (x20 != 0) goto loc_7afd34;
                goto loc_7afd44;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_7afd34:
            memcpy@plt(x22, x21, x20);
            loc_7afd44:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_1430728(&local_10, /* sret_x8= */ &local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(local_30)) == 0) {
            *(int64_t*)((char*)(&local_98) + 0x17) = 0;
            local_a8 = 0;
            *(int64_t*)((char*)(&local_98) + 0x7) = 0;
            local_98 = 0;
            x20 = (int64_t)(&local_98);
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
            }
            local_30 = 0;
            x0 = (int64_t)(((char*)(&local_30) + 8));
            if (((local_38) & 1) == 0) {
                local_38 = 0;
            } else {
                *(uint8_t*)(local_48) = 0;
                local_40 = 0;
            }
            sub_5c4644(x0, 0);
            local_38 = 0;
            local_a8 = 0;
            local_40 = (int64_t)(*(int64_t*)((char*)(x20) + 0x17));
            local_48 = 0;
            *(int64_t*)((char*)(x20) + 0x17) = 0;
            x0 = (int64_t)(((char*)(&local_30) + 32));
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(x0, 0);
            local_50 = 0;
            local_58 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7));
            local_60 = 0;
            if (((int32_t)(local_30)) == 0) goto loc_7aff2c;
        }
        auto call_21_1 = operator_new@plt(112);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_7affb0(call_21_1, ((char*)(&local_30) + 8), ((char*)(&local_30) + 32), &local_68);
        local_a8 = (int64_t)(call_21_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x340));
        x20 = (int64_t)(call_21_1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x348))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x340) = (*(int64_t*)((char*)(arg0) + 0x340) + 8);
        } else {
            sub_7bd120((arg0 + 824), &local_a8);
        }
        x19 = (int64_t)((((int32_t)(local_30)) != 0));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_38) & 1) != 0) {
            loc_7afef8: // loop header
            operator_delete@plt(local_48);
        }
        loc_7aff00: // loop header
        return ((int32_t)x19);
        loc_7aff2c:
        x19 = 0;
        if (((local_38) & 1) != 0) goto loc_7afef8;
        goto loc_7aff00;
        loc_7aff40:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7afc98..0x7affb0: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x7affb0 (528 bytes, 132 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7affb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ActionStartNarrativeID;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7b014c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_7b0064;
                goto loc_7b0074;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_7b0064:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_7b0074:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg2);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_7b0154;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_7b00e8;
                goto loc_7b00f8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x24;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_7b00e8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_7b00f8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x54) = *(__int128*)((char*)(arg3) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg3) + 0x28);
        return *(__int128*)((char*)(arg3) + 0x8);
        loc_7b014c:
        throw_length_error_0x5ac64c(arg0);
        loc_7b0154:
        throw_length_error_0x5ac64c(x23);
        // 0x7affb0..0x7b01c0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x7b01c0 (292 bytes, 73 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b01c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7b02c0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7b025c;
                goto loc_7b026c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_7b025c:
            memcpy@plt(x22, x21, x20);
            loc_7b026c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_7afc98(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        loc_7b02c0:
        throw_length_error_0x5ac64c(sp);
        // 0x7b01c0..0x7b02e4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7b1860 (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x23c))) == 0) {
                return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) == 4);
            }
        }
        return 0;
        // 0x7b1860..0x7b1888: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7b247c (132 bytes, 33 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b247c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (v0_1 != 0) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95908(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_7b18f8(arg0, x8, (((int32_t)x19) & 1));
                return arg0->vfunc_100();
            }
        }
        return x0;
        // 0x7b247c..0x7b2500: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7b4fa0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b4fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x441))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x441) = 0;
            local_20 = 0;
            local_20 = 10;
            sub_7b01c0(arg0, &local_20);
            local_8 = 0;
            local_8 = 10;
            auto call_1_2 = sub_7af854(arg0, &local_8);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x7b4fa0..0x7b5050: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7bd120 (324 bytes, 81 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bd120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_7bd240;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7bd1cc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_7bd1cc:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7bd1d8: // loop header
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
        loc_7bd240:
        x23 = 0;
        goto loc_7bd1d8;
        // 0x7bd120..0x7bd264: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7f2e60 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto Get_EffectAnimRig_UniversePortal_0x7f2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x7f3648(g_data_0x25712b0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x25712a8) == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x2a8) = call_5_1;
            auto call_5_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_5_1->vfunc_8("EffectAnimRig_UniversePortal", call_5_2, &EffectAnimRig_UniversePortal_construct_0x7f2ce8);
            EffectAnimRig_UniversePortal_registerClass_0x7f2d44();
        }
        auto call_6_1 = sub_9da30c(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_6_1);
        return x19;
        // 0x7f2e60..0x7f2fdc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (4 unwind)
    }

    // helper @ 0x7f31a4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f31a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 0) {
            *(int32_t*)((char*)(x0) + 0x24c) = 0;
            local_0 = 0;
            local_0 = 10;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x7f31a4..0x7f3268: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7f3268 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f3268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 0) {
            *(int32_t*)((char*)(x0) + 0x24c) = 2;
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7f334c);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x7f3268..0x7f334c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7f334c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_7f3438(arg0);
        // 0x7f334c..0x7f3350: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7f3350 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f3350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 0) {
            *(int32_t*)((char*)(x0) + 0x24c) = 1;
            local_0 = 12;
            local_10 = 0;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x7f334c);
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x7f3350..0x7f3438: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7f3438 (264 bytes, 66 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f3438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x656c6469;
        local_5 = 0;
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = 0x656c6469;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x20) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 2;
            local_0 = 0;
            local_8 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x22));
            local_5 = 0;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_3_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_3_1);
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x7f3438..0x7f3540: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7f3648 (360 bytes, 90 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto RtObjectIdMgr_GetInstance_0x7f3648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_IsNull_0x14d926c((arg0 + 32));
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            local_8 = 0;
            local_18 = 0;
            auto call_1_1 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7f3774;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_7f36e8;
                goto loc_7f36f8;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_5_1);
            loc_7f36e8:
            memcpy@plt(x23, x22, x21);
            loc_7f36f8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_5ecacc(&local_8, *(int32_t*)(0x2574508), /* sret_x8= */ &local_20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_9_1 = sub_14d90fc(sret_x8, x20);
        x0 = (int64_t)(call_9_1);
        return x0;
        loc_7f3774:
        throw_length_error_0x5ac64c(&local_8);
        // 0x7f3648..0x7f37b0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x7f37b0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f37b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7f37b0..0x7f37cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x861ef0 (416 bytes, 104 instructions, role=helper_d4, classCallers=52)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_861ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1314adc(arg0, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) == 26) {
            x19 = 1;
        } else {
            sub_1314adc(arg0, /* sret_x8= */ sp);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) == 30));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x861ef0..0x862090: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x8ac00c (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ac00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorConversionDialog + 840)), 1, (&vtable_AdaptorConversionDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorConversionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x118) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        return call_0_1;
        // 0x8ac00c..0x8ac068: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ac0f0 (36 bytes, 9 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ac0f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x110) = ((int32_t)(arg1));
        *(__int128*)((arg0 + 300)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x120) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x140) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x8ac0f0..0x8ac114: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x941738 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xad0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(400);
        sub_d0b06c();
        sub_d0b41c(call_2_1, arg1);
        sub_81c4fc(call_2_1);
        *(int64_t*)((char*)(arg0) + 0xad0) = call_2_1;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        // 0x941738..0x941800: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9535b4 (724 bytes, 181 instructions, role=helper_d4, classCallers=58)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9535b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        auto call_0_1 = sub_d6e584();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        if (x19 != x25) {
            x8 = 1;
            x20 = (int64_t)("%s");
            x21 = (int64_t)("Unknown null");
            x22 = (int64_t)(", ");
            x26 = (int64_t)((sp | 1));
            do {
                if ((((int32_t)x8) & 1) == 0) {
                    sub_60fb50(&local_18, x22, 2);
                }
                auto call_4_1 = sub_5d8abc(x19);
                if (((call_4_1) & 1) != 0) {
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x19, /* sret_x8= */ sp);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x23 = (int64_t)(call_5_1);
                    if (((call_5_3) & 1) != 0) goto loc_953698;
                    auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_6_1)));
                    x0 = (int64_t)(call_6_2);
                    if (x0 == 0) goto loc_953698;
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x23 = (int64_t)(call_7_1);
                    goto loc_95369c;
                }
                sub_60fb50(&local_18, x21, 12);
                loc_953758:
                x8 = 0;
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_17_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_17_1) + 0x9) = *(__int128*)((char*)("Current Active Quest List") + 0x9);
        *(__int128*)(call_17_1) = *(__int128*)("Current Active Quest List");
        *(uint8_t*)((char*)(call_17_1) + 0x19) = 0;
        auto call_17_2 = sub_1687918(sp, &local_18);
        x0 = (int64_t)(call_17_2);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_953698:
        x23 = 0;
        loc_95369c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_68e414(x23);
        x23 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_68e414(x23);
        auto v14_3 = (((((int32_t)(*(uint8_t*)(call_14_2))) & 1) != 0) ? *(int64_t*)((char*)(call_14_2) + 0x10) : (call_14_2 + 1));
        sub_14d5764(x20, v14_3, /* sret_x8= */ sp);
        sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x26 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        goto loc_953758;
        // 0x9535b4..0x953888: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xa1eee0 (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1eee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_165d8c0(arg0);
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0xffffffff00000000;
        *(int64_t*)(arg0) = &vtable_UniverseWorldButton;
        memset@plt((arg0 + 408), 0, 80);
        sub_5b5b84((arg0 + 464), g_data_0x1c48058, 0);
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(uint8_t*)((char*)(arg0) + 0x210) = 0;
        *(int32_t*)((char*)(arg0) + 0x214) = 0x7f7fffff;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 592));
        *(uint8_t*)((char*)(arg0) + 0x258) = 0;
        *(uint8_t*)((char*)(arg0) + 0x268) = 0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0xff3f800000;
        *(int32_t*)((char*)(arg0) + 0x26c) = 255;
        *(uint8_t*)((char*)(arg0) + 0x278) = 1;
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) | 16)));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa1f170);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xb6596c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa1f1e0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x794bc8, &local_8);
        local_28 = 1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_WorldData);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa1f1f8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc2cff4, &local_8);
        EffectAnimRig_UniverseLock* props_0_8 = Get_EffectAnimRig_UniverseLock_0x1416a80();
        *(int64_t*)((char*)(arg0) + 0x270) = props_0_8;
        x0 = (int64_t)(props_0_8);
        return x0;
        // 0xa1eee0..0xa1f170: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0xa1f170 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x0 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0x1c0) == 0) goto loc_a1f1bc;
                x0->vfunc_12();
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
            }
            loc_a1f1bc:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
            if (x0 != 0) {
                auto vcall_7_1 = x0->vfunc_1();
                *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
                x0 = (int64_t)(vcall_7_1);
            }
        }
        return x0;
        // 0xa1f170..0xa1f1e0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa1f1e0 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f1e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        if (x0 != 0) {
            return x0->vfunc_9();
        }
        return x0;
        // 0xa1f1e0..0xa1f1f8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa1f1f8 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x190))) & (1ULL << 6)) == 0) {
            if ((((int32_t)x22) & (1ULL << 4)) != 0) {
                *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)((((int32_t)x22) & 0xffffffef)));
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = (int64_t)((((int32_t)x22) & 0xffffffef));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_3_2);
                    x21 = (int64_t)(call_3_1);
                }
                *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
            }
            auto v5_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1) : *(int64_t*)((char*)((arg1 + 0x38)) + 0x8));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x1f8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x200));
            x2 = (int64_t)(v5_1);
            x8 = (int64_t)((arg1 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((arg1 + 0x38)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg1 + 0x38))) >> 1));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1f8));
            if (x2 == v5_2) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x48) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x208) : ((arg0 + 504) + 1)));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_a1f304;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                            loc_a1f350:
                            return x0;
                        }
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_a1f304;
                }
                if (x2 != 0) {
                    auto call_13_1 = memcmp@plt();
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)((((int32_t)(x0)) | ((int32_t)((((int32_t)x22) & 16)))))) != 0) goto loc_a1f350;
                    goto loc_a1f308;
                }
                loc_a1f304:
                if ((((int32_t)x22) & (1ULL << 4)) == 0) {
                    loc_a1f308:
                    *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)((((int32_t)x22) | 16)));
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                }
            }
        }
        goto loc_a1f350;
        // 0xa1f1f8..0xa1f364: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xa1f538 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) & 10))) == 8);
        // 0xa1f538..0xa1f550: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa1f550 (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x190))) & (1ULL << 2)) == 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1f8));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a1f588;
                goto loc_a1f5e0;
            }
            if (*(int64_t*)((char*)(arg0) + 0x200) != 0) {
                loc_a1f588:
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                }
                auto vcall_7_1 = x0->vfunc_3();
                x0 = (int64_t)(vcall_7_1);
                x20 = (int64_t)(vcall_7_1);
                if (x0 != 0) {
                    auto call_8_1 = sub_124348c(x20, (arg0 + 504));
                    *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(call_8_1));
                    auto call_8_2 = sub_124333c(x20, (arg0 + 504));
                    *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(call_8_2));
                    x0 = (int64_t)(call_8_2);
                }
            }
        }
        loc_a1f5e0:
        return x0;
        // 0xa1f550..0xa1f604: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa1f604 (1940 bytes, 485 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1f604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        *(__int128*)((char*)(arg0) + 0x180) = *(__int128*)(arg1);
        sub_14cf3cc(arg2, /* sret_x8= */ &local_50);
        auto v0_2 = *(uint8_t*)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_0_3 = toupper@plt(v0_2);
        *(uint8_t*)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60)) = ((int32_t)(call_0_3));
        sub_14d5764("Play_UI_Map_Select_%s_Press", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_30);
        x20 = (int64_t)((arg0 + 536));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)((&local_50 | 1));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x218))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x228)) = 0;
            *(int64_t*)((char*)(arg0) + 0x220) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_40;
        *(__int128*)(x20) = *(__int128*)(&local_30);
        sub_14d5764("Play_UI_Map_Select_%s_Release", ((((local_50) & 1) == 0) ? x23 : local_60), /* sret_x8= */ &local_30);
        x20 = (int64_t)((arg0 + 560));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x230))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x240)) = 0;
            *(int64_t*)((char*)(arg0) + 0x238) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_40;
        *(__int128*)(x20) = *(__int128*)(&local_30);
        sub_14cf3cc(arg2, /* sret_x8= */ &local_30);
        x20 = (int64_t)((arg0 + 504));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x208)) = 0;
            *(int64_t*)((char*)(arg0) + 0x200) = 0;
        }
        sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_40;
        *(__int128*)(x20) = *(__int128*)(&local_30);
        std::string sso_30 = "IMAGE_MISSING_IMAGE";
        sub_105cb38(&sso_30, /* sret_x8= */ &local_28);
        auto v11_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v11_1 == 11) {
            auto call_12_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)), "COMING_SOON", 11);
            if (((int32_t)(call_12_1)) == 0) goto loc_a1fbb4;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_13_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_13_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_13_1) + 0xb) = *(__int128*)((char*)("IMAGE_UI_UNIVERSE_WORLDS_%s") + 0xb);
        *(__int128*)(call_13_1) = *(__int128*)("IMAGE_UI_UNIVERSE_WORLDS_%s");
        *(uint8_t*)((char*)(call_13_1) + 0x1b) = 0;
        sub_105d160(&local_30, arg2, /* sret_x8= */ &local_20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_15_1 = sub_5ab660(&local_20, &local_28);
        if (((call_15_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2576f68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8(&local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        auto call_17_1 = sub_5ab660(&local_20, &local_28);
        if (((call_17_1) & 1) != 0) {
            x24 = (int64_t)(&local_20);
        } else {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            *(int64_t*)((char*)(arg0) + 0x198) = x23;
            x24 = (int64_t)(&local_20);
        }
        RtWeakPtr_Reset_0x14d9154(x24);
        loc_a1f934: // loop header
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_25_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_25_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_25_1) + 0x1f) = *(int64_t*)((char*)("IMAGE_UI_UNIVERSE_WORLDS_%s_UNAVAILABLE") + 0x1f);
        *(__int128*)(call_25_1) = *(__int128*)("IMAGE_UI_UNIVERSE_WORLDS_%s_UNAVAILABLE");
        *(__int128*)((char*)(call_25_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_UNIVERSE_WORLDS_%s_UNAVAILABLE") + 0x10);
        *(uint8_t*)((char*)(call_25_1) + 0x27) = 0;
        sub_105d160(&local_30, arg2, /* sret_x8= */ &local_20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_27_1 = sub_5ab660(&local_20, &local_28);
        if (((call_27_1) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            *(int64_t*)((char*)(arg0) + 0x1a8) = x23;
        }
        sub_142c968(arg2, /* sret_x8= */ &local_30);
        x22 = (int64_t)((arg0 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d0))) & 1) == 0) {
            *(int32_t*)((char*)(x22) + 0x4) = 0;
            *(uint8_t*)(x22) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
            *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(__int128*)(x22) = *(__int128*)(&local_30);
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)x21);
        auto call_36_2 = sub_5ec290(g_data_0x2577008);
        auto call_36_3 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_36_4 = sub_9da30c(call_36_2, call_36_3);
        *(int64_t*)((char*)(arg0) + 0x248) = call_36_4;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_39 = 0;
        local_8 = 0;
        local_0 = 0;
        call_36_4->vfunc_13(&local_30, 1, 0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_a1f550(arg0);
        auto call_40_2 = sub_75c2b8();
        sso_30 = "UniversalMap";
        auto call_40_3 = sub_75c7c0(call_40_2, &sso_30);
        x21 = (int64_t)(((int32_t)(call_40_3)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_43_1 = operator_new@plt(0x100);
            sub_1460ee4(call_43_1, x20);
            *(int64_t*)((char*)(arg0) + 0x280) = call_43_1;
            arg0->vfunc_11(call_43_1);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_44_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_44_2);
        if (((local_50) & 1) != 0) {
            auto call_45_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_a1fbb4:
        auto call_48_1 = sub_5ec290(g_data_0x2577030);
        auto call_48_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_48_3 = sub_9da30c(call_48_1, call_48_2);
        *(int64_t*)((char*)(arg0) + 0x1b0) = call_48_3;
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_39 = 110;
        local_40 = 0;
        sso_30 = "Animation";
        local_68 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_48_3, &sso_30, 0, &local_68);
        if (((local_30) & 1) == 0) goto loc_a1f934;
        operator_delete@plt(local_40);
        goto loc_a1f934;
        // 0xa1f604..0xa1fd98: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 89 basic blocks (21 unwind)
    }

    // helper @ 0xa21438 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_a2147c;
            x0 = 1;
            goto loc_a21538;
        }
        x0 = 0;
        loc_a21538:
        return x0;
        loc_a2147c:
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 130);
        sub_5d7904(g_data_0x2576f18);
        sub_152362c();
        auto v4_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        auto v4_7 = ((((int32_t)(((int32_t)(call_4_3)))) >= 0) ? ((int32_t)(((int32_t)(call_4_3)))) : (((int32_t)(((int32_t)(call_4_3)))) + 1));
        sub_5d7904(g_data_0x2576f18);
        auto call_4_9 = sub_152362c();
        x0 = 0;
        x8 = (int64_t)(((int32_t)(call_4_9)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) + ((int32_t)(((int32_t)(call_4_2))))));
        x22 = (int64_t)(((int32_t)(call_4_1)));
        x23 = (int64_t)(((int32_t)(call_4_3)));
        x26 = (int64_t)(v4_6);
        x27 = (int64_t)(v4_7);
        if (((int32_t)(x9)) <= ((int32_t)x19)) {
            auto v5_1 = (((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)(((int32_t)x27)) >> 1)))) + ((int32_t)(((int32_t)x26)) >> 1)))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))));
            x10 = (int64_t)(v5_1);
            if (((int32_t)(x10)) <= ((int32_t)x20)) {
                if (((int32_t)((((int32_t)x10) + ((int32_t)x23)))) > ((int32_t)x20)) {
                    x0 = (int64_t)((((int32_t)((((int32_t)x9) + ((int32_t)x8)))) > ((int32_t)x19)));
                }
            }
        }
        goto loc_a21538;
        // 0xa21438..0xa21554: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa217d8 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a217d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 592), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xa217d8..0xa21850: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa21850 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x258) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xa21850..0xa2185c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa21be4 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x190))) & (1ULL << 4)) == 0) {
            if ((((int32_t)((((int32_t)((((int32_t)x8) & 1))) ^ ((int32_t)x1)))) & 1) != 0) {
                auto v2_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 1))) : ((int32_t)((((int32_t)x8) & 0xfffffffe))));
                auto v2_2 = (((((int32_t)x2) & 1) != 0) ? ((int32_t)((((int32_t)(v2_1)) | 0x100))) : ((int32_t)((((int32_t)(v2_1)) & 0xfffffeff))));
                *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)(v2_2));
                if (((v2_2) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_4_1 = operator_new@plt(72);
                        memset@plt(call_4_1, 0, 72);
                        *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_4_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                        auto call_4_3 = operator_new@plt(16);
                        *(int32_t*)(call_4_3) = 0;
                        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                        *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                    }
                    sub_a38b88(x8, (arg0 + 536), 0);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                    if (x0 != 0) {
                        local_0 = 0;
                        local_0 = 20;
                        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa21e64);
                        std::string sso_0 = "animation2";
                        auto call_6_1 = sub_9dbce4(x0, sp, 0, &local_18);
                        x0 = (int64_t)(call_6_1);
                    }
                }
            }
        }
        return x0;
        // 0xa21be4..0xa21da8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa21e64 (240 bytes, 60 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 18;
        local_10 = 0;
        std::string sso_20 = "animation";
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b0)))->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa21e64..0xa21f54: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa21f54 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a21f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_1416dc8(*(int64_t*)((char*)(arg0) + 0x270));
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
        return sub_a38d18(x8, "Play_UI_Map_Key_World_Unlock", 0);
        // 0xa21f54..0xa22014: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa22014 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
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
        return sub_a38b88(x8, (arg0 + 560), 0);
        // 0xa22014..0xa220d0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa220d0 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a220d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)((((int32_t)(x1)) ^ ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x190)))) >> 7)))) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) == 0) {
                loc_a220e8:
                auto v4_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 128))) : ((int32_t)((((int32_t)x8) & 0xffffff7f))));
                *(int32_t*)((char*)(x0) + 0x190) = ((int32_t)(v4_1));
                return x0;
            }
            if ((((int32_t)x1) & 1) == 0) goto loc_a220e8;
        }
        return x0;
        // 0xa220d0..0xa22100: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa22100 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)((((int32_t)(x1)) ^ ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x190)))) >> 1)))) & 1) != 0) {
            auto v1_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 2))) : ((int32_t)((((int32_t)x8) & 0xfffffffd))));
            *(int32_t*)((char*)(x0) + 0x190) = ((int32_t)(v1_1));
        }
        return x0;
        // 0xa22100..0xa22124: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa22124 (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)((((int32_t)(x1)) ^ ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x190)))) >> 2)))) & 1) != 0) {
            auto v1_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)((((int32_t)x8) & 0xfffffffb))));
            *(int32_t*)((char*)(x0) + 0x190) = ((int32_t)(v1_1));
        }
        return x0;
        // 0xa22124..0xa22148: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2214c (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2214c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)((((int32_t)(x1)) ^ ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x190)))) >> 3)))) & 1) != 0) {
            auto v1_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 8))) : ((int32_t)((((int32_t)x8) & 0xfffffff7))));
            *(int32_t*)((char*)(x0) + 0x190) = ((int32_t)(v1_1));
        }
        return x0;
        // 0xa2214c..0xa22170: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa221f4 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a221f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x190));
        if ((((int32_t)((((int32_t)(x1)) ^ ((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x190)))) >> 5)))) & 1) != 0) {
            auto v1_1 = (((((int32_t)x1) & 1) != 0) ? ((int32_t)((((int32_t)x8) | 32))) : ((int32_t)((((int32_t)x8) & 0xffffffdf))));
            *(int32_t*)((char*)(x0) + 0x190) = ((int32_t)(v1_1));
        }
        return x0;
        // 0xa221f4..0xa22218: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa22218 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) | 64))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x190))) & 0xffffffbf))));
        *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)(v0_1));
        return;
        // 0xa22218..0xa22234: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2223c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2223c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa2223c..0xa22258: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa22258 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa22258..0xa22274: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa222b4 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a222b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa222b4..0xa222d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4073c (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4073c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1f8))) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1f8) = 2;
            *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        }
        return x0;
        // 0xa4073c..0xa407b0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa407b0 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a407b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1f8) = 1;
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0xa407b0..0xa4081c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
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

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0xb6596c (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6596c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb6596c..0xb65970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2cff0 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2cff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2cff0..0xc2cff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d008 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2d008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2d008..0xc2d00c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2d00c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2d00c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2d00c..0xc2d010: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcce944 (256 bytes, 64 instructions, role=helper_d5, classCallers=54)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cce944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_cce9d8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_cce9d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xcce944..0xccea44: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd0b06c (136 bytes, 34 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0b06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorWorldPreviewScreen + 840)), 1, (&vtable_AdaptorWorldPreviewScreen + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorWorldPreviewScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        auto call_0_3 = memset@plt((arg0 + 272), 0, 73);
        *(int64_t*)((arg0 + 348)) = 0;
        *(int64_t*)((arg0 + 388)) = 0;
        *(int64_t*)((arg0 + 380)) = 0;
        *(int64_t*)((arg0 + 372)) = 0;
        *(int64_t*)((arg0 + 364)) = 0;
        *(int64_t*)((arg0 + 356)) = 0;
        *(int32_t*)((char*)(arg0) + 0x18c) = 0;
        return call_0_3;
        // 0xd0b06c..0xd0b0f4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0b41c (704 bytes, 176 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0b41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 272));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto call_2_1 = sub_14291c4();
        auto call_2_2 = sub_d95080(call_2_1, arg1);
        x0 = (int64_t)((arg0 + 296));
        x8 = (int64_t)((call_2_2 + 72));
        x21 = (int64_t)(call_2_2);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x48))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x58) : (x8 + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x48)) >> 1) : *(int64_t*)((char*)(x21) + 0x50));
            sub_5afa28(x0, v3_1, v3_2);
        }
        x8 = (int64_t)((x21 + 96));
        x22 = (int64_t)((arg0 + 320));
        if (x22 != x8) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x60))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x70) : (x8 + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x60)) >> 1) : *(int64_t*)((char*)(x21) + 0x68));
            sub_5afa28(x22, v5_1, v5_2);
        }
        auto call_6_1 = sub_93ee80(*(int64_t*)(0x2593760));
        if (((call_6_1) & 1) != 0) {
            sub_ce4224(x22);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        local_50 = 0;
        local_50 = 8;
        local_38 = 0;
        local_38 = 24;
        local_60 = 0;
        local_48 = 0;
        local_20 = 0;
        local_30 = 0;
        local_8 = 0;
        std::string sso_38 = "WorldPreview";
        local_18 = 0;
        sub_118349c(*(int64_t*)((char*)(x8) + 0xa8), &local_50, &sso_38, arg1, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_d0b5d0;
            loc_d0b5a4: // loop header
            if (((local_38) & 1) != 0) goto loc_d0b5e0;
            loc_d0b5ac: // loop header
            if (((local_50) & 1) != 0) goto loc_d0b5f0;
            loc_d0b5b4: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 != 0) goto loc_d0b614;
            goto loc_d0b600;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_d0b5a4;
        loc_d0b5d0:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_d0b5ac;
        loc_d0b5e0:
        operator_delete@plt(local_48);
        if (((local_50) & 1) == 0) goto loc_d0b5b4;
        loc_d0b5f0:
        operator_delete@plt(local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        if (x0 == 0) {
            loc_d0b600:
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        loc_d0b614:
        auto vcall_21_1 = x0->vfunc_3();
        auto call_21_2 = sub_8c0164(arg1, vcall_21_1);
        *(uint8_t*)((char*)(arg0) + 0x158) = ((int32_t)((((int32_t)(call_21_2)) & 1)));
        x0 = (int64_t)(call_21_2);
        return x0;
        // 0xd0b41c..0xd0b6dc: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0xd6fc98 (316 bytes, 79 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fc98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            local_30 = 0;
            local_20 = 12;
            auto call_1_1 = sub_1241534(x19, &local_20);
            if (((call_1_1) & 1) == 0) goto loc_d6fd0c;
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_d6fd58;
            goto loc_d6fd60;
        }
        x19 = 1;
        loc_d6fd60:
        return (((int32_t)x19) & 1);
        loc_d6fd0c:
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        auto call_5_1 = sub_1241534(x19, &local_8);
        x19 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            loc_d6fd58:
            operator_delete@plt(local_30);
        }
        goto loc_d6fd60;
        // 0xd6fc98..0xd6fdd4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d2, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d700b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d72df8(arg0, &local_8, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
        sub_d77318(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_0_9);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto vcall_4_2 = x20->vfunc_3(g_data_0xd774c8);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_4_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_4_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_5_1 = x22->vfunc_5(x21);
                x0 = (int64_t)(vcall_5_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_8_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xd700b0..0xd70274: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xd70548 (68 bytes, 17 instructions, role=helper_d8, classCallers=51)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d70548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x0) {
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                if (x9 != x10) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x1)) {
                            loc_d70588:
                            return x0;
                        }
                        x9 = (int64_t)((x9 + 40));
                    } while (x10 != x9);
                }
                x0 = (int64_t)((x0 + 120));
            } while (x0 != x8);
        }
        goto loc_d70588;
        // 0xd70548..0xd7058c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xd7058c (2752 bytes, 688 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_13fdcc4(arg0, /* sret_x8= */ &local_f8);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(local_f8);
        x28 = (int64_t)(local_100);
        if (x27 != x28) {
            local_38 = (int64_t)(&vtable_ActiveQuestMgr);
            x22 = (int64_t)((&local_d0 | 1));
            do {
                sub_d6f0c8(x19, *(int64_t*)(x27), /* sret_x8= */ &local_f0);
                auto call_3_2 = sub_5d8abc(&local_f0);
                x20 = (int64_t)(*(int64_t*)(x27));
                if (((call_3_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                        auto vcall_13_2 = x21->vfunc_9();
                        if (((vcall_13_2) & 1) != 0) {
                            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0xcf8));
                            if (x24 == 0) {
                                auto call_15_1 = operator_new@plt(80);
                                *(int64_t*)(call_15_1) = local_38;
                                *(int64_t*)((char*)(x25) + 0xcf8) = call_15_1;
                                memset@plt((call_15_1 + 0x8), 0, 72);
                                x24 = (int64_t)(call_15_1);
                            }
                            local_d8 = 0;
                            local_e0 = 0;
                            local_d0 = 0;
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                local_e0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                *(__int128*)(&local_d0) = *(__int128*)(x20);
                            } else {
                                int64_t prev_x19_18 = x19;
                                x19 = (int64_t)(x26);
                                x21 = (int64_t)(x25);
                                int64_t prev_x22_18 = x22;
                                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                x23 = (int64_t)(prev_x19_18);
                                x26 = (int64_t)(prev_x22_18);
                                if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_d70e84;
                                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                if ((uint64_t)(x22) < (uint64_t)(23)) {
                                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                                    x24 = (int64_t)(x26);
                                    if (x22 != 0) goto loc_d707cc;
                                    goto loc_d707d8;
                                }
                                auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                local_d8 = (int64_t)(x22);
                                local_e0 = (int64_t)(call_22_1);
                                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_22_1);
                                x28 = (int64_t)(x1);
                                loc_d707cc:
                                memcpy@plt(x24, x1, x22);
                                loc_d707d8:
                                *(uint8_t*)((char*)(x24) + x22) = 0;
                                int64_t prev_x19_24 = x19;
                                x19 = (int64_t)(x23);
                                x25 = (int64_t)(x21);
                                x26 = (int64_t)(prev_x19_24);
                            }
                            sub_d7104c(x24, &local_d0, /* sret_x8= */ &local_e8);
                            x21 = (int64_t)(x24);
                            if (((local_d0) & 1) != 0) {
                                operator_delete@plt(local_e0);
                            }
                            auto call_27_1 = sub_5d8abc(&local_e8);
                            if (((call_27_1) & 1) != 0) {
                                auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, &local_e8, /* sret_x8= */ &local_110);
                                auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
                                x22 = (int64_t)(call_28_1);
                                if (((call_28_3) & 1) != 0) goto loc_d708bc;
                                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
                                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                                x0 = (int64_t)(call_29_2);
                                if (x0 == 0) goto loc_d708bc;
                                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
                                x22 = (int64_t)(call_30_1);
                                goto loc_d708c0;
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                            auto call_39_2 = sub_6c103c(x22);
                            if ((uint64_t)(call_39_2) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                    auto vcall_63_2 = x22->vfunc_8();
                                    if (((vcall_63_2) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_f0);
                                        auto vcall_68_2 = x22->vfunc_11();
                                        if (((vcall_68_2) & 1) != 0) {
                                            auto call_69_1 = sub_8bf6fc();
                                            sub_124cc90(call_69_1, x20);
                                        }
                                        RtWeakPtr_InitNull_0x14d90dc(&local_80);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_f0);
                                        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_88);
                                        RtWeakPtr_Reset_0x14d9154(&local_80);
                                        local_70 = 0;
                                        local_60 = 0;
                                        x23 = (int64_t)(x21);
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_70 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_60) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e74;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70c60;
                                                goto loc_d70c6c;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_76_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_76_1);
                                            loc_d70c60:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70c6c:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_60, /* sret_x8= */ &local_78);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
                                        *(int32_t*)((char*)(x22) + 0x8) = 1;
                                        RtWeakPtr_Reset_0x14d9154(&local_78);
                                        if (((local_60) & 1) != 0) {
                                            operator_delete@plt(local_70);
                                        }
                                        local_50 = 0;
                                        local_40 = 0;
                                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                                            local_50 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            *(__int128*)(&local_40) = *(__int128*)(x20);
                                        } else {
                                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e7c;
                                            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                                            if ((uint64_t)(x22) < (uint64_t)(23)) {
                                                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                                                if (x22 != 0) goto loc_d70d74;
                                                goto loc_d70d80;
                                            }
                                            local_10 = (int64_t)(x1);
                                            auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                                            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                                            x1 = (int64_t)(local_10);
                                            x24 = (int64_t)(call_91_1);
                                            loc_d70d74:
                                            memcpy@plt(x24, x1, x22);
                                            loc_d70d80:
                                            *(uint8_t*)((char*)(x24) + x22) = 0;
                                            x23 = (int64_t)(x21);
                                        }
                                        sub_d7104c(x23, &local_40, /* sret_x8= */ &local_58);
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
                                        *(int64_t*)((char*)(x22) + 0x60) = *(int64_t*)((char*)(x20) + 0x58);
                                        RtWeakPtr_Reset_0x14d9154(&local_58);
                                        if (((local_40) & 1) != 0) goto loc_d70614;
                                    }
                                }
                            }
                            loc_d70e08:
                            RtWeakPtr_Reset_0x14d9154(&local_e8);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_f0);
                x27 = (int64_t)((x27 + 8));
            } while (x28 != x27);
        }
        sub_13fd9f4();
        x0 = (int64_t)(local_f8);
        if (x0 != 0) {
            local_100 = (int64_t)(x0);
            auto call_102_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_102_1);
        }
        return x0;
        loc_d70614: // loop header
        x0 = (int64_t)(local_50);
        loc_d70b10:
        operator_delete@plt(x0);
        goto loc_d70e08;
        loc_d708bc:
        x22 = 0;
        loc_d708c0:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if ((uint64_t)(*(int64_t*)((char*)(x22) + 0x28)) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x50))) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_e8);
            sub_d711f4(x21, &local_c8);
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            RtWeakPtr_InitNull_0x14d90dc(&local_b8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_f0);
            sub_d700b0(x21, &local_b8, /* sret_x8= */ &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            local_a0 = 0;
            local_90 = 0;
            x24 = (int64_t)(x21);
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_a0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(x20);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d70e6c;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_d70a78;
                    goto loc_d70a88;
                }
                auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_52_1);
                x24 = (int64_t)(x21);
                loc_d70a78:
                memcpy@plt(x23, x20, x22);
                loc_d70a88:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            sub_d7104c(x24, &local_90, /* sret_x8= */ &local_b0);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_b0);
            *(int32_t*)((char*)(x20) + 0x8) = 1;
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_d70b10;
            }
        }
        goto loc_d70e08;
        loc_d70e6c:
        throw_length_error_0x5ac64c(&local_90);
        loc_d70e74:
        throw_length_error_0x5ac64c(&local_60);
        loc_d70e7c:
        throw_length_error_0x5ac64c(&local_40);
        loc_d70e84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0xd7058c..0xd7104c: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 166 basic blocks (29 unwind)
    }

    // helper @ 0xd711f4 (744 bytes, 186 instructions, role=helper_d4, classCallers=52)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d711f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x20) + 0x28) != *(int64_t*)((char*)(x20) + 0x20)) {
            loc_d7122c: // loop header
            auto call_1_1 = sub_5ab660(x21, arg1);
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7122c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x24 != x21) {
                loc_d71260: // loop header
                auto call_6_1 = sub_5ab660(x21, arg1);
                if (((call_6_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71260;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_10_1 = sub_5ab660(x22, arg1);
                            if (((call_10_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x28) = x21;
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d7132c: // loop header
            auto call_22_1 = sub_5ab660(x21, arg1);
            if (((call_22_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d7132c;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (x24 != x21) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x21) {
                loc_d71360: // loop header
                auto call_27_1 = sub_5ab660(x21, arg1);
                if (((call_27_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_d71360;
                }
                if (x24 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x24) {
                        do {
                            auto call_31_1 = sub_5ab660(x22, arg1);
                            if (((call_31_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x24 != x22);
                    }
                }
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x24));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x10) = x21;
            }
        }
        sub_9535b4(*(int64_t*)(0x2593760));
        auto call_42_2 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_42_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1315930(x19);
            x0 = (int64_t)(call_47_2);
        }
        return x0;
        // 0xd711f4..0xd714dc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d2, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d714dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) != 0) {
            auto call_1_1 = sub_d6fb2c(0);
            if (((call_1_1) & 1) != 0) {
                if (*(int64_t*)(&g_data_0x256b650) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x20) + 0x650) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_3_1) + 0x8) = 1;
                }
                sub_778bac();
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                auto call_4_2 = sub_75c2b8();
                std::string sso_0 = "EnableScheduledQuests";
                auto call_4_3 = sub_75c7c0(call_4_2, sp);
                if (((call_4_3) & 1) != 0) {
                    auto call_5_1 = sub_d6fc98();
                    x20 = (int64_t)(((int32_t)(call_5_1)));
                    if ((((int32_t)x20) & 1) != 0) goto loc_d715d4;
                    sub_12696c0(sp);
                    sub_12696c4(sp);
                    goto loc_d715d4;
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_d715d4:
                sub_d7058c(arg0);
                sub_119be98(sp);
                sub_119bf9c(sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            }
        }
        auto call_14_1 = sub_d6f728(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd714dc..0xd71664: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d3, classCallers=32)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d71c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x21 != x27) {
                x22 = (int64_t)(g_data_0xd780ec);
                x24 = 0;
                x25 = 0x2513070;
                do {
                    if (((int32_t)x19) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_10_2 = sub_d72814(x23);
                        if (((int32_t)(call_10_2)) != ((int32_t)x19)) goto loc_d72014;
                    }
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) == 2) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_20_2 = sub_68e414(x23);
                        auto call_20_3 = sub_124ca58(x20, call_20_2);
                        if (((call_20_3) & 1) == 0) {
                            x24 = (int64_t)(call_21_1);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto vcall_25_2 = x23->vfunc_3(x22);
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
                            int64_t prev_x22_25 = x22;
                            x22 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                            x25 = (int64_t)(*(int64_t*)(vcall_25_2));
                            x28 = (int64_t)(prev_x22_25);
                            if (x25 != x28) {
                                do {
                                    x25->vfunc_5(x24);
                                    x25 = (int64_t)((x25 + 48));
                                } while (x22 != x25);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_68e414(x23);
                            x24 = (int64_t)(call_34_3);
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            x25 = (int64_t)(call_38_2);
                            x24 = (int64_t)RtWeakPtr_Resolve(x21);
                            sub_124cb68(x20, x23, ((int32_t)x24), *(int64_t*)((char*)(x25) + 0x50));
                            x22 = (int64_t)(x28);
                            x24 = 1;
                            x25 = 0x2513070;
                        }
                    }
                    loc_d72014:
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x27);
                goto loc_d72028;
            }
            x24 = 0;
            loc_d72028:
            x0 = (int64_t)((((int32_t)x24) & 1));
        }
        return x0;
        // 0xd71c68..0xd720bc: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (12 unwind)
    }

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d4, classCallers=82)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd728f4 (708 bytes, 177 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d728f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = &vtable_QuestSlotGroup;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d72b04;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_d7299c;
                goto loc_d729ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_d7299c:
            memcpy@plt(x24, x23, x21);
            loc_d729ac:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d72b0c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_d72a28;
                goto loc_d72a38;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_d72a28:
            memcpy@plt(x25, x24, x23);
            loc_d72a38:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = sub_d7b298((arg0 + 56), (arg1 + 56));
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(uint16_t*)((char*)((arg0 + 0x60)) - 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x58)));
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        *(uint8_t*)((char*)((arg0 + 0x60)) - 0x6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x5a)));
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x0 = (int64_t)(call_18_1);
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_d72b14;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_d72ad8;
                goto loc_d72ae8;
            }
            auto call_24_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_d72ad8:
            auto call_25_1 = memcpy@plt(x24, x22, x25);
            x0 = (int64_t)(call_25_1);
            loc_d72ae8:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_d72b04:
        throw_length_error_0x5ac64c(arg0);
        loc_d72b0c:
        throw_length_error_0x5ac64c(x21);
        loc_d72b14:
        throw_length_error_0x5ac64c(x24);
        // 0xd728f4..0xd72bb8: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d3, classCallers=55)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_d72e78;
            }
        }
        x22 = 0;
        loc_d72e78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x22->vfunc_7();
        auto vcall_4_3 = vcall_4_2->vfunc_3();
        x22 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x23 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_11beda0(x23, 35);
        sub_14edb24(call_6_1, x22, 0, 1, 0, /* sret_x8= */ &local_8);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x80));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_14d90fc(sp, &local_8);
        ((auto(*)(...))(x25))(x22, (x21 + 192), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
        } else {
            sub_d7b6b8((arg0 + 32), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_9535b4(*(int64_t*)(0x2593760));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_5);
        return x0;
        // 0xd72df8..0xd730c8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xd73268 (188 bytes, 47 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        sub_d73324(x20);
        sub_d73a10(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(80);
            *(int64_t*)(call_3_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_3_1;
            memset@plt((call_3_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_d71c68(x20, 0);
        if (((call_4_1) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0xa0) = 1;
        }
        return sub_d6f728(arg0);
        // 0xd73268..0xd73324: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd73324 (1772 bytes, 443 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_d7600c(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x23) {
            x24 = 2;
            x26 = (int64_t)(&vtable_TimeMgr);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                auto call_23_2 = sub_1315400(x20);
                if (((call_23_2) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x8))) != 1) goto loc_d7379c;
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_38_2 = sub_861ef0(x20);
                    if (((call_38_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_1314adc(x20, /* sret_x8= */ &local_18);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        auto vcall_47_2 = x20->vfunc_11();
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(vcall_47_2)))) & 1) != 0) {
                            goto loc_d73410;
                        }
                    }
                }
                loc_d7379c:
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_53_2 = sub_1315400(x20);
                if (((call_53_2) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto call_58_2 = sub_d72814(x20);
                    if (((int32_t)(call_58_2)) == 24) {
                        auto call_59_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_59_1, sp, /* sret_x8= */ &local_20);
                        auto call_59_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                        x20 = (int64_t)(call_59_1);
                        if (((call_59_3) & 1) != 0) goto loc_d73378;
                        auto call_60_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                        auto call_60_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_60_1)));
                        x0 = (int64_t)(call_60_2);
                        if (x0 == 0) goto loc_d73378;
                        auto call_61_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x20 = (int64_t)(call_61_1);
                        goto loc_d7337c;
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                loc_d738d8:
                auto call_63_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_63_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        loc_d73378: // loop header
        x20 = 0;
        loc_d7337c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_1314adc(x20, /* sret_x8= */ &local_18);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_7_2 = sub_6c1108(x20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_7_2)))) & 1) == 0) {
            loc_d73410: // loop header
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x24);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x21 == 0) {
                auto call_17_1 = operator_new@plt(104);
                memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = x26;
                x21 = (int64_t)(call_17_1);
            }
            auto call_18_1 = sub_111b214(x21);
            *(int64_t*)((char*)(x20) + 0x50) = call_18_1;
        }
        goto loc_d738d8;
        // 0xd73324..0xd73a10: 443 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 104 basic blocks (23 unwind)
    }

    // helper @ 0xd73a10 (1052 bytes, 263 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d73a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(80);
            *(int64_t*)(call_3_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x22) + 0xcf8) = call_3_1;
            auto call_3_2 = memset@plt((call_3_1 + 0x8), 0, 72);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x25) {
            x26 = 1;
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                sub_d73ea0(x21, (x23 + 192), /* sret_x8= */ &local_18);
                auto call_10_3 = sub_5d8abc(&local_18);
                auto call_10_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_10_4);
                if ((((int32_t)(((int32_t)(call_10_3)))) & 1) == 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto vcall_15_2 = x23->vfunc_11();
                    x0 = (int64_t)(vcall_15_2);
                    if (((x0) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(x22);
                        auto call_20_2 = sub_124cae0(x20, (x23 + 192));
                        x0 = (int64_t)(call_20_2);
                        if (((x0) & 1) == 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(x22);
                            auto call_25_2 = sub_6c1060(x23);
                            x0 = (int64_t)(call_25_2);
                            if (((x0) & 1) != 0) {
                                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                                x0 = (int64_t)(call_30_1);
                                if (((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) != 27) {
                                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x22);
                                    sub_d700b0(x21, &local_8, /* sret_x8= */ &local_10);
                                    RtWeakPtr_Reset_0x14d9154(&local_8);
                                    *(uint8_t*)((char*)(arg0) + 0xa1) = ((int32_t)x26);
                                    x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
                                    x23->vfunc_18(1);
                                    auto call_35_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
                                    x0 = (int64_t)(call_35_3);
                                }
                            }
                        }
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        return x0;
        // 0xd73a10..0xd73e2c: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (13 unwind)
    }

    // helper @ 0xd73ea0 (424 bytes, 106 instructions, role=helper_d4, classCallers=51)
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

    // helper @ 0xd7600c (672 bytes, 168 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7600c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        loc_d76044:
        if (*(int64_t*)((char*)(arg0) + 0x28) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            auto call_3_5 = sub_d78864(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
                x21 = (int64_t)((x20 + 8));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 == x24) goto loc_d760d8;
                x0 = (int64_t)(x20);
                do {
                    sub_14d91c8(x0, (x0 + 8));
                    int64_t prev_x0_6 = x0;
                    x0 = (int64_t)((x0 + 8));
                    x22 = (int64_t)((prev_x0_6 + 8));
                } while (x22 != x24);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 != x22) goto loc_d760dc;
                goto loc_d760f0;
            }
            x20 = (int64_t)((x20 + 8));
            goto loc_d7603c;
        }
        return x0;
        loc_d7603c: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_d76044;
        loc_d760d8:
        x22 = (int64_t)(x20);
        loc_d760dc: // loop header
        RtWeakPtr_Reset_0x14d9154((x21 - 8));
        x21 = (int64_t)((x21 - 8));
        if (x22 != x21) goto loc_d760dc;
        loc_d760f0:
        *(int64_t*)((char*)(arg0) + 0x28) = x22;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x24 != x21) {
            loc_d76100: // loop header
            auto call_13_1 = sub_5ab660(x21, &local_8);
            if (((call_13_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_d76100;
            }
            if (x24 != x21) {
                x22 = (int64_t)((x21 + 8));
                if (x22 != x24) {
                    do {
                        auto call_17_1 = sub_5ab660(x22, &local_8);
                        if (((call_17_1) & 1) == 0) {
                            sub_14d91c8(x21, x22);
                            x21 = (int64_t)((x21 + 8));
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x24 != x22);
                }
            }
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x22) {
            x8 = (int64_t)((x22 - x21));
            if ((x21 + x8) != x22) {
                x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x21, (x21 + x24));
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
        }
        auto call_28_1 = sub_5d8abc(&local_8);
        if (((call_28_1) & 1) == 0) goto loc_d7603c;
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_1315930(x21);
        goto loc_d7603c;
        // 0xd7600c..0xd762ac: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xd7721c (252 bytes, 63 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7721c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = ((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) > ((int32_t)(((int32_t)(arg2))))) ? ((int32_t)(((int32_t)(arg2)))) : ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(v0_1);
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(x23)) >= 1) {
            x24 = 0;
            x25 = (int64_t)(((int32_t)(x23)));
            x26 = 1;
            loc_d7728c:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x27 + x24));
            sub_d700b0(arg0, &local_8, /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x26 < x25) goto loc_d77280;
        }
        return (((int32_t)x19) - ((int32_t)x23));
        loc_d77280: // loop header
        x24 = (int64_t)((x24 + 8));
        x26 = (int64_t)((x26 + 1));
        x27 = (int64_t)(*(int64_t*)(arg1));
        goto loc_d7728c;
        // 0xd7721c..0xd77318: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d3, classCallers=53)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_1314adc(x21, /* sret_x8= */ &local_8);
            auto call_5_3 = sub_5d8abc(&local_8);
            auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_4);
            if ((((int32_t)(((int32_t)(call_5_3)))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_10_2 = x21->vfunc_15();
                x0 = (int64_t)(vcall_10_2);
                if (((int32_t)(x0)) == 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                        x0 = (int64_t)(call_12_2);
                    } else {
                        auto call_13_1 = sub_5daff8((arg0 + 8), arg1);
                        x0 = (int64_t)(call_13_1);
                    }
                }
            }
        }
        return x0;
        // 0xd77318..0xd774c8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xd774cc (160 bytes, 40 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d774cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_d7756c(arg0, x21, /* sret_x8= */ sret_x8);
                x0 = (int64_t)(call_1_1);
                x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                x24 = (int64_t)(*(int64_t*)(sret_x8));
                if (x22 != x24) {
                    loc_d77558:
                    return x0;
                }
                if (x24 != 0) {
                    if (x22 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x24 != x22);
                        x0 = (int64_t)(*(int64_t*)(sret_x8));
                        goto loc_d7753c;
                    }
                    x0 = (int64_t)(x24);
                    loc_d7753c:
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x24;
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                x21 = (int64_t)((x21 + 40));
            } while (x21 != x23);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_d77558;
        // 0xd774cc..0xd7756c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd7756c (508 bytes, 127 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7756c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_5_2 = sub_d72814(x22);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) <= 1) {
                        x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x20);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        return x0;
        // 0xd7756c..0xd77768: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd77ee8 (516 bytes, 129 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_d72814(x23);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)x22)) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) < ((int32_t)x20)) {
                        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x23);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x23, x21);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x21);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        return x0;
        // 0xd77ee8..0xd780ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd78864 (920 bytes, 230 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d78864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_5d8abc(arg0);
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_7_2 = sub_1315400(x21);
            if (((call_7_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                sub_1314adc(x21, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x198))) == 0) goto loc_d78a18;
            }
        }
        loc_d789f0: // loop header
        x0 = 1;
        loc_d789f4: // loop header
        return x0;
        loc_d78a18:
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_1314adc(x21, /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xb8))) != 0) {
            RtWeakPtr_Reset_0x14d9154(sp);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_34_2 = sub_68e414(x20);
            auto call_34_3 = sub_124cae0(x19, call_34_2);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_34_3)))) & 1) != 0) goto loc_d789f0;
        }
        x0 = 0;
        goto loc_d789f4;
        // 0xd78864..0xd78bfc: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 51 basic blocks (9 unwind)
    }

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0xd7b298 (216 bytes, 54 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_d7b31c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            auto call_2_2 = sub_d7b370(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_d7b31c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd7b298..0xd7b370: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd7b370 (296 bytes, 74 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(&vtable_QuestSlotInfo);
            do {
                *(int64_t*)(x22) = x27;
                *(int64_t*)((x22 + 0x10)) = 0;
                *(int64_t*)((char*)((x22 + 0x10)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 + 0x10)) + 0x10) = 0;
                *(int32_t*)((char*)((x22 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                x8 = (int64_t)((x20 + 0x10));
                x23 = (int64_t)((x22 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(x8);
                } else {
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_d7b478;
                    x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                        x23 = (int64_t)((x23 + 0x1));
                        if (x24 != 0) goto loc_d7b430;
                        goto loc_d7b440;
                    }
                    auto call_8_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x18) = x24;
                    *(int64_t*)((char*)(x22) + 0x20) = call_8_1;
                    *(int64_t*)((char*)(x22) + 0x10) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                    x23 = (int64_t)(call_8_1);
                    loc_d7b430:
                    auto call_9_1 = memcpy@plt(x23, x25, x24);
                    x0 = (int64_t)(call_9_1);
                    loc_d7b440:
                    *(uint8_t*)((char*)(x23) + x24) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x20 = (int64_t)((x20 + 40));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
            } while (arg2 != x20);
        }
        return x0;
        loc_d7b478:
        throw_length_error_0x5ac64c(x23);
        // 0xd7b370..0xd7b498: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd7b6b8 (496 bytes, 124 instructions, role=helper_d4, classCallers=56)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d7b824;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d7b764;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d7b764:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d7b770: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d7b7c4;
            }
            x24 = (int64_t)(x23);
            loc_d7b7c4:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d7b824:
        x19 = 0;
        goto loc_d7b770;
        // 0xd7b6b8..0xd7b8a8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xd96d4c (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d96d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_d95080();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x93))) == 0) goto loc_d96d7c;
        }
        do {
            return 0;
            loc_d96d7c:
        } while (((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) == 0);
        auto call_4_1 = sub_113ff80();
        return sub_11401b0(call_4_1, arg1);
        // 0xd96d4c..0xd96d98: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x105d160 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10), /* sret_x8= */ &local_18);
        sub_5b5dd8(&local_18, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), /* sret_x8= */ &local_30);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x105d160..0x105d2b0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0x1164a94 (60 bytes, 15 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_165d8c0(arg0);
        *(uint16_t*)((char*)(arg0) + 0x70) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)(arg0) = &vtable_UniverseWorldClusterNode;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return call_0_1;
        // 0x1164a94..0x1164ad0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1164b78 (348 bytes, 87 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = arg1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) == 1) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x258c830, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x20 = (int64_t)(call_3_1);
                    goto loc_1164c0c;
                }
            }
            x20 = 0;
            loc_1164c0c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                auto call_6_1 = sub_152282c();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(int64_t*)((char*)(arg0) + 0xc8) = x20;
            *(uint8_t*)((char*)(arg0) + 0x131) = 1;
            *(uint8_t*)((char*)(arg0) + 0x1a9) = 0;
            *(int64_t*)((char*)(arg0) + 0x44) = *(int64_t*)((char*)(arg0) + 0x1a0);
            auto call_7_2 = sub_1523624(x20);
            *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_7_2));
            auto call_7_3 = sub_152362c(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_7_3));
            sub_1164d18(arg0);
            auto call_7_5 = sub_1164ff4(arg0);
            x0 = (int64_t)(call_7_5);
        }
        return x0;
        // 0x1164b78..0x1164cd4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1164d18 (732 bytes, 183 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258c858, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_20, /* sret_x8= */ sp);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1164da0;
            }
        }
        x20 = 0;
        loc_1164da0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = operator_new@plt(240);
        auto call_6_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
        auto call_6_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -40);
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_6_3)))));
        auto call_6_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258c858, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_5, &local_18, /* sret_x8= */ &local_20);
        auto call_6_8 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_6_2);
        x21 = (int64_t)(call_6_5);
        if (((call_6_8) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_8_1);
                goto loc_1164e74;
            }
        }
        x21 = 0;
        loc_1164e74:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            auto call_11_1 = sub_154076c();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_12_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_12_3 = sub_9da144(x21, call_12_2);
        sub_a288b0(x20, sp, call_12_3);
        auto call_12_5 = sub_a28e6c(x20, 0);
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_12_5, sp, 0, &local_28);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(uint16_t*)((char*)(x20) + 0x65) = 0x100;
        *(int64_t*)((char*)(arg0) + 0x180) = x20;
        auto vcall_14_1 = arg0->vfunc_11(x20);
        x0 = (int64_t)(vcall_14_1);
        return x0;
        // 0x1164d18..0x1164ff4: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1164ff4 (388 bytes, 97 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 35);
        auto call_0_4 = operator_new@plt(208);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto v0_6 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
        sub_14cfd1c((*(int64_t*)((char*)(arg0) + 0x190) + 152), /* sret_x8= */ &local_10);
        sub_153bc90(sp, 1);
        float fv0_9 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 1))) - ((int32_t)(((int32_t)(call_0_2))))))))));
        auto call_0_10 = sub_16b8ba8(call_0_5, &local_10, 1, sp, fv0_9, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_3))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))));
        sub_1650ea0(call_0_4, call_0_10);
        *(int64_t*)((char*)(arg0) + 0x188) = call_0_4;
        x20 = (int64_t)(call_0_4);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        }
        sub_16510b8(x20, 0);
        auto vcall_2_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x188));
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x1164ff4..0x1165178: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x119be98 (260 bytes, 65 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_d6f850(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 136));
        *(int64_t*)(arg0) = x20;
        auto call_4_3 = sub_d6f850();
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = call_4_3;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x119be98..0x119bf9c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x119bf9c (828 bytes, 207 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_d6fc98(arg0);
        auto call_0_2 = sub_ce4214();
        local_30 = 0;
        sub_119c2d8(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 40));
        auto call_0_4 = sub_119c3d0(local_18, local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (x22 == x25) {
        } else {
            loc_119c014:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x60))) >> 1) : *(int64_t*)((char*)((x22 + 0x60)) + 0x8));
            x23 = (int64_t)((x22 + 0x60));
            if (v3_1 != 0) {
                auto call_4_1 = sub_75c2b8();
                auto call_4_2 = sub_75c7c0(call_4_1, x23);
                x0 = (int64_t)(call_4_2);
                if (((x0) & 1) == 0) goto loc_119c008;
            }
            if ((((int32_t)x20) & 1) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x59))) == 0) goto loc_119c008;
            }
            if ((((int32_t)x21) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x5a))) == 0) goto loc_119c008;
            }
            sub_119c648(x19, x22);
            auto call_9_2 = sub_d6e584();
            auto call_9_3 = sub_d774cc(call_9_2, (x22 + 56), /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_3);
            x23 = (int64_t)(((uint64_t)((local_8 - local_0)) >> 3));
            x26 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x58))) != 0) {
                auto call_10_1 = sub_d6e584();
                auto v10_2 = (((int32_t)x23) - ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x10) - *(int64_t*)((char*)(call_10_1) + 0x8))) >> 3))));
                auto v10_3 = ((((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))) < ((int32_t)(*(int32_t*)((char*)(x22) + 0x54)))) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x54))) : ((int32_t)((((int32_t)(v10_2)) + ((int32_t)x26)))));
                x0 = (int64_t)(call_10_1);
                x26 = (int64_t)(v10_3);
            }
            x2 = (int64_t)((((int32_t)x26) - ((int32_t)x23)));
            if (((int32_t)(x2)) >= 1) {
                auto call_12_1 = sub_119c9ac(x19, x22, x2, &local_30, 0);
                x0 = (int64_t)(call_12_1);
            }
            if (x26 == 0) goto loc_119c008;
            if (x23 != x26) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x26 != x23);
                x0 = (int64_t)(local_0);
                goto loc_119c104;
            }
            x0 = (int64_t)(x26);
            loc_119c104:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
            goto loc_119c008;
        }
        do {
            if (x20 != x21) {
                do {
                    auto call_20_1 = sub_740c14(*(int64_t*)(x19), x20);
                    x0 = (int64_t)(call_20_1);
                    x20 = (int64_t)((x20 + 40));
                } while (x21 != x20);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x78)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x78));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_18);
                    goto loc_119c16c;
                }
                x0 = (int64_t)(x20);
                loc_119c16c:
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        ((RtObject*)((x19 - 0x28)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0x28));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_30);
                    goto loc_119c1ac;
                }
                x0 = (int64_t)(x20);
                loc_119c1ac:
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
            return x0;
            loc_119c008: // loop header
            x22 = (int64_t)((x22 + 120));
        } while (x22 == x25);
        goto loc_119c014;
        // 0x119bf9c..0x119c2d8: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 61 basic blocks (4 unwind)
    }

    // helper @ 0x119c2d8 (248 bytes, 62 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xeeeeeeeeeeeeeeef));
            if ((uint64_t)(x21) >= (uint64_t)(0x222222222222223)) goto loc_119c378;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 120));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_d728f4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 120);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 120));
                    x21 = (int64_t)((x21 + 120));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_119c378:
        throw_length_error_0x5ac8b8(arg0);
        // 0x119c2d8..0x119c3d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x119c3d0 (552 bytes, 138 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_90 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 121) {
            local_10 = (int64_t)(x9);
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 120));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0x8888888888888889)) >> 64));
                x24 = (int64_t)(((char*)(&local_30) + 8));
                x25 = (int64_t)(((char*)(&local_30) + 32));
                x26 = (int64_t)(((char*)(&local_30) + 80));
                x27 = (int64_t)(((char*)(&local_30) + 96));
                x28 = (int64_t)(((uint64_t)(v2_1) >> 6));
                do {
                    local_30 = 0;
                    local_38 = (int64_t)((x28 - 1));
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_30);
                    x0 = (int64_t)(call_3_1);
                    x28 = (int64_t)((x28 - 1));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x19) + 0x18);
                        *(__int128*)(x24) = *(__int128*)((char*)(x19) + 0x8);
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        *(int64_t*)((char*)(x19) + 0x18) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x19) + 0x30);
                        *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x20);
                        *(int64_t*)((char*)(x19) + 0x28) = 0;
                        *(int64_t*)((char*)(x19) + 0x30) = 0;
                        *(int64_t*)((char*)(x19) + 0x20) = 0;
                        *(__int128*)(&local_68) = *(__int128*)((char*)(x19) + 0x38);
                        *(int64_t*)((char*)(x19) + 0x38) = 0;
                        *(int64_t*)((char*)(x19) + 0x40) = 0;
                        *(int64_t*)((char*)(x19) + 0x48) = 0;
                        *(uint8_t*)((char*)(x26) + 0xa) = ((int32_t)(*(uint8_t*)((char*)(x19) + 0x5a)));
                        *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)(*(uint16_t*)((char*)(x19) + 0x58)));
                        *(int64_t*)(x26) = *(int64_t*)((char*)(x19) + 0x50);
                        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x19) + 0x70);
                        *(__int128*)(x27) = *(__int128*)((char*)(x19) + 0x60);
                        *(int64_t*)((char*)(x19) + 0x60) = 0;
                        *(int64_t*)((char*)(x19) + 0x68) = 0;
                        *(int64_t*)((char*)(x19) + 0x70) = 0;
                        sub_119d424(x19, (x19 + (x0 * 120)));
                        sub_119d424((x19 + (x0 * 120)), &local_30);
                        x20 = (int64_t)((x19 + (x0 * 120)));
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        if (x21 != 0) {
                            if (x20 != x21) {
                                do {
                                    ((RtObject*)((x20 - 0x28)))->vfunc_2();
                                    x20 = (int64_t)((x20 - 0x28));
                                } while (x21 != x20);
                                x0 = (int64_t)(local_68);
                                goto loc_119c568;
                            }
                            x0 = (int64_t)(x21);
                            loc_119c568:
                            operator_delete@plt(x0);
                        }
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        Sexy_RtObject_vfunc_2_0x163b344(&local_30);
                    }
                    x19 = (int64_t)((x19 + 120));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_18_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_18_1);
            x9 = (int64_t)(local_10);
        }
        return x0;
        // 0x119c3d0..0x119c5f8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x119c648 (772 bytes, 193 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x27 != x28) {
            local_10 = (int64_t)(&vtable_QuestSlotInfo);
            x20 = (int64_t)(((char*)(&local_40) + 16));
            x24 = (int64_t)(&vtable_QuestSlotInfo);
            x25 = (int64_t)(((char*)(&local_40) + 17));
            do {
                local_40 = (int64_t)(local_10);
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x8))));
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                x8 = (int64_t)((x27 + 0x10));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x20) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119c88c;
                    x1 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_119c75c;
                        goto loc_119c768;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x20 = (int64_t)(x1);
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(call_8_1);
                    loc_119c75c:
                    memcpy@plt(x23, x1, x21);
                    loc_119c768:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_740628(*(int64_t*)(x19), &local_40);
                if (((call_11_1) & 1) != 0) {
                    auto call_12_1 = sub_d6e584();
                    sub_d77ee8(call_12_1, local_48, 2, /* sret_x8= */ &local_28);
                    if (x21 != x23) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
                            auto call_13_3 = sub_d6e584();
                            RtWeakPtr_InitNull_0x14d90dc(&local_18);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                            sub_d711f4(call_13_3, &local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            x21 = (int64_t)((x21 + 8));
                            x22 = (int64_t)(call_13_3);
                        } while (x23 != x21);
                    }
                    if (x21 != 0) {
                        if (x22 != x21) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x21 != x22);
                            x0 = (int64_t)(local_28);
                            goto loc_119c828;
                        }
                        x0 = (int64_t)(x21);
                        loc_119c828:
                        operator_delete@plt(x0);
                    }
                }
                local_40 = (int64_t)((x24 + 16));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto call_23_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_40);
                x0 = (int64_t)(call_23_1);
                x27 = (int64_t)((x27 + 40));
            } while (x27 != x28);
        }
        return x0;
        loc_119c88c:
        throw_length_error_0x5ac64c(x20);
        // 0x119c648..0x119c94c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x119c9ac (440 bytes, 110 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119c9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x4 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
        if (x21 != x23) {
            x24 = (int64_t)(((int32_t)x20));
            x27 = (int64_t)(&vtable_QuestSlotInfo);
            x28 = (int64_t)((((int32_t)x4) & 1));
            do {
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) | 4))) == 30) {
                    x8 = 3;
                } else {
                    auto call_4_1 = sub_119cbc4(x22, x21, ((int32_t)x24), ((int32_t)x28));
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)(((int32_t)(call_4_1)));
                    if (((int32_t)(((int32_t)(x0)))) != ((int32_t)x20)) {
                        x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                        if (x25 != *(int64_t*)((char*)(arg3) + 0x10)) {
                            *(int64_t*)(x25) = x27;
                            *(int64_t*)((x25 + 0x10)) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x8) = 0;
                            *(int64_t*)((char*)((x25 + 0x10)) + 0x10) = 0;
                            *(int32_t*)((char*)((x25 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                            x8 = (int64_t)((x21 + 0x10));
                            x26 = (int64_t)((x25 + 0x10));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_119ca84;
                            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                            *(__int128*)(x26) = *(__int128*)(x8);
                            goto loc_119caf4;
                        }
                        auto call_8_1 = sub_119d5d8(arg3, x21);
                        x0 = (int64_t)(call_8_1);
                    }
                    loc_119cb00:
                    x8 = (int64_t)((((int32_t)x24) == 0));
                }
                x8 = (int64_t)((((int32_t)x8) & 3));
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 0) {
                        loc_119cb24:
                        return x0;
                    }
                }
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        goto loc_119cb24;
        loc_119ca84:
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_119cae0;
                goto loc_119caec;
            }
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(x22);
            auto call_13_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x25) + 0x18) = x27;
            *(int64_t*)((char*)(x25) + 0x20) = call_13_1;
            *(int64_t*)((char*)(x25) + 0x10) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x1 = (int64_t)(local_8);
            x22 = (int64_t)(local_10);
            x26 = (int64_t)(call_13_1);
            x28 = (int64_t)(((int32_t)x28));
            loc_119cae0:
            auto call_14_1 = memcpy@plt(x26, x1, x27);
            x0 = (int64_t)(call_14_1);
            loc_119caec:
            *(uint8_t*)((char*)(x26) + x27) = 0;
            loc_119caf4:
            *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 40);
            goto loc_119cb00;
        }
        throw_length_error_0x5ac64c(x26);
        // 0x119c9ac..0x119cb64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x119cbc4 (572 bytes, 143 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_119ce00(arg0, /* sret_x8= */ &local_20);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg3)));
        if (x24 != x8) {
            auto call_1_1 = sub_740860(*(int64_t*)(arg0), arg1);
            auto v1_2 = (((((int32_t)((((int32_t)(call_1_1)) < ((int32_t)x19)))) & ((int32_t)((((int32_t)((((int32_t)(call_1_1)) >= 0))) & ((int32_t)((((int32_t)x20) ^ 1))))))) != 0) ? ((int32_t)(call_1_1)) : ((int32_t)x19));
            x20 = (int64_t)(v1_2);
            if (((int32_t)(x20)) > 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x60));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x58));
                if (x8 != x9) {
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x10)) goto loc_119cc74;
                        x9 = (int64_t)((x9 + 4));
                    } while (x8 != x9);
                    goto loc_119cc74;
                }
                x9 = (int64_t)(x8);
                loc_119cc74:
                local_8 = 0;
                local_18 = 0;
                if (x8 != x9) {
                    local_40 = 0;
                    local_38 = (int64_t)(((char*)(&local_38) + 8));
                    local_50 = (int64_t)(&local_38);
                    sub_119da30(local_20, local_28, &local_50, /* sret_x8= */ &local_38);
                    sub_119d3d0(&local_38, local_40);
                    sub_5afa28(&local_8, "Dist", 4);
                } else {
                    sub_119d2b8(local_20, local_28);
                    sub_5afa28(&local_8, "Rand", 4);
                }
                auto call_11_1 = sub_d6e584();
                auto call_11_2 = sub_d7721c(call_11_1, &local_20, ((int32_t)x20));
                x19 = (int64_t)((((int32_t)((((int32_t)x19) - ((int32_t)x20)))) + ((int32_t)(call_11_2))));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
        }
        if (x24 != 0) {
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(local_20);
                goto loc_119cd40;
            }
            x0 = (int64_t)(x24);
            loc_119cd40:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x119cbc4..0x119ce00: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x119ce00 (1012 bytes, 253 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119ce00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x10));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x10) != *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x18)) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_11_1);
                        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                            x0 = (int64_t)(call_16_1);
                            if (((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))) {
                                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                auto vcall_21_2 = x22->vfunc_8();
                                x0 = (int64_t)(vcall_21_2);
                                if (((x0) & 1) != 0) {
                                    sub_d6e584();
                                    x23 = (int64_t)(call_22_2);
                                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                    sub_d73ea0(x22, (x23 + 192), /* sret_x8= */ &local_8);
                                    auto call_26_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                                    if (((call_26_3) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                                        if (x22 != 0) goto loc_119d0f8;
                                    }
                                    x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                    if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                        RtWeakPtr_InitNull_0x14d90dc(x22);
                                        RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                    } else {
                                        sub_119d828(sret_x8, x20);
                                    }
                                    loc_119d0f8:
                                    auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                                    x0 = (int64_t)(call_35_1);
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
        }
        return x0;
        // 0x119ce00..0x119d1f4: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (12 unwind)
    }

    // helper @ 0x119d2b8 (280 bytes, 70 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d2b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x119d2b8..0x119d3d0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x119d3d0 (84 bytes, 21 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_119d3d0(arg0, *(int64_t*)(arg1));
            sub_119d3d0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x119d3d0..0x119d424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119d424 (436 bytes, 109 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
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
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x30)) = 0;
            *(int64_t*)((char*)(arg0) + 0x28) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 32)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 32));
        *(int64_t*)((char*)((arg1 + 32)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 32)) + 0x10) = 0;
        *(int64_t*)((arg1 + 32)) = 0;
        x22 = (int64_t)((arg1 + 56));
        x24 = (int64_t)((arg0 + 0x38));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if (*(int64_t*)(x24) != 0) {
            x21 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
            x23 = (int64_t)((arg0 + 0x40));
            if (x21 == x25) goto loc_119d51c;
            do {
                ((RtObject*)((x21 - 0x28)))->vfunc_2();
                x21 = (int64_t)((x21 - 0x28));
            } while (x25 != x21);
            x0 = (int64_t)(*(int64_t*)(x24));
            goto loc_119d520;
        }
        x23 = (int64_t)((arg0 + 64));
        loc_119d530:
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x60)) - 0x6) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x5a)));
        *(uint16_t*)((char*)((arg0 + 0x60)) - 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x58)));
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        loc_119d51c:
        x0 = (int64_t)(x25);
        loc_119d520:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        goto loc_119d530;
        // 0x119d424..0x119d5d8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x119d5d8 (592 bytes, 148 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(arg1);
        x26 = 0x666666666666666;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_119d7f0;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_119d66c: // loop header
            *(int64_t*)((x23 + (x27 * 40))) = &vtable_QuestSlotInfo;
            *(int32_t*)((char*)((x23 + (x27 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)(((x23 + (x27 * 40)) + 0x10)) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x18) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x20) = 0;
            x8 = (int64_t)((arg1 + 0x10));
            x12 = (int64_t)(&vtable_QuestSlotInfo);
            x20 = (int64_t)((x23 + (x27 * 40)));
            x24 = (int64_t)(((x23 + (x27 * 40)) + 0x10));
            x28 = 40;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_119d800;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    *(uint8_t*)(x24) = ((int32_t)((x21 << 1)));
                    x24 = (int64_t)((x24 + 0x1));
                    if (x21 != 0) goto loc_119d708;
                    goto loc_119d718;
                }
                auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x18) = x21;
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x20) = call_10_1;
                *(int64_t*)(x24) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_10_1);
                loc_119d708:
                auto call_11_1 = memcpy@plt(x24, x22, x21);
                x0 = (int64_t)(call_11_1);
                loc_119d718:
                *(uint8_t*)((char*)(x24) + x21) = 0;
                x12 = (int64_t)(&vtable_QuestSlotInfo);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            x8 = (int64_t)((x23 + (x26 * x28)));
            x9 = (int64_t)((x20 + 40));
            if (x21 != x22) {
                x10 = 0;
                x11 = (int64_t)((x22 - x21));
                x12 = (int64_t)((x12 + 16));
                do {
                    *(int64_t*)((char*)((x20 + x10)) - 0x28) = x12;
                    *(int32_t*)((char*)((x20 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x21 + x10)) - 0x20)));
                    *(int64_t*)((char*)((x20 + x10)) - 0x8) = *(int64_t*)((char*)((x21 + x10)) - 0x8);
                    *(__int128*)((char*)((x20 + x10)) - 0x18) = *(__int128*)((char*)((x21 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                x20 = (int64_t)((x20 + x10));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x22) {
                do {
                    auto vcall_18_1 = ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x0 = (int64_t)(vcall_18_1);
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_119d7f0:
        x23 = 0;
        goto loc_119d66c;
        loc_119d800:
        throw_length_error_0x5ac64c(x24);
        // 0x119d5d8..0x119d828: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x119d828 (520 bytes, 130 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119d828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_119d99c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_119d8d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_119d8d4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_119d8e0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_119d93c;
            }
            x24 = (int64_t)(x23);
            loc_119d93c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_119d99c:
        x19 = 0;
        goto loc_119d8e0;
        // 0x119d828..0x119da30: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x119da30 (1448 bytes, 362 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119da30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x25 = 7993;
        x27 = (int64_t)(__tp_idr_el0());
        loc_119da88: // loop header
        x22 = (int64_t)((x21 - 8));
        x28 = (int64_t)((x21 - 16));
        loc_119daac:
        x8 = (int64_t)(((int64_t)((x21 - x20)) >> 3));
        x9 = (int64_t)((x21 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_119de70;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_119e4f0(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_119e1bc(x20, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_119dfd8(arg2, x20, x23);
            x24 = (int64_t)(((int32_t)x0));
            if (((call_9_1) & 1) != 0) {
                x26 = (int64_t)(x22);
            } else {
                x26 = (int64_t)(x28);
                if (x20 == x26) goto loc_119dcd4;
                loc_119db54: // loop header
                auto call_12_1 = sub_119dfd8(arg2, x26, x23);
                if (((call_12_1) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x20 != x26) goto loc_119db54;
                    goto loc_119dcd4;
                }
                sub_14d90ec(&local_10, x20);
                sub_14d91c8(x20, x26);
                sub_14d91c8(x26, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x25 = (int64_t)((x20 + 8));
            if ((uint64_t)(x25) < (uint64_t)(x26)) {
                loc_119dbd0:
                x27 = (int64_t)((x25 - 8));
                do {
                    auto call_20_1 = sub_119dfd8(arg2, (x27 + 8), x23);
                    x27 = (int64_t)((x27 + 8));
                } while (((call_20_1) & 1) != 0);
                x25 = (int64_t)((x27 + 8));
                do {
                    auto call_22_1 = sub_119dfd8(arg2, (x26 - 8), x23);
                    x26 = (int64_t)((x26 - 8));
                } while (((call_22_1) & 1) == 0);
                if ((uint64_t)(x27) <= (uint64_t)(x26)) {
                    sub_14d90ec(&local_10, x27);
                    sub_14d91c8(x27, x26);
                    sub_14d91c8(x26, &local_10);
                    goto loc_119dbbc;
                }
                x25 = (int64_t)(x27);
            }
            if (x25 != x23) {
                auto call_27_1 = sub_119dfd8(arg2, x23, x25);
                if (((call_27_1) & 1) != 0) {
                    sub_14d90ec(&local_10, x25);
                    sub_14d91c8(x25, x23);
                    sub_14d91c8(x23, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) == 0) {
                auto call_30_1 = sub_119e6ac(x20, x25, arg2);
                auto call_30_2 = sub_119e6ac((x25 + 8), x21, arg2);
                x0 = (int64_t)(call_30_2);
                x23 = (int64_t)((x25 + 8));
                x24 = (int64_t)(((int32_t)(call_30_1)));
                if (((x0) & 1) != 0) goto loc_119ddf0;
                if ((((int32_t)x24) & 1) != 0) goto loc_119de08;
            }
            if ((x25 - x20) < (x21 - x25)) goto loc_119da94;
            goto loc_119da70;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1c1c56c) + (x8 << 2)) + g_data_0x1c1c56c)))(x0);
        loc_119da70: // loop header
        auto call_1_1 = sub_119da30((x25 + 8), x21, arg2);
        x0 = (int64_t)(call_1_1);
        x21 = (int64_t)(x25);
        x25 = 7993;
        goto loc_119da88;
        loc_119da94: // loop header
        auto call_3_1 = sub_119da30(x20, x25, arg2);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x25 + 8));
        x25 = 7993;
        goto loc_119daac;
        loc_119dbbc: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x23 = (int64_t)(((x23 == x27) ? x26 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_119dbd0;
        loc_119dcd4:
        auto call_34_1 = sub_119dfd8(arg2, x20, x22);
        x0 = (int64_t)(call_34_1);
        x23 = (int64_t)((x20 + 8));
        if (((x0) & 1) == 0) {
            if (x23 == x22) goto loc_119df74;
            x23 = (int64_t)((x20 + 16));
            loc_119dcf8: // loop header
            auto call_37_1 = sub_119dfd8(arg2, x20, (x23 - 8));
            x0 = (int64_t)(call_37_1);
            x24 = (int64_t)((x23 - 8));
            if (((x0) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x21 != x23) goto loc_119dcf8;
                goto loc_119df74;
            }
            sub_14d90ec(&local_10, x24);
            sub_14d91c8(x24, x22);
            sub_14d91c8(x22, &local_10);
            auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_40_4);
        }
        if (x23 == x22) {
        } else {
            loc_119dd60: // loop header
            auto call_44_1 = sub_119dfd8(arg2, x20, x23);
            x23 = (int64_t)((x23 + 8));
            if (((call_44_1) & 1) == 0) goto loc_119dd60;
            x24 = (int64_t)((x23 - 8));
            do {
                auto call_46_1 = sub_119dfd8(arg2, x20, (x22 - 8));
                x0 = (int64_t)(call_46_1);
                x22 = (int64_t)((x22 - 8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x24) < (uint64_t)(x22)) {
                sub_14d90ec(&local_10, x24);
                sub_14d91c8(x24, x22);
                sub_14d91c8(x22, &local_10);
                goto loc_119dd58;
            }
            x8 = 4;
            x20 = (int64_t)(x24);
            loc_119ddcc: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_119da88;
            }
        }
        loc_119df74:
        return x0;
        loc_119dd58: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_119dd60;
        loc_119ddf0:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x21 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x21 : x25));
        x25 = 7993;
        goto loc_119ddcc;
        loc_119de08:
        x8 = 2;
        x20 = (int64_t)(x23);
        x25 = 7993;
        goto loc_119ddcc;
        loc_119de70:
        auto call_58_1 = sub_119e1bc(x20, (x20 + 8), (x20 + 16), arg2);
        x0 = (int64_t)(call_58_1);
        x22 = (int64_t)((x20 + 24));
        x23 = (int64_t)((x20 + 16));
        if (x22 != x21) {
            x24 = 0;
            do {
                auto call_60_1 = sub_119dfd8(arg2, x22, x23);
                x0 = (int64_t)(call_60_1);
                if (((x0) & 1) != 0) {
                    sub_14d90ec(&local_10, x22);
                    x8 = (int64_t)(x24);
                    loc_119debc: // loop header
                    sub_14d91c8(((x20 + x8) + 24), ((x20 + x8) + 16));
                    x23 = (int64_t)(x8);
                    if (x23 != -16) {
                        auto call_63_1 = sub_119dfd8(arg2, &local_10, ((x20 + x23) + 8));
                        x8 = (int64_t)((x23 - 8));
                        if (((call_63_1) & 1) != 0) goto loc_119debc;
                    }
                    sub_14d91c8(((x20 + x23) + 16), &local_10);
                    auto call_64_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_64_2);
                }
                int64_t prev_x22_65 = x22;
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)(prev_x22_65);
                x24 = (int64_t)((x24 + 8));
            } while (x23 != x21);
        }
        goto loc_119df74;
        // 0x119da30..0x119dfd8: 362 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 80 basic blocks (10 unwind)
    }

    // helper @ 0x119dfd8 (484 bytes, 121 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119dfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_119e8c8(*(int64_t*)(arg0));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        if ((x0 + 8) != x8) {
            x21 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_6_2 = x21->vfunc_12();
            auto call_6_3 = sub_119e9d8(*(int64_t*)(arg0), arg1, g_data_0x1c1c5a6, &local_10, &local_8);
            *(int32_t*)((char*)(call_6_3) + 0x28) = ((int32_t)(((int32_t)(vcall_6_2))));
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((int32_t)(vcall_6_2)));
        }
        auto call_7_1 = sub_119e8c8(x0, arg2);
        x0 = (int64_t)(call_7_1);
        if ((*(int64_t*)(arg0) + 8) != x0) {
            x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x28));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            auto vcall_13_2 = x22->vfunc_12();
            auto call_13_3 = sub_119e9d8(*(int64_t*)(arg0), arg2, g_data_0x1c1c5a6, &local_10, &local_8);
            *(int32_t*)((char*)(call_13_3) + 0x28) = ((int32_t)(((int32_t)(vcall_13_2))));
            x22 = (int64_t)(((int32_t)(vcall_13_2)));
        }
        x0 = (int64_t)((((int32_t)x21) < ((int32_t)x22)));
        return x0;
        // 0x119dfd8..0x119e1bc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x119e1bc (456 bytes, 114 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_119dfd8(arg3, arg1, arg0);
        auto call_0_2 = sub_119dfd8(arg3, arg2, arg1);
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            if ((((int32_t)x0) & 1) == 0) goto loc_119e2b4;
            sub_14d90ec(sp, arg0);
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            goto loc_119e328;
        }
        if ((((int32_t)x0) & 1) != 0) {
            sub_14d90ec(sp, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_4_5 = sub_119dfd8(arg3, arg1, arg0);
            if (((call_4_5) & 1) != 0) {
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                loc_119e318:
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 2;
                goto loc_119e334;
            }
            loc_119e328:
            x0 = 1;
            goto loc_119e334;
        }
        x0 = 0;
        loc_119e334:
        return x0;
        loc_119e2b4:
        sub_14d90ec(sp, arg0);
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_6_5 = sub_119dfd8(arg3, arg2, arg1);
        if (((call_6_5) & 1) != 0) {
            sub_14d90ec(sp, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, sp);
            goto loc_119e318;
        }
        goto loc_119e328;
        // 0x119e1bc..0x119e384: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x119e384 (364 bytes, 91 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_119e1bc(arg0, arg1, arg2, arg4);
        auto call_0_2 = sub_119dfd8(arg4, arg3, arg2);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(sp, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_1_5 = sub_119dfd8(arg4, arg2, arg1);
            if (((call_1_5) & 1) != 0) {
                sub_14d90ec(sp, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_5 = sub_119dfd8(arg4, arg1, arg0);
                if (((call_2_5) & 1) == 0) goto loc_119e49c;
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_119e4a0;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_119e4a0:
        return ((int32_t)x19);
        loc_119e49c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_119e4a0;
        // 0x119e384..0x119e4f0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x119e4f0 (444 bytes, 111 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_119e384(arg0, arg1, arg2, arg3, arg5);
        auto call_0_2 = sub_119dfd8(arg5, arg4, arg3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_2) & 1) != 0) {
            sub_14d90ec(sp, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_1_5 = sub_119dfd8(arg5, arg3, arg2);
            if (((call_1_5) & 1) != 0) {
                sub_14d90ec(sp, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_5 = sub_119dfd8(arg5, arg2, arg1);
                if (((call_2_5) & 1) == 0) goto loc_119e64c;
                sub_14d90ec(sp, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_3_5 = sub_119dfd8(arg5, arg1, arg0);
                if (((call_3_5) & 1) == 0) goto loc_119e654;
                sub_14d90ec(sp, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_119e658;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_119e658:
        return ((int32_t)x19);
        loc_119e64c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_119e658;
        loc_119e654:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_119e658;
        // 0x119e4f0..0x119e6ac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x119e6ac (540 bytes, 135 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c1c584) + (x8 << 2)) + g_data_0x1c1c584)))))) { // jump table @ 0x1c1c584
                case 0: case 1: goto loc_119e878;
                case 2: goto loc_119e708;
                case 3: goto loc_119e750;
                case 4: goto loc_119e85c;
                case 5: goto loc_119e768;
                default: goto loc_119e788;
            }
            loc_119e878:
            return ((int32_t)x23);
        }
        loc_119e788:
        sub_119e1bc(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            x26 = 0;
            do {
                auto call_8_1 = sub_119dfd8(arg2, x8, x22);
                x22 = (int64_t)(x8);
                if (((call_8_1) & 1) != 0) {
                    sub_14d90ec(sp, x22);
                    x8 = (int64_t)(x25);
                    loc_119e7dc: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x23 = (int64_t)(x8);
                    if (x23 != -16) {
                        auto call_11_1 = sub_119dfd8(arg2, sp, ((arg0 + x23) + 8));
                        x8 = (int64_t)((x23 - 8));
                        if (((call_11_1) & 1) != 0) goto loc_119e7dc;
                    }
                    sub_14d91c8(((arg0 + x23) + 16), sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    x23 = (int64_t)(((x22 + 8) == arg1));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (((int32_t)(x26)) == 8) goto loc_119e878;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = 1;
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
            goto loc_119e878;
        }
        loc_119e874:
        x23 = 1;
        goto loc_119e878;
        loc_119e708:
        auto call_2_1 = sub_119dfd8(arg2, (arg1 - 8), arg0);
        x21 = (int64_t)((arg1 - 8));
        if (((call_2_1) & 1) != 0) {
            sub_14d90ec(sp, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        goto loc_119e874;
        loc_119e750:
        sub_119e1bc(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_119e874;
        loc_119e768:
        sub_119e4f0(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_119e874;
        loc_119e85c:
        sub_119e384(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_119e874;
        // 0x119e6ac..0x119e8c8: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x119e8c8 (272 bytes, 68 instructions, role=helper_d8, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            do {
                auto call_2_1 = sub_14d9170((x25 + 32));
                sub_14d90fc(sp, arg1);
                auto call_2_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? x20 : x25));
                x25 = (int64_t)(*(int64_t*)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? (x25 + 8) : x25)));
            } while (x25 != 0);
            if (x20 != arg0) {
                auto call_4_1 = sub_14d9170(arg1);
                sub_14d90fc(sp, (x20 + 32));
                auto call_4_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((uint64_t)(call_4_1) >= (uint64_t)(call_4_3)) goto loc_119e98c;
            }
        }
        x20 = (int64_t)(arg0);
        loc_119e98c:
        return x20;
        // 0x119e8c8..0x119e9d8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x119e9d8 (276 bytes, 69 instructions, role=helper_d8, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119e9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_119eaec(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg3);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(48);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), *(int64_t*)(arg3));
            *(int32_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x119e9d8..0x119eaec: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x119eaec (308 bytes, 77 instructions, role=helper_d9, classCallers=50)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119eaec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_119eb34:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_119ebcc;
                x19 = (int64_t)(x26);
                goto loc_119eb30;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_119eb30;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_119ebd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_119ebd4:
        return x19;
        loc_119eb30: // loop header
        x26 = (int64_t)(x8);
        goto loc_119eb34;
        loc_119ebcc:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_119ebd4;
        // 0x119eaec..0x119ec20: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1240280 (80 bytes, 20 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x10));
            if ((uint64_t)((x8 + 1)) >= (uint64_t)(2)) {
                return (x8 == x1);
            }
        }
        return 0;
        // 0x1240280..0x12402d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x12402d0 (200 bytes, 50 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12402d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x48));
        if ((uint64_t)(v0_1) > (uint64_t)(*(int32_t*)((char*)(x19) + 0x48))) {
            x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x21 * 24))) + 0x10));
            if (x8 == *(int64_t*)((char*)(arg1) + 0x50)) {
                if ((uint64_t)((x8 + 1)) > (uint64_t)(1)) goto loc_1240354;
            }
            auto call_3_1 = sub_13fd330(((int32_t)x21));
            *(int32_t*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) = 0;
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x4) = ((int32_t)(call_3_1));
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x168) + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x50);
        }
        loc_1240354:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12402d0..0x1240398: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1240e00 (276 bytes, 69 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0xf0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0xf0))) >> 1) : *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0xf0)));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0xf0))) >> 1));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0xf0));
        x21 = (int64_t)(v0_2);
        x22 = (int64_t)(*(uint8_t*)(arg1));
        if (x2 == x21) {
            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x100) : (arg0 + 1)));
            x1 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) {
                    loc_1240ef0:
                    return x0;
                }
                x8 = (int64_t)((arg0 + 1));
                x9 = (int64_t)((-x9));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1240ea0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1240ef0;
            }
            if (x2 == 0) goto loc_1240ef0;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_1240ef0;
        }
        loc_1240ea0:
        if (arg0 != arg1) {
            sub_5afa28(arg0, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x21);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1240e00..0x1240f14: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12416e0 (820 bytes, 205 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12416e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = sub_12421c0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            sub_14cf3cc(arg1, /* sret_x8= */ &local_28);
            auto call_1_2 = sub_1429ba8();
            auto call_1_3 = sub_d95908(call_1_2, &local_28);
            x0 = (int64_t)(call_1_3);
            if (x0 != 0) {
                x24 = 0;
                x25 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
                if ((uint64_t)(((int32_t)(x25))) > (uint64_t)(12)) goto loc_1241910;
                x8 = (int64_t)((1 << (((int32_t)x25) & 31)));
                if ((((int32_t)(x8)) & 6400) == 0) {
                    if ((((int32_t)x8) & 12) == 0) goto loc_12417a0;
                    x1 = (int64_t)((x0 + 56));
                    if (((int32_t)x23) < 3) goto loc_12417e4;
                    auto call_6_1 = sub_1242314(arg0, x1, 2, 0);
                    x0 = (int64_t)(call_6_1);
                    x24 = 0;
                    goto loc_1241910;
                }
                if (((int32_t)x23) == 2) {
                    goto loc_12418f4;
                }
            }
            loc_12417d4:
            x24 = 0;
            if (((local_28) & 1) == 0) {
            } else {
                loc_1241918:
                auto call_33_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_33_1);
            }
            loc_1241920:
            if (((int32_t)x24) == 0) {
                if ((((int32_t)x19) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    auto call_38_1 = sub_9ebcec();
                    x0 = (int64_t)(call_38_1);
                }
            }
        }
        return x0;
        loc_12417a0:
        if (((int32_t)x25) == 4) {
            if (((int32_t)x23) == 2) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1241808;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_124186c;
            }
            goto loc_12417d4;
        }
        loc_1241910:
        if (((local_28) & 1) == 0) goto loc_1241920;
        goto loc_1241918;
        loc_12417e4:
        auto call_15_1 = sub_1242534(arg0);
        x0 = (int64_t)(call_15_1);
        x24 = 0;
        if (((int32_t)x23) == 2) {
            if (((int32_t)((((int32_t)x25) & 0xfffffffe))) != 2) {
            } else {
                loc_12418f4:
                auto call_31_1 = sub_12416e0(arg0, arg1, arg2, 3, 1);
                x0 = (int64_t)(call_31_1);
                x24 = 1;
            }
        }
        goto loc_1241910;
        loc_1241808:
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_1241858;
                goto loc_1241868;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_22_1);
            loc_1241858:
            memcpy@plt(x25, x24, x23);
            loc_1241868:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_124186c:
            sub_10813b4(sp, /* sret_x8= */ &local_20);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_12425fc(arg0, *(int32_t*)((char*)(x23) + 0x68));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_12418f4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x12416e0..0x1241a14: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0x1241a6c (648 bytes, 162 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        if (((int32_t)(arg3)) <= 2) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
            if (x20 != x8) {
                do {
                    if (((int32_t)(*(uint8_t*)(x20))) == ((uint8_t)(((int32_t)x1)))) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if (x19 != x9) {
                            do {
                                if (((int32_t)(*(uint16_t*)(x19))) == ((uint16_t)(((int32_t)x2)))) goto loc_1241bc8;
                                x19 = (int64_t)((x19 + 2));
                            } while (x9 != x19);
                        }
                    }
                    x20 = (int64_t)((x20 + 40));
                } while (x20 != x8);
            }
            x0 = 0;
            goto loc_1241c5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x9 != x8) {
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == ((uint8_t)(((int32_t)x1)))) goto loc_1241bec;
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
        }
        local_30 = 0;
        local_10 = (int64_t)(((int32_t)x1));
        local_8 = (int64_t)(((int32_t)x2));
        sub_125402c(((char*)(&local_10) + 8), &local_8, /* sret_x8= */ &local_10);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x25 != *(int64_t*)((char*)(arg0) + 0x1e0)) {
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            *(uint8_t*)(x25) = ((int32_t)(local_10));
            *(int64_t*)((x25 + 0x8)) = 0;
            x21 = (int64_t)((x25 + 0x8));
            x23 = (int64_t)((local_10 - x20));
            if (x23 != 0) {
                if ((x23 & (1ULL << 63)) != 0) goto loc_1241c9c;
                auto call_14_1 = operator_new@plt(x23);
                *(int64_t*)((char*)(x25) + 0x8) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x10) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x18) = (call_14_1 + (((int64_t)(x23) >> 1) << 1));
                x21 = (int64_t)(((call_14_1 + (((int64_t)(x23) >> 1) << 1)) - x20));
                x22 = (int64_t)(call_14_1);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                    *(int64_t*)((char*)(x25) + 0x10) = (x22 + x21);
                }
            }
            *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(local_30));
            *(int64_t*)((char*)(arg0) + 0x1d8) = (*(int64_t*)((char*)(arg0) + 0x1d8) + 40);
            if (x20 != 0) goto loc_1241c4c;
            goto loc_1241c58;
        }
        sub_1254168((arg0 + 464), &local_10);
        if (x20 != 0) {
            loc_1241c4c:
            operator_delete@plt(x20);
        }
        loc_1241c58: // loop header
        x0 = 1;
        loc_1241c5c:
        return x0;
        loc_1241bc8:
        x21 = (int64_t)(((int64_t)((x9 - (x19 + 2))) >> 1));
        if ((x9 - (x19 + 2)) != 0) {
            memmove@plt(x19);
        }
        *(int64_t*)((char*)(x20) + 0x10) = (x19 + (x21 << 1));
        goto loc_1241c58;
        loc_1241bec:
        x8 = (int64_t)((x9 + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)((x9 + 0x8)) + 0x8));
        x11 = (int64_t)(*(int64_t*)((x9 + 0x8)));
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            do {
                bool cond_22 = (((int32_t)(*(uint16_t*)(x11))) == ((uint16_t)(((int32_t)x2))));
                x0 = (int64_t)((((int32_t)x0) & ((int32_t)((((int32_t)(*(uint16_t*)(x11))) != ((uint16_t)(((int32_t)x2))))))));
                x11 = (int64_t)((x11 + 0x2));
                if (cond_22) goto loc_1241c5c;
            } while (x10 != x11);
        }
        local_10 = (int64_t)(((int32_t)x2));
        if (x10 != *(int64_t*)((char*)(x9) + 0x18)) {
            *(uint16_t*)(x10) = ((int32_t)x2);
            *(int64_t*)((char*)(x9) + 0x10) = (x10 + 0x2);
            goto loc_1241c58;
        }
        sub_125402c(x8, &local_10);
        goto loc_1241c58;
        loc_1241c9c:
        throw_length_error_0x5ac8b8(x21);
        // 0x1241a6c..0x1241cf4: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x12421c0 (340 bytes, 85 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12421c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf3cc(arg2, /* sret_x8= */ sp);
        auto call_0_2 = sub_1429ba8();
        auto call_0_3 = sub_d95908(call_0_2, arg1);
        auto call_0_4 = sub_1144714(call_0_3);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_0_3) + 0x168)) + 0x6c));
        if (x8 == x9) {
        } else {
            loc_1242238:
            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)x22)) goto loc_124222c;
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x10 == x11) goto loc_124222c;
            loc_1242250: // loop header
            bool cond_5 = (((int32_t)(*(uint16_t*)(x10))) == ((uint16_t)(((int32_t)x0))));
            x10 = (int64_t)((x10 + 0x2));
            if (!cond_5) {
                if (x11 != x10) goto loc_1242250;
                goto loc_124222c;
            }
            if (3 >= ((int32_t)x19)) goto loc_12422e4;
            loc_1242274: // loop header
            auto call_9_1 = sub_1144714(x21);
            auto call_9_2 = sub_1241a6c(arg0, ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x6c))), ((int32_t)(call_9_1)), ((int32_t)x19));
            x19 = (int64_t)(((int32_t)(call_9_2)));
            if (((local_0) & 1) != 0) {
                loc_12422a4: // loop header
                operator_delete@plt(local_10);
            }
            loc_12422ac: // loop header
            return (((int32_t)x19) & 1);
        }
        do {
            if (0 < ((int32_t)x19)) goto loc_1242274;
            loc_12422e4:
            x19 = 0;
            if (((local_0) & 1) != 0) goto loc_12422a4;
            goto loc_12422ac;
            loc_124222c: // loop header
            x8 = (int64_t)((x8 + 40));
        } while (x8 == x9);
        goto loc_1242238;
        // 0x12421c0..0x1242314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1242534 (200 bytes, 50 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x8 == *(int64_t*)((char*)(x19) + 0x188)) {
        } else {
            loc_1242574:
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) goto loc_1242568;
        }
        do {
            if (x8 != x20) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(x19) + 0x190) = (x20 + (x21 << 2));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
            return x0;
            loc_1242568: // loop header
            x20 = (int64_t)((x20 + 4));
        } while (x8 == x20);
        goto loc_1242574;
        // 0x1242534..0x12425fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1242988 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x2e0);
        // 0x1242988..0x1242990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x124333c (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124333c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_1429ba8();
        auto call_0_2 = sub_d95488(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (x8 != 0) goto loc_1243380;
        }
        x19 = 0;
        loc_124346c:
        return ((int32_t)x19);
        loc_1243380:
        x19 = 0;
        x20 = (int64_t)("dangerroom");
        x23 = 0;
        x24 = 0x180;
        x25 = (int64_t)((((int64_t)(x8) >> 7) * 0xaaaaaaaaaaaaaaab));
        do {
            if (((int32_t)(*(int32_t*)((char*)((x22 + (x23 * x24))) + 0x14))) == 1) {
                x8 = (int64_t)(*(uint8_t*)(((x22 + (x23 * x24)) + 0x38)));
                x9 = (int64_t)(((x22 + (x23 * x24)) + 0x38));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_1243460;
                    loc_12433c8: // loop header
                    if ((((int32_t)x8) & 1) != 0) goto loc_12433f0;
                    x8 = (int64_t)(((uint64_t)(x8) >> 1));
                    x26 = (int64_t)((x9 + 1));
                    if (x8 >= 10) goto loc_1243400;
                    goto loc_124345c;
                }
                if (*(int64_t*)((char*)((x22 + (x23 * x24))) + 0x40) != 0) goto loc_12433c8;
            }
            loc_1243460:
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(x23) < (uint64_t)(x25));
        goto loc_124346c;
        loc_12433f0:
        x8 = (int64_t)(*(int64_t*)((char*)((x22 + (x23 * x24))) + 0x40));
        x26 = (int64_t)(*(int64_t*)((char*)((x22 + (x23 * x24))) + 0x48));
        if (x8 >= 10) {
            loc_1243400:
            x0 = (int64_t)(x26);
            x27 = (int64_t)((x26 + x8));
            loc_1243408: // loop header
            if ((x8 - 9) != 0) {
                auto call_15_1 = memchr@plt(x0, 100);
                x21 = (int64_t)(call_15_1);
                if (x21 != 0) {
                    auto call_16_1 = memcmp@plt(x21, x20, 10);
                    if (((int32_t)(call_16_1)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x27 - (x21 + 1)));
                        if ((x27 - x0) >= 10) goto loc_1243408;
                        goto loc_124345c;
                    }
                    if (x21 != x27) {
                        if ((x21 - x26) != -1) goto loc_1243460;
                    }
                }
            }
        }
        loc_124345c:
        x19 = (int64_t)((((int32_t)x19) + 1));
        goto loc_1243460;
        // 0x124333c..0x124348c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x124348c (384 bytes, 96 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124348c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg0);
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg1);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            if (x28 != x27) goto loc_12434dc;
        }
        x21 = 0;
        loc_12435e8:
        return ((int32_t)x21);
        loc_12434dc:
        x10 = 0xaaaaaaaaaaaaaaab;
        x21 = 0;
        x25 = 0;
        x26 = 0x180;
        do {
            if (((int32_t)(*(int32_t*)((char*)((x27 + (x25 * x26))) + 0x14))) == 1) {
                x8 = (int64_t)(*(uint8_t*)(((x27 + (x25 * x26)) + 0x38)));
                x23 = (int64_t)(((x27 + (x25 * x26)) + 0x38));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_12435d0;
                    loc_1243530: // loop header
                    if ((((int32_t)x8) & 1) != 0) goto loc_1243558;
                    x8 = (int64_t)(((uint64_t)(x8) >> 1));
                    x19 = (int64_t)((x23 + 1));
                    if (x8 >= 10) goto loc_1243568;
                    goto loc_12435b0;
                }
                if (*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x40) != 0) goto loc_1243530;
            }
            loc_12435d0:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x25) < (uint64_t)((((int64_t)((x28 - x27)) >> 7) * x10)));
        goto loc_12435e8;
        loc_12434f4: // loop header
        if (x24 != x22) {
            if ((x24 - x19) != -1) goto loc_12435c8;
        }
        loc_12435b0:
        auto call_21_1 = sub_1241550(local_8, x23);
        x21 = (int64_t)(((((int32_t)(call_21_1)) <= 2) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
        x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x28 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        loc_12435c8:
        x10 = 0xaaaaaaaaaaaaaaab;
        goto loc_12435d0;
        loc_1243558:
        x8 = (int64_t)(*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x40));
        x19 = (int64_t)(*(int64_t*)((char*)((x27 + (x25 * x26))) + 0x48));
        if (x8 >= 10) {
            loc_1243568:
            x0 = (int64_t)(x19);
            x22 = (int64_t)((x19 + x8));
            loc_1243570: // loop header
            if ((x8 - 9) != 0) {
                auto call_18_1 = memchr@plt(x0, 100);
                x24 = (int64_t)(call_18_1);
                if (x24 != 0) {
                    auto call_19_1 = memcmp@plt(x24, "dangerroom", 10);
                    if (((int32_t)(call_19_1)) == 0) goto loc_12434f4;
                    x0 = (int64_t)((x24 + 1));
                    x8 = (int64_t)((x22 - (x24 + 1)));
                    if ((x22 - x0) >= 10) goto loc_1243570;
                }
            }
        }
        goto loc_12435b0;
        // 0x124348c..0x124360c: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x12453e8 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12453e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x358))) > 1);
        // 0x12453e8..0x12453f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245400 (236 bytes, 59 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        std::string sso_0 = "MapConversionState";
        sub_1687bb4(sp, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x358))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(x19) + 0x358) = ((int32_t)x20);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_4_1 = sub_9ebcec();
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1245400..0x12454ec: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12454ec (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12454ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0x12454ec..0x12454f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245aec (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1245aec..0x1245b9c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d2, classCallers=25)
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

    // helper @ 0x124cae0 (136 bytes, 34 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 == x8) {
        } else {
            loc_124cb34:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_124cb28;
            if (x9 != x8) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) == 3));
                goto loc_124cb5c;
            }
        }
        do {
            x0 = 0;
            loc_124cb5c:
            return x0;
            loc_124cb28: // loop header
            x8 = (int64_t)((x8 + 16));
        } while (x9 == x8);
        goto loc_124cb34;
        // 0x124cae0..0x124cb68: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x124cb68 (296 bytes, 74 instructions, role=helper_d4, classCallers=34)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_0_2)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x8 == x9) {
        } else {
            loc_124cbe0:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_124cbd4;
            if (x8 != x9) {
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x21);
                *(int64_t*)((char*)(x9) + 0x8) = x20;
                goto loc_124cc30;
            }
        }
        do {
            if (x8 != *(int64_t*)((char*)(x19) + 0x470)) {
                *(__int128*)(x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(x19) + 0x468) = (*(int64_t*)((char*)(x19) + 0x468) + 16);
            } else {
                sub_1255f60((x19 + 1120), &local_8);
            }
            loc_124cc30:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_11_1 = sub_9ebcec();
            x0 = (int64_t)(call_11_1);
            return x0;
            loc_124cbd4: // loop header
            x9 = (int64_t)((x9 + 16));
        } while (x8 == x9);
        goto loc_124cbe0;
        // 0x124cb68..0x124cc90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x124cc90 (220 bytes, 55 instructions, role=helper_d4, classCallers=52)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        if (*(int64_t*)((char*)(x19) + 0x460) != x8) {
            loc_124ccd8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) {
                x20 = (int64_t)((x20 + 16));
                if (x8 != x20) goto loc_124ccd8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x468) = (x20 + (x21 << 4));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x124cc90..0x124cd6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x124ce24 (140 bytes, 35 instructions, role=helper_d5, classCallers=51)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ce24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        if (x9 != x8) {
            loc_124ce68: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) {
                x8 = (int64_t)((x8 + 16));
                if (x9 != x8) goto loc_124ce68;
                goto loc_124cea0;
            }
            if (x9 != x8) {
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) >= 2) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    goto loc_124cea4;
                }
            }
        }
        loc_124cea0:
        x0 = 0;
        loc_124cea4:
        return x0;
        // 0x124ce24..0x124ceb0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x124ceb4 (156 bytes, 39 instructions, role=helper_d7, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x478));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if (x22 != x21) {
            x23 = (int64_t)((arg1 + 1));
            loc_124cee4: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_2_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)), v2_1, 0x811c9dc5);
            if (((int32_t)(*(int32_t*)(x21))) != ((int32_t)(call_2_2))) {
                x21 = (int64_t)((x21 + 16));
                if (x22 != x21) goto loc_124cee4;
                x21 = (int64_t)(x22);
            }
            if (x21 != *(int64_t*)((char*)(arg0) + 0x480)) {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                goto loc_124cf3c;
            }
        }
        x0 = 0;
        loc_124cf3c:
        return x0;
        // 0x124ceb4..0x124cf50: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x124cf50 (300 bytes, 75 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cf50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x478));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if (x24 != x23) {
            x25 = (int64_t)((arg1 + 1));
            loc_124cf98: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_2_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)), v2_1, 0x811c9dc5);
            x0 = (int64_t)(call_2_2);
            if (((int32_t)(*(int32_t*)(x23))) != ((int32_t)(x0))) {
                x23 = (int64_t)((x23 + 16));
                if (x24 != x23) goto loc_124cf98;
                x23 = (int64_t)(x24);
            }
            if (x23 != *(int64_t*)((char*)(arg0) + 0x480)) {
                *(int64_t*)((char*)(x23) + 0x8) = arg2;
                goto loc_124d04c;
            }
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_7_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v7_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_7_2)));
        x0 = (int64_t)(call_7_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x488))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(arg0) + 0x480) = (*(int64_t*)((char*)(arg0) + 0x480) + 16);
        } else {
            auto call_9_1 = sub_1256afc((arg0 + 1144), &local_8);
            x0 = (int64_t)(call_9_1);
        }
        loc_124d04c:
        return x0;
        // 0x124cf50..0x124d07c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125402c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1254114;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_12540a4;
            }
            x23 = 0;
            loc_12540a4:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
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
        loc_1254114:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x125402c..0x1254168: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1254384;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12541fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(uint8_t*)((x0 + (x22 * 40))) = ((int32_t)(*(uint8_t*)(arg1)));
            *(int64_t*)(((x0 + (x22 * 40)) + 0x8)) = 0;
            x9 = 40;
            x23 = (int64_t)((x0 + (x22 * 40)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(((x0 + (x22 * 40)) + 0x8));
            if (x24 != 0) {
                if ((x24 & (1ULL << 63)) != 0) goto loc_1254394;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = call_6_1;
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x18) = (call_6_1 + (((int64_t)(x24) >> 1) << 1));
                *(int64_t*)(x28) = call_6_1;
                memcpy@plt(call_6_1, x25, x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = (call_6_1 + x24);
                x0 = (int64_t)(arg0);
                x9 = 40;
                x21 = (int64_t)(x22);
                x26 = (int64_t)(call_6_1);
            }
            *(uint8_t*)((char*)((x0 + (x22 * 40))) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x20)));
            x8 = (int64_t)((x0 + (x26 * x9)));
            x9 = (int64_t)((x23 + 40));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x28)));
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1254364:
                    return x0;
                }
                loc_1254334: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_1254334;
            goto loc_1254364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254384:
        x0 = 0;
        goto loc_12541fc;
        loc_1254394:
        throw_length_error_0x5ac8b8(x28);
        // 0x1254168..0x12543d0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d5, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1256afc (328 bytes, 82 instructions, role=helper_d6, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1256afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256c20;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_1256ba8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_1256ba8:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256bb4: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_1256c20:
        x23 = 0;
        goto loc_1256bb4;
        // 0x1256afc..0x1256c44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12696c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12696c0..0x12696c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12696c4 (140 bytes, 35 instructions, role=helper_d3, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)(&g_data_0x2574890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        }
        sub_693d98(x8);
        sub_1269750(arg0);
        return sub_12699e4();
        // 0x12696c4..0x1269750: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1269750 (660 bytes, 165 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1269750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_d6e584();
        auto call_0_2 = sub_cce944(&local_8, (call_0_1 + 32));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (x19 != x23) {
            do {
                auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_11_2 = sub_1315400(x21);
                        if (((call_11_2) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x19);
                            auto call_16_2 = sub_126a4a4(call_16_1, x21);
                            x0 = (int64_t)(call_16_2);
                            if (((x0) & 1) == 0) goto loc_12698ec;
                        }
                    }
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                sub_d711f4(x20, sp);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_17_4);
                loc_12698ec:
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_126992c;
            }
            x0 = (int64_t)(x19);
            loc_126992c:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x1269750..0x12699e4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x12699e4 (2752 bytes, 688 instructions, role=helper_d4, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12699e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m10 = 0, local_m50 = 0, local_m58 = 0, local_m90 = 0, local_m98 = 0, local_mb0 = 0;
        auto call_0_1 = sub_d6f850();
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        x23 = (int64_t)(__tp_idr_el0());
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x21) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x890));
        }
        auto call_2_1 = sub_d6e584();
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x21 = (int64_t)(call_2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        if (x20 != x27) {
            do {
                sub_694bdc(&local_mb0, x20);
                x26 = (int64_t)(local_m50);
                x28 = (int64_t)(local_m58);
                if (x28 != x26) goto loc_1269d24;
                loc_126a25c:
                auto call_107_1 = sub_694a70(&local_mb0);
                x0 = (int64_t)(call_107_1);
                x20 = (int64_t)((x20 + 160));
            } while (x20 != x27);
        }
        return x0;
        loc_1269ab0: // loop header
        x22 = 0;
        loc_1269ab4: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        auto vcall_5_2 = x22->vfunc_11();
        if (((vcall_5_2) & 1) != 0) {
            auto call_6_1 = sub_8bf6fc();
            sub_124cc90(call_6_1, &local_f0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c8);
        sub_d700b0(x21, &local_80, /* sret_x8= */ &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        local_60 = 0;
        local_70 = 0;
        if (((local_f0) & 1) == 0) {
            local_70 = (int64_t)(local_100);
            *(__int128*)(&local_60) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2bc;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269b80;
                goto loc_1269b90;
            }
            auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_13_1);
            loc_1269b80:
            memcpy@plt(x24, x23, x22);
            loc_1269b90:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_60, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        *(int32_t*)((char*)(x22) + 0x8) = 0;
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_50 = 0;
        if (((local_f0) & 1) == 0) {
            local_50 = (int64_t)(local_100);
            *(__int128*)(&local_40) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2c4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269c88;
                goto loc_1269c98;
            }
            auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_28_1);
            loc_1269c88:
            memcpy@plt(x24, x23, x22);
            loc_1269c98:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_40, /* sret_x8= */ &local_58);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        *(int64_t*)((char*)(x22) + 0x60) = local_m90;
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            loc_126a210:
            operator_delete@plt(x0);
        }
        loc_126a214:
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        x28 = (int64_t)((x28 + 24));
        if (x26 != x28) goto loc_1269d24;
        goto loc_126a25c;
        loc_1269d24: // loop header
        local_100 = 0;
        local_f0 = 0;
        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
            local_100 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            *(__int128*)(&local_f0) = *(__int128*)(x28);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2ac;
            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269d94;
                goto loc_1269da4;
            }
            auto call_43_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_43_1);
            loc_1269d94:
            memcpy@plt(x24, x23, x22);
            loc_1269da4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_d0 = 0;
        local_e0 = 0;
        if (((local_f0) & 1) == 0) {
            local_e0 = (int64_t)(local_100);
            *(__int128*)(&local_d0) = *(__int128*)(&local_f0);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2b4;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                if (x22 != 0) goto loc_1269e18;
                goto loc_1269e28;
            }
            auto call_52_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_52_1);
            loc_1269e18:
            memcpy@plt(x24, x23, x22);
            loc_1269e28:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        sub_d7104c(x21, &local_d0, /* sret_x8= */ &local_e8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        sub_d6f0c8(x19, &local_f0, /* sret_x8= */ &local_c8);
        auto call_57_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_e8);
        if (((call_57_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_e8);
            if (x22 != 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, &local_e8, /* sret_x8= */ &local_m10);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_m10);
                x22 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_126a028;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m10);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_126a028;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m10);
                x22 = (int64_t)(call_65_1);
                goto loc_126a02c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        auto call_70_2 = sub_6c103c(x22);
        if (call_70_2 < local_m98) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x198))) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                auto vcall_84_2 = x22->vfunc_8();
                if (((vcall_84_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_c8);
        if (*(int64_t*)((char*)(x22) + 0x28) < local_m98) {
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_e8);
            sub_d711f4(x21, &local_c0);
            RtWeakPtr_Reset_0x14d9154(&local_c0);
            RtWeakPtr_InitNull_0x14d90dc(&local_b0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b0, &local_c8);
            sub_d700b0(x21, &local_b0, /* sret_x8= */ &local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            local_90 = 0;
            local_a0 = 0;
            if (((local_f0) & 1) == 0) {
                local_a0 = (int64_t)(local_100);
                *(__int128*)(&local_90) = *(__int128*)(&local_f0);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_126a2a4;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((x22 << 1))));
                    if (x22 != 0) goto loc_126a17c;
                    goto loc_126a18c;
                }
                auto call_92_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_92_1);
                loc_126a17c:
                memcpy@plt(x24, x23, x22);
                loc_126a18c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_d7104c(x21, &local_90, /* sret_x8= */ &local_a8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_a8);
            *(int32_t*)((char*)(x22) + 0x8) = 0;
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            if (((local_90) & 1) != 0) {
                x0 = (int64_t)(local_a0);
                goto loc_126a210;
            }
        }
        goto loc_126a214;
        loc_126a2a4:
        throw_length_error_0x5ac64c(&local_90);
        loc_126a2ac:
        throw_length_error_0x5ac64c(&local_f0);
        loc_126a2b4:
        throw_length_error_0x5ac64c(&local_d0);
        loc_126a2bc:
        throw_length_error_0x5ac64c(&local_60);
        loc_126a2c4:
        throw_length_error_0x5ac64c(&local_40);
        // 0x12699e4..0x126a4a4: 688 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 171 basic blocks (29 unwind)
    }

    // helper @ 0x126a4a4 (464 bytes, 116 instructions, role=helper_d5, classCallers=50)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126a4a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2574890));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)(call_1_1) = &vtable_EventScheduleSystem;
            *(int64_t*)((char*)(x23) + 0x890) = call_1_1;
            RtWeakPtr_InitNull_0x14d90dc((call_1_1 + 0x8));
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x890));
        }
        sub_1314adc(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x21->vfunc_8();
        if (((vcall_6_2) & 1) != 0) {
            x21 = 0;
        } else {
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) < 2));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_2 = sub_693d38(x20);
        if (((call_9_2) & 1) == 0) {
            if (arg1 != 0) {
                auto call_11_1 = ThymedEventQuest_getRtClass_0x68fd80();
                auto vcall_11_2 = arg1->vfunc_4(call_11_1);
                if (((vcall_11_2) & 1) != 0) goto loc_126a5e8;
            }
            auto call_12_1 = sub_861ef0(arg1);
            if (((call_12_1) & 1) != 0) {
                auto call_13_1 = sub_695978(x20, arg1);
                if (((call_13_1) & 1) == 0) goto loc_126a618;
            }
        }
        loc_126a5e8:
        x8 = 0;
        loc_126a5ec: // loop header
        return (((int32_t)x21) | ((int32_t)x8));
        loc_126a618:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) < 2));
        goto loc_126a5ec;
        // 0x126a4a4..0x126a674: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x12b2b24 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_UniverseMapScrollSnapper;
        return;
        // 0x12b2b24..0x12b2b44: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b2cb0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 8));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_12b31e4(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x12b2cb0..0x12b2ccc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12b2ccc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x20);
        // 0x12b2ccc..0x12b2cd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b2cd4 (8 bytes, 2 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x30) = arg1;
        return;
        // 0x12b2cd4..0x12b2cdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b2cdc (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x28);
        // 0x12b2cdc..0x12b2ce4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12b2f18 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4c))) + 1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(v0_1);
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(__int128*)(&local_10) = *(__int128*)("UniverseIsDenser");
            *(float*)(&local_4) = 255.0f;
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x44))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x44))));
            x23 = (int64_t)(((int32_t)(((int32_t)x9)) >> 1));
            x24 = 0x2593760;
            x25 = (int64_t)(*(int64_t*)(x8));
            x26 = (int64_t)((&local_20 | 1));
            x27 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)(v1_1)) >= 0) ? ((int32_t)(v1_1)) : (((int32_t)(v1_1)) + 1))))) >> 1));
            x28 = 1;
            s8 = (float)(1.0f);
            s9 = (float)(0.6f);
            s10 = (float)(0.4f);
            s11 = (float)(0.9f);
            s12 = (float)(0.001f);
            loc_12b2ff8:
            auto v3_1 = ((((int32_t)(*(int32_t*)((char*)(x25) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x25) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x25) + 0x4c))) + 1));
            float fv3_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x44))) + ((int32_t)(((int32_t)(v3_1))) >> 1)))))));
            sub_1693080(arg1, /* sret_x8= */ &local_20);
            auto v3_4 = (((((int32_t)(((int32_t)((*(float*)(&local_20) + fv3_2))))) - ((int32_t)x23)) >= 0) ? ((int32_t)((((int32_t)(((int32_t)((*(float*)(&local_20) + fv3_2))))) - ((int32_t)x23)))) : (-((int32_t)((((int32_t)(((int32_t)((*(float*)(&local_20) + fv3_2))))) - ((int32_t)x23))))));
            auto call_3_5 = sub_75c2b8((*(float*)(&local_20) + fv3_2));
            local_20 = 0;
            local_30 = 0;
            local_20 = 32;
            *(__int128*)(x26) = *(__int128*)(&local_10);
            auto call_3_6 = sub_75c7c0(call_3_5, &local_20);
            x21 = (int64_t)(((int32_t)(call_3_6)));
            x22 = (int64_t)(v3_4);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            s15 = (float)((((((int32_t)x21) & 1) != 0) ? s10 : s9)); // 0x12b307c
            s13 = (float)((((((int32_t)x21) & 1) != 0) ? s11 : s8)); // 0x12b3094
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), (((((int32_t)x21) & 1) != 0) ? 10 : 30));
            auto v5_2 = (((int32_t)((((int32_t)x22) - ((int32_t)(call_5_1))))) & (~((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(call_5_1)))))) >> 31)));
            nzcv = arm64_fcmp_nzcv(fabsf(((float)((int32_t)(((int32_t)((((int32_t)(call_5_1)) + ((int32_t)x27)))))))), s12); // 0x12b30b0
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)((((((int32_t)x21) & 1) == 0) ? 1 : (1 + 1)));
            s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(call_5_1)) + ((int32_t)x27))))))));
            s14 = (float)(((float)((int32_t)(((int32_t)(v5_2))))));
            if (fabsf(((float)((int32_t)(((int32_t)((((int32_t)(x0)) + ((int32_t)x27)))))))) < s12) {
                loc_12b30bc: // loop header
                x8 = 0;
            } else {
                nzcv = arm64_fcmp_nzcv((s14 / s0), 0.0f); // 0x12b30c8
                s0 = (float)((s14 / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0x12b30d0
                    if (s0 >= s8) goto loc_12b30bc;
                    auto call_9_1 = sub_7ca638(((int32_t)x21));
                    x0 = (int64_t)(call_9_1);
                    x8 = (int64_t)(((int32_t)((*(float*)(&local_4) - (call_9_1 * *(float*)(&local_4))))));
                    goto loc_12b30f8;
                }
                x8 = 255;
            }
            loc_12b30f8:
            *(int32_t*)((char*)(x25) + 0x25c) = ((int32_t)x8);
            s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0x71c))); // 0x12b3108
            nzcv = arm64_fcmp_nzcv(s15, (s13 + (s14 / (s0 * -0.75f)))); // 0x12b3118
            float prev_s0_11_1 = s0;
            s0 = (float)(((s15 < (s13 + (s14 / (s0 * -0.75f)))) ? (s13 + (s14 / (s0 * -0.75f))) : s15)); // 0x12b311c
            *(float*)((char*)(x25) + 0x260) = s0;
            *(uint8_t*)((char*)(x25) + 0x210) = ((int32_t)((((int32_t)x8) == 0)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x28) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3))) goto loc_12b2ff0;
        }
        return x0;
        loc_12b2ff0: // loop header
        x25 = (int64_t)(*(int64_t*)((char*)(x8) + (x28 << 3)));
        x28 = (int64_t)((x28 + 1));
        goto loc_12b2ff8;
        // 0x12b2f18..0x12b31a4: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12b31e4 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b31e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_12b32e4;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_12b32e8;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_12b32e8;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_12b3324:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_12b3320;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_12b3320:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_12b3324;
        loc_12b32e4:
        x25 = 0x1fffffffffffffff;
        loc_12b32e8:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_12b3320;
        }
        goto loc_12b3324;
        // 0x12b31e4..0x12b333c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1315930 (304 bytes, 76 instructions, role=helper_d5, classCallers=56)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1315930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 112));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 112), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        sub_14d90fc(sp, &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_6, sp, /* sret_x8= */ &local_10);
        auto call_0_9 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_6);
        if (((call_0_9) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x1315930..0x1315a60: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x133f9c0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133f9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x228))) == 1);
        // 0x133f9c0..0x133f9d0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135a648 (44 bytes, 11 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x135a674 (112 bytes, 28 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135a674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)(arg0))) == 0) {
            sub_135a8c4(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10), sp);
            *(uint8_t*)(arg0) = 1;
        }
        return (arg0 + 8);
        // 0x135a674..0x135a6e4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x135a8c4 (1784 bytes, 446 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x135afbc (604 bytes, 151 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x135b218 (452 bytes, 113 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x135b3dc (568 bytes, 142 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x135b614 (648 bytes, 162 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0x13fd9f4 (220 bytes, 55 instructions, role=helper_d4, classCallers=51)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_8bf6fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_13fdad0();
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_13fdcc4(/* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                if (x20 != x23) {
                    do {
                        auto call_3_1 = sub_1240280(x19, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x50), *(int32_t*)((char*)(*(int64_t*)(x20)) + 0x48));
                        x0 = (int64_t)(call_3_1);
                        x21 = (int64_t)(*(int64_t*)(x20));
                        if (((x0) & 1) == 0) {
                            auto call_4_1 = sub_12402d0(x19, x21);
                            x0 = (int64_t)(call_4_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
                if (x20 != 0) {
                    auto call_8_1 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13fd9f4..0x13fdad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13fdcc4 (504 bytes, 126 instructions, role=helper_d4, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fdcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x22 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x22;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x22);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            goto loc_13fddc0;
        }
        x20 = 0;
        x22 = 0;
        loc_13fddc0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_13fde6c;
            auto call_14_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_14_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_14_1 + (x23 << 3));
            bool cond_14 = ((x22 - x20) < 1);
            x21 = (int64_t)(call_14_1);
            int64_t prev_x22_14 = x22;
            x22 = (int64_t)(call_14_1);
            x23 = (int64_t)((prev_x22_14 - x20));
            if (cond_14) goto loc_13fde24;
            memcpy@plt(x21, x20, x23);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x23);
            x21 = (int64_t)((x21 + x23));
            goto loc_13fde24;
        }
        x21 = 0;
        x22 = 0;
        loc_13fde24:
        sub_1401dd4(x22, x21);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_13fde6c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13fdcc4..0x13fdebc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x1401dd4 (1632 bytes, 408 instructions, role=helper_d5, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = 7993;
        x26 = 1;
        x27 = 21;
        loc_1401e18: // loop header
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_1401e34:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_140220c;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1402434(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)));
                auto v7_2 = *(int32_t*)((char*)(*(int64_t*)((x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)))) + 0x48);
                x0 = (int64_t)(call_7_1);
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)(*(int64_t*)(x21));
                x9 = (int64_t)(*(int64_t*)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8))));
                x23 = (int64_t)((x19 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                x24 = (int64_t)((x22 + ((((prev_x8_7 < 0) ? (prev_x8_7 + 3) : prev_x8_7) << 1) & 0xfffffffffffffff8)));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(v7_2))) goto loc_1401fd8;
                *(int64_t*)(x24) = x8;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x24));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401f8c;
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x24) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fcc;
                *(int64_t*)(x23) = x8;
                *(int64_t*)(x22) = x9;
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fd4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x23) = x9;
                x0 = (int64_t)((((int32_t)x0) + 4));
                goto loc_1401fd8;
            }
            x8 = (int64_t)(*(int64_t*)(x19));
            x9 = (int64_t)(*(int64_t*)(x22));
            x10 = (int64_t)(*(int64_t*)(x21));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1401f94;
                *(int64_t*)(x19) = x10;
                *(int64_t*)(x21) = x8;
                x0 = 1;
                goto loc_1401fd8;
            }
            if (((int32_t)x13) < ((int32_t)x12)) {
                *(int64_t*)(x22) = x10;
                *(int64_t*)(x21) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x19));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_1401fc4;
                *(int64_t*)(x19) = x8;
                *(int64_t*)(x22) = x9;
                loc_1401fb4:
                x0 = 2;
                goto loc_1401fd8;
            }
            x0 = 0;
            loc_1401fd8:
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x19));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            if (((int32_t)(x9)) < ((int32_t)(x11))) {
                x8 = (int64_t)(x21);
            } else {
                x8 = (int64_t)(x28);
                if (x19 == x8) goto loc_1402104;
                loc_1402004: // loop header
                x12 = (int64_t)(*(int64_t*)(x8));
                if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) >= ((int32_t)x11)) {
                    x8 = (int64_t)((x8 - 8));
                    if (x19 != x8) goto loc_1402004;
                    goto loc_1402104;
                }
                *(int64_t*)(x19) = x12;
                *(int64_t*)(x8) = x10;
                x0 = (int64_t)((((int32_t)x0) + 1));
            }
            x23 = (int64_t)((x19 + 8));
            if ((uint64_t)(x23) >= (uint64_t)(x8)) {
                if (x23 != x22) goto loc_14020a0;
                goto loc_14020c4;
            }
            loc_140205c:
            x9 = (int64_t)((x23 - 8));
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x48));
            do {
                int64_t prev_x9_38 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x9_38 + 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) < ((int32_t)x10));
            x23 = (int64_t)((x9 + 8));
            do {
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)((x8 - 0x8));
                x12 = (int64_t)(*(int64_t*)((prev_x8_40 - 0x8)));
            } while (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))) >= ((int32_t)x10));
            if ((uint64_t)(x9) <= (uint64_t)(x8)) goto loc_1402048;
            x23 = (int64_t)(x9);
            if (x23 != x22) {
                loc_14020a0:
                x8 = (int64_t)(*(int64_t*)(x22));
                x9 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                    *(int64_t*)(x23) = x8;
                    *(int64_t*)(x22) = x9;
                    x0 = (int64_t)((((int32_t)x0) + 1));
                }
            }
            loc_14020c4:
            if (((int32_t)x0) == 0) {
                auto call_46_1 = sub_140258c(x19, x23);
                auto call_46_2 = sub_140258c((x23 + 8), x20);
                x0 = (int64_t)(call_46_2);
                x22 = (int64_t)((x23 + 8));
                x24 = (int64_t)(((int32_t)(call_46_1)));
                if (((x0) & 1) != 0) goto loc_14021b8;
                if ((((int32_t)x24) & 1) != 0) goto loc_14021c8;
            }
            if ((x23 - x19) < (x20 - x23)) goto loc_1401e24;
            goto loc_1401e08;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40ca4) + (x8 << 2)) + g_data_0x1c40ca4)))))) { // jump table @ 0x1c40ca4
            case 0: case 1: goto loc_14022e4;
            case 2: goto loc_14021e8;
            case 3: goto loc_1402300;
            case 4: goto loc_1402330;
            default: goto loc_14022e4;
        }
        loc_14022e4: // loop header
        return x0;
        loc_1401e08: // loop header
        auto call_1_1 = sub_1401dd4((x23 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x23);
        goto loc_1401e18;
        loc_1401e24: // loop header
        auto call_3_1 = sub_1401dd4(x19, x23);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x23 + 8));
        goto loc_1401e34;
        loc_1401f8c:
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_1401fd8;
        loc_1401f94:
        *(int64_t*)(x19) = x9;
        *(int64_t*)(x22) = x8;
        x9 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)(x22) = x9;
            *(int64_t*)(x21) = x8;
            goto loc_1401fb4;
        }
        loc_1401fc4:
        x0 = 1;
        goto loc_1401fd8;
        loc_1401fcc:
        x0 = (int64_t)((((int32_t)x0) + 2));
        goto loc_1401fd8;
        loc_1401fd4:
        x0 = (int64_t)((((int32_t)x0) + 3));
        goto loc_1401fd8;
        loc_1402048: // loop header
        *(int64_t*)(x9) = x12;
        *(int64_t*)(x8) = x11;
        x0 = (int64_t)((((int32_t)x0) + 1));
        x22 = (int64_t)(((x22 == x9) ? x8 : x22));
        goto loc_140205c;
        loc_1402104:
        x8 = (int64_t)((x19 + 8));
        x10 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
            if (x8 == x21) goto loc_14022e4;
            x8 = (int64_t)((x19 + 16));
            loc_1402124: // loop header
            x11 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                x8 = (int64_t)((x8 + 8));
                if (x20 != x8) goto loc_1402124;
                goto loc_14022e4;
            }
            *(int64_t*)((char*)(x8) - 0x8) = x10;
            *(int64_t*)(x21) = x11;
        }
        if (x8 == x21) {
        } else {
            loc_1402160:
            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
            do {
                bool cond_61 = (((int32_t)x10) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0x48))));
                int64_t prev_x8_61 = x8;
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)(*(int64_t*)(prev_x8_61));
            } while (cond_61);
            x11 = (int64_t)((x8 - 8));
            do {
                x12 = (int64_t)(*(int64_t*)((x21 - 0x8)));
                x21 = (int64_t)((x21 - 0x8));
            } while (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x12) + 0x48))));
            if ((uint64_t)(x11) < (uint64_t)(x21)) goto loc_1402158;
            x8 = 4;
            x19 = (int64_t)(x11);
            loc_140219c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)x8) & 31)))) & ((int32_t)x27)) != 0) goto loc_1401e18;
            }
        }
        goto loc_14022e4;
        loc_1402158: // loop header
        *(int64_t*)((char*)(x8) - 0x8) = x12;
        *(int64_t*)(x21) = x9;
        goto loc_1402160;
        loc_14021b8:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? ((int32_t)x26) : (((int32_t)x26) + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x23));
        goto loc_140219c;
        loc_14021c8:
        x8 = 2;
        x19 = (int64_t)(x22);
        goto loc_140219c;
        loc_14021e8:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x19) = x8;
            *(int64_t*)((char*)(x20) - 0x8) = x9;
        }
        goto loc_14022e4;
        loc_140220c:
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_1402254;
            *(int64_t*)(x19) = x10;
            goto loc_1402264;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            *(int64_t*)((char*)(x19) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_1402274;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x19) + 0x8) = x9;
            goto loc_1402274;
        }
        loc_1402270:
        x8 = (int64_t)(x10);
        loc_1402274:
        x9 = (int64_t)((x19 + 24));
        if (x9 != x20) {
            x10 = 0;
            loc_1402294:
            x11 = (int64_t)(*(int64_t*)(x9));
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x8 = (int64_t)(x10);
                loc_14022ac: // loop header
                *(int64_t*)((char*)((x19 + x8)) + 0x18) = *(int64_t*)((char*)((x19 + x8)) + 0x10);
                x13 = (int64_t)((x19 + x8));
                if (x8 != -16) {
                    x8 = (int64_t)((x8 - 8));
                    if (((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x13) + 0x8)) + 0x48)))) goto loc_14022ac;
                }
                *(int64_t*)((char*)(x13) + 0x10) = x11;
            }
            x11 = (int64_t)((x9 + 8));
            if (x11 != x20) goto loc_1402288;
        }
        goto loc_14022e4;
        loc_1402254:
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(x19) + 0x8) = x10;
            loc_1402264:
            *(int64_t*)((char*)(x19) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_1402274;
        }
        goto loc_1402270;
        loc_1402288: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x11);
        x10 = (int64_t)((x10 + 8));
        goto loc_1402294;
        loc_1402300:
        x8 = (int64_t)(*(int64_t*)(x19));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_1402414;
            *(int64_t*)(x19) = x10;
            *(int64_t*)((char*)(x20) - 0x8) = x8;
            goto loc_14022e4;
        }
        if (((int32_t)x13) >= ((int32_t)x12)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x10;
        *(int64_t*)((char*)(x20) - 0x8) = x9;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14022e4;
        *(int64_t*)(x19) = x8;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        goto loc_14022e4;
        loc_1402330:
        return sub_1402434(x19, (x19 + 8), (x19 + 16), x21);
        loc_1402414:
        *(int64_t*)(x19) = x9;
        *(int64_t*)((char*)(x19) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)x11)) goto loc_14022e4;
        *(int64_t*)((char*)(x19) + 0x8) = x9;
        *(int64_t*)((char*)(x20) - 0x8) = x8;
        goto loc_14022e4;
        // 0x1401dd4..0x1402434: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 108 basic blocks (1 unwind)
    }

    // helper @ 0x1402434 (344 bytes, 86 instructions, role=helper_d6, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1402434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(arg0) + 0x48)));
        x9 = (int64_t)(*(int64_t*)(arg2));
        x10 = (int64_t)((*(int64_t*)(arg0) + 0x48));
        x11 = (int64_t)(*(int64_t*)(arg0));
        x12 = (int64_t)(*(int64_t*)(arg1));
        x13 = (int64_t)((*(int64_t*)(arg1) + 0x48));
        x14 = (int64_t)((*(int64_t*)(arg2) + 0x48));
        x15 = (int64_t)(*(int32_t*)((*(int64_t*)(arg1) + 0x48)));
        x16 = (int64_t)(*(int32_t*)((*(int64_t*)(arg2) + 0x48)));
        if (((int32_t)(*(int32_t*)((*(int64_t*)(x1) + 0x48)))) < ((int32_t)(*(int32_t*)((*(int64_t*)(x0) + 0x48))))) {
            if (((int32_t)x16) >= ((int32_t)x15)) goto loc_14024b8;
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 1;
            goto loc_14024e0;
        }
        if (((int32_t)x16) < ((int32_t)x15)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x12;
            x8 = (int64_t)(*(int64_t*)(x1));
            x9 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) goto loc_14024f4;
            *(int64_t*)(x0) = x8;
            *(int64_t*)(x1) = x9;
            x8 = 2;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)((*(int64_t*)(x2) + 72));
            goto loc_140250c;
        }
        x8 = 0;
        x10 = (int64_t)(x14);
        loc_140250c:
        x11 = (int64_t)(*(int64_t*)(x3));
        if (((int32_t)(*(int32_t*)((char*)(x11) + 0x48))) < ((int32_t)(*(int32_t*)(x10)))) {
            *(int64_t*)(x2) = x11;
            *(int64_t*)(x3) = x9;
            x9 = (int64_t)(*(int64_t*)(x2));
            x10 = (int64_t)(*(int64_t*)(x1));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 1)));
            }
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x10;
            x9 = (int64_t)(*(int64_t*)(x1));
            x10 = (int64_t)(*(int64_t*)(x0));
            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                return ((int32_t)((((int32_t)x8) + 2)));
            }
            *(int64_t*)(x0) = x9;
            *(int64_t*)(x1) = x10;
            x8 = (int64_t)((((int32_t)x8) + 3));
        }
        return ((int32_t)x8);
        loc_14024b8:
        *(int64_t*)(x0) = x12;
        *(int64_t*)(x1) = x11;
        x9 = (int64_t)(*(int64_t*)(x2));
        x12 = (int64_t)((*(int64_t*)(x2) + 0x48));
        if (((int32_t)(*(int32_t*)((x9 + 0x48)))) < ((int32_t)x8)) {
            *(int64_t*)(x1) = x9;
            *(int64_t*)(x2) = x11;
            x8 = 2;
            loc_14024e0:
            x9 = (int64_t)(x11);
            goto loc_140250c;
        }
        x8 = 1;
        x10 = (int64_t)(x12);
        goto loc_140250c;
        loc_14024f4:
        x8 = 1;
        x9 = (int64_t)(x12);
        x10 = (int64_t)(x13);
        goto loc_140250c;
        // 0x1402434..0x140258c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x140258c (660 bytes, 165 instructions, role=helper_d6, classCallers=55)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140258c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c40cbc) + (x8 << 2)) + g_data_0x1c40cbc)))))) { // jump table @ 0x1c40cbc
                case 0: case 1: goto loc_140280c;
                case 2: goto loc_14025d0;
                case 3: goto loc_14025f4;
                case 4: goto loc_1402650;
                case 5: goto loc_1402668;
                default: goto loc_1402624;
            }
            loc_140280c:
            return x0;
        }
        loc_1402624:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            if (((int32_t)x12) >= ((int32_t)x13)) goto loc_140275c;
            *(int64_t*)(arg0) = x10;
            goto loc_140276c;
        }
        if (((int32_t)x12) < ((int32_t)x13)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (((int32_t)x12) >= ((int32_t)x11)) goto loc_140277c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            goto loc_140277c;
        }
        loc_1402778:
        x8 = (int64_t)(x10);
        loc_140277c:
        x9 = (int64_t)((arg0 + 24));
        if (x9 != arg1) {
            x10 = 0;
            x11 = 0;
            loc_14027a0:
            x12 = (int64_t)(*(int64_t*)(x9));
            x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
                x14 = (int64_t)(x10);
                loc_14027b8: // loop header
                *(int64_t*)((char*)((arg0 + x14)) + 0x18) = *(int64_t*)((char*)((arg0 + x14)) + 0x10);
                x8 = (int64_t)((arg0 + x14));
                if (x14 != -16) {
                    x14 = (int64_t)((x14 - 8));
                    if (((int32_t)x13) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x48)))) goto loc_14027b8;
                }
                *(int64_t*)((char*)(x8) + 0x10) = x12;
                x0 = (int64_t)(((x9 + 8) == arg1));
                x11 = (int64_t)((((int32_t)x11) + 1));
                if (((int32_t)(x11)) == 8) goto loc_140280c;
            }
            x12 = (int64_t)((x9 + 8));
            if (x12 != arg1) goto loc_1402794;
        }
        loc_1402808:
        x0 = 1;
        goto loc_140280c;
        loc_14025d0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
        }
        goto loc_1402808;
        loc_14025f4:
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + 0x48));
        x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x48));
        x13 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x48));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) {
            if (((int32_t)x13) >= ((int32_t)x12)) goto loc_140273c;
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
            goto loc_1402808;
        }
        if (((int32_t)x13) < ((int32_t)x12)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
            }
        }
        goto loc_1402808;
        loc_1402650:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1402808;
        loc_1402668:
        sub_1402434(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) {
            *(int64_t*)(x23) = x8;
            *(int64_t*)((char*)(arg1) - 0x8) = x9;
            x8 = (int64_t)(*(int64_t*)(x23));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x48));
            x10 = (int64_t)(*(int64_t*)(x22));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x48))) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                *(int64_t*)(x22) = x8;
                *(int64_t*)(x23) = x10;
                x10 = (int64_t)(*(int64_t*)(x21));
                if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x10) + 0x48)))) {
                    *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    *(int64_t*)((char*)(arg0) + 0x10) = x10;
                    x11 = (int64_t)(*(int64_t*)(arg0));
                    if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x11) + 0x48)))) {
                        *(int64_t*)(arg0) = x8;
                        *(int64_t*)((char*)(arg0) + 0x8) = x11;
                    }
                }
            }
        }
        goto loc_1402808;
        loc_140273c:
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x48))) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg1) - 0x8) = x8;
        }
        goto loc_1402808;
        loc_140275c:
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        if (((int32_t)x12) < ((int32_t)x11)) {
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            loc_140276c:
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            x8 = (int64_t)(x9);
            goto loc_140277c;
        }
        goto loc_1402778;
        loc_1402794: // loop header
        x8 = (int64_t)(*(int64_t*)(x9));
        x9 = (int64_t)(x12);
        x10 = (int64_t)((x10 + 8));
        goto loc_14027a0;
        // 0x140258c..0x1402820: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (0 unwind)
    }

    // helper @ 0x1414a24 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1414a24..0x1414a28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1416a80 (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto Get_EffectAnimRig_UniverseLock_0x1416a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x7f3648(g_data_0x2594168, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x2594160) == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x160) = call_5_1;
            auto call_5_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_5_1->vfunc_8("EffectAnimRig_UniverseLock", call_5_2, &EffectAnimRig_UniverseLock_construct_0x1416938);
            EffectAnimRig_UniverseLock_registerClass_0x1416998();
        }
        auto call_6_1 = sub_9da30c(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_6_1);
        return x19;
        // 0x1416a80..0x1416bfc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (4 unwind)
    }

    // helper @ 0x1416dc8 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 0) {
            *(int32_t*)((char*)(x0) + 0x24c) = 1;
            local_0 = 0;
            local_0 = 8;
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1416ea8);
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_1_1 = sub_9dbce4(x0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1416dc8..0x1416ea8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1416ea8 (32 bytes, 8 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24c) = 2;
        return sub_96c79c(*(int64_t*)(0x2513070), 0xc2d00c);
        // 0x1416ea8..0x1416ec8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x141702c (28 bytes, 7 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141702c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x141702c..0x1417048: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142a538 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        if (x8 == 0) {
            sub_14296c8();
            sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
        }
        auto call_2_1 = sub_d95080(x8, arg0);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x18)));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_142a598;
                goto loc_142a5b8;
            }
            if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
                loc_142a598:
                auto call_7_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8));
                x0 = (int64_t)(call_7_1);
                if (x0 != 0) {
                    return sub_142a5c4(x0, 0);
                }
            }
        }
        loc_142a5b8:
        return x0;
        // 0x142a538..0x142a5c4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x142a5c4 (248 bytes, 62 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        sub_12416e0(vcall_2_1, (arg0 + 32), (arg0 + 32), 3, 1);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc2cff0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_3) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(arg0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_7_1 = sub_d6f850();
        *(uint8_t*)((char*)(call_7_1) + 0xa0) = 1;
        return call_7_1;
        // 0x142a5c4..0x142a6bc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x142a76c (524 bytes, 131 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25947e8));
        if (x0 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
        } else {
            auto call_2_1 = sub_d95710(x22, arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_142a8f4;
        }
        sub_142a978(sp, 0, *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x138), *(int64_t*)((char*)(x0) + 0x138));
        x0 = (int64_t)(local_8);
        x8 = (int64_t)(local_0);
        if (x8 != x0) {
            x24 = (int64_t)((((int32_t)x19) & 6));
            do {
                local_8 = (int64_t)((x0 - 0x8));
                x9 = (int64_t)(*(int64_t*)(arg1));
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(*(int64_t*)((x0 - 0x8)));
                x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x0 - 0x8))) + 0x14));
                if (x10 == x9) {
                } else {
                    loc_142a830:
                    if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x26)) goto loc_142a824;
                }
                loc_142a83c:
                if (x10 != x9) {
                    if (((int32_t)x24) == 0) goto loc_142a8d4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    if (x0 == 0) {
                        auto call_12_1 = operator_new@plt(232);
                        sub_9ea554(call_12_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    }
                    auto vcall_13_1 = x0->vfunc_3();
                    auto call_13_2 = sub_142ad10(x21, vcall_13_1);
                    x8 = (int64_t)(((uint64_t)(((int32_t)(call_13_2))) < (uint64_t)(2)));
                    if ((((int32_t)((((int32_t)((((int32_t)(call_13_2)) == 3))) & ((uint32_t)(((int32_t)x19)) >> 2)))) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x8) & ((uint32_t)(((int32_t)x19)) >> 1)))) & 1) == 0) goto loc_142a928;
                    }
                }
                if ((((int32_t)x19) & 1) == 0) {
                    if (((int32_t)x26) == 7) goto loc_142a8c4;
                }
                sub_142a978(sp, local_8, *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x138), *(int64_t*)((char*)(x21) + 0x138));
                loc_142a8c4:
                x0 = (int64_t)(local_8);
                x8 = (int64_t)(local_0);
            } while (x8 != x0);
            x21 = 0;
            loc_142a8d4:
            x0 = (int64_t)(x8);
            if (x0 != 0) goto loc_142a8e8;
            goto loc_142a8f8;
        }
        x21 = 0;
        if (x0 != 0) {
            loc_142a8e8: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_142a8f8: // loop header
        return x21;
        loc_142a824: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x10 == x9) goto loc_142a83c;
        goto loc_142a830;
        loc_142a8f4:
        x21 = 0;
        goto loc_142a8f8;
        loc_142a928:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_142a8e8;
        goto loc_142a8f8;
        // 0x142a76c..0x142a978: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x142a978 (920 bytes, 230 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        x10 = (int64_t)((arg3 - arg5));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if (x10 >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x23)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_142acf4;
                x9 = (int64_t)((x9 - x23));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_142aba0;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_142acec;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_142aba4;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg3 - (x9 << 3)) == arg5);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg3 - (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)((x13 - 0x8));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 - 0x8));
                    } while (arg5 != x13);
                }
                if (x12 < 1) goto loc_142ab98;
                x20 = (int64_t)(x11);
                goto loc_142aaa0;
            }
            x9 = (int64_t)(x8);
            loc_142aaa0:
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
            x8 = (int64_t)((arg3 - x20));
            if (x8 != 0) {
                bool cond_20 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(arg3);
                x9 = (int64_t)(arg1);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                x12 = (int64_t)((((uint64_t)((prev_x8_20 - 8)) >> 3) + 1));
                if (!cond_20) {
                    if ((uint64_t)(arg1) < (uint64_t)(arg3)) {
                        x8 = (int64_t)(arg3);
                        x9 = (int64_t)(arg1);
                        if ((uint64_t)((x8 + ((x11 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x23 + ((x26 + x11) << 3)) + 8))) goto loc_142ab88;
                    }
                    x8 = (int64_t)((arg3 + ((((x12 & 3) - 1) - x11) << 3)));
                    x9 = (int64_t)((arg1 + ((x12 - (x12 & 3)) << 3)));
                    x10 = (int64_t)((x12 & 3));
                    x11 = (int64_t)((arg3 - 16));
                    x12 = (int64_t)((x12 - (x12 & 3)));
                    x13 = (int64_t)(((x23 + (x26 << 3)) + 16));
                    do {
                        d0 = (double)(simd_ext_16b(*(__int128*)(x11), *(__int128*)(x11), 8)); // 0x142ab70
                        d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x11) - 0x10), *(__int128*)((char*)(x11) - 0x10), 8)); // 0x142ab74
                        *(__int128*)((char*)(x13) - 0x10) = d0;
                        *(__int128*)(x13) = d1;
                        x11 = (int64_t)((x11 - 32));
                        x12 = (int64_t)((x12 - 4));
                        x13 = (int64_t)((x13 + 32));
                    } while (x12 != 0);
                    if (x10 == 0) goto loc_142ab98;
                }
                loc_142ab88: // loop header
                *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
                x8 = (int64_t)((x8 - 0x8));
                x9 = (int64_t)((x9 + 0x8));
                if (x20 != x8) goto loc_142ab88;
            }
        }
        loc_142ab98:
        x24 = (int64_t)(arg1);
        loc_142accc:
        return x24;
        loc_142aba0:
        x27 = 0x1fffffffffffffff;
        loc_142aba4:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_142abb0: // loop header
        x8 = (int64_t)((arg3 - arg5));
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (x8 != 0) {
            bool cond_31 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
            int64_t prev_x8_31 = x8;
            x8 = (int64_t)(((x26 + ((uint64_t)((x8 - 8)) >> 3)) + 1));
            x9 = (int64_t)(x24);
            x10 = (int64_t)(arg3);
            x11 = (int64_t)((x26 + ((uint64_t)((prev_x8_31 - 8)) >> 3)));
            x12 = (int64_t)(((uint64_t)((prev_x8_31 - 8)) >> 3));
            x13 = (int64_t)((((uint64_t)((prev_x8_31 - 8)) >> 3) + 1));
            if (!cond_31) {
                if ((uint64_t)(x24) < (uint64_t)(arg3)) {
                    x9 = (int64_t)(x24);
                    x10 = (int64_t)(arg3);
                    if ((uint64_t)((x10 + ((x12 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x25 + (x11 << 3)) + 8))) goto loc_142ac54;
                }
                x9 = (int64_t)((x24 + ((x13 - (x13 & 3)) << 3)));
                x10 = (int64_t)((arg3 + ((((x13 & 3) - 1) - x12) << 3)));
                x11 = (int64_t)((x13 & 3));
                x12 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x13 = (int64_t)((x13 - (x13 & 3)));
                x14 = (int64_t)((arg3 - 16));
                do {
                    d0 = (double)(simd_ext_16b(*(__int128*)(x14), *(__int128*)(x14), 8)); // 0x142ac3c
                    d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x14) - 0x10), *(__int128*)((char*)(x14) - 0x10), 8)); // 0x142ac40
                    *(__int128*)((char*)(x12) - 0x10) = d0;
                    *(__int128*)(x12) = d1;
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 4));
                    x14 = (int64_t)((x14 - 32));
                } while (x13 != 0);
                if (x11 == 0) goto loc_142ac64;
            }
            loc_142ac54: // loop header
            *(int64_t*)(x9) = *(int64_t*)((x10 - 0x8));
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 - 0x8));
            if (arg5 != x10) goto loc_142ac54;
            loc_142ac64:
            x20 = (int64_t)((x25 + (x8 << 3)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_142ac74;
        }
        x20 = (int64_t)(x24);
        loc_142ac74:
        x22 = (int64_t)((x24 - (arg1 - x23)));
        if ((arg1 - x23) >= 1) {
            memcpy@plt(x22, x23);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x20, arg1, x26);
            x20 = (int64_t)((x20 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        goto loc_142accc;
        loc_142acec:
        x25 = 0;
        goto loc_142abb0;
        loc_142acf4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x142a978..0x142ad10: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x142b8c4 (284 bytes, 71 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142b8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25947e0));
            if (x0 == 0) {
                sub_14296c8();
                sub_d9481c(*(int64_t*)(&g_data_0x25947e8));
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x7e0));
            }
            auto call_3_1 = sub_d95080(x0, arg0);
            x19 = (int64_t)(call_3_1);
            if (x19 != 0) {
                local_8 = 0;
                local_10 = 0;
                local_24 = 1;
                sub_142d978(&local_8, &local_24);
                auto call_4_2 = sub_142a76c((x19 + 48), &local_8, 6);
                x0 = (int64_t)(local_8);
                x19 = (int64_t)((x19 + 48));
                x20 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (x20 != 0) goto loc_142b994;
                auto call_7_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8), x19);
                x20 = (int64_t)(call_7_1);
                goto loc_142b994;
            }
        }
        x20 = 0;
        loc_142b994:
        return x20;
        // 0x142b8c4..0x142b9e0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x142d978 (324 bytes, 81 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_142da98;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_142da24;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_142da24:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142da30: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_142da98:
        x23 = 0;
        goto loc_142da30;
        // 0x142d978..0x142dabc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1460ee4 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1460ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)(arg0) = &vtable_UniverseWorldClusterNavigator;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_UniverseWorldClusterNavigator + 776);
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(uint16_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        x20 = (int64_t)((arg0 + 0xc0));
        if (x20 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(uint16_t*)((char*)(arg0) + 0xf0) = 0x100;
        *(int32_t*)((char*)(arg0) + 0xf4) = 0;
        auto call_2_1 = sub_1460fc0(arg0);
        *(int32_t*)((char*)(arg0) + 0xf4) = 0;
        *(uint8_t*)((char*)(arg0) + 0xf1) = 1;
        return call_2_1;
        // 0x1460ee4..0x1460fc0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1460fc0 (356 bytes, 89 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1460fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_142bd60((arg0 + 192), &local_10);
        x0 = (int64_t)(call_0_1);
        if (x20 != x26) {
            x21 = (int64_t)((arg0 + 216));
            x22 = (int64_t)((arg0 + 184));
            do {
                x23 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x14))) == 1) {
                    auto call_3_1 = operator_new@plt(432);
                    sub_1164a94(call_3_1, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0xe0) - *(int64_t*)((char*)(arg0) + 0xd8))) >> 3), x22);
                    sub_1164b78(call_3_1, x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
                    if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
                        *(int64_t*)(x8) = local_8;
                        *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
                    } else {
                        sub_1461460(x21, &local_8);
                    }
                    auto vcall_6_1 = arg0->vfunc_11(local_8);
                    x0 = (int64_t)(vcall_6_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        if (x20 != 0) {
            auto call_10_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1460fc0..0x1461124: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1461460 (324 bytes, 81 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1461460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1461580;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_146150c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_146150c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1461518: // loop header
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
        loc_1461580:
        x23 = 0;
        goto loc_1461518;
        // 0x1461460..0x14615a4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14a232c (44 bytes, 11 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a232c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14a232c..0x14a2358: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16510b8 (12 bytes, 3 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16510b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcc) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x16510b8..0x16510c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687bb4 (176 bytes, 44 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1687bb4..0x1687c64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a58 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1e0) = arg1;
        return;
        // 0x1692a58..0x1692a60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a84 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1b4) = farg0;
        return;
        // 0x1692a84..0x1692a8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a8c (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1b8) = *(int64_t*)(arg1);
        return;
        // 0x1692a8c..0x1692a98: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692e98 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x175) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1692e98..0x1692ea4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (56 slots of 0x239a1e0) ---
    //   [0] 0x795234  own implementation (rendered above); introduced by SnapHandler; deleting destructor (calls operator delete)
    //   [1] 0x79587c  own implementation (rendered above); introduced by SnapHandler; deleting destructor (calls operator delete)
    //   [2] 0x798768  own implementation (rendered above); introduced by SnapHandler
    //   [3] 0x794d38  own implementation (rendered above); introduced by UniverseMap
    //   [4] 0x794c30  own implementation (rendered above); introduced by UniverseMap
    //   [5] 0x795940  own implementation (rendered above); introduced by UniverseMap
    //   [6] 0x795a74  own implementation (rendered above); introduced by UniverseMap
    //   [7] 0x796d28  own implementation (rendered above); introduced by UniverseMap
    //   [8] 0x796dc8  own implementation (rendered above); introduced by UniverseMap
    //   [9] 0x796f9c  own implementation (rendered above); introduced by UniverseMap
    //   [10] 0x796f50  own implementation (rendered above); introduced by UniverseMap
    //   [11] 0x797054  own implementation (rendered above); introduced by UniverseMap
    //   [12] 0x795ec8  own implementation (rendered above); introduced by UniverseMap
    //   [13] 0x7961cc  own implementation (rendered above); introduced by UniverseMap
    //   [14] 0x797f14  own implementation (rendered above); introduced by UniverseMap
    //   [15] 0x7965f8  own implementation (rendered above); introduced by UniverseMap
    //   [16] 0x796720  own implementation (rendered above); introduced by UniverseMap
    //   [17] 0x79affc  own implementation (rendered above); introduced by UniverseMap
    //   [18] 0x79b1a4  own implementation (rendered above); introduced by UniverseMap
    //   [19] 0x79b458  own implementation (rendered above); introduced by UniverseMap
    //   [20] 0x79c920  own implementation (rendered above); introduced by UniverseMap
    //   [21] 0x79c950  own implementation (rendered above); introduced by UniverseMap
    //   [22] 0x79c9d8  own implementation (rendered above); introduced by UniverseMap
    //   [23] 0x79c9dc  own implementation (rendered above); introduced by UniverseMap
    //   [24] 0x79cb1c  own implementation (rendered above); introduced by UniverseMap
    //   [25] 0x79d898  own implementation (rendered above); introduced by UniverseMap
    //   [26] 0x79d89c  own implementation (rendered above); introduced by UniverseMap
    //   [27] 0x79d9f8  own implementation (rendered above); introduced by UniverseMap
    //   [28] 0x79da64  own implementation (rendered above); introduced by UniverseMap
    //   [29] 0x79da68  own implementation (rendered above); introduced by UniverseMap
    //   [30] 0x79db44  own implementation (rendered above); introduced by UniverseMap
    //   [31] 0x79dbdc  own implementation (rendered above); introduced by UniverseMap
    //   [32] 0x79dbe8  own implementation (rendered above); introduced by UniverseMap
    //   [33] 0x79dbec  own implementation (rendered above); introduced by UniverseMap
    //   [34] 0x79dc54  own implementation (rendered above); introduced by UniverseMap
    //   [35] 0x79dc58  own implementation (rendered above); introduced by UniverseMap
    //   [36] 0x79de0c  own implementation (rendered above); introduced by UniverseMap
    //   [37] 0x79dea4  own implementation (rendered above); introduced by UniverseMap
    //   [38] 0x79dee0  own implementation (rendered above); introduced by UniverseMap
    //   [39] 0x79e08c  own implementation (rendered above); introduced by UniverseMap
    //   [40] 0x79e124  own implementation (rendered above); introduced by UniverseMap
    //   [41] 0x79e130  own implementation (rendered above); introduced by UniverseMap
    //   [42] 0x79e1e4  own implementation (rendered above); introduced by UniverseMap
    //   [43] 0x79e1f4  own implementation (rendered above); introduced by UniverseMap
    //   [44] 0x79e1f8  own implementation (rendered above); introduced by UniverseMap
    //   [45] 0x79e2d8  own implementation (rendered above); introduced by UniverseMap
    //   [46] 0x79e370  own implementation (rendered above); introduced by UniverseMap
    //   [47] 0x79e374  own implementation (rendered above); introduced by UniverseMap
    //   [48] 0x79e51c  own implementation (rendered above); introduced by UniverseMap
    //   [49] 0x79e5b4  own implementation (rendered above); introduced by UniverseMap
    //   [50] 0x79e5b8  own implementation (rendered above); introduced by UniverseMap
    //   [51] 0x79e5f8  own implementation (rendered above); introduced by UniverseMap
    //   [52] 0x79e660  own implementation (rendered above); introduced by UniverseMap
    //   [53] 0x79e664  own implementation (rendered above); introduced by UniverseMap
    //   [54] 0x79e7ac  own implementation (rendered above); introduced by UniverseMap
    //   [55] 0x79e844  own implementation (rendered above); introduced by UniverseMap
};
