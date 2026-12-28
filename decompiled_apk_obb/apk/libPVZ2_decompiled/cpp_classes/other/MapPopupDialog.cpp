// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MapPopupDialog | VTable: 0x239af70 (8 virtual slots) | type_info 0x239b010
// C++ name: MapPopupDialog
// Inheritance (RTTI primary bases): MapPopupDialog -> Renderable
// Output group: other
// All direct bases: Renderable@+0x0, Sexy::ButtonListener@+0x8
// Secondary vtable 0x239afc0 (offset_to_top -8, 9 slots): 0x7a1b40, 0x7a1b6c, 0x5daf20, 0x5afa04, 0x6d0fd4, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class MapPopupDialog : public Renderable {
public:
    // Member Fields (53 RtClass / accessed offsets):
    float f32_4; // +0x4
    float f32_8; // +0x8
    float f32_c; // +0xc
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int64_t ptr_1c; // +0x1c
    int32_t i32_20; // +0x20
    int64_t ptr_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    int32_t i32_38; // +0x38
    int32_t i32_3c; // +0x3c
    int32_t i32_40; // +0x40
    float f32_44; // +0x44
    uint8_t u8_48; // +0x48
    int32_t i32_4c; // +0x4c
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    uint8_t u8_1bc; // +0x1bc
    int64_t ptr_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_218; // +0x218

    // vtable[0] @ 0x7a196c (468 bytes, 117 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_MapPopupDialog), 1, (&vtable_MapPopupDialog + 96));
        x0 = (int64_t)(this->ptr_e0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_e0 = 0;
        }
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_e8 = 0;
        }
        RtWeakPtr_Reset_0x14d9154((this + 544));
        x20 = (int64_t)(this->ptr_1a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1a8);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_7a1a0c;
            }
            x0 = (int64_t)(x20);
            loc_7a1a0c:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_178);
        if (x0 != 0) {
            this->ptr_180 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_150) & 1) != 0) {
            operator_delete@plt(this->ptr_160);
        }
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_120);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_128);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_120);
                goto loc_7a1a80;
            }
            x0 = (int64_t)(x20);
            loc_7a1a80:
            this->ptr_128 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_108) & 1) == 0) {
            if (((this->u8_f0) & 1) != 0) goto loc_7a1aec;
            loc_7a1a98: // loop header
            if (((this->u8_c8) & 1) != 0) goto loc_7a1afc;
            loc_7a1aa0: // loop header
            if (((this->u8_b0) & 1) != 0) goto loc_7a1b0c;
            loc_7a1aa8: // loop header
            if (((this->u8_98) & 1) != 0) goto loc_7a1b1c;
            loc_7a1ab0: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_7a1b2c;
            loc_7a1ab8: // loop header
            if (((this->u8_68) & 1) != 0) {
                loc_7a1ac0: // loop header
                operator_delete@plt(this->ptr_78);
            }
            loc_7a1ac8: // loop header
            return RtWeakPtr_Reset_0x14d9154((this + 88));
        }
        operator_delete@plt(this->ptr_118);
        if (((this->u8_f0) & 1) == 0) goto loc_7a1a98;
        loc_7a1aec:
        operator_delete@plt(this->ptr_100);
        if (((this->u8_c8) & 1) == 0) goto loc_7a1aa0;
        loc_7a1afc:
        operator_delete@plt(this->ptr_d8);
        if (((this->u8_b0) & 1) == 0) goto loc_7a1aa8;
        loc_7a1b0c:
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_7a1ab0;
        loc_7a1b1c:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) == 0) goto loc_7a1ab8;
        loc_7a1b2c:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) != 0) goto loc_7a1ac0;
        goto loc_7a1ac8;
        // 0x7a196c..0x7a1b40: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7a1b48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MapPopupDialog_vfunc_0_0x7a196c(this);
        return operator_delete@plt(this);
        // 0x7a1b48..0x7a1b6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7a1b94 (312 bytes, 78 instructions)
    // floats: [3.1415927,180]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_48)) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
            local_8 = (int64_t)(this->ptr_1c);
            auto call_1_1 = sub_5e7aa4(g_data_0x2570770);
            auto call_1_2 = sub_1551d3c(arg1, &local_8, call_1_1);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)(this->i32_10)) != 3) {
                auto call_2_1 = sub_5e7aa4(g_data_0x2570798);
                auto call_2_2 = sub_5d7904(g_data_0x2570798);
                auto v2_3 = ((((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x48))) + 1));
                auto call_2_4 = sub_5d7904(g_data_0x2570798);
                auto v2_5 = ((((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(call_2_4) + 0x4c))) + 1));
                auto call_2_6 = sub_15508c4(arg1, call_2_1, ((int32_t)((((int32_t)(this->i32_3c)) - ((int32_t)(((int32_t)(v2_3))) >> 1)))), (((int32_t)(this->i32_40)) - ((int32_t)(((int32_t)(v2_5))) >> 1)), 0, ((double)(((this->f32_44 * 3.1415927f) / 180.0f))), 3.1415927f, 180.0f);
                x0 = (int64_t)(call_2_6);
            }
            if ((uint64_t)(((int32_t)(this->i32_4c))) <= (uint64_t)(3)) {
                auto call_4_1 = sub_7a1ccc(this, arg1);
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x7a1b94..0x7a1ccc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x7a2520 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->u8_1bc = 0;
        *(uint8_t*)((char*)(this->ptr_e8) + 0x73) = 0;
        x0 = (int64_t)(this->ptr_e8);
        x8 = (int64_t)(this->ptr_e0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x70))) != 0) {
            auto vcall_1_1 = x8->vfunc_90(((int32_t)x21), ((int32_t)x20));
            if (((vcall_1_1) & 1) != 0) {
                x0 = (int64_t)((this + 496));
                x8 = (int64_t)(this->ptr_218);
                goto loc_7a2660;
            }
            x0 = (int64_t)(this->ptr_e8);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            auto vcall_5_1 = x0->vfunc_90(((int32_t)x21), ((int32_t)x20));
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(this->u8_108);
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_7a25cc;
                    loc_7a25b0: // loop header
                    if (this->ptr_1d8 != 0) goto loc_7a2658;
                    loc_7a25b8: // loop header
                    if (this->ptr_1c8 != 0) goto loc_7a2658;
                    goto loc_7a2664;
                }
                if (this->ptr_110 == 0) goto loc_7a25b0;
                loc_7a25cc:
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_13_1 = operator_new@plt(72);
                    memset@plt(call_13_1, 0, 72);
                    *(int64_t*)(call_13_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_13_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_13_1;
                    *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
                    auto call_13_3 = operator_new@plt(16);
                    *(int32_t*)(call_13_3) = 0;
                    *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
                    *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_14_1 = sub_a38b88(x8, (this + 264), 0);
                x0 = (int64_t)(call_14_1);
                if (this->ptr_1d8 == 0) goto loc_7a25b8;
                loc_7a2658:
                x0 = (int64_t)((this + 448));
                x8 = (int64_t)(this->ptr_1e8);
                loc_7a2660:
                auto vcall_16_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_16_1);
            }
        }
        loc_7a2664:
        this->u8_48 = 0;
        return x0;
        // 0x7a2520..0x7a2690: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x7a240c (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            auto vcall_1_1 = x0->vfunc_90();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                this->u8_1bc = 1;
                *(uint8_t*)((char*)(this->ptr_e8) + 0x73) = 1;
                x8 = (int64_t)(*(uint8_t*)((this + 0xf0)));
                x19 = (int64_t)((this + 0xf0));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) {
                        loc_7a24f8:
                        return x0;
                    }
                    loc_7a2460: // loop header
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_5_1 = operator_new@plt(72);
                        memset@plt(call_5_1, 0, 72);
                        *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_5_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
                        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                        auto call_5_3 = operator_new@plt(16);
                        *(int32_t*)(call_5_3) = 0;
                        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                        *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    return sub_a38b88(x8, x19, 0);
                }
                if (this->ptr_f8 != 0) goto loc_7a2460;
            }
        }
        goto loc_7a24f8;
        // 0x7a240c..0x7a2520: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x7a2370 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(this->u8_48)) != 0) {
            x8 = (int64_t)(this->i32_20);
            if (((int32_t)((((int32_t)(this->i32_28)) + ((int32_t)(x8))))) <= ((int32_t)x2)) goto loc_7a23f4;
            if (((int32_t)x8) > ((int32_t)x2)) goto loc_7a23f4;
            x8 = (int64_t)(this->i32_1c);
            if (((int32_t)(x8)) > ((int32_t)x1)) goto loc_7a23f4;
            if (((int32_t)((((int32_t)(this->i32_24)) + ((int32_t)x8)))) <= ((int32_t)x1)) goto loc_7a23f4;
            if (((int32_t)(this->u8_1bc)) != 0) {
                auto vcall_6_1 = ((RtObject*)(this->ptr_e8))->vfunc_90();
                *(uint8_t*)((char*)(this->ptr_e8) + 0x73) = ((int32_t)((((int32_t)(vcall_6_1)) & 1)));
            }
            x0 = 1;
            goto loc_7a2400;
        }
        x0 = 0;
        loc_7a2400:
        return x0;
        loc_7a23f4:
        *(uint8_t*)((char*)(this->ptr_e8) + 0x73) = 0;
        x0 = 0;
        goto loc_7a2400;
        // 0x7a2370..0x7a240c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7a32c0 (1420 bytes, 355 instructions)
    // floats: [-0.5,0.6,0.55,0.5,0.5]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_10);
        x9 = (int64_t)(this->i32_30);
        x10 = (int64_t)(this->i32_2c);
        x11 = (int64_t)(this->i32_34);
        x12 = (int64_t)(this->i32_38);
        if (((int32_t)(x0->i32_10)) == 3) {
            auto v1_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x12) >= 0) ? ((int32_t)x12) : (((int32_t)x12) + 1))))) >> 1));
            auto v1_2 = (((int32_t)x10) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
            auto v1_3 = (((int32_t)(v1_2)) - ((int32_t)(((int32_t)(((((int32_t)(this->i32_24)) >= 0) ? ((int32_t)(this->i32_24)) : (((int32_t)(this->i32_24)) + 1))))) >> 1));
            auto v1_4 = (((int32_t)(v1_1)) - ((int32_t)(((int32_t)(((((int32_t)(this->i32_28)) >= 0) ? ((int32_t)(this->i32_28)) : (((int32_t)(this->i32_28)) + 1))))) >> 1));
            this->ptr_1c = (((uint64_t)(uint32_t)(((int32_t)(v1_3)))) | (((uint64_t)(uint32_t)(((int32_t)(v1_4)))) << 32));
        } else {
            float fv2_1 = (((float)((int32_t)(((int32_t)((((int32_t)(this->i32_18)) - ((int32_t)x9))))))) / ((float)((int32_t)x12)));
            float fv2_2 = (((float)((int32_t)(((int32_t)((((int32_t)(this->i32_14)) - ((int32_t)x10))))))) / ((float)((int32_t)x11)));
            nzcv = arm64_fcmp_nzcv((fv2_1 + -0.5f), 0.0f); // 0x7a3360
            x9 = (int64_t)((((int32_t)(this->i32_18)) - ((int32_t)x9)));
            x13 = (int64_t)((((int32_t)(this->i32_14)) - ((int32_t)x10)));
            x20 = (int64_t)(this->i32_18);
            x21 = (int64_t)(this->i32_14);
            s0 = (float)((fv2_1 + -0.5f));
            s1 = (float)((fv2_2 + -0.5f));
            s8 = (float)(fv2_2);
            s9 = (float)(fv2_1);
            if (s0 < 0.0f) {
                if (((int32_t)((((int32_t)x12) - ((int32_t)x9)))) < ((int32_t)(this->i32_28))) goto loc_7a3390;
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x7a337c
            if (s0 > 0.0f) {
                if (((int32_t)x9) < ((int32_t)(this->i32_28))) {
                    loc_7a3390:
                    nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x7a3394
                    x12 = 0;
                    if (s1 < 0.0f) goto loc_7a33ac;
                    goto loc_7a33c0;
                }
            }
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x7a33a4
            x12 = 1;
            if (s1 < 0.0f) {
                loc_7a33ac:
                if (((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x10)))) - ((int32_t)x21)))) < ((int32_t)(this->i32_24))) goto loc_7a33d4;
            }
            loc_7a33c0:
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x7a33c0
            if (s1 > 0.0f) {
                if (((int32_t)x13) < ((int32_t)(this->i32_24))) {
                    loc_7a33d4:
                    x13 = 0;
                    goto loc_7a33e0;
                }
            }
            x13 = 1;
            loc_7a33e0:
            s5 = (float)(((((int32_t)x12) != 0) ? s1 : 0.6f)); // 0x7a33f4
            nzcv = arm64_fcmp_nzcv(fabsf(s1), fabsf(s0)); // 0x7a33f8
            s2 = (float)(((fabsf(s1) < fabsf(s0)) ? s5 : s1)); // 0x7a33fc
            nzcv = arm64_fcmp_nzcv(fabsf(s0), fabsf(s2)); // 0x7a3404
            s1 = (float)(fabsf(s2));
            s3 = (float)(0.6f);
            if (fabsf(s0) < s1) {
                s3 = (float)(((((int32_t)x13) != 0) ? s0 : s3)); // 0x7a341c
                s0 = (float)(((((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x10)))) - ((int32_t)x21)))) < ((int32_t)(this->i32_24))) ? s3 : s0)); // 0x7a3424
            }
            nzcv = arm64_fcmp_nzcv(s2, 0.55f); // 0x7a3430
            s3 = (float)(0.55f);
            if (s2 > s3) {
                nzcv = arm64_fcmp_nzcv(s0, s3); // 0x7a3438
                if (s0 > s3) {
                    this->i32_10 = 3;
                    goto loc_7a3830;
                }
            }
            nzcv = arm64_fcmp_nzcv(s1, fabsf(s0)); // 0x7a3450
            if (s1 >= fabsf(s0)) {
                if (((int32_t)x8) != 2) goto loc_7a35d8;
                if ((((int32_t)((((int32_t)x12) ^ 1))) & 1) != 0) goto loc_7a35d8;
            }
            nzcv = arm64_fcmp_nzcv(s9, 0.5f); // 0x7a346c
            s10 = (float)(0.5f);
            if (s9 > s10) {
                x8 = (int64_t)(this->i32_28);
                loc_7a3478: // loop header
                auto call_24_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                this->i32_20 = ((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)x8)))) - ((int32_t)(call_24_1)))));
                this->i32_44 = 0x43340000;
                auto call_24_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
                auto call_24_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 6);
                auto call_24_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
                x8 = (int64_t)((((int32_t)((((int32_t)(call_24_3)) + ((int32_t)(this->i32_18))))) - ((int32_t)(call_24_4))));
                x20 = (int64_t)((((int32_t)(call_24_2)) + ((int32_t)(this->i32_14))));
                goto loc_7a3558;
            }
            if (((int32_t)x8) == 2) {
                x8 = (int64_t)(this->i32_28);
                if (((int32_t)x9) >= ((int32_t)(x8))) goto loc_7a3478;
            }
            auto call_27_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            this->i32_44 = 0;
            this->i32_20 = ((int32_t)((((int32_t)(call_27_1)) + ((int32_t)x20))));
            auto call_27_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_27_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
            auto call_27_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            x8 = (int64_t)((((int32_t)((((int32_t)(call_27_3)) + ((int32_t)(this->i32_18))))) + ((int32_t)(call_27_4))));
            x20 = (int64_t)((((int32_t)(call_27_2)) + ((int32_t)(this->i32_14))));
            loc_7a3558:
            s0 = (float)(simd_scvtf(this->f32_14)); // 0x7a356c
            this->ptr_3c = (((uint64_t)(uint32_t)(((int32_t)x20))) | (((uint64_t)(uint32_t)(((int32_t)x8))) << 32));
            this->i32_1c = ((int32_t)(((int32_t)((s0 - (s8 * ((float)((int32_t)(((int32_t)(this->i32_24)))))))))));
            nzcv = arm64_fcmp_nzcv(s8, s10); // 0x7a358c
            x8 = 0x25a4618;
            x9 = (int64_t)(this->i32_24);
            x20 = (int64_t)(((int32_t)((s0 - (s8 * ((float)((int32_t)(((int32_t)(this->i32_24))))))))));
            if (s8 > s10) {
                auto call_29_1 = sub_6d0e74(*(int64_t*)(x8), 20);
                x8 = (int64_t)(this->i32_3c);
                x9 = (int64_t)((((int32_t)((((int32_t)x9) + ((int32_t)x20)))) - ((int32_t)(call_29_1))));
            } else {
                auto call_30_1 = sub_6d0e74(*(int64_t*)(x8), 20);
                x8 = (int64_t)(this->i32_3c);
                x9 = (int64_t)((((int32_t)(call_30_1)) + ((int32_t)x20)));
            }
            this->i32_3c = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x9) : ((int32_t)x8))));
        }
        loc_7a3718:
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e0) + 0x70))) != 0) {
            auto call_40_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            auto call_40_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
            auto v40_3 = (((int32_t)((((int32_t)((((int32_t)(this->i32_24)) + ((int32_t)(this->i32_1c))))) - ((int32_t)(call_40_1))))) - ((int32_t)(call_40_2)));
            *(int32_t*)((char*)(this->ptr_e0) + 0x44) = ((int32_t)(v40_3));
            auto call_40_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            *(int32_t*)((char*)(this->ptr_e0) + 0x48) = ((int32_t)((((int32_t)(call_40_4)) + ((int32_t)(this->i32_20)))));
            auto call_40_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
            *(int32_t*)((char*)(this->ptr_e0) + 0x4c) = ((int32_t)(call_40_5));
            auto call_40_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
            *(int32_t*)((char*)(this->ptr_e0) + 0x50) = ((int32_t)(call_40_6));
        }
        sub_5d7904(g_data_0x25706d0);
        auto call_41_2 = sub_152362c();
        x0 = (int64_t)(call_41_2);
        x20 = (int64_t)(((int32_t)(call_41_2)));
        if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e8) + 0x70))) != 0) {
            auto call_42_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
            *(int32_t*)((char*)(this->ptr_e8) + 0x44) = ((int32_t)((((int32_t)(call_42_1)) + ((int32_t)(this->i32_1c)))));
            auto call_42_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
            auto v42_3 = (((int32_t)((((int32_t)((((int32_t)(this->i32_20)) - ((int32_t)x20)))) + ((int32_t)(this->i32_28))))) - ((int32_t)(call_42_2)));
            *(int32_t*)((char*)(this->ptr_e8) + 0x48) = ((int32_t)(v42_3));
            auto call_42_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
            *(int32_t*)((char*)(this->ptr_e8) + 0x4c) = ((int32_t)((((int32_t)(this->i32_24)) - (((int32_t)(call_42_4)) << 1))));
            *(int32_t*)((char*)(this->ptr_e8) + 0x50) = ((int32_t)x20);
            x0 = (int64_t)(call_42_4);
        }
        loc_7a3830:
        return x0;
        loc_7a35d8:
        nzcv = arm64_fcmp_nzcv(s8, 0.5f); // 0x7a35dc
        s10 = (float)(0.5f);
        if (s8 > s10) {
            auto call_33_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            this->i32_1c = ((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)(this->i32_24))))) - ((int32_t)(call_33_1)))));
            this->i32_44 = 0x43870000;
            auto call_33_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            auto call_33_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            x21 = (int64_t)((((int32_t)((((int32_t)(call_33_2)) + ((int32_t)(this->i32_14))))) - ((int32_t)(call_33_3))));
        } else {
            auto call_34_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            this->i32_1c = ((int32_t)((((int32_t)(call_34_1)) + ((int32_t)x21))));
            this->i32_44 = 0x42b40000;
            auto call_34_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff8);
            auto call_34_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            x21 = (int64_t)((((int32_t)((((int32_t)(call_34_2)) + ((int32_t)(this->i32_14))))) + ((int32_t)(call_34_3))));
        }
        auto call_35_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        s0 = (float)(simd_scvtf(this->f32_18)); // 0x7a36b4
        auto v35_2 = (((uint64_t)(uint32_t)(((int32_t)x21))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(call_35_1)) + ((int32_t)(this->i32_18))))))) << 32));
        nzcv = arm64_fcmp_nzcv(s9, s10); // 0x7a36c8
        this->ptr_3c = v35_2;
        this->i32_20 = ((int32_t)(((int32_t)((s0 - (s9 * ((float)((int32_t)(((int32_t)(this->i32_28)))))))))));
        x8 = (int64_t)(this->i32_28);
        x20 = 0x25a4618;
        x21 = (int64_t)(((int32_t)((s0 - (s9 * ((float)((int32_t)(((int32_t)(this->i32_28))))))))));
        if (s9 > s10) {
            auto call_36_1 = sub_6d0e74(*(int64_t*)(x20), 20);
            int64_t prev_x8_36 = x8;
            x8 = (int64_t)(this->i32_40);
            x9 = (int64_t)((((int32_t)((((int32_t)prev_x8_36) + ((int32_t)x21)))) - ((int32_t)(call_36_1))));
        } else {
            auto call_37_1 = sub_6d0e74(*(int64_t*)(x20), 20);
            x8 = (int64_t)(this->i32_40);
            x9 = (int64_t)((((int32_t)(call_37_1)) + ((int32_t)x21)));
        }
        this->i32_40 = ((int32_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x9) : ((int32_t)x8))));
        goto loc_7a3718;
        // 0x7a32c0..0x7a384c: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7a1b40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto MapPopupDialog_0x8_vfunc_0_0x7a1b40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return MapPopupDialog_vfunc_0_0x7a196c((this - 8));
        // 0x7a1b40..0x7a1b48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a1b6c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto MapPopupDialog_0x8_vfunc_1_0x7a1b6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MapPopupDialog_vfunc_0_0x7a196c((this - 8));
        return operator_delete@plt((this - 8));
        // 0x7a1b6c..0x7a1b94: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7a1ccc (1700 bytes, 425 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7a1ccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_124 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_1c = (int64_t)(((int32_t)(this->i32_1c)));
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_100 = 0;
        local_110 = 0;
        x19 = (int64_t)(*(int32_t*)(0x2555698));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_5);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x25 = (int64_t)((this + 0xb0));
        x27 = (int64_t)(this->i32_24);
        x28 = (int64_t)(this->i32_20);
        if ((((int32_t)(*(uint8_t*)((x20 + 0xb0)))) & 1) == 0) {
            local_110 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_100) = this->vtable;
        } else {
            sub_5b5b84(&local_100, this->ptr_c0, this->ptr_b8);
        }
        sub_153bb9c(&local_f0, 0x25757c8);
        local_1c = (int64_t)(((int32_t)((((int32_t)x21) + ((int32_t)(local_1c))))));
        sub_16b3df4(x23, arg1, &local_100, 1, 0, &local_f0, 0, ((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)(local_1c)))))))), ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))), ((float)((int32_t)x19)));
        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x28)));
        x28 = (int64_t)((((int32_t)x27) - (((int32_t)x24) << 1)));
        s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x27) - (((int32_t)x24) << 1))))))));
        s9 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x21) + ((int32_t)(local_1c)))))))));
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto call_5_1 = sub_78dc64(*(int64_t*)(0x25759b8));
        local_e0 = 0;
        local_d0 = 0;
        x21 = (int64_t)(call_5_1);
        x27 = 0x25a4618;
        if (((this->vtable) & 1) == 0) {
            local_e0 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_d0) = this->vtable;
        } else {
            sub_5b5b84(&local_d0, this->ptr_c0, this->ptr_b8);
        }
        sub_16b5010(x21, &local_d0, &local_124, &local_120, d8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(x27), 3);
        auto call_10_2 = sub_5e7aa4(g_data_0x25707c0);
        auto call_10_3 = sub_6d0e74(*(int64_t*)(x27), 0);
        auto call_10_4 = sub_6d0e74(*(int64_t*)(x27), 0);
        sub_5d7904(g_data_0x25707c0);
        auto call_10_6 = sub_152362c();
        sub_15506a8(arg1, call_10_2, ((int32_t)((((int32_t)(local_1c)) - ((int32_t)(call_10_3))))), ((int32_t)((((int32_t)((((int32_t)(local_120)) + ((int32_t)x22)))) + ((int32_t)(call_10_1))))), ((int32_t)((((int32_t)x28) + (((int32_t)(call_10_4)) << 1)))), ((int32_t)(call_10_6)));
        sub_5d7904(g_data_0x25707c0);
        auto call_10_9 = sub_152362c();
        auto call_10_10 = sub_6d0e74(*(int64_t*)(x27), 10);
        auto call_10_11 = sub_78dc64(*(int64_t*)(0x2575a00));
        local_c0 = 0;
        local_b0 = 0;
        x19 = (int64_t)((this + 0xc8));
        x21 = (int64_t)((((int32_t)((((int32_t)(local_120)) + ((int32_t)x22)))) + ((int32_t)(call_10_1))));
        x22 = (int64_t)(((int32_t)(call_10_9)));
        x23 = (int64_t)(((int32_t)(call_10_10)));
        x24 = (int64_t)(call_10_11);
        x25 = 0x2575a00;
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_c0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(x19);
        } else {
            sub_5b5b84(&local_b0, this->ptr_d8, this->ptr_d0);
        }
        sub_16b5010(x24, &local_b0, &local_cc, &local_c8, d8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_15_1 = sub_6d0e74(*(int64_t*)(x27), 12);
        auto call_15_2 = sub_78dc64(*(int64_t*)(x25));
        local_90 = 0;
        local_a0 = 0;
        x24 = (int64_t)(call_15_2);
        x25 = (int64_t)(((int32_t)(call_15_1)));
        x27 = (int64_t)(*(int32_t*)(0x2555698));
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x19);
        } else {
            sub_5b5b84(&local_90, this->ptr_d8, this->ptr_d0);
        }
        sub_153bb9c(&local_80, 0x25757f8);
        float fv18_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x23)))) + ((int32_t)x25)))))));
        sub_16b3df4(x24, arg1, &local_90, 1, 0, &local_80, 0, d9, fv18_2, d8, ((float)((int32_t)x27)));
        x19 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x22) + ((int32_t)x21)))) + ((int32_t)x23)))) + ((int32_t)x25)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto call_20_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        x0 = (int64_t)(call_20_1);
        x27 = 0x25a4618;
        if (((int32_t)(this->i32_4c)) != 2) {
            if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e8) + 0x70))) != 0) {
                auto v22_1 = (((int32_t)(local_1c)) + ((int32_t)(((int32_t)(((((int32_t)x28) >= 0) ? ((int32_t)x28) : (((int32_t)x28) + 1))))) >> 1));
                auto call_22_2 = sub_6d0e74(*(int64_t*)(x27), 160);
                auto v22_3 = (((int32_t)(v22_1)) - ((int32_t)(((int32_t)(((((int32_t)(call_22_2)) >= 0) ? ((int32_t)(call_22_2)) : (((int32_t)(call_22_2)) + 1))))) >> 1));
                *(int32_t*)((char*)(this->ptr_e8) + 0x44) = ((int32_t)(v22_3));
                *(int32_t*)((char*)(this->ptr_e8) + 0x48) = ((int32_t)((((int32_t)((((int32_t)x0) + ((int32_t)x19)))) + ((int32_t)(local_c8)))));
                auto call_22_4 = sub_6d0e74(*(int64_t*)(x27), 160);
                *(int32_t*)((char*)(this->ptr_e8) + 0x4c) = ((int32_t)(call_22_4));
                x24 = (int64_t)((((int32_t)((((int32_t)x0) + ((int32_t)x19)))) + ((int32_t)(local_c8))));
                x25 = (int64_t)(v22_3);
                if (((int32_t)(*(uint8_t*)((char*)(this->ptr_e8) + 0x73))) != 0) {
                    auto call_23_1 = sub_6d0e74(*(int64_t*)(x27), 160);
                    local_70 = (int64_t)(((int32_t)x25));
                    local_74 = (int64_t)(((int32_t)x24));
                    local_78 = (int64_t)(((int32_t)(call_23_1)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
                } else {
                    auto call_24_1 = sub_6d0e74(*(int64_t*)(x27), 160);
                    local_70 = (int64_t)(((int32_t)x25));
                    local_74 = (int64_t)(((int32_t)x24));
                    local_78 = (int64_t)(((int32_t)(call_24_1)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50))));
                }
                auto call_25_1 = sub_5e7aa4();
                sub_155dfe8(arg1, &local_70, call_25_1);
                auto call_25_3 = sub_78dc64(*(int64_t*)(0x2575a10));
                local_60 = 0;
                local_50 = 0;
                x8 = (int64_t)(this->ptr_e8);
                x21 = (int64_t)(call_25_3);
                x23 = 0x2575a10;
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)((x8 + 360));
                } else {
                    sub_5b5b84(&local_50, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
                }
                auto call_28_1 = sub_6d0e74(*(int64_t*)(x27), 160);
                sub_16b5010(x21, &local_50, &local_124, &local_120, ((float)((int32_t)(((int32_t)(call_28_1))))));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                auto call_30_1 = sub_6d0e74(*(int64_t*)(x27), 6);
                auto call_30_2 = sub_6d0e74(*(int64_t*)(x27), 4);
                auto call_30_3 = sub_78dc64(*(int64_t*)(x23));
                auto call_30_4 = sub_6d0e74(*(int64_t*)(x27), 160);
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)(this->ptr_e8);
                x19 = (int64_t)(*(int32_t*)((char*)(this->ptr_e8) + 0x50));
                x20 = (int64_t)(((int32_t)(call_30_4)));
                x21 = (int64_t)(call_30_3);
                x22 = (int64_t)(((int32_t)(call_30_1)));
                x23 = (int64_t)(((int32_t)(call_30_2)));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)((x8 + 360));
                } else {
                    sub_5b5b84(&local_30, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
                }
                sub_153bb9c(&local_20, 0x2575818);
                auto call_33_2 = sub_16b3df4(x21, arg1, &local_30, 1, 1, &local_20, 0, ((float)((int32_t)(((int32_t)((((int32_t)x22) + ((int32_t)x25))))))), ((float)((int32_t)(((int32_t)((((int32_t)x23) + ((int32_t)x24))))))), ((float)((int32_t)(((int32_t)((((int32_t)x20) - (((int32_t)x22) << 1))))))), ((float)((int32_t)(((int32_t)((((int32_t)x19) - (((int32_t)x23) << 1))))))));
                x0 = (int64_t)(call_33_2);
                if (((local_30) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_34_1);
                }
            }
        }
        return x0;
        // 0x7a1ccc..0x7a2370: 425 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0x15508c4 (448 bytes, 112 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15508c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d9 = 0.0;
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (x21 != 0) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) : (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + 1));
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) : (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + 1));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)x23)), ((float)((int32_t)x22)), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)x23))));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)x22))));
            s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1)))))));
            s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_2))) >> 1)))))));
        } else {
            auto call_2_1 = sub_1523624(arg1);
            auto v2_2 = ((int32_t)(((int32_t)(((((int32_t)(call_2_1)) >= 0) ? ((int32_t)(call_2_1)) : (((int32_t)(call_2_1)) + 1))))) >> 1);
            auto call_2_3 = sub_152362c(arg1);
            auto v2_4 = ((int32_t)(((int32_t)(((((int32_t)(call_2_3)) >= 0) ? ((int32_t)(call_2_3)) : (((int32_t)(call_2_3)) + 1))))) >> 1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), ((float)((int32_t)x23)), ((float)((int32_t)x22)), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x60))) + 0x88));
            d0 = (double)((*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)x23))));
            d1 = (double)((*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)x22))));
            s9 = (float)(((float)((int32_t)(((int32_t)(v2_2))))));
            s11 = (float)(((float)((int32_t)(((int32_t)(v2_4))))));
        }
        auto vcall_3_1 = ((auto(*)(...))(x8))(x0, s0, s1, farg0, d9);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x15508c4..0x1550a84: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1551d3c (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_1551d9c(arg0, &local_8, arg1, arg2);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551d3c..0x1551d9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551d9c (3008 bytes, 752 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x9)) >= 1) {
                local_20 = (int64_t)(x10);
                auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x14 = (int64_t)(v2_2);
                x22 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x23 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x25 = (int64_t)(v2_1);
                x26 = (int64_t)(*(int32_t*)(x1));
                if (((int32_t)(x10)) < ((int32_t)(x25))) {
                    auto v3_1 = (((int32_t)((((int32_t)x10) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                    x10 = 1;
                    x27 = (int64_t)(v3_1);
                } else {
                    x10 = 0;
                    x27 = (int64_t)(((int32_t)x23));
                }
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x12 = (int64_t)((((int32_t)x8) - ((int32_t)x25)));
                x24 = (int64_t)((((int32_t)x9) - ((int32_t)x14)));
                x28 = (int64_t)(((int32_t)x22));
                if (((int32_t)(x11)) < ((int32_t)x14)) {
                    auto v6_1 = (((int32_t)((((int32_t)x11) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
                    x10 = 1;
                    x28 = (int64_t)(v6_1);
                }
                local_64 = (int64_t)(((int32_t)x12));
                local_1c = (int64_t)(((int32_t)x25));
                local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
                local_58 = (int64_t)(((int32_t)x26));
                local_5c = (int64_t)(((int32_t)x13));
                local_2c = (int64_t)(((int32_t)x14));
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
                if (((int32_t)x10) != 0) {
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(*(int64_t*)(arg2));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, arg3, &local_78, &local_68);
                    auto v8_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x27)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    local_4 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(((int32_t)(v8_2)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, local_10, &local_78, &local_68);
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                    auto v8_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x28)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    local_8 = (int64_t)(((int32_t)((((int32_t)x13) + ((int32_t)x22)))));
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_7c = (int64_t)(((int32_t)(v8_4)));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68);
                    local_60 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    d0 = (double)(simd_sub_2s(*(double*)(arg2), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)))); // 0x1551f74
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    d0 = (double)(simd_add_2s(d0, *(double*)((char*)(arg2) + 0x8))); // 0x1551f80
                    local_50 = (int64_t)(((int32_t)x28));
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    *(double*)(&local_78) = d0;
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68, d0, *(double*)((char*)(arg2) + 0x8), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)));
                    auto v8_7 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                    auto v8_8 = (((int32_t)(v8_7)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)((((int32_t)x27) << 1)))))));
                    auto v8_9 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                    auto v8_10 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v8_7))) ? ((int32_t)(v8_7)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v8_11 = ((((int32_t)(v8_8)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v8_8)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                    auto v8_12 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v8_9))) ? ((int32_t)(v8_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                    local_40 = (int64_t)(((int32_t)x27));
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x10 = (int64_t)(v8_10);
                    x11 = (int64_t)(v8_12);
                    x12 = (int64_t)((((int32_t)(v8_11)) - ((int32_t)(v8_10))));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x14 = (int64_t)(v8_9);
                    x17 = (int64_t)((((int32_t)x27) << 1));
                    x19 = (int64_t)(x23);
                    if ((((int32_t)(v8_11)) - ((int32_t)(x10))) >= 0) {
                        auto v9_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                        x13 = (int64_t)((((int32_t)(v9_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_1552034;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_1552034:
                    local_c = (int64_t)(((int32_t)x17));
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v11_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x0 = (int64_t)(local_2c);
                    x11 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))));
                    x15 = (int64_t)(local_64);
                    x18 = (int64_t)(local_5c);
                    if (((int32_t)(((int32_t)(((int32_t)(v11_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                        int64_t prev_x19_12 = x19;
                        x19 = (int64_t)(local_4);
                        x25 = (int64_t)(local_50);
                        x26 = (int64_t)(prev_x19_12);
                        x27 = 0;
                        x28 = (int64_t)(local_40);
                        do {
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_5c)));
                            local_70 = (int64_t)(((int32_t)x15));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                            local_80 = (int64_t)(((int32_t)x15));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_54)));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(v13_2)));
                            local_70 = (int64_t)(((int32_t)(local_64)));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_80 = (int64_t)(((int32_t)(local_64)));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                            int64_t prev_x11_13 = x11;
                            x11 = (int64_t)(((int32_t)x11));
                            x15 = (int64_t)(local_64);
                            x23 = (int64_t)(((int32_t)prev_x11_13));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)(local_64))));
                        } while (((int32_t)(x27)) < ((int32_t)(v13_4)));
                        x0 = (int64_t)(local_2c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                    auto v15_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    auto v15_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v15_3 = ((((int32_t)(v15_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v15_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                    auto v15_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    x1 = (int64_t)((((int32_t)(local_50)) << 1));
                    x3 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                    x4 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                    x10 = (int64_t)(v15_2);
                    x11 = (int64_t)(v15_4);
                    x12 = (int64_t)((((int32_t)(v15_3)) - ((int32_t)(v15_2))));
                    x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)));
                    x16 = (int64_t)(local_40);
                    if ((((int32_t)(v15_3)) - ((int32_t)(x10))) >= 0) {
                        auto v16_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x13 = (int64_t)((((int32_t)(v16_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_15521c4;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_15521c4:
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v18_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    x11 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))));
                    if (((int32_t)(((int32_t)(((int32_t)(v18_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                        local_1c = (int64_t)(((int32_t)x4));
                        local_2c = (int64_t)(((int32_t)x3));
                        local_54 = (int64_t)(((int32_t)x1));
                        int64_t prev_x19_19 = x19;
                        x19 = (int64_t)(local_8);
                        x22 = (int64_t)(((int32_t)x16));
                        x26 = (int64_t)(prev_x19_19);
                        x27 = 0;
                        x28 = (int64_t)(local_50);
                        do {
                            local_68 = (int64_t)(((int32_t)(local_58)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                            local_68 = (int64_t)(((int32_t)(local_60)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(v20_2)));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            auto call_20_3 = sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                            x0 = (int64_t)(call_20_3);
                            x11 = (int64_t)(((int32_t)x11));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x24)));
                        } while (((int32_t)(x27)) < ((int32_t)(v20_4)));
                        x1 = (int64_t)(local_54);
                        x3 = (int64_t)(local_2c);
                        x4 = (int64_t)(local_1c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x14))));
                        x15 = (int64_t)(local_64);
                        x16 = (int64_t)(((int32_t)x22));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                    auto v22_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_c))))));
                    auto v22_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v22_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    auto v22_4 = (((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(v22_2)));
                    x8 = (int64_t)(v22_2);
                    int64_t prev_x9_22 = x9;
                    x9 = (int64_t)(v22_3);
                    x10 = (int64_t)(v22_4);
                    x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)prev_x9_22)));
                    x17 = (int64_t)(local_c);
                    if ((((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(x8))) >= 0) {
                        auto v23_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x11 = (int64_t)((((int32_t)(v23_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_1552354;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_1552354:
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))));
                    auto v25_1 = (((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(local_58);
                    if (((int32_t)(((int32_t)(((int32_t)(v25_1))) / (int32_t)(((int32_t)x15))))) < 1) goto loc_1552904;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    x26 = (int64_t)((((int32_t)x16) + ((int32_t)x12)));
                    x27 = (int64_t)((((int32_t)((((int32_t)x24) - 1))) - ((int32_t)x1)));
                    x28 = (int64_t)((((int32_t)(local_50)) + ((int32_t)x18)));
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)x9))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_60 = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_28 = x19;
                            x19 = (int64_t)((((int32_t)x16) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_28 = x20;
                            x20 = (int64_t)(local_50);
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_28);
                            x25 = (int64_t)(prev_x20_28);
                            do {
                                local_78 = (int64_t)(((int32_t)x26));
                                local_7c = (int64_t)(((int32_t)x28));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_29_1 = sub_1550050(x25, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v29_2 = ((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_29_1);
                                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v29_2)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_60);
                            x16 = (int64_t)(local_40);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x25);
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)(local_54)) + ((int32_t)x8))))) / (int32_t)(((int32_t)x15))))));
                    goto loc_1552904;
                }
                local_78 = (int64_t)(((int32_t)x26));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                auto v33_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_50 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_2, *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                local_78 = (int64_t)(((int32_t)x26));
                auto v33_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), v33_4, &local_78);
                auto v33_6 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v33_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_6, v33_7, &local_78);
                auto v33_9 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                auto v33_10 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v33_11 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v33_9))) ? ((int32_t)(v33_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                auto v33_12 = ((((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                auto v33_13 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v33_10))) ? ((int32_t)(v33_10)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                x10 = (int64_t)(v33_11);
                x11 = (int64_t)(v33_13);
                x12 = (int64_t)((((int32_t)(v33_12)) - ((int32_t)(v33_11))));
                int64_t prev_x13_33 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x14 = (int64_t)(v33_10);
                x26 = (int64_t)((((int32_t)((((int32_t)prev_x13_33) + ((int32_t)x22)))) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)prev_x13_33) + ((int32_t)x22)));
                if ((((int32_t)(v33_12)) - ((int32_t)(x10))) >= 0) {
                    auto v34_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                    x13 = (int64_t)((((int32_t)(v34_1)) - ((int32_t)x11)));
                    if (x13 >= 0) {
                        x14 = (int64_t)(((int32_t)x26));
                        goto loc_1552588;
                    }
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = (int64_t)(((int32_t)x26));
                loc_1552588:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v37_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_60 = (int64_t)(((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))));
                x0 = (int64_t)(local_58);
                x15 = (int64_t)(local_64);
                x18 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))));
                x26 = (int64_t)(local_50);
                if (((int32_t)(((int32_t)(((int32_t)(v37_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                    local_40 = (int64_t)(((int32_t)x28));
                    int64_t prev_x23_38 = x23;
                    x23 = (int64_t)(local_5c);
                    x25 = (int64_t)(((int32_t)prev_x23_38));
                    x27 = 0;
                    x28 = (int64_t)(((int32_t)x14));
                    do {
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x23));
                        local_80 = (int64_t)(((int32_t)x15));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                        auto v39_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)(local_64)));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), v39_2, &local_78);
                        auto v39_4 = ((int32_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                        x15 = (int64_t)(local_64);
                        x18 = (int64_t)(local_60);
                        x25 = (int64_t)((((int32_t)x25) + ((int32_t)(local_64))));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v39_4)));
                    x0 = (int64_t)(local_58);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x28 = (int64_t)(local_40);
                }
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                auto v41_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v41_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v41_3 = ((((int32_t)(v41_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v41_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                auto v41_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                x1 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                x2 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                x10 = (int64_t)(v41_2);
                x11 = (int64_t)(v41_4);
                x12 = (int64_t)((((int32_t)(v41_3)) - ((int32_t)(v41_2))));
                x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)));
                x16 = (int64_t)(local_2c);
                if ((((int32_t)(v41_3)) - ((int32_t)(x10))) >= 0) {
                    auto v42_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x13 = (int64_t)((((int32_t)(v42_1)) - ((int32_t)x11)));
                    if (x13 >= 0) goto loc_15526d8;
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                loc_15526d8:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v44_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                x25 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))));
                if (((int32_t)(((int32_t)(((int32_t)(v44_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                    local_10 = (int64_t)(((int32_t)x2));
                    local_5c = (int64_t)(((int32_t)x1));
                    x19 = (int64_t)(((int32_t)x0));
                    x20 = (int64_t)(arg3);
                    x26 = (int64_t)(arg0);
                    x27 = 0;
                    do {
                        local_78 = (int64_t)(((int32_t)x19));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        sub_1550050(x26, x20, *(int32_t*)(arg2), (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                        local_78 = (int64_t)(((int32_t)(local_54)));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        auto call_46_3 = sub_1550050(x26, x20, v46_2, (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_4 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                        x0 = (int64_t)(call_46_3);
                        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v46_4)));
                    x1 = (int64_t)(local_5c);
                    x2 = (int64_t)(local_10);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x14))));
                    x15 = (int64_t)(local_64);
                    x16 = (int64_t)(local_2c);
                    x18 = (int64_t)(local_60);
                    x19 = (int64_t)(x20);
                    x20 = (int64_t)(x26);
                }
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                auto v48_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_1c))))));
                auto v48_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v48_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                auto v48_4 = (((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(v48_2)));
                x8 = (int64_t)(v48_2);
                int64_t prev_x9_48 = x9;
                x9 = (int64_t)(v48_3);
                x10 = (int64_t)(v48_4);
                x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)prev_x9_48)));
                if ((((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(x8))) >= 0) {
                    auto v49_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x11 = (int64_t)((((int32_t)(v49_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_1552838;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_1552838:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                auto v51_1 = ((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)x15)));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                if (((int32_t)(v51_1)) >= 1) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x8))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_5c = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_54 = x19;
                            x19 = (int64_t)((((int32_t)(x23)) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_54 = x20;
                            x20 = (int64_t)(((int32_t)(x22)));
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_54);
                            x26 = (int64_t)(prev_x20_54);
                            x27 = (int64_t)(((int32_t)x28));
                            x28 = (int64_t)(local_50);
                            do {
                                local_78 = (int64_t)(((int32_t)x28));
                                local_7c = (int64_t)(((int32_t)x27));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_55_1 = sub_1550050(x26, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v55_2 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_55_1);
                                x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v55_2)));
                            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_5c);
                            x18 = (int64_t)(local_60);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x26);
                            x28 = (int64_t)(((int32_t)x27));
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)x9))))) / (int32_t)(((int32_t)x15))))));
                }
                loc_1552904:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                x10 = (int64_t)(local_20);
            }
        }
        return x0;
        // 0x1551d9c..0x155295c: 752 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x239af70) ---
    //   [0] 0x7a196c  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [1] 0x7a1b48  own implementation (rendered above); introduced by Renderable; deleting destructor (calls operator delete)
    //   [2] 0x7a1b94  own implementation (rendered above); introduced by Renderable
    //   [3] 0x5c2384  inherited, implemented by Renderable; introduced by Renderable
    //   [4] 0x7a2520  own implementation (rendered above); introduced by MapPopupDialog
    //   [5] 0x7a240c  own implementation (rendered above); introduced by MapPopupDialog
    //   [6] 0x7a2370  own implementation (rendered above); introduced by MapPopupDialog
    //   [7] 0x7a32c0  own implementation (rendered above); introduced by MapPopupDialog
};
