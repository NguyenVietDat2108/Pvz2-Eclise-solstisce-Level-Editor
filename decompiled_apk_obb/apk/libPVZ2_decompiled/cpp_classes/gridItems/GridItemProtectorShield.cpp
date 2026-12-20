// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemProtectorShield | VTable: 0x2492e00 (64 virtual slots) | type_info 0x24930d0
// C++ name: GridItemProtectorShield
// Inheritance (RTTI primary bases): GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2493010 (offset_to_top -16, 4 slots): 0x10d1fa4, 0x10d1fd0, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemProtectorShield : public GridItem {
public:
    // Member Fields (15 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int64_t ptr_118; // +0x118
    int32_t i32_138; // +0x138
    int32_t i32_13c; // +0x13c
    float f32_140; // +0x140
    int32_t i32_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int32_t i32_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188

    // vtable[0] @ 0x10d0d90 (104 bytes, 26 instructions)
    // strings: ["GridItemProtectorShield"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a7a0) = call_1_1;
            auto call_1_2 = sub_8051ec();
            call_1_1->vfunc_8("GridItemProtectorShield", call_1_2, g_data_0x10d0df8);
            sub_10d0e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7a0));
        }
        return x0;
        // 0x10d0d90..0x10d0df8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d0fd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10d0fd0..0x10d0fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d1c30 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemProtectorShield;
        this->ptr_10 = (&vtable_GridItemProtectorShield + 544);
        sub_10d1d20(this);
        x20 = (int64_t)(this->ptr_180);
        if (x20 != 0) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(this->ptr_188);
            if (x8 != x0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 24));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_180);
            }
            this->ptr_188 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_150);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_158);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_150);
                goto loc_10d1cd0;
            }
            x0 = (int64_t)(x21);
            loc_10d1cd0:
            this->ptr_158 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 304));
        return GridItem_vfunc_2_0x805da0(this);
        // 0x10d1c30..0x10d1d20: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x10d1fac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemProtectorShield_vfunc_2_0x10d1c30(this);
        return operator_delete@plt(this);
        // 0x10d1fac..0x10d1fd0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10d2d5c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardEntity_vfunc_13_0x628278(this);
        sub_10d2514(this);
        return sub_10d2300(this);
        // 0x10d2d5c..0x10d2d88: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10d3294 (256 bytes, 64 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RealObject_vfunc_14_0x10b0008(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->i32_13c)) != 0) {
            x8 = (int64_t)(this->ptr_180);
            if (this->ptr_188 != x8) {
                x22 = 0;
                x23 = 12;
                x24 = 1;
                x25 = (int64_t)(g_data_0x10d3394);
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, x25);
                    auto call_3_1 = sub_135a5cc(arg1, *(int32_t*)((x8 + x23)), &local_8);
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(this->ptr_180);
                    x22 = (int64_t)((x22 + 1));
                    x23 = (int64_t)((x23 + 24));
                } while ((uint64_t)((((int64_t)((this->ptr_188 - x8)) >> 3) * x28)) > (uint64_t)(x22));
            }
        }
        return x0;
        // 0x10d3294..0x10d3394: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x10d2130 (464 bytes, 116 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        GridItem_vfunc_29_0x806314(this);
        auto call_0_2 = sub_10d2300(this);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)((((int32_t)(this->i32_13c)) | 2))) == 3) {
            auto call_1_1 = sub_10d2514(this);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_140), 0.5f); // 0x10d21c0
            if ((((TimeMgr*)(x20))->m_curTime - this->f32_140) >= 0.5f) {
                if (((int32_t)(this->i32_13c)) == 1) {
                    this->i32_13c = 2;
                } else {
                    this->i32_13c = 0;
                    sub_10d1d20(this);
                    auto call_6_2 = RtObjectIdMgr_GetInstance_0x14d925c((this + 304));
                    x20 = (int64_t)((this + 304));
                    if (((call_6_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        if (x21 != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                            sub_b475f0(x20);
                        }
                    }
                    auto call_17_1 = sub_8aeb28(this);
                    x0 = (int64_t)(call_17_1);
                }
            }
        }
        return x0;
        // 0x10d2130..0x10d2300: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[37] @ 0x10d3c58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10d3c58..0x10d3c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10d2060 (208 bytes, 52 instructions)
    // floats: [32]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->ptr_118 = 0;
        sub_10b013c(this, 2);
        this->i32_138 = 0x447a0000;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 304), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_13c = 0;
        this->ptr_168 = 0;
        this->ptr_170 = 0;
        this->i32_148 = 0x40400000;
        this->i32_178 = 0x7f7fffff;
        this->f64_140 = 32.0 /* rodata 0x1c12c80: f32x2={0.0f, 3.0f} */;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x10d2060..0x10d2130: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb46d88 (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b46d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db0420();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb46d88..0xb46e9c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb475f0 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b475f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x468))) - 1));
        if (x8 >= 0) {
            *(int32_t*)((char*)(arg0) + 0x468) = ((int32_t)x8);
        }
        *(uint8_t*)((char*)(arg0) + 0x464) = 0;
        auto call_2_1 = sub_b46d88(arg0);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(call_2_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x46c) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x280));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x280));
        // 0xb475f0..0xb4767c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb0420 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db0420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585548) = call_1_1;
            auto call_1_2 = sub_da9484();
            call_1_1->vfunc_8("ZombieFutureProtectorProps", call_1_2, g_data_0xdb04f0);
            sub_db05a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        }
        return x0;
        // 0xdb0420..0xdb0488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d0e7c (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d0e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ProtectorShieldSlice";
                x0->vfunc_5(sp, g_data_0x10d0fd8, 24, 0);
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
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("GridItemProtectorShield") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("GridItemProtectorShield");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x10d13ac, 408, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x10d0e7c..0x10d0fd0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10d1d20 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d1d20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_158);
        x21 = (int64_t)(this->ptr_150);
        if (x0->ptr_158 != x0->ptr_150) {
            x23 = 0;
            x24 = 0;
            do {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14d925c((x21 + x23));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + x23));
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_7_1);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_150 + x23));
                        auto call_12_2 = sub_8aeb28(x20);
                        x0 = (int64_t)(call_12_2);
                    }
                }
                x20 = (int64_t)(this->ptr_158);
                x21 = (int64_t)(this->ptr_150);
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((x20 - x21)) >> 3)));
        }
        loc_10d1e4c:
        if (x21 != x20) goto loc_10d1e40;
        this->ptr_158 = x21;
        x8 = (int64_t)(this->ptr_188);
        x20 = (int64_t)(this->ptr_180);
        if (x8 != x20) {
            do {
                auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_18_1);
                x8 = (int64_t)((x8 - 24));
            } while (x20 != x8);
        }
        this->ptr_188 = x20;
        return x0;
        loc_10d1e40: // loop header
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_10d1e4c;
        // 0x10d1d20..0x10d1ecc: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x10d1ecc (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d1ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != x0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 24));
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x10d1ecc..0x10d1f38: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x10d1f38 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d1f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_10d1f8c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_10d1f90;
        }
        return x0;
        loc_10d1f8c:
        x0 = (int64_t)(x21);
        loc_10d1f90:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x10d1f38..0x10d1fa4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10d2300 (532 bytes, 133 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d2300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d10 = 0.0, d11 = 0.0;
        sub_ce4d8c(arg0);
        sub_ce4d8c();
        auto call_0_3 = sub_ce4d8c();
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((*(float*)((arg0 + 324)) * 64.0f), (*(float*)((char*)((arg0 + 324)) + 0x4) * 76.0f)))); // 0x10d2354
        auto v0_4 = ((((int32_t)(std::bit_cast<uint32_t>(d0))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(d0))) : (((int32_t)(std::bit_cast<uint32_t>(d0))) + 1));
        auto v0_5 = ((((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) >= 0) ? ((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) : (((int32_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)))) + 1));
        auto v0_6 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))))) - ((int32_t)(((int32_t)(v0_5))) >> 1)))) - 24);
        *(double*)((char*)(arg0) + 0x170) = d0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(v0_6));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x444));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x44c));
        x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
        x23 = (int64_t)(std::bit_cast<uint32_t>(d0));
        x24 = (int64_t)(std::bit_cast<uint32_t>(simd_lane_f32(d0, 1)));
        x25 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))))) - ((int32_t)(((int32_t)(v0_4))) >> 1)));
        x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
        x27 = (int64_t)(v0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x444)))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27))));
            *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)x8);
            x24 = (int64_t)((((int32_t)((((int32_t)x24) - ((int32_t)x8)))) + ((int32_t)x27)));
            x27 = (int64_t)(((int32_t)x8));
        }
        x8 = (int64_t)((((int32_t)x9) + ((int32_t)x8)));
        x10 = (int64_t)((((int32_t)x24) + ((int32_t)x27)));
        if (((int32_t)(x8)) < ((int32_t)(x10))) {
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10))));
            x24 = (int64_t)((((int32_t)((((int32_t)x24) + ((int32_t)x8)))) - ((int32_t)x10)));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x13c));
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 3) {
                loc_10d24f0:
                return x0;
            }
            x20 = 2;
            s10 = (float)(1.0f);
            s11 = (float)(0.0f);
            goto loc_10d23f8;
        }
        x20 = 3;
        s10 = (float)(0.0f);
        s11 = (float)(1.0f);
        loc_10d23f8:
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv10_1 = ((((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)) + (((TimeMgr*)(x21))->m_curTime - *(float*)((char*)(arg0) + 0x140)));
        nzcv = arm64_fcmp_nzcv(fv10_1, 0.0f); // 0x10d2440
        s0 = (float)(fv10_1);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10d244c
            if (s0 < 1.0f) {
                auto call_12_1 = sub_7ca638(((int32_t)x20));
                x0 = (int64_t)(call_12_1);
                x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x18))));
                x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
                x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x174));
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x168));
                x26 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x1c))));
                x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                s8 = (float)(*(float*)((char*)(arg0) + 0x18));
                s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
                s10 = (float)((s10 + ((s11 - s10) * call_12_1)));
            } else {
                d10 = (double)(d11);
            }
        }
        float fv14_1 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x26)))) + ((int32_t)x24))))))));
        float fv14_2 = (s10 * ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)x22)))) + ((int32_t)x23))))))));
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22))))))))))));
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26)))))))))))));
        auto v14_3 = (((int32_t)(((int32_t)((s8 + fv14_2))))) - ((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)((((int32_t)x25) - ((int32_t)x22)))))))))))));
        auto v14_4 = (((int32_t)(((int32_t)((s9 + fv14_1))))) - ((int32_t)(((int32_t)((s9 + (s10 * ((float)((int32_t)(((int32_t)((((int32_t)x27) - ((int32_t)x26))))))))))))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v14_3));
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(v14_4));
        goto loc_10d24f0;
        // 0x10d2300..0x10d2514: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x10d2514 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d2514(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_13c);
        s2 = (float)(0.0f);
        if (((int32_t)(x0->i32_13c)) != 0) {
            if (((int32_t)x8) != 3) {
                if (((int32_t)x8) != 2) goto loc_10d257c;
                s2 = (float)(1.0f);
                goto loc_10d260c;
            }
            x20 = 2;
            s2 = (float)(1.0f);
            s8 = (float)(0.0f);
            loc_10d2584:
            x21 = (int64_t)TimeMgr::GetInstance();
            float fv8_1 = ((((TimeMgr*)(x21))->m_curTime - this->f32_140) + (((TimeMgr*)(x21))->m_curTime - this->f32_140));
            nzcv = arm64_fcmp_nzcv(fv8_1, 0.0f); // 0x10d25d4
            s0 = (float)(fv8_1);
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x10d25e0
                if (s0 < 1.0f) {
                    *(__int128*)(&local_0) = d2;
                    auto call_10_1 = sub_7ca638(((int32_t)x20));
                    x0 = (int64_t)(call_10_1);
                    s2 = (float)((*(__int128*)(&local_0) + ((s8 - *(__int128*)(&local_0)) * call_10_1)));
                } else {
                    d2 = (double)(d8);
                }
            }
        }
        loc_10d260c:
        x27 = (int64_t)(this->ptr_150);
        if (this->ptr_158 == x27) {
            loc_10d2618: // loop header
            return x0;
        }
        x21 = 0;
        x23 = 0;
        x25 = (int64_t)(this->i32_20);
        x26 = 76;
        d8 = (double)(simd_pack_f32x2(s2, s2));
        do {
            x20 = (int64_t)RtWeakPtr_Resolve((x27 + x21));
            double fv20_2 = simd_insert_u32(std::bit_cast<float>(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x138))) << 6)))), 1, ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x13c))) * ((int32_t)x26)))));
            d0 = (double)(simd_scvtf_2s(fv20_2)); // 0x10d26dc
            double fv20_3 = simd_pack_f32x2((*(float*)(&local_10) + (s8 * simd_lane_f32(d0, 0))), (*(float*)(&local_14) + (simd_lane_f32(d8, 1) * simd_lane_f32(d0, 1))));
            *(float*)(&local_10) = (*(float*)(&local_10) + (s8 * simd_lane_f32(d0, 0)));
            *(float*)(&local_14) = (*(float*)(&local_14) + (simd_lane_f32(d8, 1) * simd_lane_f32(d0, 1)));
            auto call_20_4 = RtObjectIdMgr_GetInstance_0x14ead90(fv20_3, *(double*)(&local_10));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_4, (this->ptr_150 + x21), /* sret_x8= */ &local_20);
            auto call_20_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_20_4);
            if (((call_20_6) & 1) == 0) {
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 != 0) {
                    auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_22_1);
                    goto loc_10d273c;
                }
            }
            x20 = 0;
            loc_10d273c:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto vcall_24_2 = x20->vfunc_13(&local_10);
            x0 = (int64_t)(vcall_24_2);
            x21 = (int64_t)((x21 + 8));
            x23 = (int64_t)((x23 + 1));
            x27 = (int64_t)(this->ptr_150);
        } while ((uint64_t)(x23) < (uint64_t)(((int64_t)((this->ptr_158 - x27)) >> 3)));
        goto loc_10d2618;
        loc_10d257c:
        x20 = 3;
        s8 = (float)(1.0f);
        goto loc_10d2584;
        // 0x10d2514..0x10d2798: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (64 slots of 0x2492e00) ---
    //   [0] 0x10d0d90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10d0fd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10d1c30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10d1fac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x10d2d5c  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10d3294  own implementation (rendered above); introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x10d2130  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x10d3c58  own implementation (rendered above); introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x76e760  inherited, implemented by GridItem; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x10d2060  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
};
