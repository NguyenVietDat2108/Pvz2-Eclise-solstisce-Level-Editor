// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DebugConsole | VTable: 0x239ba90 (92 virtual slots) | type_info 0x239bd70 | sizeof: 0xf8 (248 bytes)
// C++ name: DebugConsole
// Inheritance (RTTI primary bases): DebugConsole -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
#pragma once
#include "../../arm64_intrinsics.h"

class DebugConsole : public Sexy_Widget {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int32_t i32_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f4; // +0xf4

    // vtable[0] @ 0x7c5840 (100 bytes, 25 instructions)
    // strings: ["DebugConsole"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570a60) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("DebugConsole", call_1_2, &DebugConsole_construct_0x7c58a4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a60));
        }
        return x0;
        // 0x7c5840..0x7c58a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7c5918 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7c5918..0x7c5920: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7c5974 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["@X|"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DebugConsole;
        sub_7c609c((this + 192));
        x20 = (int64_t)((this + 192));
        x21 = (int64_t)(this->ptr_c8);
        x22 = (int64_t)(this->ptr_d0);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_d0);
            x9 = (int64_t)(this->ptr_c8);
            if (x8 != x9) {
                this->ptr_d0 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0x7c5974..0x7c5a04: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7c5a04 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["@X|"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DebugConsole;
        sub_7c609c((this + 192));
        x20 = (int64_t)((this + 192));
        x21 = (int64_t)(this->ptr_c8);
        x22 = (int64_t)(this->ptr_d0);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_d0);
            x9 = (int64_t)(this->ptr_c8);
            if (x8 != x9) {
                this->ptr_d0 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        Sexy_Widget_vfunc_2_0x14cbea0(this);
        return operator_delete@plt(this);
        // 0x7c5a04..0x7c5a9c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x7c5da0 (764 bytes, 191 instructions)
    // floats: [2]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_64 = 0, local_68 = 0, local_74 = 0, local_78 = 0, local_84 = 0;
        Sexy_Widget_vfunc_37_0x14cc070(this);
        auto call_0_2 = sub_7c5c10(this);
        nzcv = arm64_fcmp_nzcv(call_0_2, 0.0f); // 0x7c5dec
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(__tp_idr_el0());
        d8 = (double)(call_0_2);
        if (x0 > 0.0f) {
            sub_154e9ac(arg1);
            sub_153bb9c(&local_78, g_data_0x2570a50);
            s0 = (float)(simd_scvtf(*(float*)(&local_84))); // 0x7c5e10
            local_84 = (int64_t)(((int32_t)(((int32_t)((s8 * s0))))));
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_78);
            sub_154ee28(arg1, 0, 0, this->i32_4c, this->i32_50);
            sub_153bc90(&local_68, 1);
            *(__int128*)((arg1 + 56)) = *(__int128*)(&local_68);
            x21 = (int64_t)(this->ptr_b8);
            if (x21 != 0) {
                x8 = (int64_t)(this->i32_50);
                if (((int32_t)(x8)) >= 3) {
                    x9 = (int64_t)(this->ptr_e8);
                    if (((int32_t)(x9)) >= 1) {
                        x12 = 24;
                        x23 = (int64_t)((((int32_t)x8) - 2));
                        x27 = (int64_t)((((int32_t)(x9)) - 1));
                        s9 = (float)(2.0f);
                        loc_7c5e98:
                        auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x27 + this->ptr_e0)) * (unsigned __int128)(uint64_t)(0xc0c0c0c0c0c0c0c1)) >> 64));
                        local_64 = 0;
                        local_50 = 0;
                        auto v6_2 = (*(int64_t*)((char*)(this->ptr_c8) + (((uint64_t)(v6_1) >> 7) << 3)) + ((x27 + (this->ptr_e0 - (((uint64_t)(v6_1) >> 7) * 170))) * x12));
                        local_40 = 0;
                        x24 = (int64_t)(v6_2);
                        x25 = (int64_t)((x27 + (this->ptr_e0 - (((uint64_t)(v6_1) >> 7) * 170))));
                        x28 = (int64_t)(*(int64_t*)((char*)(this->ptr_c8) + (((uint64_t)(v6_1) >> 7) << 3)));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x24);
                        } else {
                            sub_5b5b84(&local_40, *(int64_t*)((char*)((x28 + (x25 * x12))) + 0x10), *(int64_t*)((char*)((x28 + (x25 * x12))) + 0x8));
                        }
                        auto call_9_1 = sub_16b479c(x21, &local_40, this->i32_4c, 999999, &local_64);
                        x21 = (int64_t)(call_9_1);
                        x22 = 24;
                        if (((local_40) & 1) != 0) {
                            operator_delete@plt(local_50);
                        }
                        sub_153bc90(&local_68, 1);
                        s0 = (float)(simd_scvtf(*(float*)(&local_74))); // 0x7c5f50
                        local_74 = (int64_t)(((int32_t)(((int32_t)((s8 * s0))))));
                        local_20 = 0;
                        local_30 = 0;
                        x26 = (int64_t)(local_64);
                        s10 = (float)(this->f32_4c);
                        s11 = (float)(*(float*)(&local_64));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                            local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                            *(__int128*)(&local_20) = *(__int128*)(x24);
                        } else {
                            sub_5b5b84(&local_20, *(int64_t*)((char*)((x28 + (x25 * x22))) + 0x10), *(int64_t*)((char*)((x28 + (x25 * x22))) + 0x8));
                        }
                        sub_153bb9c(&local_10, &local_68);
                        s2 = (float)(simd_scvtf(s10)); // 0x7c5fa8
                        s3 = (float)(simd_scvtf(s11)); // 0x7c5fb0
                        sub_16b3df4(x21, arg1, &local_20, 0, 0, &local_10, 0, d9, ((float)((int32_t)(((int32_t)((((int32_t)x23) - ((int32_t)x26))))))), s2, s3);
                        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x26)));
                        if (((local_20) & 1) != 0) {
                            operator_delete@plt(local_30);
                        }
                        x12 = 24;
                        if (((int32_t)x23) >= 1) {
                            if ((x27 + 1) >= 2) goto loc_7c5e90;
                        }
                    }
                }
            }
            auto call_18_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_7c5e90: // loop header
        x21 = (int64_t)(this->ptr_b8);
        x27 = (int64_t)((x27 - 1));
        goto loc_7c5e98;
        // 0x7c5da0..0x7c609c: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 21 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c57dc (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto DebugConsole_getRtClass_0x7c57dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570a60) = call_1_1;
            auto call_1_2 = Widget_getRtClass_0x14cba4c();
            call_1_1->vfunc_8("DebugConsole", call_1_2, &DebugConsole_construct_0x7c58a4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570a60));
        }
        return x0;
        // 0x7c57dc..0x7c5840: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7c58a4 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto DebugConsole_construct_0x7c58a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_14cbe14();
        *(int32_t*)((char*)(call_0_1) + 0xf0) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_DebugConsole;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xf4) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 48;
        return call_0_1;
        // 0x7c58a4..0x7c5918: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7c5c10 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7c5c10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        s8 = (float)(1.0f);
        if (((int32_t)(x0->u8_f4)) == 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0xf0), 3.4028235e+38f); // 0x7c5c38
            s9 = (float)(*(float*)((char*)(x0) + 0xf0));
            if (s9 != 3.4028235e+38f) goto loc_7c5c58;
            s8 = (float)(0.0f);
        }
        loc_7c5c44: // loop header
        return d8;
        loc_7c5c58:
        x19 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + 0x18) - s9), 0.2f); // 0x7c5ca0
        s0 = (float)((*(float*)((char*)(x19) + 0x18) - s9));
        s1 = (float)(0.2f);
        if (s0 < s1) {
            nzcv = arm64_fcmp_nzcv((s0 / s1), 0.0f); // 0x7c5cac
            s0 = (float)((s0 / s1));
            s8 = (float)(0.0f);
            if (s0 <= s8) goto loc_7c5c44;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7c5cbc
            s8 = (float)(1.0f);
            if (s0 >= s8) goto loc_7c5c44;
            auto call_9_1 = sub_7ca638(3);
            x0 = (int64_t)(call_9_1);
            s8 = (float)((call_9_1 + 0.0f));
            goto loc_7c5c44;
        }
        nzcv = arm64_fcmp_nzcv(s0, 5.0f); // 0x7c5cdc
        if (s0 < 5.0f) goto loc_7c5c44;
        nzcv = arm64_fcmp_nzcv(((s0 + -5.0f) / 0.3f), 0.0f); // 0x7c5cf8
        s0 = (float)(((s0 + -5.0f) / 0.3f));
        if (s0 <= 0.0f) goto loc_7c5c44;
        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7c5d04
        s8 = (float)(0.0f);
        s9 = (float)(1.0f);
        if (s0 >= s9) goto loc_7c5c44;
        auto call_13_1 = sub_7ca638(2);
        x0 = (int64_t)(call_13_1);
        s8 = (float)((s9 - call_13_1));
        goto loc_7c5c44;
        // 0x7c5c10..0x7c5d20: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7c609c (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c609c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) * (unsigned __int128)(uint64_t)(0xc0c0c0c0c0c0c0c1)) >> 64));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(((uint64_t)(v0_1) >> 7));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x12 = 0xc0c0c0c0c0c0c0c1;
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((*(int64_t*)((arg0 + 0x28)) + x11)) * (unsigned __int128)(uint64_t)(x12)) >> 64));
            auto v1_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 7) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + x11) - (((uint64_t)(v1_1) >> 7) * 170)) * 24));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_2);
            x22 = (int64_t)((*(int64_t*)((char*)(x8) + (x10 << 3)) + ((x11 - (x10 * 170)) * 24)));
            if (x21 != x22) goto loc_7c612c;
            goto loc_7c6164;
        }
        x20 = (int64_t)((arg0 + 40));
        x21 = 0;
        x22 = 0;
        if (0 != 0) {
            loc_7c612c:
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x22) + 0x10));
                    x0 = (int64_t)(call_6_1);
                }
                x22 = (int64_t)((x22 + 24));
                if ((x22 - *(int64_t*)(x23)) == 4080) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_7c6164:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_12_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_7c61bc:
                return x0;
            }
            x8 = 85;
            goto loc_7c61b8;
        }
        x8 = 170;
        loc_7c61b8:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_7c61bc;
        // 0x7c609c..0x7c61d0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (92 slots of 0x239ba90) ---
    //   [0] 0x7c5840  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7c5918  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7c5974  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7c5a04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x14cc4f8  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x7c5da0  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
};
