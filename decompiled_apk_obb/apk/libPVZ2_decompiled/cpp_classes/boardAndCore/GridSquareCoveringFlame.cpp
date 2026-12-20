// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridSquareCoveringFlame | VTable: 0x24a5590 (58 virtual slots) | type_info 0x24a5790
// C++ name: GridSquareCoveringFlame
// Inheritance (RTTI primary bases): GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24a5770 (offset_to_top -16, 4 slots): 0x11d99ac, 0x11d99fc, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridSquareCoveringFlame : public BoardEntity {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_88; // +0x88
    int32_t i32_a4; // +0xa4
    int32_t i32_a8; // +0xa8

    // vtable[0] @ 0x11d787c (104 bytes, 26 instructions)
    // strings: ["GridSquareCoveringFlame"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d550) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("GridSquareCoveringFlame", call_1_2, g_data_0x11d78e4);
            sub_11d7924();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        }
        return x0;
        // 0x11d787c..0x11d78e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d7a04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d7a04..0x11d7a0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x81bb64 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridSquareCoveringFlame;
        this->ptr_10 = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x81bb64..0x81bbb4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d993c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridSquareCoveringFlame;
        this->ptr_10 = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x11d993c..0x11d9994: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11d80c0 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11d815c);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x11d80c0..0x11d815c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x11d97ac (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        ModularRealObject_vfunc_12_0x7befe8(this);
        auto call_0_2 = sub_5d8abc((this + 128));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 128));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_6_4 = sub_5d8abc((this + 144));
        x19 = (int64_t)((this + 144));
        if (((call_6_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x11d97ac..0x11d993c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x81bc0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x81bc0c..0x81bc14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x11d8dd8 (1124 bytes, 281 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        ModularRealObject_vfunc_29_0x7bf6f8(this);
        auto vcall_0_2 = this->vfunc_54() /* GridSquareCoveringFlame::vfunc_54 */;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(vcall_0_2);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (this + 152), /* sret_x8= */ &local_8);
        auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)((this + 152));
        x21 = (int64_t)(call_2_1);
        s9 = (float)(*(float*)((char*)(prev_x20_2) + 0x28));
        if (((call_2_3) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                goto loc_11d8eb0;
            }
        }
        loc_11d8eb0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(float*)(&local_30) = (s8 * s9);
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        auto call_6_3 = sub_5d8abc((this + 128));
        local_10 = 0;
        local_8 = 0;
        auto vcall_6_4 = this->vfunc_56() /* GridSquareCoveringFlame::vfunc_56 */;
        auto v6_5 = (((((int32_t)(((int32_t)(call_6_3)))) & 1) != 0) ? ((int32_t)((((int32_t)(vcall_6_4)) | 2))) : ((int32_t)(vcall_6_4)));
        sub_86f2ec(&local_8, v6_5, this->i32_a4, this->i32_a8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x24 != x25) {
            do {
                x21 = (int64_t)(*(int64_t*)(x24));
                if (x21 != x20) {
                    if (x21 != 0) {
                        auto call_13_1 = sub_133566c();
                        auto vcall_13_2 = x21->vfunc_4(call_13_1);
                        if (((vcall_13_2) & 1) != 0) {
                            x21->vfunc_35(&local_28);
                        }
                        auto call_15_1 = sub_c36fe4();
                        auto vcall_15_2 = x21->vfunc_4(call_15_1);
                        if (((vcall_15_2) & 1) != 0) {
                            auto vcall_16_1 = this->vfunc_57(x21) /* GridSquareCoveringFlame::vfunc_57 */;
                            if (((vcall_16_1) & 1) != 0) {
                                x21->vfunc_35(&local_28);
                            }
                        }
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_88); // 0x11d9058
        if (((TimeMgr*)(x20))->m_curTime > this->f32_88) {
            sub_11d923c(this);
            this->vfunc_50() /* GridSquareCoveringFlame::vfunc_50 */;
        }
        sub_11d938c(this);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_88);
                goto loc_11d90d0;
            }
            x0 = (int64_t)(this);
            loc_11d90d0:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            auto call_39_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        // 0x11d8dd8..0x11d923c: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 69 basic blocks (5 unwind)
    }

    // vtable[46] @ 0x81bc14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 16;
        // 0x81bc14..0x81bc1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x81bc1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(this);
        // 0x81bc1c..0x81bc20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0x11d9994 (12 bytes, 3 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL";
        // 0x11d9994..0x11d99a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x81bc20 (12 bytes, 3 instructions)
    // strings: ["impact"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "impact";
        // 0x81bc20..0x81bc2c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x81bc2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x81bc2c..0x81bc34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x11d99a0 (12 bytes, 3 instructions)
    // floats: [5000]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11d99a0..0x11d99ac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x11d82f0 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = this->vfunc_52() /* GridSquareCoveringFlame::vfunc_52 */;
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_11d8380;
                goto loc_11d8390;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_11d8380:
            memcpy@plt(x22, x20, x21);
            loc_11d8390:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_1232824(arg1, sp, 2);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x11d82f0..0x11d8404: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[56] @ 0x81bc3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 32;
        // 0x81bc3c..0x81bc44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x11d8db8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e204(arg1);
        return (((int32_t)((~((int32_t)(call_0_1))))) & 1);
        // 0x11d8db8..0x11d8dd8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xabb948 (32 bytes, 8 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(arg1)) + (((int32_t)((5 - ((int32_t)(arg0))))) * -16000)))) + 300000);
        // 0xabb948..0xabb968: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11d7924 (224 bytes, 56 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d7924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GridSquareCoveringFlame") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GridSquareCoveringFlame");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11d7a0c, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11d7924..0x11d7a04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11d923c (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d923c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 144));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 144));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            std::string sso_0 = "animation3";
            sub_1232824(x20, sp, 0);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x19, sp);
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0x11d923c..0x11d938c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x11d938c (1056 bytes, 264 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d938c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0xa0)); // 0x11d9400
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0xa0)) {
                *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
                auto call_4_1 = sub_ce4d8c();
                auto call_4_2 = sub_1230edc();
                auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
                auto call_4_4 = operator_new@plt(48);
                local_40 = (int64_t)(call_4_4);
                *(uint8_t*)((char*)(call_4_4) + 0x22) = 69;
                *(uint16_t*)((char*)(call_4_4) + 0x20) = 19529;
                *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_4_4) = *(__int128*)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE");
                *(__int128*)((char*)(call_4_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE") + 0x10);
                *(uint8_t*)((char*)(call_4_4) + 0x23) = 0;
                sub_105cef0(&local_30, /* sret_x8= */ &local_18);
                x20 = (int64_t)(call_4_3);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                local_18 = 0;
                local_18 = 18;
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                std::string sso_18 = "animation";
                sub_1230928(&local_30, &sso_18, 0);
                sso_18 = "animation2";
                sub_1230b0c(&local_30, &sso_18, 0, 3.4028235e+38f);
                sub_1232950(x20, &local_30);
                sub_9b1544((arg0 + 164), /* sret_x8= */ &local_18);
                d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d95c0
                *(double*)(&local_8) = d0;
                sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
                sub_12325f8(x20, 1);
                auto call_14_5 = sub_abb948(*(int32_t*)((char*)(arg0) + 0xa8), 1);
                *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_14_5));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
                sub_14d90fc(&local_8, sp);
                sub_14d91c8((arg0 + 144), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_14_11 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_14_11);
                if (arg0 != 0) {
                    x8 = (int64_t)(local_38);
                    if (x8 != arg0) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x20));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg0 != x8);
                        x0 = (int64_t)(local_30);
                        goto loc_11d9670;
                    }
                    x0 = (int64_t)(arg0);
                    loc_11d9670:
                    auto call_22_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_22_1);
                }
            }
        }
        return x0;
        // 0x11d938c..0x11d97ac: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 56 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x24a5590) ---
    //   [0] 0x11d787c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d7a04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81bb64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x11d993c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x11d80c0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x11d97ac  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x81bc0c  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x11d8dd8  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x81bc14  own implementation (rendered above); introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x81bc1c  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [51] 0x11d9994  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [52] 0x81bc20  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [53] 0x81bc2c  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [54] 0x11d99a0  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [55] 0x11d82f0  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [56] 0x81bc3c  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [57] 0x11d8db8  own implementation (rendered above); introduced by GridSquareCoveringFlame
};
