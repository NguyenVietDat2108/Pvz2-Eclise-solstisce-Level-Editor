// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_LavaGuava | VTable: 0x2465a28 (68 virtual slots) | type_info 0x2465c90
// C++ name: PlantAnimRig_LavaGuava
// Inheritance (RTTI primary bases): PlantAnimRig_LavaGuava -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2465c58 (offset_to_top -16, 6 slots): 0x101c818, 0x101c894, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_LavaGuava : public PlantAnimRig {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_424; // +0x424
    int32_t i32_428; // +0x428
    int32_t i32_42c; // +0x42c
    int32_t i32_430; // +0x430
    uint8_t u8_434; // +0x434
    int64_t ptr_438; // +0x438
    int64_t ptr_440; // +0x440

    // vtable[0] @ 0xef05ec (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_LavaGuava"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25871d8) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_LavaGuava", call_1_2, g_data_0xef0654);
            sub_ef06d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25871d8));
        }
        return x0;
        // 0xef05ec..0xef0654: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef0790 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef0790..0xef0798: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101c718 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantAnimRig_LavaGuava;
        this->ptr_10 = (&vtable_PlantAnimRig_LavaGuava + 576);
        x21 = (int64_t)(this->ptr_438);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_440);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_438);
                goto loc_101c778;
            }
            x0 = (int64_t)(x21);
            loc_101c778:
            this->ptr_440 = x21;
            operator_delete@plt(x0);
        }
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x101c718..0x101c794: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101c794 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantAnimRig_LavaGuava;
        this->ptr_10 = (&vtable_PlantAnimRig_LavaGuava + 576);
        x21 = (int64_t)(this->ptr_438);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_440);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_438);
                goto loc_101c7f4;
            }
            x0 = (int64_t)(x21);
            loc_101c7f4:
            this->ptr_440 = x21;
            operator_delete@plt(x0);
        }
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x101c794..0x101c818: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xef13a0 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_438);
        x22 = (int64_t)(this->ptr_440);
        if (x0->ptr_438 != x0->ptr_440) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_4);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0xef13a0..0xef14dc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[28] @ 0xef14dc (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        if (((int32_t)(this->i32_428)) >= 1) {
            x20 = 0;
            x24 = 0;
            x25 = 2;
            do {
                x8 = (int64_t)((this->ptr_440 - this->ptr_438));
                if (x8 != 0) {
                    if (x20 != 0) {
                    } else {
                    }
                    sub_ef16a4(this, ((int32_t)x20));
                    x22 = (int64_t)(call_6_2);
                    x21 = (int64_t)RtWeakPtr_Resolve((this->ptr_438 + x24));
                    auto call_10_2 = sub_5ec398(x22);
                    x0 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        if (((int32_t)x21) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x260)))) {
                            *(int32_t*)((char*)(x0) + 0x260) = ((int32_t)x21);
                        }
                    }
                    auto call_13_1 = sub_ee6db0((((int32_t)x20) + ((int32_t)(this->i32_42c))), this->i32_430);
                    x0 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        x0->vfunc_57();
                    }
                    auto call_15_1 = sub_eed800((((int32_t)x20) + ((int32_t)(this->i32_42c))), this->i32_430);
                    x0 = (int64_t)(call_15_1);
                    if (x0 != 0) {
                        x0->vfunc_57();
                    }
                }
                x20 = (int64_t)((x20 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (x20 < this->i32_428);
        }
        auto call_18_1 = PopAnimRig_vfunc_28_0x9debbc(this);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xef14dc..0xef1674: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[54] @ 0xef1814 (548 bytes, 137 instructions)
    // strings: ["EffectAnimRig_LavaGuavaCrackSquare"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(this->ptr_440);
        x23 = (int64_t)(this->ptr_438);
        if (x22 != x23) {
            x21 = (int64_t)(&vtable_TimeMgr);
            x25 = 0;
            x26 = 0;
            x28 = 1;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve((x23 + x25));
                auto call_6_2 = sub_5ec398(x22);
                x22 = (int64_t)(call_6_2);
                if (x22 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (*(int64_t*)((char*)(x20) + 0x1e8) == 0) {
                        auto call_8_1 = sub_163a068();
                        *(int64_t*)((char*)(x20) + 0x1e8) = call_8_1;
                        auto call_8_2 = sub_9d8dac();
                        call_8_1->vfunc_8("EffectAnimRig_LavaGuavaCrackSquare", call_8_2, g_data_0xef1bb0);
                        sub_ef1c94();
                        x28 = 1;
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x24))(x22);
                    x23 = (int64_t)(((((vcall_9_1) & 1) != 0) ? x22 : 0));
                    goto loc_ef1950;
                }
                x23 = 0;
                loc_ef1950:
                x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                s8 = (float)((this->f32_424 * ((float)((int32_t)x26))));
                if (x22 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    memset@plt(call_12_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_12_1;
                    *(int64_t*)(call_12_1) = x21;
                    x22 = (int64_t)(call_12_1);
                }
                *(uint8_t*)((char*)(x23) + 0x25c) = ((int32_t)x28);
                *(float*)((char*)(x23) + 0x258) = (s8 + *(float*)((char*)(x22) + 0x24));
                x22 = (int64_t)(this->ptr_440);
                x23 = (int64_t)(this->ptr_438);
                x25 = (int64_t)((x25 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((x22 - x23)) >> 3)) > (uint64_t)(x26));
            if (x23 == x22) goto loc_ef19d4;
            loc_ef19c0: // loop header
            RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x22 = (int64_t)((x22 - 8));
        }
        if (x23 != x22) goto loc_ef19c0;
        loc_ef19d4:
        this->ptr_440 = x23;
        this->u8_434 = 0;
        auto call_17_1 = PlantAnimRig_vfunc_54_0x5c6fe8(this);
        x0 = (int64_t)(call_17_1);
        return (((int32_t)x0) & 1);
        // 0xef1814..0xef1a38: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xef1ab4 (52 bytes, 13 instructions)
    // strings: ["plantfood_on"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6e6f5f64;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_on");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0xef1ab4..0xef1ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xef1ae8 (48 bytes, 12 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 18;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 100;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood");
        *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
        return;
        // 0xef1ae8..0xef1b18: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xef1b18 (48 bytes, 12 instructions)
    // strings: ["plantfood_off"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("plantfood_off") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("plantfood_off");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0xef1b18..0xef1b48: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa3074 (264 bytes, 66 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aa3114;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aa3110;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aa3110:
        ((auto(*)(...))(x8))(x0);
        loc_aa3114:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaa3074..0xaa317c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xee6db0 (336 bytes, 84 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemSap");
            x22 = (int64_t)(g_data_0xee7748);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x198) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0x198) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_ee77ac();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6e88;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6e88:
            if (x19 != 0) goto loc_ee6e9c;
            goto loc_ee6ea8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6e9c:
            operator_delete@plt(x19);
        }
        loc_ee6ea8:
        return x20;
        // 0xee6db0..0xee6f00: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xee77ac (200 bytes, 50 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee77ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSap";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee787c, 336, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee77ac..0xee7874: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeed800 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eed800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemButter");
            x22 = (int64_t)(g_data_0x10079fc);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x298) == 0) {
                        auto call_4_1 = sub_163a068();
                        *(int64_t*)((char*)(x26) + 0x298) = call_4_1;
                        auto call_4_2 = sub_76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        sub_1007a78();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_eed8d8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_eed8d8:
            if (x19 != 0) goto loc_eed8ec;
            goto loc_eed8f8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_eed8ec:
            operator_delete@plt(x19);
        }
        loc_eed8f8:
        return x20;
        // 0xeed800..0xeed950: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xef06d0 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef06d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_LavaGuava";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xef0798, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef06d0..0xef0790: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef16a4 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        x24 = 0x2593760;
        if (x22 != 0) {
            auto call_1_1 = sub_12b36bc();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                local_0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20)))));
                local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
                auto call_2_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
                if (((call_2_1) & 1) == 0) goto loc_ef17c4;
                x0 = 3;
                goto loc_ef1798;
            }
            auto call_4_1 = sub_11db640();
            auto vcall_4_2 = x22->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) {
                auto v5_1 = (*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c))) + ((int32_t)x20))))) * (int64_t)(int32_t)(20)));
                x8 = (int64_t)(*(int32_t*)((char*)((v5_1 + (*(int32_t*)((char*)(arg0) + 0x430) << 2))) + 0x200));
                if (((int32_t)(x8)) == 3) {
                    x0 = (int64_t)(((((int32_t)x19) != 3) ? ((int32_t)x8) : (((int32_t)x8) + 1)));
                    goto loc_ef1798;
                }
            }
        }
        x0 = 1;
        loc_ef1798:
            loc_ef1810:
        loc_ef17a8: // loop header
        return x0;
        loc_ef17c4:
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x42c)))))) + 1))));
        local_4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x430))));
        auto call_10_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp);
        x0 = (int64_t)((((((int32_t)((((int32_t)((((int32_t)x19) == 3))) | ((int32_t)(call_10_1))))) & 1) == 0) ? 1 : (1 + 1)));
        goto loc_ef1810;
        // 0xef16a4..0xef1814: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xef1c94 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef1c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25970;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_LavaGuavaCrackSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_LavaGuavaCrackSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xef1d7c, 624, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xef1c94..0xef1d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1007a78 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1007a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemButter";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1007b44, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1007a78..0x1007b3c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11db640 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11db640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d5d8) = call_1_1;
            auto call_1_2 = sub_8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, g_data_0x11db710);
            sub_11db750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        }
        return x0;
        // 0x11db640..0x11db6a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11db750 (200 bytes, 50 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11db750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PirateStage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11db904, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11db750..0x11db818: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12b36bc (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b36bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258f6e8) = call_1_1;
            auto call_1_2 = sub_8201fc();
            call_1_1->vfunc_8("BeachStage", call_1_2, g_data_0x12b378c);
            sub_12b37dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f6e8));
        }
        return x0;
        // 0x12b36bc..0x12b3724: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12b37dc (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b37dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeachStage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12b38ac, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12b37dc..0x12b38a4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2465a28) ---
    //   [0] 0xef05ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef0790  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101c718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101c794  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xef13a0  own implementation (rendered above); introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xef14dc  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0xef1814  own implementation (rendered above); introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0xef1ab4  own implementation (rendered above); introduced by PlantAnimRig
    //   [58] 0xef1ae8  own implementation (rendered above); introduced by PlantAnimRig
    //   [59] 0xef1b18  own implementation (rendered above); introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
