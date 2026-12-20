// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UniverseMap | VTable: 0x239a1e0 (56 virtual slots) | type_info 0x239aa60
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
    int32_t i32_1f0; // +0x1f0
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570680) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("UniverseMap", call_1_2, g_data_0x794cf8);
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
            auto call_22_1 = sub_7f2e60();
            *(int64_t*)((char*)(x19) + 0x298) = call_22_1;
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
    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x5c011c (220 bytes, 55 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x5c01f8 (428 bytes, 107 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x5ec290 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x5ec96c(arg0, /* sret_x8= */ &local_8);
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
                goto loc_5ec310;
            }
        }
        x19 = 0;
        loc_5ec310:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x5ec290..0x5ec398: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d3, classCallers=15)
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

    // helper @ 0x75770c (272 bytes, 68 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_757794;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_757794:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_757800;
                        goto loc_757804;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_757804:
                    return x20;
                }
            }
        }
        loc_757800:
        x20 = (int64_t)(arg0);
        goto loc_757804;
        // 0x75770c..0x75781c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x778bac (96 bytes, 24 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_778bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        x20 = 1;
        if (x8 == 0) {
            operator_new@plt(40);
            auto call_1_2 = sub_641bec();
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = ((int32_t)x20);
        return x0;
        // 0x778bac..0x778c0c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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

    // helper @ 0x797db4 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x799c9c (1132 bytes, 283 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_799c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_799fc4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_799d30;
                goto loc_799d40;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_799d30:
            memcpy@plt(x23, x22, x20);
            loc_799d40:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_799fcc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_799dbc;
                goto loc_799dcc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_799dbc:
            memcpy@plt(x24, x23, x22);
            loc_799dcc:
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
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_799fd4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_799e48;
                goto loc_799e58;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_799e48:
            memcpy@plt(x25, x24, x23);
            loc_799e58:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_799fdc;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_799ed4;
                goto loc_799ee4;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_799ed4:
            memcpy@plt(x26, x25, x24);
            loc_799ee4:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_799fe4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_799f60;
                goto loc_799f70;
            }
            auto call_42_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_42_1);
            loc_799f60:
            memcpy@plt(x27, x26, x25);
            loc_799f70:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        sub_603560((arg0 + 120), (arg1 + 120));
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x98)));
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(int64_t*)((char*)(arg0) + 0x9c) = *(int64_t*)((char*)(arg1) + 0x9c);
        auto call_45_2 = sub_79f7dc((arg0 + 168), (arg1 + 168));
        return call_45_2;
        loc_799fc4:
        throw_length_error_0x5ac64c(arg0);
        loc_799fcc:
        throw_length_error_0x5ac64c(x20);
        loc_799fd4:
        throw_length_error_0x5ac64c(x22);
        loc_799fdc:
        throw_length_error_0x5ac64c(x23);
        loc_799fe4:
        throw_length_error_0x5ac64c(x24);
        // 0x799c9c..0x79a108: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 80 basic blocks (6 unwind)
    }

    // helper @ 0x79a108 (240 bytes, 60 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79a108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = WorldResourcesData_vfunc_2_0x79faa4((arg0 + 168));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                goto loc_79a164;
            }
            x0 = (int64_t)(x20);
            loc_79a164:
            *(int64_t*)((char*)(arg0) + 0x80) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_79a1b4;
            loc_79a17c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_79a1c4;
            loc_79a184: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_79a1d4;
            loc_79a18c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_79a1e4;
            loc_79a194: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_79a17c;
        loc_79a1b4:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_79a184;
        loc_79a1c4:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_79a18c;
        loc_79a1d4:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_79a194;
        loc_79a1e4:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x79a108..0x79a1f8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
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

    // helper @ 0x79a4ec (396 bytes, 99 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79a4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x240) != *(int64_t*)((char*)(x0) + 0x238)) {
            x21 = -1;
            x25 = 0;
            x26 = (int64_t)((sp | 1));
            do {
                auto call_2_1 = sub_14cf3cc(arg1, /* sret_x8= */ sp);
                auto v2_2 = ((uint64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8)) >> 1);
                auto v2_3 = (((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8))) & 1) == 0) ? v2_2 : *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x200));
                x0 = (int64_t)(call_2_1);
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3)));
                x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (x25 << 3))) + 0x1f8));
                if (x2 == v2_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : x22));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x10) + 0x208) : ((x10 + 504) + 1)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_79a5f0;
                    if (x2 == 0) goto loc_79a614;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x26);
                    loc_79a5ac: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_79a5ac;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_79a5e0;
                        goto loc_79a5e8;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_79a5e0:
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
                loc_79a5e8:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_79a614:
                    x21 = (int64_t)(((int32_t)x25));
                }
                loc_79a618:
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238))) >> 3)) > (uint64_t)(x25));
            if ((((int32_t)x21) & (1ULL << 31)) == 0) {
                auto call_21_1 = sub_12b2b7c((arg0 + 608), ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x230));
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_79a5f0:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            auto call_15_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_15_2);
            if (((int32_t)(((int32_t)(call_15_1)))) != 0) goto loc_79a618;
            goto loc_79a614;
        }
        auto call_17_1 = operator_delete@plt(x22);
        x0 = (int64_t)(call_17_1);
        goto loc_79a614;
        // 0x79a4ec..0x79a678: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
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

    // helper @ 0x79f7dc (712 bytes, 178 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_79f7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_WorldResourcesData;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x8)));
        sub_603560((arg0 + 16), (arg1 + 16));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_79f9c8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_79f8a0;
                goto loc_79f8b0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_79f8a0:
            memcpy@plt(x25, x24, x23);
            loc_79f8b0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x23 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_79f9d0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_79f92c;
                goto loc_79f93c;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x24;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_79f92c:
            memcpy@plt(x26, x25, x24);
            loc_79f93c:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x60) - *(int64_t*)((char*)(arg1) + 0x58)));
        x24 = (int64_t)((arg0 + 0x58));
        if (x0 != 0) {
            x26 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x26) >> 60) != 0) goto loc_79f9c0;
            auto call_20_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x58) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x60) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (call_20_1 + (x26 << 4));
            x0 = (int64_t)(call_20_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x60) - *(int64_t*)((char*)(arg1) + 0x58)));
            x25 = (int64_t)(call_20_1);
            if ((*(int64_t*)((char*)(arg1) + 0x60) - x1) >= 1) {
                auto call_21_1 = memcpy@plt(x25, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x60) = (x25 + x20);
                x0 = (int64_t)(call_21_1);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x70) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x70)));
        return x0;
        loc_79f9c0:
        throw_length_error_0x5ac8b8(x24);
        loc_79f9c8:
        throw_length_error_0x5ac64c(arg0);
        loc_79f9d0:
        throw_length_error_0x5ac64c(x23);
        // 0x79f7dc..0x79faa4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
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

    // helper @ 0x7a0744 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x7a082c (892 bytes, 223 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a082c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(x2) <= (uint64_t)(32)) {
            if ((uint64_t)(x2) > (uint64_t)(16)) goto loc_7a0910;
            return sub_7a0ba8(x1, x2);
        }
        if ((uint64_t)(x2) <= (uint64_t)(64)) {
            auto v4_1 = ((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127)) + *(int64_t*)((char*)(x1) + 0x8));
            auto v4_2 = std::rotr((uint64_t)((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127))), 37);
            auto v4_3 = ((*(int64_t*)(x1) + ((*(int64_t*)((char*)((x1 + x2)) - 0x10) + x2) * 0xc3a5c85c97cb3127)) + *(int64_t*)((char*)(x1) + 0x18));
            auto v4_4 = ((*(int64_t*)((char*)((x1 + x2)) - 0x8) + *(int64_t*)((char*)(x1) + 0x18)) + (*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10)));
            auto v4_5 = (*(int64_t*)((char*)((x1 + x2)) - 0x18) + (*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10)));
            auto v4_6 = (((v4_1 + *(int64_t*)((char*)(x1) + 0x10)) + *(int64_t*)((char*)(x1) + 0x18)) + std::rotr((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x20) + *(int64_t*)((char*)(x1) + 0x10))), 37));
            auto v4_7 = ((v4_5 + *(int64_t*)((char*)((x1 + x2)) - 0x10)) + (*(int64_t*)((char*)((x1 + x2)) - 0x8) + *(int64_t*)((char*)(x1) + 0x18)));
            auto v4_8 = (((std::rotr((uint64_t)(v4_1), 7) + v4_2) + std::rotr((uint64_t)(v4_3), 52)) + std::rotr((uint64_t)((v4_1 + *(int64_t*)((char*)(x1) + 0x10))), 31));
            auto v4_9 = (((v4_6 + std::rotr((uint64_t)(v4_5), 7)) + std::rotr((uint64_t)(v4_4), 52)) + std::rotr((uint64_t)((v4_5 + *(int64_t*)((char*)((x1 + x2)) - 0x10))), 31));
            auto v4_10 = ((((v4_7 + v4_8) * 0xc3a5c85c97cb3127) + (v4_9 * 0x9ae16a3b2f90404f)) ^ ((uint64_t)((((v4_7 + v4_8) * 0xc3a5c85c97cb3127) + (v4_9 * 0x9ae16a3b2f90404f))) >> 47));
            auto v4_11 = (((v4_8 + (v4_10 * 0xc3a5c85c97cb3127)) ^ ((uint64_t)((v4_8 + (v4_10 * 0xc3a5c85c97cb3127))) >> 47)) * 0x9ae16a3b2f90404f);
            return v4_11;
        }
        auto v6_1 = ((*(int64_t*)((char*)((x1 + x2)) - 0x18) ^ (*(int64_t*)((char*)((x1 + x2)) - 0x30) + x2)) * 0x9ddfea08eb382d69);
        auto v6_2 = (((*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2) + *(int64_t*)((char*)((x1 + x2)) - 0x38)) + *(int64_t*)((char*)((x1 + x2)) - 0x30));
        auto v6_3 = ((*(int64_t*)((char*)((x1 + x2)) - 0x38) + *(int64_t*)((char*)((x1 + x2)) - 0x10)) + *(int64_t*)((char*)((x1 + x2)) - 0x20));
        auto v6_4 = (((v6_3 + 0xb492b66fbe98f273) + *(int64_t*)((char*)((x1 + x2)) - 0x18)) + *(int64_t*)((char*)((x1 + x2)) - 0x10));
        auto v6_5 = (((v6_3 + 0xb492b66fbe98f273) + *(int64_t*)((char*)((x1 + x2)) - 0x28)) + *(int64_t*)((char*)((x1 + x2)) - 0x8));
        auto v6_6 = ((((v6_1 ^ *(int64_t*)((char*)((x1 + x2)) - 0x18)) ^ ((uint64_t)(v6_1) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)((((v6_1 ^ *(int64_t*)((char*)((x1 + x2)) - 0x18)) ^ ((uint64_t)(v6_1) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
        auto v6_7 = ((*(int64_t*)((char*)((x1 + x2)) - 0x28) + (*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2)) + (v6_6 * 0x9ddfea08eb382d69));
        auto v6_8 = ((std::rotr((uint64_t)(v6_2), 44) + (*(int64_t*)((char*)((x1 + x2)) - 0x40) + x2)) + std::rotr((uint64_t)(v6_7), 21));
        int64_t prev_x1_6 = x1;
        x1 = (int64_t)((x1 + 0x20));
        x8 = 0x9ddfea08eb382d69;
        x9 = 0xb492b66fbe98f273;
        x10 = (int64_t)((v6_4 + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x8)));
        x11 = (int64_t)(((std::rotr((uint64_t)(v6_4), 44) + (v6_3 + 0xb492b66fbe98f273)) + std::rotr((uint64_t)(v6_5), 21)));
        x12 = (int64_t)((*(int64_t*)((char*)((prev_x1_6 + x2)) - 0x38) + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x10)));
        x13 = (int64_t)((64 - ((x2 - 1) & 0xffffffffffffffc0)));
        x14 = (int64_t)((v6_2 + *(int64_t*)((char*)((prev_x1_6 + x2)) - 0x28)));
        x15 = (int64_t)(v6_8);
        x16 = (int64_t)((*(int64_t*)(prev_x1_6) + (*(int64_t*)((char*)((prev_x1_6 + x2)) - 0x28) * 0xb492b66fbe98f273)));
        x17 = (int64_t)(*(int64_t*)(prev_x1_6));
        x18 = (int64_t)((v6_6 * 0x9ddfea08eb382d69));
        loc_7a0a9c:
        auto v8_1 = ((((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)) + *(int64_t*)((char*)(x1) + 0x8));
        auto v8_2 = ((*(int64_t*)((char*)(x1) + 0x8) + x14) + (std::rotr((uint64_t)(((x12 + x15) + *(int64_t*)((char*)(x1) + 0x10))), 42) * x9));
        auto v8_3 = ((((x17 + (x15 * x9)) + *(int64_t*)((char*)(x1) - 0x18)) + *(int64_t*)((char*)(x1) - 0x10)) + *(int64_t*)((char*)(x1) - 0x8));
        auto v8_4 = std::rotr((uint64_t)((((x17 + (x15 * x9)) + *(int64_t*)((char*)(x1) - 0x18)) + *(int64_t*)((char*)(x1) - 0x10))), 44);
        auto v8_5 = ((((x17 + (x15 * x9)) + x10) + *(int64_t*)((char*)(x1) - 0x8)) + ((std::rotr((uint64_t)((((x16 + x14) + x12) + *(int64_t*)((char*)(x1) - 0x18))), 37) * x9) ^ x11));
        auto v8_6 = ((v8_2 + *(int64_t*)((char*)(x1) - 0x10)) + (((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)));
        auto v8_7 = (std::rotr((uint64_t)((v8_1 + *(int64_t*)((char*)(x1) + 0x10))), 44) + (((std::rotr((uint64_t)((x18 + x10)), 33) * x9) + x11) + *(int64_t*)(x1)));
        int64_t prev_x10_8 = x10;
        x10 = (int64_t)(((v8_1 + *(int64_t*)((char*)(x1) + 0x10)) + *(int64_t*)((char*)(x1) + 0x18)));
        int64_t prev_x11_8 = x11;
        x11 = (int64_t)((v8_7 + std::rotr((uint64_t)((v8_6 + *(int64_t*)((char*)(x1) + 0x18))), 21)));
        int64_t prev_x12_8 = x12;
        x12 = (int64_t)(v8_2);
        int64_t prev_x14_8 = x14;
        x14 = (int64_t)(v8_3);
        x15 = (int64_t)(((v8_4 + (x17 + (x15 * x9))) + std::rotr((uint64_t)(v8_5), 21)));
        int64_t prev_x16_8 = x16;
        x16 = (int64_t)((std::rotr((uint64_t)((x18 + prev_x10_8)), 33) * x9));
        x18 = (int64_t)(((std::rotr((uint64_t)((((prev_x16_8 + prev_x14_8) + prev_x12_8) + *(int64_t*)((char*)(x1) - 0x18))), 37) * x9) ^ prev_x11_8));
        if (x13 != 0) goto loc_7a0a90;
        auto v9_1 = ((((((x10 ^ x14) * x8) ^ x10) ^ ((uint64_t)(((x10 ^ x14) * x8)) >> 47)) * x8) ^ ((uint64_t)((((((x10 ^ x14) * x8) ^ x10) ^ ((uint64_t)(((x10 ^ x14) * x8)) >> 47)) * x8)) >> 47));
        auto v9_2 = ((((((x11 ^ x15) * x8) ^ x11) ^ ((uint64_t)(((x11 ^ x15) * x8)) >> 47)) * x8) ^ ((uint64_t)((((((x11 ^ x15) * x8) ^ x11) ^ ((uint64_t)(((x11 ^ x15) * x8)) >> 47)) * x8)) >> 47));
        auto v9_3 = ((((x16 + (v9_2 * x8)) ^ ((x18 + ((x12 ^ ((uint64_t)(x12) >> 47)) * x9)) + (v9_1 * x8))) * x8) ^ (x16 + (v9_2 * x8)));
        auto v9_4 = (v9_3 ^ ((uint64_t)((((x16 + (v9_2 * x8)) ^ ((x18 + ((x12 ^ ((uint64_t)(x12) >> 47)) * x9)) + (v9_1 * x8))) * x8)) >> 47));
        return (((v9_4 * x8) ^ ((uint64_t)((v9_4 * x8)) >> 47)) * x8);
        loc_7a0910:
        auto v5_1 = (((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0xbe41013c00000000)) & ~0x3ffffffffULL) | (((uint64_t)((*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0x9ae16a3b2f90404f)) >> 30) & 0x3ffffffffULL));
        auto v5_2 = (((*(int64_t*)(x1) * 0xb492b66fbe98f273) + x2) - (*(int64_t*)((char*)((x1 + x2)) - 0x8) * 0x9ae16a3b2f90404f));
        auto v5_3 = (std::rotr((uint64_t)(((*(int64_t*)(x1) * 0xb492b66fbe98f273) - *(int64_t*)((char*)(x1) + 0x8))), 43) + (*(int64_t*)((char*)((x1 + x2)) - 0x10) * 0xc3a5c85c97cb3127));
        auto v5_4 = ((v5_3 + v5_1) ^ (v5_2 + std::rotr((uint64_t)((*(int64_t*)((char*)(x1) + 0x8) ^ 0xc949d7c7509e6557)), 20)));
        auto v5_5 = ((v5_4 * 0x9ddfea08eb382d69) ^ (v5_2 + std::rotr((uint64_t)((*(int64_t*)((char*)(x1) + 0x8) ^ 0xc949d7c7509e6557)), 20)));
        auto v5_6 = (((v5_5 ^ ((uint64_t)((v5_4 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)(((v5_5 ^ ((uint64_t)((v5_4 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
        return (v5_6 * 0x9ddfea08eb382d69);
        loc_7a0a90: // loop header
        int64_t prev_x1_7 = x1;
        x1 = (int64_t)((x1 + 64));
        x13 = (int64_t)((x13 + 64));
        x17 = (int64_t)(*(int64_t*)((char*)(prev_x1_7) + 0x20));
        goto loc_7a0a9c;
        // 0x7a082c..0x7a0ba8: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7a0ba8 (268 bytes, 67 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if ((uint64_t)(x1) >= (uint64_t)(9)) {
            auto v1_1 = (((*(int64_t*)((char*)((x8 + x1)) - 0x8) + x1) << ((64 - ((int32_t)x1)) & 63)) | ((uint64_t)((*(int64_t*)((char*)((x8 + x1)) - 0x8) + x1)) >> ((x1 & 0xffffffff) & 63)));
            auto v1_2 = ((((v1_1 ^ *(int64_t*)(x8)) * 0x9ddfea08eb382d69) ^ v1_1) ^ ((uint64_t)(((v1_1 ^ *(int64_t*)(x8)) * 0x9ddfea08eb382d69)) >> 47));
            auto v1_3 = ((((v1_2 * 0x9ddfea08eb382d69) ^ ((uint64_t)((v1_2 * 0x9ddfea08eb382d69)) >> 47)) * 0x9ddfea08eb382d69) ^ *(int64_t*)((char*)((x8 + x1)) - 0x8));
            return v1_3;
        }
        if ((uint64_t)(x1) >= (uint64_t)(4)) {
            auto v3_1 = ((((((int32_t)(*(int32_t*)(x8))) << 3) + x1) ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) * 0x9ddfea08eb382d69);
            auto v3_2 = ((((v3_1 ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) ^ ((uint64_t)(v3_1) >> 47)) * 0x9ddfea08eb382d69) ^ ((uint64_t)((((v3_1 ^ *(int32_t*)((char*)((x8 + x1)) - 0x4)) ^ ((uint64_t)(v3_1) >> 47)) * 0x9ddfea08eb382d69)) >> 47));
            return (v3_2 * 0x9ddfea08eb382d69);
        }
        x0 = 0x9ae16a3b2f90404f;
        if (x1 != 0) {
            auto v5_1 = (((uint64_t)(*(uint8_t*)(x8)) & ~0xff00ULL) | ((((uint64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(x1) >> 1))) & 0xffULL)) << 8));
            auto v5_2 = (((((int32_t)x1) + (((int32_t)(*(uint8_t*)((char*)((x8 + x1)) - 0x1))) << 2)) * 0xc949d7c7509e6557) ^ (v5_1 * x0));
            x0 = (int64_t)(((v5_2 ^ ((uint64_t)(v5_2) >> 47)) * x0));
        }
        return x0;
        // 0x7a0ba8..0x7a0cb4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7a0cb4 (664 bytes, 166 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x7b11ac (468 bytes, 117 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b11ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ &local_10);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44))); // 0x7b1230
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        float fv0_5 = (*(float*)((char*)(arg0) + 0x1f8) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_4))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x428) = (fv0_5 - s0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x48))); // 0x7b125c
        auto v0_6 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        float fv0_7 = (*(float*)((char*)(arg0) + 0x1fc) + ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 1)))))));
        *(float*)((char*)(arg0) + 0x42c) = (fv0_7 - s1);
        nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_10) - (fv0_5 - s0))), 15.0f); // 0x7b128c
        bool cond_0 = (fabsf((*(float*)(&local_10) - (fv0_5 - s0))) >= 15.0f);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg1);
        s0 = (float)(*(float*)(&local_10));
        s1 = (float)((fv0_7 - s1));
        s2 = (float)(15.0f);
        if (!cond_0) {
            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(&local_14) - s1)), s2); // 0x7b12a0
            if (fabsf((*(float*)(&local_14) - s1)) < s2) {
                local_8 = (int64_t)(*(int64_t*)(arg1));
                x1 = (int64_t)(&local_8);
                goto loc_7b12e0;
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b12cc
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            x1 = (int64_t)(sp);
            loc_7b12e0:
            auto call_5_1 = sub_7b1380(arg0, x1, 0);
            x0 = (int64_t)(call_5_1);
            goto loc_7b1350;
        }
        *(float*)((char*)(arg0) + 0x430) = s0;
        *(int32_t*)((char*)(arg0) + 0x434) = ((int32_t)(local_14));
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x438) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(float*)((char*)(arg0) + 0x43c) = (((TimeMgr*)(x20))->m_curTime + 0.618034f);
        loc_7b1350:
        return x0;
        // 0x7b11ac..0x7b1380: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1380 (368 bytes, 92 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x4));
        auto call_0_3 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_0_1, call_0_2, /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1420
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_0) - simd_lane_f32(d0, 0)), (*(float*)(&local_4) - simd_lane_f32(d0, 1)));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1428
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(&local_14) + 0) = ((*(float*)(&local_0) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
        *(float*)((char*)(&local_10) + 0) = ((*(float*)(&local_4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(&local_10);
        x9 = (int64_t)(&local_14);
        d0 = (double)(fv0_5);
        if ((((int32_t)(((int32_t)(arg2)))) & 1) != 0) {
            *(double*)((char*)(arg0) + 0x1f8) = d0;
        } else {
            float fv2_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x208))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200)))))))));
            nzcv = arm64_fcmp_nzcv(s0, fv2_1); // 0x7b145c
            *(float*)(&local_8) = fv2_1;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((s0 > fv2_1) ? &local_8 : x9)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))); // 0x7b1478
            auto v2_2 = ((*(float*)(((s0 > fv2_1) ? &local_8 : x9)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))))))) ? ((s0 > fv2_1) ? &local_8 : x9) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(*(int32_t*)(v2_2)));
            float fv2_3 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20c))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x204)))))))));
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d0, 1), fv2_3); // 0x7b1498
            *(float*)(&local_8) = fv2_3;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))));
            nzcv = arm64_fcmp_nzcv(*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)), ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))); // 0x7b14a8
            auto v2_4 = ((*(float*)(((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8)) > ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x204))))))) ? ((simd_lane_f32(d0, 1) > fv2_3) ? &local_8 : x8) : &local_c);
            *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)(*(int32_t*)(v2_4)));
        }
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        return x0;
        // 0x7b1380..0x7b14f0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x7b18f8 (516 bytes, 129 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b18f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_7b1afc(arg0, *(int64_t*)((char*)(arg1) + 0x168));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x20) + 0x168) != *(int64_t*)((char*)(arg0) + 0x2b0)) {
            local_8 = (int64_t)(((int32_t)x9));
            sub_7b1380(arg0, &local_8, 0);
            sub_7b1bd4(arg0, *(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x168)) + 0x58));
            auto call_1_3 = sub_7b2078(arg0, *(int64_t*)((char*)(arg1) + 0x168));
            x0 = (int64_t)(call_1_3);
        } else {
            if ((((int32_t)x21) & 1) != 0) {
                local_18 = (int64_t)(((int32_t)x9));
                auto call_3_1 = sub_7b1380(arg0, &local_18, 0);
                x0 = (int64_t)(call_3_1);
            } else {
                local_10 = (int64_t)(((int32_t)x9));
                auto call_4_1 = sub_7b11ac(arg0, &local_10);
                x0 = (int64_t)(call_4_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x318), (*(float*)((char*)(arg0) + 0x314) + -0.02f)); // 0x7b19b8
        if (*(float*)((char*)(arg0) + 0x318) < (*(float*)((char*)(arg0) + 0x314) + -0.02f)) {
            auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v6_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v6_1))) >> 1));
            auto v6_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            auto v6_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))) + ((int32_t)(((int32_t)(v6_3))) >> 1));
            auto call_6_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_2))))));
            auto call_6_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((float)((int32_t)(((int32_t)(v6_4))))));
            sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_6_5, call_6_6, /* sret_x8= */ &local_20);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b1a40
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            d1 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b1a5c
            double fv6_8 = simd_pack_f32x2((*(float*)(&local_20) - simd_lane_f32(d1, 0)), (*(float*)(&local_24) - simd_lane_f32(d1, 1)));
            double fv6_9 = simd_pack_f32x2(((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0)), ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_20) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_24) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
            sub_7b25a0(arg0, fv6_9, fv6_8, *(double*)(&local_20));
            *(uint8_t*)((char*)(arg0) + 0x31c) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x320) = (((TimeMgr*)(x20))->m_curTime + -0.2f);
            auto call_8_1 = sub_7b26e8(arg0, (((TimeMgr*)(x20))->m_curTime + -0.2f), -0.2f);
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x7b18f8..0x7b1afc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7b1afc (216 bytes, 54 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x5c))); // 0x7b1b24
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x60))); // 0x7b1b3c
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1b4c
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1b60
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)(((int32_t)(call_0_1))));
        *(int32_t*)((char*)(arg0) + 0x204) = 0;
        *(int32_t*)((char*)(arg0) + 0x20c) = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))); // 0x7b1b88
        *(int32_t*)((char*)(arg0) + 0x208) = ((int32_t)(((int32_t)((call_0_3 - s0)))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b1ba0
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b1bb0
        auto call_0_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        return call_0_6;
        // 0x7b1afc..0x7b1bd4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7b1bd4 (1188 bytes, 297 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto call_0_3 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))) + ((int32_t)(((int32_t)(v0_2))) >> 1)), *(float*)((char*)(arg0) + 0x1f8));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto call_0_5 = sub_6d0e18(*(int64_t*)(0x25a4618), (((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))) + ((int32_t)(((int32_t)(v0_4))) >> 1)), *(float*)((char*)(arg0) + 0x1fc));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 19) != 0) {
                auto v2_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x40))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)x0) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x44))))))) * (int64_t)(int32_t)(0x1b4e81b5));
                auto v2_3 = (((int32_t)((((int32_t)(((int64_t)(v2_1) >> 38))) + ((int32_t)(((uint64_t)(v2_1) >> 63)))))) + (((int32_t)((((int32_t)(((int64_t)(v2_2) >> 38))) + ((int32_t)(((uint64_t)(v2_2) >> 63)))))) * ((int32_t)(*(int32_t*)((char*)(x21) + 0x38)))));
                x24 = (int64_t)(v2_3);
                if (((int32_t)(x24)) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2a8)))) {
                    if ((((int32_t)((~((int32_t)x20)))) & 0xffff) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b8))) == 0) goto loc_7b1ff4;
                    }
                }
                *(uint8_t*)((char*)(arg0) + 0x2b8) = 0;
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                if (x9 == x8) {
                    x10 = (int64_t)(x9);
                } else {
                    x10 = (int64_t)(x8);
                    x22 = 0;
                    x23 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)((x10 + x22)) + 0x4))) == 4) {
                            x11 = (int64_t)(local_30);
                            if (x11 != local_38) {
                                *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x10) + x22)));
                                local_30 = (int64_t)((x11 + 0x4));
                            } else {
                                sub_5ff174(&local_28);
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
                            }
                        }
                        x22 = (int64_t)((x22 + 32));
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((x9 - x10)) >> 5)));
                }
                auto v13_1 = *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24))));
                auto v13_2 = *(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(24)))) + 0x8);
                x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x12 = (int64_t)((v13_2 - v13_1));
                if (x12 != 0) {
                    x13 = 0;
                    x23 = 0xffff;
                    x26 = (int64_t)(((int32_t)(x24)));
                    x27 = 24;
                    x28 = (int64_t)((((int32_t)(x24)) * 24));
                    loc_7b1db4:
                    auto v16_1 = ((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x11) + x28)) + x13))) : ((int32_t)x20));
                    bool cond_16 = ((x9 - x10) == 0);
                    int64_t prev_x9_16 = x9;
                    x9 = (int64_t)((((int32_t)(v16_1)) & 0xffff));
                    x11 = (int64_t)((prev_x9_16 - x10));
                    x24 = (int64_t)(((((int32_t)((((int32_t)x20) & 0xffff))) == ((int32_t)x23)) ? x13 : x12));
                    if (!cond_16) {
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 5));
                        do {
                            if (((int32_t)(*(int32_t*)(x8))) == ((int32_t)x9)) goto loc_7b1e28;
                            x8 = (int64_t)((x8 + 32));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_24 = (int64_t)(((int32_t)x9));
                    x8 = (int64_t)(local_48);
                    if ((uint64_t)(x8) < (uint64_t)(local_50)) {
                        *(int32_t*)(x8) = ((int32_t)x9);
                        local_48 = (int64_t)((x8 + 0x4));
                    } else {
                        sub_7be730(&local_40, &local_24);
                    }
                    loc_7b1e90:
                    auto v31_1 = (*(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))) + 0x8) - *(int64_t*)((*(int64_t*)((char*)(x21) + 0x20) + (x26 * x27))));
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                    x12 = (int64_t)(v31_1);
                    x13 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x13) < (uint64_t)(x12)) goto loc_7b1dac;
                    goto loc_7b1ec0;
                }
                x26 = (int64_t)(((char*)(&local_40) + 8));
                loc_7b1ec0:
                x8 = (int64_t)(local_40);
                x9 = (int64_t)(*(int64_t*)(x26));
                x10 = (int64_t)((*(int64_t*)(x26) - local_40));
                if ((x9 - x8) != 0) {
                    auto v35_1 = ((int64_t)((0x100000000 - ((*(int64_t*)((char*)(arg0) + 0x190) - *(int64_t*)((char*)(arg0) + 0x188)) << 27))) >> 32);
                    x20 = (int64_t)(((int64_t)(x10) >> 2));
                    if ((uint64_t)(v35_1) < (uint64_t)(x20)) {
                        auto v36_1 = (((uint64_t)(((int64_t)((local_30 - local_28)) >> 2)) < (uint64_t)(x20)) ? ((int64_t)((local_30 - local_28)) >> 2) : x20);
                        x8 = (int64_t)(local_28);
                        x21 = (int64_t)(v36_1);
                        if (x21 != 0) {
                            x23 = 0;
                            loc_7b1f18:
                            sub_7b71ac(arg0, *(int32_t*)((char*)(x8) + (x23 << 2)));
                            x9 = (int64_t)((x23 + 1));
                            if ((uint64_t)(x21) > (uint64_t)(x9)) goto loc_7b1f10;
                            x21 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
                            x22 = 0;
                            do {
                                arg0->vfunc_105(*(int32_t*)((char*)(local_40) + (x22 << 2)));
                                x22 = (int64_t)((x22 + 1));
                            } while ((uint64_t)(x22) < (uint64_t)(x21));
                        }
                        if ((uint64_t)(x20) <= (uint64_t)(x21)) goto loc_7b1fb4;
                        *(uint8_t*)((char*)(arg0) + 0x2b8) = 1;
                        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) goto loc_7b1fbc;
                        goto loc_7b1fd0;
                    }
                    if (x9 != x8) {
                        x20 = 0;
                        do {
                            arg0->vfunc_105(*(int32_t*)((char*)(x8) + (x20 << 2)));
                            x8 = (int64_t)(local_40);
                            x20 = (int64_t)((x20 + 1));
                        } while ((uint64_t)(x20) < (uint64_t)(((int64_t)((*(int64_t*)(x26) - x8)) >> 2)));
                    }
                    loc_7b1fb4:
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) != 0) {
                        loc_7b1fbc:
                        arg0->vfunc_106(2);
                    }
                }
                loc_7b1fd0:
                *(int32_t*)((char*)(arg0) + 0x2a8) = ((int32_t)x24);
                x0 = (int64_t)(local_28);
                if (x0 != 0) {
                    local_30 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_40);
                if (x0 != 0) {
                    *(int64_t*)(x26) = x0;
                    auto call_53_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_53_1);
                }
            }
        }
        loc_7b1ff4:
        return x0;
        loc_7b1dac: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        goto loc_7b1db4;
        loc_7b1e28:
        x8 = (int64_t)(local_30);
        x10 = (int64_t)((local_30 - local_28));
        x11 = (int64_t)(local_28);
        if (((int32_t)(((uint64_t)((x8 - x11)) >> 2))) >= 1) {
            int64_t prev_x10_24 = x10;
            x10 = (int64_t)(((((int64_t)((uint64_t)(x10) << 30)) >> 32) + 1));
            x22 = (int64_t)(((x11 + ((int64_t)((prev_x10_24 << 30)) >> 30)) - 4));
            loc_7b1e50: // loop header
            if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x9)) {
                x10 = (int64_t)((x10 - 1));
                x22 = (int64_t)((x22 - 4));
                if (x10 >= 2) goto loc_7b1e50;
                goto loc_7b1e90;
            }
            x25 = (int64_t)(((int64_t)((x8 - (x22 + 4))) >> 2));
            if ((x8 - (x22 + 4)) != 0) {
                memmove@plt(x22);
            }
            local_30 = (int64_t)((x22 + (x25 << 2)));
        }
        goto loc_7b1e90;
        loc_7b1f10: // loop header
        x8 = (int64_t)(local_28);
        x23 = (int64_t)(x9);
        goto loc_7b1f18;
        // 0x7b1bd4..0x7b2078: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x7b2078 (892 bytes, 223 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b2078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x2b0) != arg1) {
            sub_6eda00(*(int64_t*)((char*)(arg0) + 0x280), arg1);
            *(int64_t*)((char*)(arg0) + 0x2b0) = arg1;
            if (arg1 != 0) {
                std::string sso_30 = "WorldMap Current World";
                sub_1687918(&sso_30, (arg1 + 56));
                x21 = (int64_t)((arg1 + 56));
                if (((local_30) & 1) == 0) goto loc_7b2118;
                operator_delete@plt(local_40);
                goto loc_7b2118;
            }
            x21 = (int64_t)((arg1 + 56));
            loc_7b2118:
            local_20 = 0;
            local_10 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x21);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7b2390;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_7b2190;
                    goto loc_7b21a0;
                }
                auto call_11_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_11_1);
                loc_7b2190:
                memcpy@plt(x25, x24, x23);
                loc_7b21a0:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            sub_79a4ec(x22, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc2cff4);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_16_1));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x23 != x24) {
                do {
                    x23->vfunc_5(arg1);
                    x23 = (int64_t)((x23 + 48));
                } while (x24 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            auto call_21_1 = sub_142c450(x21);
            *(uint8_t*)((char*)(arg0) + 0x334) = 0;
            *(uint8_t*)((char*)(arg0) + 0x332) = 0;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x448));
            if (((call_21_1) & 1) != 0) {
                if (((int32_t)x8) != 2) {
                    *(int32_t*)((char*)(arg0) + 0x448) = 2;
                    if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                        auto call_24_1 = sub_1431b00(2);
                        *(int64_t*)((char*)(arg0) + 0x450) = call_24_1;
                    }
                }
                if (*(int64_t*)((char*)(arg0) + 0x1d8) != 0) {
                    arg0->vfunc_12();
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
                    }
                }
                auto call_28_1 = sub_14d8788();
                auto call_28_2 = sub_14d8934(call_28_1, "U");
                local_0 = (int64_t)(((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_3 = sub_14d8788();
                sub_14d89c4(call_28_3, ((int32_t)(((int32_t)(call_28_2)))));
                auto call_28_5 = sub_14d8788();
                auto call_28_6 = sub_14d896c(call_28_5, ((int32_t)(((int32_t)(call_28_2)))));
                local_8 = (int64_t)(call_28_6);
                auto call_28_7 = sub_5beed8(sp, 1);
                auto call_28_8 = sub_14d8788();
                sub_14d89ec(call_28_8, local_0);
                local_8 = (int64_t)(g_data_0x1c48058);
                sub_5bfbbc(call_28_7, 1);
                goto loc_7b232c;
            }
            if (((int32_t)x8) != 1) {
                *(int32_t*)((char*)(arg0) + 0x448) = 1;
                if (*(int64_t*)((char*)(arg0) + 0x450) == 0) {
                    auto call_31_1 = sub_1431b00(1);
                    *(int64_t*)((char*)(arg0) + 0x450) = call_31_1;
                }
            }
        }
        loc_7b232c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x64))); // 0x7b2338
        sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x68))); // 0x7b234c
        auto call_32_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        *(float*)((char*)(arg0) + 0x310) = 1.0f;
        *(float*)((char*)(arg0) + 0x314) = 1.0f;
        x0 = (int64_t)(call_32_2);
        return x0;
        loc_7b2390:
        throw_length_error_0x5ac64c(&local_10);
        // 0x7b2078..0x7b23f4: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x7b247c (132 bytes, 33 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0x7b25a0 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b25a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(double*)((char*)(arg0) + 0x210) = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x320) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(arg0) + 0x324) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x318)));
        auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto v2_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
        auto v2_3 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x44)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1f8))))));
        auto v2_4 = (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_2))) >> 1))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1fc))))));
        sub_1074a44(*(int64_t*)((char*)(arg0) + 0x308), ((float)((int32_t)(((int32_t)(v2_3))))), ((float)((int32_t)(((int32_t)(v2_4))))), /* sret_x8= */ sp);
        auto call_2_6 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_0));
        auto call_2_7 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)(&local_4), *(float*)(&local_4));
        *(float*)((char*)(arg0) + 0x328) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_6)))))));
        *(uint8_t*)((char*)(arg0) + 0x332) = 1;
        *(uint16_t*)((char*)(arg0) + 0x330) = 1;
        *(float*)((char*)(arg0) + 0x32c) = ((float)((int32_t)(((int32_t)(((int32_t)(call_2_7)))))));
        x0 = (int64_t)(call_2_7);
        return x0;
        // 0x7b25a0..0x7b26e8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7b26e8 (1340 bytes, 335 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b26e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x320), 3.4028235e+38f); // 0x7b2730
        x0 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x320));
        if (*(float*)((char*)(x0) + 0x320) != 3.4028235e+38f) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x331));
            s10 = (float)(*(float*)((char*)(arg0) + 0x310));
            if (((int32_t)(x8)) != 0) {
                x10 = 1;
            } else {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x324), (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))); // 0x7b276c
                if (*(float*)((char*)(arg0) + 0x324) < (s10 + ((*(float*)((char*)(arg0) + 0x314) - s10) * 0.3f))) {
                    x10 = 0;
                } else {
                    x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x330))) == 0));
                }
            }
            s0 = (float)(*(float*)((char*)(x9) + 0x640));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x31c))) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x31c) = 0;
            }
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x32c));
            x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x328));
            s9 = (float)((s8 + s0));
            if (((int32_t)x10) != 0) {
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x314));
                if (((int32_t)x8) == 0) goto loc_7b2a64;
                auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
                auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
                local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60))));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x25 = (int64_t)(v10_1);
                x26 = (int64_t)(v10_2);
                x28 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c));
                if (x20 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_11_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2818
                s0 = (float)((s9 - s8));
                s10 = (float)(0.001f);
                if (fabsf(s0) >= s10) goto loc_7b28ec;
                loc_7b2820: // loop header
                s11 = (float)(std::bit_cast<float>(((int32_t)x23)));
                if (x20 != 0) goto loc_7b2964;
                goto loc_7b2938;
            }
            auto v15_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x64))) + 1));
            auto v15_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x5c))) + ((int32_t)(((int32_t)(v15_1))) >> 1));
            auto v15_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x68))) + 1));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b0)) + 0x60));
            x26 = (int64_t)(v15_3);
            x27 = (int64_t)(v15_2);
            if (x20 == 0) {
                auto call_16_1 = operator_new@plt(104);
                memset@plt(call_16_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_16_1;
                *(int64_t*)(call_16_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_16_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2898
            s0 = (float)((s9 - s8));
            s11 = (float)(0.001f);
            s12 = (float)(((float)((int32_t)x27)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b28ac
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b28b8
                    if (s0 >= 1.0f) goto loc_7b29d0;
                    auto call_20_1 = sub_7ca638(3);
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
                    s8 = (float)(*(float*)((char*)(arg0) + 0x320));
                    s12 = (float)((((s12 - std::bit_cast<float>(((int32_t)x23))) * call_20_1) + std::bit_cast<float>(((int32_t)x23))));
                    if (x20 != 0) goto loc_7b2a04;
                    goto loc_7b29d8;
                }
                s12 = (float)(std::bit_cast<float>(((int32_t)x23)));
            }
            loc_7b29d0:
            x25 = (int64_t)((((int32_t)x25) + ((int32_t)(((int32_t)x26)) >> 1)));
            if (x20 == 0) {
                loc_7b29d8:
                auto call_35_1 = operator_new@plt(104);
                memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_35_1);
            }
            loc_7b2a04:
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s11); // 0x7b2a14
            x23 = (int64_t)(std::bit_cast<uint32_t>(s12));
            x24 = (int64_t)(std::bit_cast<uint32_t>(s10));
            s0 = (float)((s9 - s8));
            s10 = (float)(((float)((int32_t)x25)));
            if (fabsf(s0) >= s11) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2a2c
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2a38
                    if (s0 >= 1.0f) goto loc_7b2a60;
                    auto call_39_1 = sub_7ca638(3);
                    s10 = (float)((((s10 - std::bit_cast<float>(((int32_t)x22))) * call_39_1) + std::bit_cast<float>(((int32_t)x22))));
                    goto loc_7b2a60;
                }
                s10 = (float)(std::bit_cast<float>(((int32_t)x22)));
            }
            loc_7b2a60:
            x22 = (int64_t)(std::bit_cast<uint32_t>(s10));
            loc_7b2a64:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            if (x20 == 0) {
                auto call_43_1 = operator_new@plt(104);
                memset@plt(call_43_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_43_1;
                *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_43_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x7b2ab0
            s0 = (float)((s9 - s8));
            if (fabsf(s0) < 0.001f) {
                loc_7b2ab8: // loop header
                s0 = (float)(std::bit_cast<float>(((int32_t)x24)));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2acc
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b2ad8
                    if (s0 >= 1.0f) goto loc_7b2ab8;
                    auto call_48_1 = sub_7ca638(3);
                    float fv48_2 = (*(float*)((char*)(arg0) + 0x324) + (call_48_1 * (std::bit_cast<float>(((int32_t)x24)) - *(float*)((char*)(arg0) + 0x324))));
                    s0 = (float)(fv48_2);
                    goto loc_7b2b04;
                }
                s0 = (float)(*(float*)((char*)(arg0) + 0x324));
            }
            loc_7b2b04:
            *(float*)((char*)(arg0) + 0x318) = s0;
            sub_10749a0(*(int64_t*)((char*)(arg0) + 0x308), s0, d0);
            sub_7b2dc0(arg0);
            auto call_50_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x23)));
            auto call_50_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), std::bit_cast<float>(((int32_t)x22)));
            auto call_50_5 = sub_1074a28(*(int64_t*)((char*)(arg0) + 0x308), call_50_3, call_50_4, /* sret_x8= */ &local_10);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7b2b7c
            double fv50_6 = simd_pack_f32x2((*(float*)(&local_10) - simd_lane_f32(d0, 0)), (*(float*)(&local_14) - simd_lane_f32(d0, 1)));
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0x7b2b84
            double fv50_7 = simd_pack_f32x2(((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0)), ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1)));
            *(float*)((char*)(arg0) + 0x1f8) = ((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg0) + 0x1fc) = ((*(float*)(&local_14) - simd_lane_f32(d0, 1)) + simd_lane_f32(d1, 1));
            *(double*)((char*)(arg0) + 0x210) = 0.0f;
            x0 = (int64_t)(call_50_5);
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_51_1 = operator_new@plt(104);
                auto call_51_2 = memset@plt(call_51_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_51_1;
                *(int64_t*)(call_51_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_51_2);
                x20 = (int64_t)(call_51_1);
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s9); // 0x7b2bd0
            if (*(float*)((char*)(x20) + 0x24) >= s9) {
                *(int32_t*)((char*)(arg0) + 0x320) = 0x7f7fffff;
                *(uint16_t*)((char*)(arg0) + 0x330) = 0;
            }
        }
        return x0;
        loc_7b28ec:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2900
        s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
        s11 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x28) + ((int32_t)(((int32_t)x25)) >> 1))))))));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b290c
            if (s0 >= 1.0f) goto loc_7b2820;
            auto call_24_1 = sub_7ca638(3);
            x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
            s8 = (float)(*(float*)((char*)(arg0) + 0x320));
            s11 = (float)((((std::bit_cast<float>(((int32_t)x23)) - s11) * call_24_1) + s11));
        }
        if (x20 == 0) {
            loc_7b2938:
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x27) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_26_1);
        }
        loc_7b2964:
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), s10); // 0x7b296c
        x23 = (int64_t)(std::bit_cast<uint32_t>(s11));
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < s10) {
            loc_7b2978: // loop header
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0x7b2994
            bool cond_29 = (((*(float*)((char*)(x20) + 0x24) - s8) / s0) <= 0.0f);
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(((int32_t)x26)) >> 1))))))));
            if (!cond_29) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7b29a4
                if (s0 >= 1.0f) goto loc_7b2978;
                auto call_31_1 = sub_7ca638(3);
                s8 = (float)((((std::bit_cast<float>(((int32_t)x22)) - s8) * call_31_1) + s8));
            }
            x22 = (int64_t)(std::bit_cast<uint32_t>(s8));
        }
        goto loc_7b2a64;
        // 0x7b26e8..0x7b2c24: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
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

    // helper @ 0x7bd120 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x7f2d44 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f2d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("EffectAnimRig_UniversePortal") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_UniversePortal");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7f2fdc, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7f2d44..0x7f2e24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7f2e60 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x7f3648(g_data_0x25712b0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x25712a8) == 0) {
            auto call_5_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x2a8) = call_5_1;
            auto call_5_2 = sub_9d8dac();
            call_5_1->vfunc_8("EffectAnimRig_UniversePortal", call_5_2, g_data_0x7f2ce8);
            sub_7f2d44();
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

    // helper @ 0x8c0164 (312 bytes, 78 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c0164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_14291c4(arg0);
        auto call_0_2 = sub_d94a3c(call_0_1, arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8)));
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) goto loc_8c01ac;
        }
        loc_8c01a4: // loop header
        x0 = 0;
        loc_8c0284:
        return x0;
        loc_8c01ac:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(v3_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x24 = 0;
        x25 = (int64_t)((((int64_t)(x8) >> 5) * 0x8e38e38e38e38e39));
        x26 = 288;
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x23 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x8));
            x8 = (int64_t)((x23 + (x24 * x26)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x24 * x26)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x23 + (x24 * x26))));
            if (v4_1 == x21) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x24 * x26))) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x21 == 0) goto loc_8c0270;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_8c0260;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_8c0270;
                }
                if (x21 == 0) goto loc_8c0270;
                auto call_12_1 = memcmp@plt(x0, x22, x21);
                if (((int32_t)(call_12_1)) == 0) goto loc_8c0270;
            }
            loc_8c0260:
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x25) > (uint64_t)(x24));
        goto loc_8c01a4;
        loc_8c0270:
        auto call_15_1 = sub_8c2ae4(arg0, arg1);
        x0 = (int64_t)((((int32_t)(call_15_1)) > 0));
        goto loc_8c0284;
        // 0x8c0164..0x8c029c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8c2ae4 (320 bytes, 80 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95488(call_0_1, arg0);
        x8 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x1d0));
            x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x1d8) - *(int64_t*)((char*)(arg1) + 0x1d0)));
            if ((*(int64_t*)((char*)(arg1) + 0x1d8) - x0) != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x6c));
                x9 = 0;
                x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xcccccccccccccccd));
                loc_8c2b44: // loop header
                if (((int32_t)(*(uint8_t*)(x0))) != ((int32_t)x8)) {
                    x0 = (int64_t)((x0 + 40));
                    x9 = (int64_t)((x9 + 1));
                    if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_8c2b44;
                    goto loc_8c2bac;
                }
                if (x0 != 0) {
                    auto v7_1 = &vtable_std_function_func_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_std_allocator_anonymous_namespace_getCompletedNodeCountForWorld_WorldCompletionData_const_1_bool_MapEventItem_const;
                    auto call_7_2 = sub_8c80dc(x0, sp);
                    x0 = (int64_t)(local_20);
                    x19 = (int64_t)(((int32_t)(call_7_2)));
                    if (sp == x0) goto loc_8c2bd8;
                    if (x0 == 0) goto loc_8c2bb0;
                    x0->vfunc_5();
                    goto loc_8c2bb0;
                }
            }
        }
        loc_8c2bac:
        x19 = 0;
        loc_8c2bb0: // loop header
        return ((int32_t)x19);
        loc_8c2bd8:
        x0->vfunc_4();
        goto loc_8c2bb0;
        // 0x8c2ae4..0x8c2c24: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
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

    // helper @ 0x9563dc (448 bytes, 112 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9563dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_7b8278(*(int64_t*)((char*)(arg0) + 0x7c8));
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) + 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2504), arg1);
            x22 = (int64_t)((arg0 + 2504));
            if (((int32_t)(*(int32_t*)(call_1_2))) == 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x7c8));
                x26 = (int64_t)(v2_1);
                if ((((uint64_t)(x26) < (uint64_t)(3)) ? x26 : 3) == 0) goto loc_95656c;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "UI_");
                if (((int32_t)(call_3_1)) == 0) {
                    if ((uint64_t)(x26) > (uint64_t)(2)) {
                        loc_95649c: // loop header
                        *(int32_t*)((char*)(x25) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8)));
                    }
                }
                loc_9564a4: // loop header
                sub_164dc00(x21);
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e0) = ((int32_t)x24);
            }
            auto call_7_1 = sub_5abaf8(x22, arg1);
            *(int32_t*)(call_7_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_7_1))) + 1)));
            sub_95659c(arg0);
            std::string sso_0 = "Last PrepareLoadGroups";
            auto call_7_3 = sub_1687918(sp, arg1);
            x0 = (int64_t)(call_7_3);
            goto loc_956530;
        }
        sub_14d5764("[Resources][ERROR] Failed to find resgroup: %s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), /* sret_x8= */ sp);
        auto call_8_2 = sub_1687d10(sp);
        x0 = (int64_t)(call_8_2);
        loc_956530:
        return x0;
        loc_95656c:
        if ((uint64_t)(x26) >= (uint64_t)(3)) goto loc_95649c;
        goto loc_9564a4;
        // 0x9563dc..0x95659c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x956910 (372 bytes, 93 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x9 != x8) {
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_9563dc(arg0, (x8 + x22));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        if (x8 != x9) {
            local_8 = 0;
            local_18 = 0;
            local_8 = 4;
            sub_14d21bc(arg1, &local_8, /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            std::string sso_8 = "Last PrepareLoadGroups";
            auto call_6_1 = sub_1687918(&sso_8, &local_20);
            x0 = (int64_t)(call_6_1);
            if (((local_20) & 1) != 0) {
                auto call_9_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x956910..0x956a84: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x956e24 (456 bytes, 114 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_956e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_956a84(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5abaf8((arg0 + 2528), arg1);
            *(int32_t*)(call_1_1) = ((int32_t)((((int32_t)(*(int32_t*)(call_1_1))) - 1)));
            auto call_1_2 = sub_5abaf8((arg0 + 2528), arg1);
            x20 = (int64_t)((arg0 + 2528));
            if ((((int32_t)(*(int32_t*)(call_1_2))) & (1ULL << 31)) != 0) {
                auto call_2_1 = sub_5abaf8(x20, arg1);
                auto call_2_2 = sub_5abaf8((arg0 + 2504), arg1);
                sub_14d5764("[Resources][ERROR] FinalizeGroupLoad on %s dropped preload refcount below 0!!! {preload refcount: %d, refcount %d}", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((int32_t)(*(int32_t*)(call_2_1))), *(int32_t*)(call_2_2), /* sret_x8= */ sp);
                sub_1687d10(sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            auto call_4_1 = sub_5abaf8(x20, arg1);
            if (((int32_t)(*(int32_t*)(call_4_1))) == 0) {
                auto call_5_1 = sub_5ad1ac(x20, arg1);
                x21 = (int64_t)(call_5_1);
                if ((arg0 + 2536) != x21) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_956f5c;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_10 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_10);
                    }
                    loc_956f5c:
                    if (*(int64_t*)(x20) == x21) {
                        *(int64_t*)(x20) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x9f0) = (*(int64_t*)((char*)(arg0) + 0x9f0) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x9e8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                }
            }
            auto call_16_1 = sub_95659c(arg0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x956e24..0x956fec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x957064 (276 bytes, 69 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_957064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_5ac6ac(sp);
        auto call_0_2 = sub_957178(arg0, sp);
        x0 = (int64_t)(call_0_2);
        d8 = (double)(call_0_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_9570ec;
            }
            x0 = (int64_t)(arg0);
            loc_9570ec:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return d8;
        // 0x957064..0x957178: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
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
        auto call_0_8 = sub_1416a80();
        *(int64_t*)((char*)(arg0) + 0x270) = call_0_8;
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xa1eee0..0xa1f170: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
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
        auto call_36_3 = sub_9d8dac();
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
        auto call_48_2 = sub_9d8dac();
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

    // helper @ 0xac4b64 (328 bytes, 82 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0xac4e80 (268 bytes, 67 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xce4e3c (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)(0x2574528);
        // 0xce4e3c..0xce4e4c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd6fc98 (316 bytes, 79 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xd700b0 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xd7058c (2752 bytes, 688 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xd71c68 (1108 bytes, 277 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xd72df8 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xd77318 (432 bytes, 108 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0xd78bfc (440 bytes, 110 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xd94618 (32 bytes, 8 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_WorldDataManager;
        return;
        // 0xd94618..0xd94638: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd946f0 (240 bytes, 60 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d946f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x8)) {
            x8 = (int64_t)(x9);
        } else {
            x20 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                if (x0 != 0) {
                    auto vcall_4_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_4_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x20));
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x9 != x20) {
            x21 = 0;
            x22 = 0;
            x23 = 0x2593760;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_8_1 = sub_94d55c(*(int64_t*)(x23), (x20 + x21));
                x0 = (int64_t)(call_8_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x20)) >> 3) * x24)) > (uint64_t)(x22));
        }
        if (x20 != x9) {
            x21 = (int64_t)(x9);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x9) - 0x8));
                    x0 = (int64_t)(call_12_1);
                }
                x9 = (int64_t)(x21);
            } while (x20 != x9);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xd946f0..0xd947e0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd94bb4 (1228 bytes, 307 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(((char*)(&local_18) + 8));
        if (*(int64_t*)((char*)(x19) + 0x10) == x8) {
            loc_d94c08: // loop header
            auto call_1_1 = sub_d97ac0(&local_18, local_20);
            x0 = (int64_t)(call_1_1);
            if (((local_30) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_2_1);
            }
            return x0;
        }
        x21 = 0;
        x24 = 0xaaaaaaaaaaaaaaab;
        do {
            auto call_6_1 = sub_14291c4();
            auto call_6_2 = sub_d95080(call_6_1, (*(int64_t*)((char*)(x8) + (x21 << 3)) + 56));
            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0xc0) = (call_6_2 + 168);
            bool cond_6 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x10) == *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x8));
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x21 << 3))) + 0x8));
            x25 = (int64_t)(*(int64_t*)((char*)(prev_x8_6) + (x21 << 3)));
            if (!cond_6) {
                x26 = 0;
                x27 = 0;
                do {
                    sub_1141d10((x8 + x26));
                    *(int64_t*)((char*)((x8 + x26)) + 0x168) = x25;
                    auto call_8_2 = sub_d95198(&local_18, ((x8 + x26) + 32));
                    *(int64_t*)(call_8_2) = (x8 + x26);
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    x26 = (int64_t)((x26 + 384));
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x25) + 0x10) - x8)) >> 7) * x24)));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if (*(int64_t*)((char*)(x25) + 0x28) != x8) {
                x26 = 0;
                x27 = 0;
                do {
                    sub_1141d10((x8 + x26));
                    *(int64_t*)((char*)((x8 + x26)) + 0x168) = x25;
                    auto call_11_2 = sub_d95198(&local_18, ((x8 + x26) + 32));
                    *(int64_t*)(call_11_2) = (x8 + x26);
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                    x26 = (int64_t)((x26 + 384));
                    x27 = (int64_t)((x27 + 1));
                } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x25) + 0x28) - x8)) >> 7) * x24)));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(x21));
        if (x26 == x23) goto loc_d94c08;
        x19 = (int64_t)((sp | 1));
        x24 = (int64_t)(sp);
        x25 = (int64_t)(&local_30);
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
            x21 = (int64_t)((*(int64_t*)((char*)(x26) + 0x38) + 104));
            if (x25 != (x20 + 104)) {
                auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x78) : (x21 + 1));
                auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x68)) >> 1) : *(int64_t*)((char*)(x20) + 0x70));
                sub_5afa28(&local_30, v16_1, v16_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_18_1 = sub_d9891c(&local_18, &local_30);
                if (x23 == call_18_1) goto loc_d94eb8;
                auto call_19_1 = sub_d95198(&local_18, &local_30);
                *(int64_t*)((char*)(x20) + 0x150) = *(int64_t*)(call_19_1);
            }
            loc_d94dc0: // loop header
            x21 = (int64_t)((x20 + 80));
            if (x25 != x21) {
                auto v21_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x50))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x60) : (x21 + 1));
                auto v21_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x50))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x50)) >> 1) : *(int64_t*)((char*)(x20) + 0x58));
                sub_5afa28(&local_30, v21_1, v21_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_23_1 = sub_d9891c(&local_18, &local_30);
                if (x23 == call_23_1) goto loc_d94eec;
                auto call_24_1 = sub_d95198(&local_18, &local_30);
                *(int64_t*)((char*)(x20) + 0x158) = *(int64_t*)(call_24_1);
            }
            loc_d94e2c: // loop header
            x21 = (int64_t)((x20 + 128));
            if (x25 != x21) {
                auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x90) : (x21 + 1));
                auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x80)) >> 1) : *(int64_t*)((char*)(x20) + 0x88));
                sub_5afa28(&local_30, v26_1, v26_2);
            }
            if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                auto call_28_1 = sub_d9891c(&local_18, &local_30);
                if (x23 != call_28_1) {
                    auto call_29_1 = sub_d95198(&local_18, &local_30);
                    sub_1141d28(x20, *(int64_t*)(call_29_1));
                    if (*(int64_t*)((char*)(x20) + 0x158) != 0) goto loc_d94f50;
                    *(int64_t*)((char*)(x20) + 0x158) = *(int64_t*)((char*)(x20) + 0x130);
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if (x8 != 0) goto loc_d94f58;
                    goto loc_d94f68;
                }
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                if (x21 != x24) {
                    sub_5afa28(x21, x19, 0);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            loc_d94f50:
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_d94f58: // loop header
                int64_t prev_x8_42 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_42);
                if (x26 != 0) goto loc_d94f58;
                goto loc_d94f9c;
            }
            loc_d94f68:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_45 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_45 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_45) + 0x10)));
                } while (cond_45);
                goto loc_d94f9c;
            }
            x26 = (int64_t)(x9);
            loc_d94f9c:
        } while (x26 != x23);
        x8 = (int64_t)(local_18);
        loc_d94fb0: // loop header
        if (x8 == x23) goto loc_d94c08;
        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x38));
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x38)) + 0x130));
        if (*(int64_t*)((char*)(x9) + 0x130) != 0) {
            if (*(int64_t*)((char*)(x9) + 0x150) == 0) {
                *(int64_t*)((char*)(x9) + 0x150) = *(int64_t*)((char*)(x10) + 0x158);
            }
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x9 != 0) {
            do {
                x8 = (int64_t)(x9);
                x9 = (int64_t)(*(int64_t*)(x9));
            } while (*(int64_t*)(x8) != 0);
            goto loc_d94fb0;
        }
        x9 = (int64_t)((x8 + 0x10));
        x10 = (int64_t)(*(int64_t*)((x8 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x9)) == x8) goto loc_d94fac;
        do {
            bool cond_59 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
        } while (cond_59);
        goto loc_d94fb0;
        loc_d94eb8:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if (x21 == x24) goto loc_d94dc0;
        sub_5afa28(x21, x19, 0);
        if (((local_0) & 1) == 0) goto loc_d94dc0;
        operator_delete@plt(local_10);
        goto loc_d94dc0;
        loc_d94eec:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        if (x21 == x24) goto loc_d94e2c;
        sub_5afa28(x21, x19, 0);
        if (((local_0) & 1) == 0) goto loc_d94e2c;
        operator_delete@plt(local_10);
        goto loc_d94e2c;
        loc_d94fac: // loop header
        x8 = (int64_t)(x10);
        goto loc_d94fb0;
        // 0xd94bb4..0xd95080: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 75 basic blocks (7 unwind)
    }

    // helper @ 0xd95720 (160 bytes, 40 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        auto call_0_1 = sub_d95a3c(arg0, 1, arg1);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) == 0) {
                loc_d95750: // loop header
                x0 = 0;
            } else {
                x9 = 0;
                x10 = (int64_t)(((int64_t)(x10) >> 3));
                x11 = (int64_t)((x0 + 384));
                x12 = 0xaaaaaaaaaaaaaaab;
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (x0 != 0) {
                        x14 = (int64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20)));
                        x15 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
                        if (x14 != 0) {
                            x13 = 0;
                            x14 = (int64_t)((((int64_t)(x14) >> 7) * x12));
                            x15 = (int64_t)((x11 - x15));
                            do {
                                x15 = (int64_t)((x15 - 384));
                                if (x15 == 0) {
                                    loc_d957b4:
                                    return x0;
                                }
                                x13 = (int64_t)((x13 + 1));
                            } while ((uint64_t)(x14) > (uint64_t)(x13));
                        }
                    }
                    x9 = (int64_t)((x9 + 1));
                } while ((uint64_t)(x10) > (uint64_t)(x9));
                goto loc_d95750;
            }
        }
        goto loc_d957b4;
        // 0xd95720..0xd957c0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd95908 (16 bytes, 4 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d95918(arg0, 0, arg1);
        // 0xd95908..0xd95918: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd95918 (276 bytes, 69 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x23 != x24) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x21 = (int64_t)(v1_1);
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x28));
                if (x20 == x25) {
                } else {
                    loc_d95978:
                    if (((int32_t)x19) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x14))) != ((int32_t)x19)) goto loc_d9596c;
                    }
                    auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1));
                    x9 = (int64_t)((x20 + 0x20));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                    if (v7_1 != x21) goto loc_d9596c;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x21 == 0) {
                            loc_d95a10:
                            return x20;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_d9596c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d959fc;
                    }
                    if (x21 == 0) goto loc_d95a10;
                    auto call_15_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_15_1)) != 0) goto loc_d9596c;
                    goto loc_d95a10;
                }
                loc_d95a00:
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        x20 = 0;
        goto loc_d95a10;
        loc_d9596c: // loop header
        x20 = (int64_t)((x20 + 384));
        if (x20 == x25) goto loc_d95a00;
        goto loc_d95978;
        loc_d959fc:
        if (x20 != 0) goto loc_d95a10;
        goto loc_d95a00;
        // 0xd95918..0xd95a2c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xd95e24 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d95e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585288));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585288) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("WorldMapList", call_1_2, g_data_0xd95ef4);
            sub_d95f54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585288));
        }
        return x0;
        // 0xd95e24..0xd95e8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xd986c0 (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d986c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d987e0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d9876c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d9876c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d98778: // loop header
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
        loc_d987e0:
        x23 = 0;
        goto loc_d98778;
        // 0xd986c0..0xd98804: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdcab90 (248 bytes, 62 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcab90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d7aac(arg1, /* sret_x8= */ &local_20);
        sub_14cfebc(&local_20, /* sret_x8= */ &local_8);
        x19 = (int64_t)(arg2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_dcad10(arg0, &local_8, arg2);
        if (((call_2_1) & 1) != 0) {
            x19 = 1;
            if (((local_8) & 1) != 0) goto loc_dcac20;
            goto loc_dcac28;
        }
        auto call_5_1 = sub_dcae68(arg0, &local_8, arg2);
        x19 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_8) & 1) != 0) {
            loc_dcac20:
            operator_delete@plt(local_18);
        }
        loc_dcac28:
        return (((int32_t)x19) & 1);
        // 0xdcab90..0xdcac88: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0x1074a28 (28 bytes, 7 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1074a28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double fv0_1 = simd_pack_f32x2((farg0 - *(float*)((char*)(arg0) + 0x18)), (farg1 - *(float*)((char*)(arg0) + 0x1c)));
        float vl0_2_x = ((farg0 - *(float*)((char*)(arg0) + 0x18)) * *(float*)((char*)(arg0) + 0x10));
        float vl0_3_y = ((farg1 - *(float*)((char*)(arg0) + 0x1c)) * *(float*)((char*)(arg0) + 0x14));
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x18) + vl0_2_x), (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y));
        *(float*)(sret_x8) = (*(float*)((char*)(arg0) + 0x18) + vl0_2_x);
        *(float*)((char*)(sret_x8) + 0x4) = (*(float*)((char*)(arg0) + 0x1c) + vl0_3_y);
        return;
        // 0x1074a28..0x1074a44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108127c (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_108127c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1081284(*(int32_t*)((char*)(arg0) + 0x68));
        // 0x108127c..0x1081284: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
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
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1081618 (284 bytes, 71 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1081284();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x20);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1081710;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1081694;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_10816b4;
            goto loc_10816c4;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10816e4:
        return x0;
        loc_1081694:
        auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_6_1);
        loc_10816b4:
        memcpy@plt(x22, x20, x21);
        loc_10816c4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_8_1 = sub_10813b4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_10816e4;
        loc_1081710:
        throw_length_error_0x5ac64c(sp);
        // 0x1081618..0x1081734: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x10b026c (240 bytes, 60 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11761f0 (48 bytes, 12 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ad1ac((arg0 + 8));
        return ((arg0 + 16) != call_0_1);
        // 0x11761f0..0x1176220: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119be98 (260 bytes, 65 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x119bf9c (828 bytes, 207 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x11bd548 (344 bytes, 86 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bd548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_28 = 0;
        sub_153c19c(&local_28);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (v0_2 != 0) {
            sub_1688a50("LastLoadPackage", (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            auto call_1_2 = sub_14e4538(*(int64_t*)(0x2599998), arg2, &local_28, 1);
            if (((call_1_2) & 1) == 0) goto loc_11bd618;
        }
        auto call_2_1 = sub_153fce4(&local_28);
        auto call_2_2 = sub_153c814(&local_28);
        sub_14fc128(sp, call_2_1, ((int32_t)(call_2_2)));
        auto call_2_4 = sub_11bdc8c(arg0, ((int32_t)x20), sp, arg2);
        sub_14fc474(sp);
        x19 = (int64_t)(((int32_t)(call_2_4)));
        loc_11bd640:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_28);
        return (((int32_t)x19) & 1);
        loc_11bd618:
        sub_168908c(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        x19 = 0;
        goto loc_11bd640;
        // 0x11bd548..0x11bd6a0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1240e00 (276 bytes, 69 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x12412fc (568 bytes, 142 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12412fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((arg0 + 0xf0));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0xf0)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12414fc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x100));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_12413a4;
                goto loc_12413b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_12413a4:
            memcpy@plt(x22, x21, x20);
            loc_12413b4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) != 0) goto loc_12413c8;
        }
        local_20 = 0;
        loc_12413d4:
        auto call_11_1 = sub_5c4644(&local_20, 0);
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        local_30 = (int64_t)(local_10);
        x0 = (int64_t)(call_11_1);
        if (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            auto call_12_1 = sub_1429ba8();
            x0 = (int64_t)(call_12_1);
            if (x0 != 0) {
                auto call_13_1 = sub_1429ba8();
                auto call_13_2 = sub_d95720(call_13_1, &local_20);
                x0 = (int64_t)(call_13_2);
                if (x0 != 0) {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    x8 = (int64_t)((x0 + 0x38));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1241490;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(sret_x8) = *(__int128*)(x8);
                    if (((local_20) & 1) != 0) goto loc_1241460;
                    goto loc_1241468;
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (((local_20) & 1) != 0) {
            loc_1241460: // loop header
            auto call_18_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_18_1);
        }
        loc_1241468: // loop header
        return x0;
        loc_12413c8:
        *(uint8_t*)(local_30) = 0;
        local_28 = 0;
        goto loc_12413d4;
        loc_1241490:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_12414d8;
                goto loc_12414e8;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_12414d8:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_12414e8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((local_20) & 1) != 0) goto loc_1241460;
            goto loc_1241468;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_12414fc:
        throw_length_error_0x5ac64c(sp);
        // 0x12412fc..0x1241534: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x1242904 (124 bytes, 31 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2e4), farg0); // 0x1242918
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        s0 = (float)(farg0);
        if (*(float*)((char*)(x0) + 0x2e4) == fx0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2e0))) == ((int32_t)x8)) {
                return x0;
            }
        }
        *(float*)((char*)(x0) + 0x2e4) = s0;
        *(uint8_t*)((char*)(x0) + 0x2e0) = ((int32_t)x8);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1242904..0x1242980: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1242980 (8 bytes, 2 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1242980..0x1242988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x124348c (384 bytes, 96 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x1245400 (236 bytes, 59 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x1245bf0 (252 bytes, 63 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x228) == *(int64_t*)((char*)(x0) + 0x220)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))) >= 1) {
                local_4 = 1;
                x20 = (int64_t)((arg0 + 544));
                do {
                    auto call_3_1 = sub_142ca90(&local_4);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x230)) {
                            *(int32_t*)(x8) = ((int32_t)(local_4));
                            *(int64_t*)((char*)(arg0) + 0x228) = (x8 + 0x4);
                        } else {
                            sub_1254b64(x20, &local_4);
                        }
                    }
                    local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) + 1))));
                } while (((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200))));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_10_1 = sub_9ebcec();
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x1245bf0..0x1245cec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x1254b64 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1254c84;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254c10;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254c10:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254c1c: // loop header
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
        loc_1254c84:
        x23 = 0;
        goto loc_1254c1c;
        // 0x1254b64..0x1254ca8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12696c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12696c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12696c0..0x12696c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12696c4 (140 bytes, 35 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x12b2b7c (308 bytes, 77 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((*(int64_t*)((char*)(arg0) + 0x10) - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(1)) {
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
                if (x11 == x10) goto loc_12b2c18;
            }
            x11 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x210) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_12b2c18:
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3));
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x1))) << 3)));
        if (x8 != 0) {
            auto v9_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + 1));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x44))) + ((int32_t)(((int32_t)(v9_1))) >> 1)));
        }
        auto v10_1 = ((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4c))) + 1));
        sub_1692f08(arg2, /* sret_x8= */ &local_8);
        local_10 = (int64_t)(((int32_t)((((int32_t)x8) - ((int32_t)(((int32_t)(v10_1))) >> 1)))));
        sub_1692be8(arg2, &local_10, 1, *(float*)(&local_c));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != 0) {
            auto vcall_11_1 = x0->vfunc_2(*(int64_t*)((char*)(arg0) + 0x20));
            x0 = (int64_t)(vcall_11_1);
        }
        return x0;
        // 0x12b2b7c..0x12b2cb0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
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

    // helper @ 0x12c60c8 (564 bytes, 141 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c60c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x116))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x116) = 1;
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc38, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x258fc10, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto call_9_2 = sub_9d8dac();
            auto call_9_3 = sub_9da30c(x20, call_9_2);
            *(int64_t*)((char*)(arg0) + 0xb8) = call_9_3;
            auto call_9_4 = sub_9d8dac();
            auto call_9_5 = sub_9da30c(x21, call_9_4);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_9_5;
            *(int32_t*)((char*)(arg0) + 0xc8) = 0;
            *(int32_t*)((char*)(arg0) + 0xe8) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = *(int64_t*)((char*)(arg0) + 0xd0);
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg0) + 0xf0);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_9_7);
        }
        return x0;
        // 0x12c60c8..0x12c62fc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (8 unwind)
    }

    // helper @ 0x12c6544 (936 bytes, 234 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c6544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = sub_14ceebc();
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 0.4f) + 0.0f) * 0.6f);
        auto call_0_12 = sub_14ceebc(((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)), 0.6f, 0.618034f);
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = (((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) * 0.120000005f) + 0.0f);
        auto call_0_23 = sub_14ceebc((fv0_22 + 1.2f), 1.2f, -0.060000002f);
        auto v0_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624)) << 3));
        auto v0_27 = *(int64_t*)((char*)(call_0_23) + (((*(int64_t*)((char*)(call_0_23) + 0x1380) + 397) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = ((v0_26 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_26)) & 1)))) & 0x9908b0df) ^ v0_27) ^ ((uint64_t)(v0_28) >> 1));
        *(int64_t*)((char*)(call_0_23) + 0x1380) = ((*(int64_t*)((char*)(call_0_23) + 0x1380) + 1) - (((uint64_t)(v0_24) >> 1) * 624));
        *(int32_t*)(arg1) = 0;
        auto v0_29 = (((uint64_t)(*(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_30 = (0x9d2c5680 & ((v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3))) << 7));
        auto v0_31 = (0xefc60000 & ((v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))) << 15));
        auto v0_32 = (v0_31 ^ (v0_30 ^ (v0_29 ^ *(int64_t*)((char*)(call_0_23) + (*(int64_t*)((char*)(call_0_23) + 0x1380) << 3)))));
        float fv0_33 = (((((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f) * 0.089999996f) + 0.0f);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((arg1 + 0x8));
        auto call_0_34 = sub_a171bc((arg1 + 0x8), 1, fv0_33, (((float)((uint64_t)((v0_32 ^ ((uint64_t)(v0_32) >> 18))))) * 2.3283064e-10f), 0.9f);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0xc) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x10)) - 0x4) = 5;
        x0 = (int64_t)(call_0_34);
        x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        x20 = (int64_t)((arg1 + 0x8));
        s8 = (float)((fv0_11 + 0.6f));
        s9 = (float)(((fv0_11 + 0.6f) * 0.618034f));
        s10 = (float)((((fv0_11 + 0.6f) - ((fv0_11 + 0.6f) * 0.618034f)) * 0.618034f));
        s11 = (float)((fv0_33 + 0.9f));
        s12 = (float)(-0.044999998f);
        s13 = (float)(((fv0_22 + 1.2f) + -0.060000002f));
        if ((*(int64_t*)((char*)(arg1) + 0x10) - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_2_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(float*)((char*)((x9 + (x8 - x9))) - 0xc) = s13;
        *(float*)((char*)((x9 + (x8 - x9))) - 0x8) = s9;
        *(int32_t*)((char*)((x9 + (x8 - x9))) - 0x4) = 5;
        s10 = (float)((s9 + s10));
        s11 = (float)((s11 + s12));
        if ((x8 - x9) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x9;
            x8 = (int64_t)(x9);
        } else {
            auto call_5_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(float*)((char*)((x8 + (x9 - x8))) - 0xc) = s11;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s10;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 5;
        if ((x9 - x8) == -12) {
            *(int64_t*)((char*)(arg1) + 0x10) = x8;
            x9 = (int64_t)(x8);
        } else {
            auto call_8_1 = sub_a171bc(arg1, 1);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0xc) = 0x3f800000;
        *(float*)((char*)((x8 + (x9 - x8))) - 0x8) = s8;
        *(int32_t*)((char*)((x8 + (x9 - x8))) - 0x4) = 0;
        return x0;
        // 0x12c6544..0x12c68ec: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x133f738 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133f738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x228) = 0;
        sub_134104c(arg0);
        auto vcall_0_2 = arg0->vfunc_7();
        *(uint8_t*)((char*)(arg0) + 0x48) = 1;
        return vcall_0_2;
        // 0x133f738..0x133f774: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133f9c0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133f9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x228))) == 1);
        // 0x133f9c0..0x133f9d0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134104c (1452 bytes, 363 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_84 = 0;
        if (*(int64_t*)((char*)(arg0) + 0x250) == 0) {
            sub_105cef0((arg0 + 568), /* sret_x8= */ &local_68);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
            *(float*)((char*)(x20) + 0x28) = (*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x9c4) / 1536.0f);
            auto call_5_2 = sub_9d8dac((*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x9c4) / 1536.0f), 1536.0f);
            auto call_5_3 = sub_9da30c(x20, call_5_2);
            *(int64_t*)((char*)(arg0) + 0x250) = call_5_3;
            RtWeakPtr_Reset_0x14d9154(&local_68);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x22c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c373b8) + (x8 << 2)) + g_data_0x1c373b8)))))) { // jump table @ 0x1c373b8
                case 0: goto loc_1341140;
                case 1: goto loc_13413c8;
                case 2: goto loc_134120c;
                case 3: goto loc_13412dc;
                default: goto loc_13414b8;
            }
            loc_1341140:
            local_70 = 0;
            local_78 = 0;
            local_70 = 30;
            local_40 = 0;
            local_38 = 0;
            std::string sso_70 = "yeti_world_icon";
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_38);
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            auto call_12_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_12_1));
            auto call_12_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_12_2));
            sub_14cd32c(&local_70);
            sub_14cd340(&local_70);
            auto call_12_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
            d8 = (double)(call_12_5);
            loc_1341490:
            auto call_28_1 = sub_6d0dd4();
            *(float*)(&local_78) = (s8 + *(float*)(&local_78));
            s0 = (float)(call_28_1);
            s1 = (float)(*(float*)(&local_84));
            loc_13414a4:
            *(float*)(&local_84) = (s0 + s1);
            sub_9dcc44(*(int64_t*)((char*)(arg0) + 0x250), &local_70);
        }
        loc_13414b8:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_32_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_32_3);
        return x0;
        loc_134120c:
        sso_70 = "yeti_map_icon";
        local_58 = 0;
        local_50 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_50);
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_17_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_17_1));
        auto call_17_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 97);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_17_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_17_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        d8 = (double)(call_17_5);
        goto loc_1341490;
        loc_13412dc:
        local_70 = 0;
        local_78 = 0;
        local_70 = 30;
        local_10 = 0;
        local_8 = 0;
        sso_70 = "yeti_world_icon";
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_22_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_22_1));
        auto call_22_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_22_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_22_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        auto call_22_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), -111.0f);
        *(float*)(&local_78) = (call_22_5 + *(float*)(&local_78));
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x28))); // 0x13413bc
        s0 = (float)((call_22_6 + s2));
        s1 = (float)(*(float*)(&local_84));
        goto loc_13414a4;
        loc_13413c8:
        local_70 = 0;
        local_78 = 0;
        local_70 = 30;
        local_28 = 0;
        local_20 = 0;
        sso_70 = "yeti_world_icon";
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x250)))->vfunc_13(&sso_70, 1, 0, &local_20);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 54);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(call_27_1));
        auto call_27_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 70);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(call_27_2));
        sub_14cd32c(&local_70);
        sub_14cd340(&local_70);
        auto call_27_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), -97.0f);
        d8 = (double)(call_27_5);
        goto loc_1341490;
        // 0x134104c..0x13415f8: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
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

    // helper @ 0x1416998 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("EffectAnimRig_UniverseLock") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_UniverseLock");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1416bfc, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1416998..0x1416a78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1416a80 (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1416a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x7f3648(g_data_0x2594168, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x2594160) == 0) {
            auto call_5_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x160) = call_5_1;
            auto call_5_2 = sub_9d8dac();
            call_5_1->vfunc_8("EffectAnimRig_UniverseLock", call_5_2, g_data_0x1416938);
            sub_1416998();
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

    // helper @ 0x1429260 (1128 bytes, 282 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1429260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x21, ((int32_t)x19));
        sub_14eb07c(call_2_1, 1);
        local_8 = 0;
        local_18 = 0;
        auto call_2_3 = sub_ce4e3c();
        auto call_2_4 = sub_dcab90(call_2_3, arg1, &local_8);
        if (((call_2_4) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
                *(int64_t*)(&g_data_0x256a0d8) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
                *(int64_t*)(call_4_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_4_1 + 0x80)) = 0;
                memset@plt((call_4_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
                *(int64_t*)((call_4_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
                *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
                x20 = (int64_t)(call_4_1);
            }
            sub_11bd548(x20, ((int32_t)x19), &local_8);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
            *(int64_t*)(call_7_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_7_1 + 0x80)) = 0;
            memset@plt((call_7_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
            *(int64_t*)((call_7_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
            *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
            x20 = (int64_t)(call_7_1);
        }
        sub_11beef0(x20, ((int32_t)x19), /* sret_x8= */ &local_28);
        loc_1429458: // loop header
        auto call_9_1 = sub_14ea3cc(&local_28);
        if (((call_9_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x21 != 0) {
                auto call_15_1 = sub_d95e24();
                auto vcall_15_2 = x21->vfunc_4(call_15_1);
                if (((vcall_15_2) & 1) != 0) goto loc_1429518;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_28);
            goto loc_1429458;
        }
        loc_1429570:
        sub_14ea1fc(&local_28);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_25_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_25_1) + 0x8) = 100;
            *(int64_t*)(&g_data_0x256a0d8) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x88) = 0;
            *(int64_t*)(call_25_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_25_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_25_1 + 0x80)) = 0;
            memset@plt((call_25_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_25_1) + 0x78) = (call_25_1 + 0x80);
            *(int64_t*)((call_25_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_25_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_25_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x90) = (call_25_1 + 0x98);
            *(int32_t*)((char*)(call_25_1) + 0xa8) = 141;
            x20 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_11beda0(x20, ((int32_t)x19));
        auto call_26_2 = sub_14eb07c(call_26_1, 1);
        x0 = (int64_t)(call_26_2);
        if (((local_8) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        loc_1429518:
        bool cond_17 = (*(int64_t*)((char*)(x21) + 0x8) == *(int64_t*)((char*)(x21) + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (!cond_17) {
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x24) + 0x7e0)) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(x24) + 0x7e0));
                if (x0 != *(int64_t*)((char*)(x25) + 0x18)) {
                    sub_799c9c(x0, x20);
                    *(int64_t*)((char*)(x25) + 0x10) = (*(int64_t*)((char*)(x25) + 0x10) + 288);
                } else {
                    sub_142d7d0((x25 + 8), x20);
                }
                x20 = (int64_t)((x20 + 288));
            } while (x21 != x20);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1429570;
        // 0x1429260..0x14296c8: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0x1429bfc (1352 bytes, 338 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1429bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_11beda0(x20, 61);
        sub_14eb07c(call_2_1, 1);
        local_8 = 0;
        local_18 = 0;
        auto call_2_3 = sub_ce4e3c();
        sub_14d5764("worlds/%s/worldmap", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_28);
        auto call_2_5 = sub_dcab90(call_2_3, &local_28, &local_8);
        x19 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if ((((int32_t)x19) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_6_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_6_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x88) = 0;
                *(int64_t*)(call_6_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_6_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_6_1 + 0x80)) = 0;
                memset@plt((call_6_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_6_1) + 0x78) = (call_6_1 + 0x80);
                *(int64_t*)((call_6_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_6_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_6_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x90) = (call_6_1 + 0x98);
                *(int32_t*)((char*)(call_6_1) + 0xa8) = 141;
                x19 = (int64_t)(call_6_1);
            }
            sub_11bd548(x19, 61, &local_8);
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_8_1;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            sub_11beef0(x19, 61, /* sret_x8= */ &local_28);
            loc_1429e28: // loop header
            auto call_10_1 = sub_14ea3cc(&local_28);
            if (((call_10_1) & 1) == 0) goto loc_1429f28;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x19 != 0) {
                auto call_16_1 = sub_d90af0();
                auto vcall_16_2 = x19->vfunc_4(call_16_1);
                if (((vcall_16_2) & 1) != 0) goto loc_1429f30;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_28);
            goto loc_1429e28;
        }
        x19 = 0;
        loc_1429eec: // loop header
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        loc_1429f28:
        x19 = 0;
        loc_1429fe8:
        sub_14ea1fc(&local_28);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_28_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_28_1;
            *(int32_t*)((char*)(call_28_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_28_1) + 0x88) = 0;
            *(int64_t*)(call_28_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_28_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_28_1 + 0x80)) = 0;
            memset@plt((call_28_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_28_1) + 0x78) = (call_28_1 + 0x80);
            *(int64_t*)((call_28_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_28_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_28_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x90) = (call_28_1 + 0x98);
            *(int32_t*)((char*)(call_28_1) + 0xa8) = 141;
            x20 = (int64_t)(call_28_1);
        }
        auto call_29_1 = sub_11beda0(x20, 61);
        sub_14eb07c(call_29_1, 0);
        goto loc_1429eec;
        loc_1429f30:
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
        if (x20 == 0) {
            auto call_25_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_25_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x88) = 0;
            *(int64_t*)(call_25_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_25_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_25_1 + 0x80)) = 0;
            memset@plt((call_25_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_25_1) + 0x78) = (call_25_1 + 0x80);
            *(int64_t*)((call_25_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_25_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_25_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x90) = (call_25_1 + 0x98);
            *(int32_t*)((char*)(call_25_1) + 0xa8) = 141;
            x20 = (int64_t)(call_25_1);
        }
        auto call_26_1 = sub_11beda0(x20, 61);
        sub_14d90fc(&local_20, sp);
        sub_14edfb8(call_26_1, &local_20, 2);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1429fe8;
        // 0x1429bfc..0x142a144: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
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

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x1431320 (1956 bytes, 489 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1431320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x20) = 0;
        local_d0 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sret_x8 + 0x8));
        x24 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x22 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d957c0(call_3_1, arg0);
            local_38 = (int64_t)(call_3_2);
            local_70 = 0;
            local_60 = 0;
            x20 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_70 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_60) = *(__int128*)(arg0);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_14319e0;
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x25 << 1))));
                    x27 = (int64_t)((&local_60 | 1));
                    if (x25 != 0) goto loc_143143c;
                    goto loc_143144c;
                }
                auto call_9_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x27 = (int64_t)(call_9_1);
                loc_143143c:
                memcpy@plt(x27, x26, x25);
                loc_143144c:
                *(uint8_t*)((char*)(x27) + x25) = 0;
            }
            auto call_12_1 = sub_1430728(&local_60, /* sret_x8= */ &local_78);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_12_1);
            if (((local_98) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_13_1);
                if (((local_80) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((local_60) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_16_1);
            }
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) - 11));
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) - 11)) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c42784) + (x9 << 2)) + g_data_0x1c42784)))))) { // jump table @ 0x1c42784
                    case 0: goto loc_14314d8;
                    case 1: case 3: case 5: goto loc_143161c;
                    case 2: goto loc_1431584;
                    case 4: goto loc_1431508;
                    case 6: goto loc_14315c4;
                    case 7: goto loc_14315f4;
                    case 8: goto loc_1431538;
                    default: goto loc_143161c;
                }
                loc_14314d8:
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "QUEST_INTRO", 11);
                x0 = (int64_t)(call_19_1);
                if (((int32_t)(x0)) == 0) {
                    x8 = 17;
                    goto loc_1431790;
                }
            }
            loc_143161c:
            if (((int32_t)(*(uint8_t*)(sret_x8))) == 0) {
                local_18 = (int64_t)((sret_x8 - 24));
                local_8 = (int64_t)(((char*)(&local_d0) + 8));
                local_10 = (int64_t)(((char*)(&local_d0) - 24));
                x25 = 0xaaaaaaaaaaaaaaab;
                x26 = 0;
                loc_1431660:
                auto call_34_1 = sub_d95300(x20);
                x0 = (int64_t)(call_34_1);
                if (((int32_t)x26) >= ((int32_t)(x0))) goto loc_14317ec;
                auto call_35_1 = sub_d95310(x20, ((int32_t)x26));
                x23 = (int64_t)(*(int64_t*)((char*)(call_35_1) + 0x20));
                x27 = (int64_t)(call_35_1);
                if (*(int64_t*)((char*)(x27) + 0x28) == x23) goto loc_1431658;
                x20 = 0;
                x24 = 0;
                do {
                    auto call_37_1 = sub_142ad10((x23 + x24), x22);
                    x0 = (int64_t)(call_37_1);
                    if (((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x100))) != 0) {
                        if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)((x23 + x24)) + 0x104)))) {
                            auto call_39_1 = sub_1245b9c(x22);
                            if (((call_39_1) & 1) == 0) {
                                if (local_38 != x27) {
                                    if ((local_18 - x23) == x24) goto loc_1431754;
                                    auto v42_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v42_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_30, v42_1, v42_2);
                                    x8 = (int64_t)(sret_x8);
                                    goto loc_1431758;
                                }
                                if ((local_10 - x23) != x24) {
                                    auto v44_1 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((x23 + x24) + 33) : *(int64_t*)((char*)((x23 + x24)) + 0x30));
                                    auto v44_2 = (((((int32_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((x23 + x24)) + 0x20)) >> 1) : *(int64_t*)((char*)((x23 + x24)) + 0x28));
                                    sub_5afa28(local_8, v44_1, v44_2);
                                }
                                x8 = (int64_t)(&local_d0);
                                loc_1431758:
                                *(uint8_t*)(x8) = 1;
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 1));
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    x24 = (int64_t)((x24 + 384));
                } while ((uint64_t)(x20) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x27) + 0x28) - x23)) >> 7) * x25)));
                goto loc_1431658;
            }
            loc_143179c: // loop header
            if (((local_b0) & 1) != 0) {
                loc_14317a4: // loop header
                auto call_54_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_54_1);
            }
        }
        loc_14317ac: // loop header
        if (((local_d8) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_e8);
            x0 = (int64_t)(call_56_1);
        }
        return x0;
        loc_1431508:
        auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_MORE_GEMS", 15);
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 23;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_1431538:
        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_ALMANAC_INTRO", 19);
        x0 = (int64_t)(call_23_1);
        x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0));
        if (((int32_t)(x0)) != 0) {
            auto call_24_1 = memcmp@plt(x25, "ELDER_ALMANAC_OUTRO", 19);
            x0 = (int64_t)(call_24_1);
            if (((int32_t)(x0)) == 0) {
                x8 = 21;
                goto loc_1431790;
            }
            goto loc_143161c;
        }
        x8 = 20;
        loc_1431790:
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
        *(uint8_t*)(sret_x8) = 1;
        goto loc_143179c;
        loc_1431584:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ALMANAC_INTRO", 13);
        x0 = (int64_t)(call_26_1);
        if (((int32_t)(x0)) == 0) {
            auto call_27_1 = sub_147d6e4();
            x0 = (int64_t)(call_27_1);
            x8 = (int64_t)(((((call_27_1) & 1) != 0) ? 20 : 2));
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315c4:
        auto call_28_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "ELDER_QUEST_INTRO", 17);
        x0 = (int64_t)(call_28_1);
        if (((int32_t)(x0)) == 0) {
            x8 = 19;
            goto loc_1431790;
        }
        goto loc_143161c;
        loc_14315f4:
        auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_b0 | 1) : local_c0), "STORE_OPEN_PINATAS", 18);
        x0 = (int64_t)(call_30_1);
        if (((int32_t)(x0)) == 0) goto loc_143178c;
        goto loc_143161c;
        loc_1431658: // loop header
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_1431660;
        loc_1431754:
        x8 = (int64_t)(sret_x8);
        goto loc_1431758;
        loc_143178c:
        x8 = 22;
        goto loc_1431790;
        loc_14317ec:
        x8 = (int64_t)(local_d0);
        if (((int32_t)(x8)) != 0) {
            *(uint8_t*)(sret_x8) = ((int32_t)x8);
            if (&local_d0 != sret_x8) {
                auto call_61_1 = sub_5afa28(x23, ((((local_d8) & 1) != 0) ? local_e8 : (local_8 + 1)), ((((local_d8) & 1) == 0) ? ((uint64_t)(local_d8) >> 1) : local_e0));
                x0 = (int64_t)(call_61_1);
            }
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(local_f0));
        }
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x21);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14319e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_14318b0;
                goto loc_14318c0;
            }
            auto call_70_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_70_1);
            loc_14318b0:
            memcpy@plt(x23, x21, x22);
            loc_14318c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_73_1 = sub_1430728(&local_40, /* sret_x8= */ &local_78);
        x0 = (int64_t)(call_73_1);
        x20 = (int64_t)(&local_78);
        x21 = (int64_t)((((int32_t)(local_80)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 14) {
            auto call_74_1 = memcmp@plt(((((int32_t)x21) != 0) ? local_90 : ((x20 + 8) + 1)), "MINIGAME_INTRO", 14);
            x0 = (int64_t)(call_74_1);
            x20 = (int64_t)((((int32_t)(call_74_1)) == 0));
            if (((local_98) & 1) != 0) {
                loc_1431928: // loop header
                auto call_75_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_75_1);
                x21 = (int64_t)((((int32_t)(local_80)) & 1));
            }
            loc_1431938: // loop header
            if (((int32_t)x21) != 0) {
                auto call_77_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_77_1);
            }
            if (((local_40) & 1) != 0) {
                auto call_79_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_79_1);
            }
            if (((int32_t)x20) == 0) goto loc_1431984;
            x8 = 16;
            loc_143195c: // loop header
            *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)x8);
            *(uint8_t*)(sret_x8) = 1;
            if (((local_b0) & 1) != 0) goto loc_14317a4;
            goto loc_14317ac;
        }
        x20 = 0;
        if (((local_98) & 1) == 0) goto loc_1431938;
        goto loc_1431928;
        loc_1431984:
        if (((int32_t)(*(uint8_t*)(sret_x8))) != 0) goto loc_143179c;
        auto call_87_1 = sub_690284();
        x0 = (int64_t)(call_87_1);
        if (((x0) & 1) != 0) {
            x8 = 13;
            goto loc_143195c;
        }
        auto call_89_1 = sub_6903fc();
        if (((call_89_1) & 1) != 0) {
            auto call_90_1 = sub_13ab944();
            if (((call_90_1) & 1) != 0) {
                auto call_91_1 = sub_13ab9b4();
                x0 = (int64_t)(call_91_1);
                if (((x0) & 1) == 0) goto loc_14319d4;
            }
        }
        auto call_92_1 = sub_6903fc();
        x0 = (int64_t)(call_92_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_93_1 = sub_13ab998();
        x0 = (int64_t)(call_93_1);
        if (((x0) & 1) == 0) goto loc_143179c;
        auto call_94_1 = sub_13ab9d0();
        x0 = (int64_t)(call_94_1);
        if (((x0) & 1) != 0) goto loc_143179c;
        x8 = 14;
        goto loc_143195c;
        loc_14319d4:
        x8 = 15;
        goto loc_143195c;
        loc_14319e0:
        throw_length_error_0x5ac64c(&local_60);
        loc_14319e8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x1431320..0x1431ac4: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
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

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1554138 (68 bytes, 17 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1554138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6((arg0 + 16));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_46(arg1);
        // 0x1554138..0x155417c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1641e8c (284 bytes, 71 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::RenderEffectRes", x2, g_data_0x1641fac);
            sub_1642004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4560));
        }
        return x0;
        // 0x1641e8c..0x1641fa8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x164dc00 (284 bytes, 71 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164dc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x1a0)) + 0x858) != 0) {
            auto call_1_1 = sub_1652038(x19);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_14d8788();
                auto call_2_2 = sub_14d896c(call_2_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_18 = 0;
                local_8 = 0;
                auto call_2_3 = wcslen@plt();
                sub_5b5b84(&local_8, call_2_2, call_2_3);
                sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
                auto call_2_6 = sub_1655cd4(x19, &local_20);
                x0 = (int64_t)(call_2_6);
                if (((local_20) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_3_1);
                }
                if (((local_8) & 1) != 0) {
                    auto call_5_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x164dc00..0x164dd1c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1655868 (316 bytes, 79 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x0))) | 0x10000000));
            if (((int32_t)(x8)) == -1) goto loc_16558ec;
            loc_16558a8: // loop header
            if ((((int32_t)x8) & (1ULL << 28)) != 0) goto loc_16558f4;
            auto v3_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x8 = (int64_t)(v3_1);
            goto loc_1655990;
        }
        auto call_4_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x8)) != -1) goto loc_16558a8;
            loc_16558ec:
            x0 = 0;
        }
        loc_1655998:
        return x0;
        loc_16558f4:
        auto v7_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x8) & 0xfffffff))));
        auto v7_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v7_1);
        x8 = (int64_t)(v7_1);
        x9 = (int64_t)(*(int32_t*)((char*)(v7_2) + 0x480));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        if (((int32_t)(x9)) != 0) {
            int64_t prev_x8_8 = x8;
            x8 = 3;
            x10 = (int64_t)(((x10 + (x11 + prev_x8_8)) + 136));
            x11 = 200;
            do {
                x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_165597c;
                }
                x12 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_165597c;
                }
                auto v13_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                x8 = (int64_t)(((((int32_t)(v13_1)) < ((int32_t)x8)) ? ((int32_t)(v13_1)) : ((int32_t)x8)));
                loc_165597c:
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
            goto loc_1655990;
        }
        x8 = 3;
        loc_1655990:
        x0 = (int64_t)((((int32_t)x8) == 3));
        goto loc_1655998;
        // 0x1655868..0x16559a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 5 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a58 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1e0) = arg1;
        return;
        // 0x1692a58..0x1692a60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692a84 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1b4) = farg0;
        return;
        // 0x1692a84..0x1692a8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692be8 (192 bytes, 48 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x1692e98 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x175) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1692e98..0x1692ea4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692f08 (16 bytes, 4 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((arg0 + 452));
        return;
        // 0x1692f08..0x1692f18: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693080 (12 bytes, 3 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = *(int64_t*)((char*)(arg0) + 0x150);
        return;
        // 0x1693080..0x169308c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
