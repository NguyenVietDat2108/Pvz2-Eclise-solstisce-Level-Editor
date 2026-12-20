// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CrazyNPC | VTable: 0x2497900 (50 virtual slots) | type_info 0x2497ac0
// C++ name: CrazyNPC
// Inheritance (RTTI primary bases): CrazyNPC -> Sexy::RtObject
// Output group: other
// All direct bases: Sexy::RtObject@+0x0, Renderable@+0x8
// Secondary vtable 0x2497aa0 (offset_to_top -8, 4 slots): 0x1114780, 0x11147ac, 0x1116430, 0x5c2384
#pragma once
#include "../../arm64_intrinsics.h"

class CrazyNPC : public Sexy_RtObject {
public:
    // Member Fields (30 RtClass / accessed offsets):
    float f32_4; // +0x4
    float f32_8; // +0x8
    float f32_c; // +0xc
    uint8_t u8_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_18; // +0x18
    __int128 u8_1c; // +0x1c
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    __int128 u8_40; // +0x40
    __int128 u8_4c; // +0x4c
    int64_t ptr_60; // +0x60
    int32_t i32_70; // +0x70
    int32_t i32_78; // +0x78
    __int128 u8_7c; // +0x7c
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158

    // vtable[0] @ 0x1113478 (104 bytes, 26 instructions)
    // strings: ["CrazyNPC"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b638));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b638) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("CrazyNPC", call_1_2, g_data_0x11134e0);
            sub_1113520();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b638));
        }
        return x0;
        // 0x1113478..0x11134e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1114148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1114148..0x1114150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11146a4 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_CrazyNPC), 1, (&vtable_CrazyNPC + 432));
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_28 = 0;
        }
        if (((this->u8_148) & 1) != 0) {
            operator_delete@plt(this->ptr_158);
        }
        x20 = (int64_t)(this->ptr_128);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_130);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_128);
                goto loc_111473c;
            }
            x0 = (int64_t)(x20);
            loc_111473c:
            this->ptr_130 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_110) & 1) != 0) {
            operator_delete@plt(this->ptr_120);
        }
        RtWeakPtr_Reset_0x14d9154((this + 56));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11146a4..0x1114780: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1114788 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CrazyNPC_vfunc_2_0x11146a4(this);
        return operator_delete@plt(this);
        // 0x1114788..0x11147ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1114808 (644 bytes, 161 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->u8_140 = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)((this + 56));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1114888;
            }
        }
        x21 = 0;
        loc_1114888:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x28));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_11148ac;
            goto loc_11149e8;
        }
        if (*(int64_t*)((char*)(x21) + 0x30) != 0) {
            loc_11148ac:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_105cef0((x21 + 40), /* sret_x8= */ &local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_16_2 = sub_9d8dac();
            auto call_16_3 = sub_9da30c(x21, call_16_2);
            this->ptr_28 = call_16_3;
            x22 = (int64_t)(call_16_4);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_9e08ac(x21, *(uint8_t*)((char*)(x20) + 0x99));
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_11149e8:
        this->vfunc_13(2) /* CrazyNPC::vfunc_13 */;
        auto vcall_21_2 = this->vfunc_13(3) /* CrazyNPC::vfunc_13 */;
        x0 = (int64_t)(vcall_21_2);
        return x0;
        // 0x1114808..0x1114a8c: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // vtable[8] @ 0x1114a9c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 176));
        x21 = (int64_t)(this->i32_78);
        do {
            if (this->ptr_c8 == 0) {
                if (this->ptr_b8 == 0) {
                    loc_1114ae4:
                    return x0;
                }
            }
            auto vcall_3_1 = ((auto(*)(...))(this->ptr_d8))(x20);
            bool cond_3 = (((int32_t)(this->i32_78)) != ((int32_t)x21));
            x0 = (int64_t)(vcall_3_1);
            x21 = (int64_t)(((int32_t)(this->i32_78)));
        } while (cond_3);
        goto loc_1114ae4;
        // 0x1114a9c..0x1114af4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1114b4c (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_154e9ac(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 56));
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_1114c14;
                sub_1114c5c(this, arg1);
                goto loc_1114c14;
            }
            sub_1115618(this, arg1);
            goto loc_1114c14;
        }
        sub_1115dc4(this, arg1);
        loc_1114c14:
        auto call_10_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x1114b4c..0x1114c5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x11147d4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            this->ptr_28 = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x11147d4..0x1114808: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1118548 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 56));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((this + 56));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                loc_1118610:
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_12_1);
                if ((uint64_t)(x24) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3) * x25))) {
                    auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, x20, /* sret_x8= */ sp);
                    auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_13_1);
                    x26 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x60));
                    if (((call_13_3) & 1) == 0) {
                        auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                        auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                        x0 = (int64_t)(call_14_2);
                        if (x0 != 0) {
                            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                            x21 = (int64_t)(call_15_1);
                            goto loc_11185f0;
                        }
                    }
                    x21 = 0;
                    goto loc_11185f0;
                }
            }
        }
        return x0;
        loc_11185f0: // loop header
        RtWeakPtr_Reset_0x14d9154(sp);
        ((auto(*)(...))(x26))(this, (*(int64_t*)((char*)(x21) + 0xa0) + x23));
        x23 = (int64_t)((x23 + 24));
        x24 = (int64_t)((x24 + 1));
        goto loc_1118610;
        // 0x1118548..0x111872c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // vtable[12] @ 0x111872c (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_130);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(this->ptr_128);
        if (x0->ptr_130 != x0->ptr_128) {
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
                        if (x22 == 0) goto loc_11187ec;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_11187e0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_11187ec;
                    }
                    if (x22 == 0) goto loc_11187ec;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_11187ec;
                }
                loc_11187e0:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x20);
        }
        loc_11187ec:
        if (x20 == x24) {
            if (x20 != this->ptr_138) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_1118840;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x20) = *(__int128*)(arg1);
                goto loc_111889c;
            }
            return sub_5ac6ac((this + 296), arg1);
        }
        loc_11188a8:
        return x0;
        loc_1118840:
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_1118888;
                goto loc_1118898;
            }
            auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_21_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_1118888:
            auto call_22_1 = memcpy@plt(x20, x21, x22);
            x0 = (int64_t)(call_22_1);
            loc_1118898:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_111889c:
            this->ptr_130 = (this->ptr_130 + 24);
            goto loc_11188a8;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x111872c..0x11188c4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1118988 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0, local_a0 = 0, local_b0 = 0;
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
        auto vcall_2_1 = this->vfunc_0() /* CrazyNPC::vfunc_0 */;
        auto call_2_2 = sub_1118ad0(x21, vcall_2_1);
        sub_1118b60(call_2_2, ((int32_t)x20), this, /* sret_x8= */ &local_8);
        auto call_2_4 = sub_1118d34((this + 0x78), &local_8);
        x0 = (int64_t)(call_2_4);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->i32_70 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        }
        if (((local_a0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1118988..0x1118ad0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x1118e3c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_128 != x0->ptr_130) {
            return sub_956910(*(int64_t*)(0x2593760), (x0 + 296));
        }
        return x0;
        // 0x1118e3c..0x1118e64: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1118e64 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)((this + 296));
        if (x0->ptr_128 != x0->ptr_130) {
            auto call_1_1 = sub_9572e8(*(int64_t*)(0x2593760), x20);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_1118ea4:
                return x0;
            }
        }
        if (((int32_t)(this->i32_78)) == 0) goto loc_1118eb0;
        goto loc_1118ea4;
        loc_1118eb0:
        if (this->ptr_128 != this->ptr_130) {
            sub_956fec(*(int64_t*)(0x2593760), x20);
        }
        return this->vfunc_13(1) /* CrazyNPC::vfunc_13 */;
        // 0x1118e64..0x1118eec: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1118eec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1118eec..0x1118ef0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1118ef0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1118ef0..0x1118ef4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1118ef4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_7() /* CrazyNPC::vfunc_7 */;
        // 0x1118ef4..0x1118f00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1118f00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1118f00..0x1118f04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1118f04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1118f04..0x1118f08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1118f08 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x1118f08..0x1118f80: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x1118f80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1118f80..0x1118f84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1118f84 (868 bytes, 217 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((this + 56));
        x21 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_28) + 0x20)) + 0x68)));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_111900c;
            }
        }
        x22 = 0;
        loc_111900c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_153ff38(x21, (x22 + 424));
        x22 = (int64_t)(((int32_t)(call_4_2)));
        x23 = (int64_t)(call_4_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if (((int32_t)x22) != -1) {
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x111667c);
            local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, (x23 + 424), 0, &local_38);
        } else {
            local_8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x21, (x23 + 232), 0, &local_8);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xb8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1119230;
            loc_111916c: // loop header
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x21 == 0) {
                auto call_18_1 = operator_new@plt(72);
                memset@plt(call_18_1, 0, 72);
                *(int64_t*)(call_18_1) = &vtable_AudioMgr;
                *(int64_t*)((call_18_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_18_1;
                *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
                auto call_18_3 = operator_new@plt(16);
                *(int32_t*)(call_18_3) = 0;
                *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
                *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            auto call_19_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_1, x20, /* sret_x8= */ sp);
            auto call_19_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_19_1);
            if (((call_19_3) & 1) != 0) goto loc_1119244;
            auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_20_1)));
            x0 = (int64_t)(call_20_2);
            if (x0 == 0) goto loc_1119244;
            auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_21_1);
            goto loc_1119248;
        }
        if (*(int64_t*)((char*)(x21) + 0xc0) != 0) goto loc_111916c;
        loc_1119230:
        if (((this->u8_10) & 1) == 0) {
            loc_1119238: // loop header
            this->i32_14 = 0;
            this->u8_10 = 0;
        } else {
            loc_1119268:
            *(int32_t*)(this->ptr_20) = 0;
            this->ptr_18 = 0;
        }
        return x0;
        loc_1119244:
        x20 = 0;
        loc_1119248:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_26_2 = sub_a38b88(x21, (x20 + 184), 0);
        x0 = (int64_t)(call_26_2);
        if (((this->u8_10) & 1) == 0) goto loc_1119238;
        goto loc_1119268;
        // 0x1118f84..0x11192e8: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // vtable[24] @ 0x11192e8 (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
            x21 = (int64_t)(call_3_2);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
            auto call_7_2 = sub_9dcb30(x20, (x21 + 424));
            x0 = (int64_t)(call_7_2);
            if (((x0) & 1) == 0) {
                this->vfunc_13(5) /* CrazyNPC::vfunc_13 */;
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1113404);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_8_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_8_2));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_9_1 = x21->vfunc_5(this);
                        x0 = (int64_t)(vcall_9_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_12_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        // 0x11192e8..0x111948c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[25] @ 0x111948c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111948c..0x1119490: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x1119490 (812 bytes, 203 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((this + 56));
        x21 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_28) + 0x20)) + 0x68)));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_1119518;
            }
        }
        x22 = 0;
        loc_1119518:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_153ff38(x21, (x22 + 472));
        if (((int32_t)(call_4_2)) != -1) {
            x22 = (int64_t)(call_5_1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1118318);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, (x22 + 472), 0, &local_8);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x0 = (int64_t)(call_14_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xd0));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1119704;
            loc_1119640: // loop header
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x21 == 0) {
                auto call_17_1 = operator_new@plt(72);
                memset@plt(call_17_1, 0, 72);
                *(int64_t*)(call_17_1) = &vtable_AudioMgr;
                *(int64_t*)((call_17_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x24) + 0x180) = call_17_1;
                *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
                auto call_17_3 = operator_new@plt(16);
                *(int32_t*)(call_17_3) = 0;
                *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
                *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
            }
            auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, x20, /* sret_x8= */ sp);
            auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x22 = (int64_t)(call_18_1);
            if (((call_18_3) & 1) != 0) goto loc_1119718;
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 == 0) goto loc_1119718;
            auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_20_1);
            goto loc_111971c;
        }
        if (*(int64_t*)((char*)(x21) + 0xd8) != 0) goto loc_1119640;
        loc_1119704:
        if (((this->u8_10) & 1) == 0) {
            loc_111970c: // loop header
            this->i32_14 = 0;
            this->u8_10 = 0;
        } else {
            loc_111973c:
            *(int32_t*)(this->ptr_20) = 0;
            this->ptr_18 = 0;
        }
        return x0;
        loc_1119718:
        x20 = 0;
        loc_111971c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_25_2 = sub_a38b88(x21, (x20 + 208), 0);
        x0 = (int64_t)(call_25_2);
        if (((this->u8_10) & 1) == 0) goto loc_111970c;
        goto loc_111973c;
        // 0x1119490..0x11197bc: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // vtable[27] @ 0x11197bc (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
            x21 = (int64_t)(call_3_2);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
            auto call_7_2 = sub_9dcb30(x20, (x21 + 472));
            x0 = (int64_t)(call_7_2);
            if (((x0) & 1) == 0) {
                this->vfunc_13(11) /* CrazyNPC::vfunc_13 */;
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1113408);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_8_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_8_2));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_9_1 = x21->vfunc_5(this);
                        x0 = (int64_t)(vcall_9_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_12_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        // 0x11197bc..0x1119960: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x1119960 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1119960..0x1119964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1119964 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_11199d8;
            }
        }
        x21 = 0;
        loc_11199d8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((x21 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xf0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1119ae8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0xf8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_1119a58;
                goto loc_1119a68;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_1119a58:
            memcpy@plt(x22, x21, x20);
            loc_1119a68:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_13_1 = sub_9dcb30(this->ptr_28, sp);
        x0 = (int64_t)(call_13_1);
        if (((x0) & 1) == 0) {
            local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_14_1 = sub_9dbedc(this->ptr_28, sp, 0, &local_28);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_1119ae8:
        throw_length_error_0x5ac64c(sp);
        // 0x1119964..0x1119b28: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[30] @ 0x1119b28 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x1119b28..0x1119ba0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x1119ba0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1119ba0..0x1119ba4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x1119ba4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1116960(this);
        // 0x1119ba4..0x1119ba8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1119ba8 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x1119ba8..0x1119c20: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x1119c20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1119c20..0x1119c24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x1119c24 (524 bytes, 131 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 56));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_1119c9c;
            }
        }
        x20 = 0;
        loc_1119c9c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) == 0) {
            x22 = (int64_t)(call_5_1);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c0))) & 1) == 0) {
                if (((this->u8_148) & 1) == 0) goto loc_1119d30;
                loc_1119d1c: // loop header
                goto loc_1119d38;
            }
            if (((this->u8_148) & 1) != 0) goto loc_1119d1c;
            loc_1119d30:
            loc_1119d38:
            sub_14d5764(/* sret_x8= */ &local_8);
            *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x11183e8);
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_14_2 = sub_9dbce4(x20, &local_8, 0, &local_28);
            x0 = (int64_t)(call_14_2);
            if (((local_8) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_15_1);
            }
        }
        if (((this->u8_10) & 1) == 0) {
            this->i32_14 = 0;
            this->u8_10 = 0;
        } else {
            *(int32_t*)(this->ptr_20) = 0;
            this->ptr_18 = 0;
        }
        return x0;
        // 0x1119c24..0x1119e30: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[36] @ 0x1119e30 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != 0) {
            this->vfunc_13(8) /* CrazyNPC::vfunc_13 */;
            auto vcall_9_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1113404);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_9_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_9_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_9_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_10_1 = x21->vfunc_5(this);
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_13_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0x1119e30..0x1119fc8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[37] @ 0x1119fc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1119fc8..0x1119fcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x1119fcc (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 56));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_111a044;
            }
        }
        x20 = 0;
        loc_111a044:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) == 0) {
            x22 = (int64_t)(call_5_1);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x100))) & 1) == 0) {
                if (((this->u8_148) & 1) == 0) goto loc_111a0d8;
                loc_111a0c4: // loop header
                goto loc_111a0e0;
            }
            if (((this->u8_148) & 1) != 0) goto loc_111a0c4;
            loc_111a0d8:
            loc_111a0e0:
            sub_14d5764(/* sret_x8= */ &local_8);
            local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_14_2 = sub_9dbedc(x20, &local_8, 0, &local_28);
            x0 = (int64_t)(call_14_2);
            if (((local_8) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x1119fcc..0x111a198: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[39] @ 0x111a198 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x111a198..0x111a210: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x111a210 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111a210..0x111a214: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x111a214 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1116960(this);
        // 0x111a214..0x111a218: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x111a218 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, ((TimeMgr*)(x20))->m_curTime, ((TimeMgr*)(x20))->m_deltaTime);
        }
        return x0;
        // 0x111a218..0x111a290: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x111a290 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111a290..0x111a294: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x111a294 (692 bytes, 173 instructions)
    // strings: ["Play_VO_CrazyDave_Taco_Chomp"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 56), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((this + 56));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_111a30c;
            }
        }
        x20 = 0;
        loc_111a30c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != 0) {
            if (((this->u8_10) & 1) != 0) goto loc_111a4b4;
            loc_111a324: // loop header
            this->i32_14 = 0;
            this->u8_10 = 0;
            goto loc_111a4c0;
        }
        x22 = (int64_t)(call_7_1);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x118))) & 1) == 0) {
            if (((this->u8_148) & 1) == 0) goto loc_111a3b4;
            loc_111a3a0: // loop header
            goto loc_111a3bc;
        }
        if (((this->u8_148) & 1) != 0) goto loc_111a3a0;
        loc_111a3b4:
        loc_111a3bc:
        sub_14d5764(/* sret_x8= */ &local_8);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x1118498);
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(x20, &local_8, 0, &local_28);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_20_1 = sub_a38d18(x8, "Play_VO_CrazyDave_Taco_Chomp", 0);
        x0 = (int64_t)(call_20_1);
        if (((this->u8_10) & 1) == 0) goto loc_111a324;
        loc_111a4b4:
        *(int32_t*)(this->ptr_20) = 0;
        this->ptr_18 = 0;
        loc_111a4c0:
        return x0;
        // 0x111a294..0x111a548: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[45] @ 0x111a548 (408 bytes, 102 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != 0) {
            this->vfunc_13(5) /* CrazyNPC::vfunc_13 */;
            auto vcall_9_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1113404);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_9_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_9_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_9_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_10_1 = x21->vfunc_5(this);
                    x0 = (int64_t)(vcall_10_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_13_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0x111a548..0x111a6e0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[46] @ 0x111a6e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111a6e0..0x111a6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x111a6e4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_128 != x0->ptr_130) {
            return sub_957370(*(int64_t*)(0x2593760), (x0 + 296));
        }
        return x0;
        // 0x111a6e4..0x111a70c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x111a70c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111a70c..0x111a710: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x111a710 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x111a710..0x111a714: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1113520 (3112 bytes, 778 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1113520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_28 = 0;
                local_30 = 0;
                local_28 = 16;
                local_38 = 0;
                x0->vfunc_5(&local_28, g_data_0x1114150, 352, 0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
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
        if (*(int64_t*)(&g_data_0x258b638) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x638) = call_7_1;
            auto call_7_2 = sub_1639f80();
            call_7_1->vfunc_8("CrazyNPC", call_7_2, g_data_0x11134e0);
            sub_1113520();
        }
        auto call_8_1 = sub_111420c(x19);
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        *(__int128*)(&local_38) = *(__int128*)(&"p") /* rodata 0x1b96520: i32x4={112, 0, 1, 0} */;
        local_19 = 0x676e6964;
        *(__int128*)(&local_68) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_CrazyNPCState);
        std::string sso_10 = "CNPC_Loading";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_11143e8(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1_CrazyNPCState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "CNPC_Initializing";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba0270) /* rodata 0x1ba0270: i32x4={136, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba0280) /* rodata 0x1ba0280: i32x4={144, 0, 1, 0} */;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 17);
        sub_11143e8(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        sso_10 = "CNPC_Ready";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 10);
        sub_11143e8(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "CNPC_State_Entering";
        local_10 = 38;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        local_21 = 0x676e69;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19, /* sret_x8= */ &local_28);
        sub_11143e8(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CNPC_State_Leaving";
        local_10 = 36;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        local_21 = 26478;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d940) /* rodata 0x1b8d940: i32x4={224, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_11143e8(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d950) /* rodata 0x1b8d950: i32x4={232, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d960) /* rodata 0x1b8d960: i32x4={240, 0, 1, 0} */;
        sso_10 = "CNPC_State_Idle";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d970) /* rodata 0x1b8d970: i32x4={248, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_11143e8(x19, 5, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CNPC_State_Talking";
        local_10 = 36;
        local_28 = 6;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d980) /* rodata 0x1b8d980: i32x4={256, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d990) /* rodata 0x1b8d990: i32x4={264, 0, 1, 0} */;
        local_21 = 26478;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9a0) /* rodata 0x1b8d9a0: i32x4={272, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_11143e8(x19, 6, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_36_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_36_1) + 0xf) = *(int64_t*)((char*)("CNPC_State_HoldingEnter") + 0xf);
        *(__int128*)(call_36_1) = *(__int128*)("CNPC_State_HoldingEnter");
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9b0) /* rodata 0x1b8d9b0: i32x4={280, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_36_1) + 0x17) = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9c0) /* rodata 0x1b8d9c0: i32x4={288, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9d0) /* rodata 0x1b8d9d0: i32x4={296, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_36_1, 23);
        sub_11143e8(x19, 7, &local_28);
        x20 = (int64_t)(call_36_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        sso_10 = "CNPC_State_HoldingIdle";
        local_28 = 8;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9e0) /* rodata 0x1b8d9e0: i32x4={304, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9f0) /* rodata 0x1b8d9f0: i32x4={312, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da00) /* rodata 0x1b8da00: i32x4={320, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        sub_11143e8(x19, 8, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_42_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
        *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)((char*)("CNPC_State_HoldingTalking") + 0x9);
        local_28 = 9;
        *(__int128*)(call_42_1) = *(__int128*)("CNPC_State_HoldingTalking");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da10) /* rodata 0x1b8da10: i32x4={328, 0, 1, 0} */;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da20) /* rodata 0x1b8da20: i32x4={336, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da30) /* rodata 0x1b8da30: i32x4={344, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_42_1, 25, /* sret_x8= */ &local_28);
        sub_11143e8(x19, 9, &local_28);
        x20 = (int64_t)(call_42_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        sso_10 = "CNPC_State_HoldingEat";
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da40) /* rodata 0x1b8da40: i32x4={352, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da50) /* rodata 0x1b8da50: i32x4={360, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba1c80) /* rodata 0x1ba1c80: i32x4={368, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_11143e8(x19, 10, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_19 = 100;
        local_10 = 18;
        local_28 = 11;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba1c90) /* rodata 0x1ba1c90: i32x4={376, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7730) /* rodata 0x1ba7730: i32x4={384, 0, 1, 0} */;
        sso_10 = "CNPC_Dead";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7740) /* rodata 0x1ba7740: i32x4={392, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 9, /* sret_x8= */ &sso_10);
        auto call_48_2 = sub_11143e8(x19, 11, &local_28);
        x0 = (int64_t)(call_48_2);
        if (((local_c0) & 1) != 0) {
            auto call_49_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_49_1);
        }
        return x0;
        // 0x1113520..0x1114148: 778 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 51 stack-frame save/restore/adjust; 87 basic blocks (23 unwind)
    }

    // helper @ 0x111420c (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111420c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_111429c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_1114294;
                goto loc_111430c;
            }
            if ((nzcv & 2u) != 0u) goto loc_11142d0;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_11142d0;
            x25 = (int64_t)(x8);
            goto loc_111429c;
        }
        x25 = (int64_t)(x24);
        loc_11142d0:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_11142d8: // loop header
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
        loc_1114334:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_1114340: // loop header
            auto call_21_1 = sub_1118ad0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_1114340;
                goto loc_11143b4;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_11143e8(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_11143b4:
        return x19;
        loc_1114294: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_111429c;
        loc_111430c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_11142d8;
        }
        goto loc_1114334;
        // 0x111420c..0x11143e8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x11143e8 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11143e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_CrazyNPCState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_CrazyNPCState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_11144d8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_1114534;
        }
        return sub_111a714(arg0, x2);
        loc_11144d8:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1114520;
                goto loc_1114530;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_1114520:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_1114530:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1114534:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x11143e8..0x111455c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1114c5c (2492 bytes, 623 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1114c5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        double d1 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        *(int32_t*)((char*)(arg1) + 0x10) = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x1114ca8
        *(float*)((char*)(arg1) + 0x14) = s0;
        x8 = (int64_t)(*(uint8_t*)((this + 0x10)));
        x24 = (int64_t)((this + 0x10));
        x25 = 0x2593760;
        x26 = (int64_t)(__tp_idr_el0());
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_1114d24;
            loc_1114cc0: // loop header
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x258b610, /* sret_x8= */ &local_48);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_48, /* sret_x8= */ &local_70);
            auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)(call_2_1);
            if (((call_2_4) & 1) != 0) goto loc_1114d2c;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_1114d2c;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x21 = (int64_t)(call_4_1);
            goto loc_1114d30;
        }
        if (this->ptr_18 != 0) goto loc_1114cc0;
        loc_1114d24:
        x21 = (int64_t)((this + 56));
        loc_111528c:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x98))) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x25)) + 0xf4))); // 0x11152f0
        } else {
            s0 = (float)(0.0f);
        }
        *(float*)((char*)(arg1) + 0x10) = s0;
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x22) + 0x90));
        x23 = (int64_t)(call_70_3);
        x24 = 0x25a4618;
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_74_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_74_2, x21, /* sret_x8= */ &local_70);
        auto call_74_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        int64_t prev_x22_74 = x22;
        x22 = (int64_t)(call_74_2);
        x23 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x23) + 0x99))) == 0) ? ((int32_t)((-((int32_t)prev_x22_74)))) : ((int32_t)prev_x22_74)));
        if (((call_74_4) & 1) == 0) {
            auto call_75_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_75_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_75_1)));
            x0 = (int64_t)(call_75_2);
            if (x0 != 0) {
                auto call_76_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_76_1);
                goto loc_111541c;
            }
        }
        x21 = 0;
        loc_111541c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_78_2 = sub_6d0dc0(*(int64_t*)(x24), *(int32_t*)((char*)(x21) + 0x94));
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x23)), 1, ((int32_t)((-((int32_t)(call_78_2)))))))); // 0x1115440
        double fv78_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        auto call_78_4 = sub_9dcc7c(this->ptr_28, arg1, fv78_3, d1);
        x0 = (int64_t)(call_78_4);
        return x0;
        loc_1114d2c:
        x21 = 0;
        loc_1114d30:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x21 != 0) {
            auto call_9_1 = sub_152282c();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x22 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        } else {
            x22 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_11_2);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 56));
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x98))) != 0) {
            auto call_16_1 = sub_1523624(x22);
            auto call_16_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 185);
            auto v16_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x25)) + 0xf4))) - ((int32_t)(call_16_1))))) - (((int32_t)(call_16_2)) << 1));
            auto call_16_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 185);
            auto call_16_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), -460);
            sub_155029c(arg1, x22, ((int32_t)((((int32_t)(v16_3)) + ((int32_t)(call_16_4))))), ((int32_t)(call_16_5)), 1);
            x28 = (int64_t)(v16_3);
        } else {
            auto call_17_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 185);
            auto call_17_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -460);
            sub_154fec4(arg1, x22, ((int32_t)(((int32_t)(call_17_1)))), ((int32_t)(call_17_2)));
            x28 = 0;
        }
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        if (((this->vtable) & 1) == 0) {
            local_80 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_70) = this->vtable;
        } else {
            sub_5b5b84(&local_70, this->ptr_20, this->ptr_18);
        }
        auto call_21_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), 197);
        auto call_21_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -460);
        auto call_21_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 259);
        auto call_21_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 140);
        local_60 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_21_1)))) + ((int32_t)x28)))));
        local_64 = (int64_t)(((int32_t)(((int32_t)(call_21_2)))));
        x8 = (int64_t)((((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) << 2));
        x24 = (int64_t)((&local_70 | 4));
        x25 = 0x25a4618;
        x27 = (int64_t)(((((local_70) & 1) == 0) ? (&local_70 | 4) : local_80));
        if (x8 >= 28) {
            x0 = (int64_t)(x27);
            x22 = (int64_t)("{");
            x26 = (int64_t)((x27 + x8));
            loc_1114f3c: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_24_1 = wmemchr@plt(x0, 123);
                x23 = (int64_t)(call_24_1);
                if (x23 != 0) {
                    auto call_25_1 = wmemcmp@plt(x23, x22, 7);
                    if (((int32_t)(call_25_1)) != 0) {
                        x0 = (int64_t)((x23 + 4));
                        x8 = (int64_t)((x26 - (x23 + 4)));
                        if ((x26 - x0) >= 28) goto loc_1114f3c;
                        goto loc_1115074;
                    }
                    if (x23 != x26) {
                        if ((x23 - x27) != -4) {
                            local_30 = 0;
                            local_38 = 0;
                            local_40 = 0;
                            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
                            sub_14a4c04(&local_70, "{", &local_30, /* sret_x8= */ &local_48);
                            if (((local_70) & 1) == 0) {
                                local_74 = 0;
                                local_70 = 0;
                            } else {
                                *(int32_t*)(local_80) = 0;
                                local_78 = 0;
                            }
                            sub_5b5f6c(&local_70, 0);
                            local_48 = 0;
                            local_50 = 0;
                            local_80 = (int64_t)(local_58);
                            *(__int128*)(&local_70) = *(__int128*)(&local_48);
                            local_58 = 0;
                            if (((local_30) & 1) != 0) {
                                operator_delete@plt(local_40);
                            }
                            auto call_35_1 = rand@plt();
                            auto v35_2 = (((int32_t)(((((int32_t)(call_35_1)) >= 0) ? ((int32_t)(call_35_1)) : (((int32_t)(call_35_1)) + 1)))) & 0xfffffffe);
                            auto call_35_3 = sub_6d0dc0(*(int64_t*)(x25), (((int32_t)(call_35_1)) - ((int32_t)(v35_2))));
                            local_60 = (int64_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)(call_35_3))))));
                            auto call_35_4 = rand@plt();
                            auto v35_5 = (((int32_t)(((((int32_t)(call_35_4)) >= 0) ? ((int32_t)(call_35_4)) : (((int32_t)(call_35_4)) + 1)))) & 0xfffffffe);
                            auto call_35_6 = sub_6d0dc0(*(int64_t*)(x25), (((int32_t)(call_35_4)) - ((int32_t)(v35_5))));
                            local_64 = (int64_t)(((int32_t)((((int32_t)(local_64)) + ((int32_t)(call_35_6))))));
                        }
                    }
                }
            }
        }
        loc_1115074:
        x8 = (int64_t)((((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78) << 2));
        x27 = (int64_t)(((((local_70) & 1) == 0) ? x24 : local_80));
        if (x8 >= 40) {
            x0 = (int64_t)(x27);
            x22 = (int64_t)("{");
            x24 = (int64_t)((x27 + x8));
            loc_11150a8: // loop header
            if ((((uint64_t)(x8) >> 2) - 9) != 0) {
                auto call_39_1 = wmemchr@plt(x0, 123);
                x23 = (int64_t)(call_39_1);
                if (x23 != 0) {
                    auto call_40_1 = wmemcmp@plt(x23, x22, 10);
                    if (((int32_t)(call_40_1)) == 0) goto loc_1115488;
                    x0 = (int64_t)((x23 + 4));
                    x8 = (int64_t)((x24 - (x23 + 4)));
                    if ((x24 - x0) >= 40) goto loc_11150a8;
                }
            }
        }
        x24 = 1;
        loc_11150ec: // loop header
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x5c));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 2) goto loc_11151a0;
                auto call_50_1 = sub_78dc64(*(int64_t*)(0x2575ae8));
                x22 = (int64_t)(call_50_1);
                goto loc_11151a0;
            }
            auto call_51_1 = sub_78dc64(*(int64_t*)(0x2575b00));
            x22 = (int64_t)(call_51_1);
            goto loc_11151a0;
        }
        auto call_52_1 = sub_78dc64(*(int64_t*)(0x2575ad8));
        x22 = (int64_t)(call_52_1);
        loc_11151a0:
        sub_153bc90(&local_48, 0);
        sub_14a39e8(arg1, &local_70, &local_60, x22, &local_48, 5, 0);
        if (((int32_t)x24) != 0) {
            auto call_54_1 = sub_78dc64(*(int64_t*)(0x2575ab8));
            auto call_54_2 = sub_6d0dc0(*(int64_t*)(x25), 185);
            auto call_54_3 = sub_6d0dc0(*(int64_t*)(x25), -326);
            auto call_54_4 = sub_6d0dc0(*(int64_t*)(x25), 280);
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            sub_153bb9c(&local_8, 0x2575778);
            sub_16b3a3c(call_54_1, arg1, &local_18, 1, &local_8, 0, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_54_2)))) + ((int32_t)x28))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_54_3))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_54_4))))))));
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x25 = 0x2593760;
        goto loc_111528c;
        loc_1115488:
        bool cond_80 = (x23 == x24);
        x24 = 1;
        if (cond_80) goto loc_11150ec;
        if ((x23 - x27) == -4) goto loc_11150ec;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_14a4c04(&local_70, "{", &local_30, /* sret_x8= */ &local_48);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_48 = 0;
        local_50 = 0;
        local_80 = (int64_t)(local_58);
        *(__int128*)(&local_70) = *(__int128*)(&local_48);
        local_58 = 0;
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x24 = 0;
        goto loc_11150ec;
        // 0x1114c5c..0x1115618: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 119 basic blocks (17 unwind)
    }

    // helper @ 0x1115618 (1964 bytes, 491 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1115618(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(uint8_t*)((this + 0x10)));
        x20 = (int64_t)((this + 0x10));
        x25 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1115670;
            goto loc_1115ce4;
        }
        if (this->ptr_18 != 0) {
            loc_1115670:
            *(int32_t*)((char*)(arg1) + 0x10) = 0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0x111568c
            *(float*)((char*)(arg1) + 0x14) = s0;
            auto call_4_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 150.0f);
            auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 110.0f);
            sub_153bc20(&local_b0, 0, 0, 0, 192);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_b0);
            local_28 = (int64_t)(((int32_t)(((int32_t)((-call_4_1))))));
            local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))));
            sub_154ee28(arg1, 0, ((int32_t)(((int32_t)((-call_4_1))))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))), ((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 95.0f);
            auto call_4_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 6.0f);
            auto call_4_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), 175);
            local_24 = (int64_t)(((int32_t)(call_4_7)));
            auto call_4_8 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_8, (this + 56), /* sret_x8= */ &local_b0);
            auto call_4_10 = RtWeakPtr_IsNull_0x14d926c(&local_b0);
            x22 = (int64_t)(((int32_t)(call_4_2)));
            x23 = 0x25a4618;
            x24 = (int64_t)((this + 56));
            x26 = (int64_t)(call_4_8);
            x27 = 0x2593760;
            d8 = (double)(call_4_6);
            d9 = (double)(call_4_5);
            if (((call_4_10) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b0);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b0);
                    x26 = (int64_t)(call_6_1);
                    goto loc_1115788;
                }
            }
            x26 = 0;
            loc_1115788:
            *(__int128*)(&local_30) = (-s9);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x98))) != 0) {
                s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x27)) + 0xf4))); // 0x11157ac
                auto call_9_1 = sub_6d0e88(*(int64_t*)(x23), 6.0f);
                *(__int128*)(&local_10) = (s9 - call_9_1);
                auto call_9_2 = sub_6d0dc0(*(int64_t*)(x23), 175);
                auto call_9_3 = sub_6d0dc0(*(int64_t*)(x23), 10);
                sub_154e9ac(arg1);
                auto call_9_5 = sub_6d0dc0(*(int64_t*)(x23), 175);
                auto v9_6 = ((int32_t)(((int32_t)(((((int32_t)(call_9_5)) >= 0) ? ((int32_t)(call_9_5)) : (((int32_t)(call_9_5)) + 1))))) >> 1);
                d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_9_2))))), 1, ((int32_t)(v9_6))))); // 0x1115818
                double fv9_7 = simd_pack_f32x2((*(float*)(&local_10) - simd_lane_f32(d0, 0)), (*(float*)(&local_30) - simd_lane_f32(d0, 1)));
                auto call_9_8 = sub_6d0dc0(*(int64_t*)(x23), -6, d0, *(__int128*)(&local_30), simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_30)));
                d0 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_9_3))))), 1, ((int32_t)(call_9_8))))); // 0x111583c
                double fv9_9 = simd_pack_f32x2(((*(float*)(&local_10) - simd_lane_f32(d0, 0)) + simd_lane_f32(d0, 0)), ((*(float*)(&local_30) - simd_lane_f32(d0, 1)) + simd_lane_f32(d0, 1)));
                d0 = (double)(fv9_9);
                d1 = (double)(*(double*)((char*)(arg1) + 0x10));
            } else {
                auto call_10_1 = sub_6d0e88(*(int64_t*)(x23), 6.0f);
                *(double*)(&local_10) = call_10_1;
                auto call_10_2 = sub_6d0dc0(*(int64_t*)(x23), -10);
                sub_154e9ac(arg1);
                auto call_10_4 = sub_6d0dc0(*(int64_t*)(x23), 175);
                auto v10_5 = ((int32_t)(((int32_t)(((((int32_t)(call_10_4)) >= 0) ? ((int32_t)(call_10_4)) : (((int32_t)(call_10_4)) + 1))))) >> 1);
                *(__int128*)(&local_30) = (*(__int128*)(&local_30) - ((float)((int32_t)(((int32_t)(v10_5))))));
                auto call_10_6 = sub_6d0dc0(*(int64_t*)(x23), -6, (*(__int128*)(&local_30) - ((float)((int32_t)(((int32_t)(v10_5)))))), *(__int128*)(&local_30));
                double fv10_7 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_10_2))))), 1, ((int32_t)(call_10_6)));
                d0 = (double)(simd_scvtf_2s(fv10_7)); // 0x11158b4
                double fv10_8 = simd_pack_f32x2((*(float*)(&local_10) + simd_lane_f32(d0, 0)), (*(float*)(&local_30) + simd_lane_f32(d0, 1)));
                d0 = (double)(fv10_8);
                d1 = (double)(*(double*)((char*)(arg1) + 0x10));
            }
            d0 = (double)(simd_fcvtzs_2s(d0)); // 0x11158c4
            d0 = (double)(simd_scvtf_2s(d0)); // 0x11158c8
            *(float*)((char*)(arg1) + 0x10) = (s1 + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (simd_lane_f32(d1, 1) + simd_lane_f32(d0, 1));
            sub_9dcc7c(this->ptr_28, arg1);
            sub_154eb48(arg1);
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            if (((this->vtable) & 1) == 0) {
                local_c0 = (int64_t)(this->ptr_10);
                *(__int128*)(&local_b0) = this->vtable;
            } else {
                sub_5b5b84(&local_b0, this->ptr_20, this->ptr_18);
            }
            x8 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) << 2));
            x20 = (int64_t)((&local_b0 | 4));
            x27 = (int64_t)(((((local_b0) & 1) == 0) ? (&local_b0 | 4) : local_c0));
            if (x8 >= 28) {
                x0 = (int64_t)(x27);
                x21 = (int64_t)((x27 + x8));
                x25 = (int64_t)("{");
                loc_1115954: // loop header
                if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                    auto call_17_1 = wmemchr@plt(x0, 123);
                    x26 = (int64_t)(call_17_1);
                    if (x26 != 0) {
                        auto call_18_1 = wmemcmp@plt(x26, x25, 7);
                        if (((int32_t)(call_18_1)) != 0) {
                            x0 = (int64_t)((x26 + 4));
                            x8 = (int64_t)((x21 - (x26 + 4)));
                            if ((x21 - x0) >= 28) goto loc_1115954;
                            goto loc_1115a74;
                        }
                        if (x26 != x21) {
                            if ((x26 - x27) != -4) {
                                local_80 = 0;
                                local_88 = 0;
                                local_90 = 0;
                                sub_5b5b84(&local_80, g_data_0x1c48058, 0);
                                sub_14a4c04(&local_b0, "{", &local_80, /* sret_x8= */ &local_98);
                                if (((local_b0) & 1) == 0) {
                                    local_b4 = 0;
                                    local_b0 = 0;
                                } else {
                                    *(int32_t*)(local_c0) = 0;
                                    local_b8 = 0;
                                }
                                sub_5b5f6c(&local_b0, 0);
                                local_98 = 0;
                                local_a0 = 0;
                                local_c0 = (int64_t)(local_a8);
                                *(__int128*)(&local_b0) = *(__int128*)(&local_98);
                                local_a8 = 0;
                                if (((local_80) & 1) != 0) {
                                    operator_delete@plt(local_90);
                                }
                                auto call_28_1 = rand@plt();
                                auto v28_2 = (((int32_t)(((((int32_t)(call_28_1)) >= 0) ? ((int32_t)(call_28_1)) : (((int32_t)(call_28_1)) + 1)))) & 0xfffffffe);
                                sub_6d0dc0(*(int64_t*)(x23), (((int32_t)(call_28_1)) - ((int32_t)(v28_2))));
                                auto call_28_4 = rand@plt();
                                auto v28_5 = (((int32_t)(((((int32_t)(call_28_4)) >= 0) ? ((int32_t)(call_28_4)) : (((int32_t)(call_28_4)) + 1)))) & 0xfffffffe);
                                sub_6d0dc0(*(int64_t*)(x23), (((int32_t)(call_28_4)) - ((int32_t)(v28_5))));
                            }
                        }
                    }
                }
            }
            loc_1115a74:
            x8 = (int64_t)((((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) << 2));
            x20 = (int64_t)(((((local_b0) & 1) == 0) ? x20 : local_c0));
            if (x8 >= 40) {
                x0 = (int64_t)(x20);
                x21 = (int64_t)((x20 + x8));
                x25 = (int64_t)("{");
                loc_1115aa8: // loop header
                if ((((uint64_t)(x8) >> 2) - 9) != 0) {
                    auto call_32_1 = wmemchr@plt(x0, 123);
                    x26 = (int64_t)(call_32_1);
                    if (x26 != 0) {
                        auto call_33_1 = wmemcmp@plt(x26, x25, 10);
                        if (((int32_t)(call_33_1)) != 0) {
                            x0 = (int64_t)((x26 + 4));
                            x8 = (int64_t)((x21 - (x26 + 4)));
                            if ((x21 - x0) >= 40) goto loc_1115aa8;
                            goto loc_1115b88;
                        }
                        if (x26 != x21) {
                            if ((x26 - x20) != -4) {
                                local_80 = 0;
                                local_88 = 0;
                                local_90 = 0;
                                sub_5b5b84(&local_80, g_data_0x1c48058, 0);
                                sub_14a4c04(&local_b0, "{", &local_80, /* sret_x8= */ &local_98);
                                if (((local_b0) & 1) == 0) {
                                    local_b4 = 0;
                                    local_b0 = 0;
                                } else {
                                    *(int32_t*)(local_c0) = 0;
                                    local_b8 = 0;
                                }
                                sub_5b5f6c(&local_b0, 0);
                                local_98 = 0;
                                local_a0 = 0;
                                local_c0 = (int64_t)(local_a8);
                                *(__int128*)(&local_b0) = *(__int128*)(&local_98);
                                local_a8 = 0;
                                if (((local_80) & 1) != 0) {
                                    operator_delete@plt(local_90);
                                }
                            }
                        }
                    }
                }
            }
            loc_1115b88:
            x25 = (int64_t)RtWeakPtr_Resolve(x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x5c));
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) != 2) goto loc_1115c3c;
                    auto call_50_1 = sub_78dc64(*(int64_t*)(0x2575af0));
                    x24 = (int64_t)(call_50_1);
                    goto loc_1115c3c;
                }
                auto call_51_1 = sub_78dc64(*(int64_t*)(0x2575b08));
                x24 = (int64_t)(call_51_1);
                goto loc_1115c3c;
            }
            auto call_52_1 = sub_78dc64(*(int64_t*)(0x2575ae0));
            x24 = (int64_t)(call_52_1);
            loc_1115c3c:
            local_60 = 0;
            auto v53_1 = (((int32_t)(local_2c)) - (((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(local_24)))))))))) << 1));
            local_70 = (int64_t)(((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(local_24)))))))))));
            local_50 = 0;
            if (((local_b0) & 1) == 0) {
                local_60 = (int64_t)(local_c0);
                *(__int128*)(&local_50) = *(__int128*)(&local_b0);
            } else {
                sub_5b5b84(&local_50, local_c0, local_b8);
            }
            sub_153bc90(&local_40, 1);
            auto call_56_2 = sub_16b41f4(x24, arg1, &local_70, &local_50, 1, 1, &local_40);
            x0 = (int64_t)(call_56_2);
            if (((local_50) & 1) != 0) {
                auto call_57_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_57_1);
            }
            if (((local_b0) & 1) != 0) {
                auto call_59_1 = operator_delete@plt(local_c0);
                x0 = (int64_t)(call_59_1);
            }
        }
        loc_1115ce4:
        return x0;
        // 0x1115618..0x1115dc4: 491 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // helper @ 0x1115dc4 (1644 bytes, 411 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1115dc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_c = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        x8 = (int64_t)(*(uint8_t*)((this + 0x10)));
        x24 = (int64_t)((this + 0x10));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1115e20;
            goto loc_11162b8;
        }
        if (this->ptr_18 != 0) {
            loc_1115e20:
            auto call_4_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 220.0f);
            auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 110.0f);
            sub_153bc20(&local_90, 0, 0, 0, 128);
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_90);
            local_c = (int64_t)(((int32_t)(((int32_t)(call_4_1)))));
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
            sub_154ee28(arg1, 0, ((int32_t)(((int32_t)(call_4_1)))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))), ((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 6.0f);
            auto call_4_6 = sub_6d0dc0(*(int64_t*)(0x25a4618), 175);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            local_8 = (int64_t)(((int32_t)(call_4_6)));
            x23 = (int64_t)(((int32_t)(call_4_2)));
            x28 = 0x25a4618;
            d8 = (double)(call_4_5);
            if (((this->vtable) & 1) == 0) {
                local_a0 = (int64_t)(this->ptr_10);
                *(__int128*)(&local_90) = this->vtable;
            } else {
                sub_5b5b84(&local_90, this->ptr_20, this->ptr_18);
            }
            x8 = (int64_t)((((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) << 2));
            x21 = (int64_t)(((((local_90) & 1) == 0) ? (&local_90 | 4) : local_a0));
            x24 = (int64_t)((&local_90 | 4));
            if (x8 >= 28) {
                x0 = (int64_t)(x21);
                x22 = (int64_t)((x21 + x8));
                x25 = (int64_t)("{");
                loc_1115f28: // loop header
                if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                    auto call_10_1 = wmemchr@plt(x0, 123);
                    x26 = (int64_t)(call_10_1);
                    if (x26 != 0) {
                        auto call_11_1 = wmemcmp@plt(x26, x25, 7);
                        if (((int32_t)(call_11_1)) != 0) {
                            x0 = (int64_t)((x26 + 4));
                            x8 = (int64_t)((x22 - (x26 + 4)));
                            if ((x22 - x0) >= 28) goto loc_1115f28;
                            goto loc_1116048;
                        }
                        if (x26 != x22) {
                            if ((x26 - x21) != -4) {
                                local_60 = 0;
                                local_68 = 0;
                                local_70 = 0;
                                sub_5b5b84(&local_60, g_data_0x1c48058, 0);
                                sub_14a4c04(&local_90, "{", &local_60, /* sret_x8= */ &local_78);
                                if (((local_90) & 1) == 0) {
                                    local_94 = 0;
                                    local_90 = 0;
                                } else {
                                    *(int32_t*)(local_a0) = 0;
                                    local_98 = 0;
                                }
                                sub_5b5f6c(&local_90, 0);
                                local_78 = 0;
                                local_80 = 0;
                                local_a0 = (int64_t)(local_88);
                                *(__int128*)(&local_90) = *(__int128*)(&local_78);
                                local_88 = 0;
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                auto call_21_1 = rand@plt();
                                auto v21_2 = (((int32_t)(((((int32_t)(call_21_1)) >= 0) ? ((int32_t)(call_21_1)) : (((int32_t)(call_21_1)) + 1)))) & 0xfffffffe);
                                sub_6d0dc0(*(int64_t*)(x28), (((int32_t)(call_21_1)) - ((int32_t)(v21_2))));
                                auto call_21_4 = rand@plt();
                                auto v21_5 = (((int32_t)(((((int32_t)(call_21_4)) >= 0) ? ((int32_t)(call_21_4)) : (((int32_t)(call_21_4)) + 1)))) & 0xfffffffe);
                                sub_6d0dc0(*(int64_t*)(x28), (((int32_t)(call_21_4)) - ((int32_t)(v21_5))));
                            }
                        }
                    }
                }
            }
            loc_1116048:
            x8 = (int64_t)((((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) << 2));
            x21 = (int64_t)(((((local_90) & 1) == 0) ? x24 : local_a0));
            if (x8 >= 40) {
                x0 = (int64_t)(x21);
                x22 = (int64_t)((x21 + x8));
                x25 = (int64_t)("{");
                loc_111607c: // loop header
                if ((((uint64_t)(x8) >> 2) - 9) != 0) {
                    auto call_25_1 = wmemchr@plt(x0, 123);
                    x26 = (int64_t)(call_25_1);
                    if (x26 != 0) {
                        auto call_26_1 = wmemcmp@plt(x26, x25, 10);
                        if (((int32_t)(call_26_1)) != 0) {
                            x0 = (int64_t)((x26 + 4));
                            x8 = (int64_t)((x22 - (x26 + 4)));
                            if ((x22 - x0) >= 40) goto loc_111607c;
                            goto loc_111615c;
                        }
                        if (x26 != x22) {
                            if ((x26 - x21) != -4) {
                                local_60 = 0;
                                local_68 = 0;
                                local_70 = 0;
                                sub_5b5b84(&local_60, g_data_0x1c48058, 0);
                                sub_14a4c04(&local_90, "{", &local_60, /* sret_x8= */ &local_78);
                                if (((local_90) & 1) == 0) {
                                    local_94 = 0;
                                    local_90 = 0;
                                } else {
                                    *(int32_t*)(local_a0) = 0;
                                    local_98 = 0;
                                }
                                sub_5b5f6c(&local_90, 0);
                                local_78 = 0;
                                local_80 = 0;
                                local_a0 = (int64_t)(local_88);
                                *(__int128*)(&local_90) = *(__int128*)(&local_78);
                                local_88 = 0;
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                            }
                        }
                    }
                }
            }
            loc_111615c:
            x25 = (int64_t)RtWeakPtr_Resolve((this + 56));
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x5c));
            if (((int32_t)(x8)) != 0) {
                if (((int32_t)x8) != 1) {
                    if (((int32_t)x8) != 2) goto loc_1116210;
                    auto call_43_1 = sub_78dc64(*(int64_t*)(0x2575af0));
                    x25 = (int64_t)(call_43_1);
                    goto loc_1116210;
                }
                auto call_44_1 = sub_78dc64(*(int64_t*)(0x2575b08));
                x25 = (int64_t)(call_44_1);
                goto loc_1116210;
            }
            auto call_45_1 = sub_78dc64(*(int64_t*)(0x2575ae0));
            x25 = (int64_t)(call_45_1);
            loc_1116210:
            local_40 = 0;
            auto v46_1 = (((int32_t)(local_10)) - (((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(local_8)))))))))) << 1));
            local_50 = (int64_t)(((int32_t)(((int32_t)((s8 + ((float)((int32_t)(((int32_t)(local_8)))))))))));
            local_30 = 0;
            if (((local_90) & 1) == 0) {
                local_40 = (int64_t)(local_a0);
                *(__int128*)(&local_30) = *(__int128*)(&local_90);
            } else {
                sub_5b5b84(&local_30, local_a0, local_98);
            }
            sub_153bc90(&local_20, 1);
            sub_16b41f4(x25, arg1, &local_50, &local_30, 1, 1, &local_20);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        loc_11162b8:
        auto v53_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) + 1));
        auto call_53_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -82);
        auto call_53_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 220.0f);
        auto call_53_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), -160);
        *(__int128*)(&local_10) = std::bit_cast<float>(((int32_t)((((int32_t)(call_53_2)) + ((int32_t)(((int32_t)(v53_1))) >> 1)))));
        double fv53_5 = simd_insert_u32(std::bit_cast<float>(((int32_t)((((int32_t)(call_53_2)) + ((int32_t)(((int32_t)(v53_1))) >> 1))))), 1, ((int32_t)(((int32_t)((call_53_3 + ((float)((int32_t)(((int32_t)(call_53_4)))))))))));
        d0 = (double)(simd_scvtf_2s(fv53_5)); // 0x1116328
        double fv53_6 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
        sub_9dcc7c(this->ptr_28, arg1, fv53_6, *(double*)((char*)(arg1) + 0x10));
        auto call_53_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), -160);
        d1 = (double)(simd_neg_2s(simd_insert_u32(*(__int128*)(&local_10), 1, ((int32_t)(call_53_8))))); // 0x1116358
        d1 = (double)(simd_scvtf_2s(d1)); // 0x111635c
        double fv53_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
        x0 = (int64_t)(call_53_8);
        return x0;
        // 0x1115dc4..0x1116430: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 74 basic blocks (7 unwind)
    }

    // helper @ 0x1116960 (1808 bytes, 452 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1116960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x20 = (int64_t)(this->i32_34);
        if (((int32_t)(x20)) == 0) {
            x8 = (int64_t)(this->u8_10);
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(this->ptr_18);
            }
            auto v4_1 = (((uint64_t)(x8) >= (uint64_t)(9)) ? ((int32_t)((((uint64_t)(x8) < (uint64_t)(52)) ? 2 : (2 + 1)))) : (0 + 1));
            x20 = (int64_t)(v4_1);
        }
        x22 = (int64_t)(call_5_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 56));
        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x58))) == 0) {
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            if (((int32_t)((((int32_t)(this->i32_78)) | 1))) == 9) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, x21, /* sret_x8= */ &local_40);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                x22 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_1116aec;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_1116aec;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_13_1);
                goto loc_1116af0;
            }
            x8 = (int64_t)((((int32_t)(this->i32_30)) - 4));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(17)) goto loc_1116e04;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c159a4) + (x8 << 2)) + g_data_0x1c159a4)))))) { // jump table @ 0x1c159a4
                case 0: case 2: case 3: goto loc_1116c4c;
                case 1: case 13: goto loc_1116ce4;
                case 4: case 5: case 6: case 8: case 11: case 17: goto loc_1116b80;
                case 7: case 9: case 10: case 12: case 14: case 15: case 16: goto loc_1116aa0;
                default: goto loc_1116e04;
            }
            loc_1116c4c:
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)((x21 + 328));
            if (&local_20 != x8) {
                auto v43_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x148))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x158) : (x8 + 1));
                auto v43_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x148))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x148)) >> 1) : *(int64_t*)((char*)(x21) + 0x150));
                sub_5afa28(&local_20, v43_1, v43_2);
            }
            x8 = 1;
            x9 = (int64_t)(g_data_0x11170fc);
            loc_1116d78:
            x10 = (int64_t)(this);
            loc_1116d7c: // loop header
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(this->ptr_28, &local_20, 0, &local_48);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_55_1 = sub_111711c(this, this->i32_30, ((int32_t)x20));
        this->i32_34 = 0;
        x0 = (int64_t)(call_55_1);
        return x0;
        loc_1116aa0:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)((x21 + 376));
        if (&local_20 != x8) {
            auto v34_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x178))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x188) : (x8 + 1));
            auto v34_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x178))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x178)) >> 1) : *(int64_t*)((char*)(x21) + 0x180));
            sub_5afa28(&local_20, v34_1, v34_2);
        }
        loc_1116d6c: // loop header
        x8 = 1;
        x9 = (int64_t)(g_data_0x111710c);
        goto loc_1116d78;
        loc_1116aec:
        x21 = 0;
        loc_1116af0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x130))) & 1) == 0) {
            if (((this->u8_148) & 1) == 0) goto loc_1116b24;
            loc_1116b10: // loop header
            goto loc_1116b2c;
        }
        if (((this->u8_148) & 1) != 0) goto loc_1116b10;
        loc_1116b24:
        loc_1116b2c:
        sub_14d5764(/* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x8 = 1;
        x9 = (int64_t)(g_data_0x11170ec);
        x10 = (int64_t)(this);
        goto loc_1116d7c;
        loc_1116b80:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)((x21 + 400));
        if (&local_20 != x8) {
            auto v37_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x190))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1a0) : (x8 + 1));
            auto v37_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x190))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x190)) >> 1) : *(int64_t*)((char*)(x21) + 0x198));
            sub_5afa28(&local_20, v37_1, v37_2);
        }
        goto loc_1116d6c;
        loc_1116ce4:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)((x21 + 352));
        if (&local_20 != x8) {
            auto v50_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x160))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x170) : (x8 + 1));
            auto v50_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x160)) >> 1) : *(int64_t*)((char*)(x21) + 0x168));
            sub_5afa28(&local_20, v50_1, v50_2);
        }
        goto loc_1116d6c;
        loc_1116e04:
        if (((int32_t)x20) != 3) {
            if (((int32_t)x20) == 2) goto loc_1116eb4;
            if (((int32_t)x20) != 1) goto loc_1116f00;
            auto call_60_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_60_1, x21, /* sret_x8= */ &local_8);
            auto call_60_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x22 = (int64_t)(call_60_1);
            if (((call_60_3) & 1) != 0) goto loc_1116f10;
            auto call_61_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_61_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_61_1)));
            x0 = (int64_t)(call_61_2);
            if (x0 == 0) goto loc_1116f10;
            auto call_62_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_62_1);
            goto loc_1116f14;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)((x21 + 400));
        if (&local_20 == x8) goto loc_1116d6c;
        auto v75_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x190))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1a0) : (x8 + 1));
        auto v75_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x190))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x190)) >> 1) : *(int64_t*)((char*)(x21) + 0x198));
        sub_5afa28(&local_20, v75_1, v75_2);
        goto loc_1116d6c;
        loc_1116eb4:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x8 = (int64_t)((x21 + 376));
        if (&local_20 == x8) goto loc_1116d6c;
        auto v78_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x178))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x188) : (x8 + 1));
        auto v78_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x178))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x178)) >> 1) : *(int64_t*)((char*)(x21) + 0x180));
        sub_5afa28(&local_20, v78_1, v78_2);
        goto loc_1116d6c;
        loc_1116f00:
        x8 = 0;
        x9 = 0;
        x10 = 0;
        goto loc_1116d7c;
        loc_1116f10:
        x21 = 0;
        loc_1116f14:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)((x21 + 352));
        if (&local_20 == x8) goto loc_1116d6c;
        auto v72_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x160))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x170) : (x8 + 1));
        auto v72_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x160)) >> 1) : *(int64_t*)((char*)(x21) + 0x168));
        sub_5afa28(&local_20, v72_1, v72_2);
        goto loc_1116d6c;
        // 0x1116960..0x1117070: 452 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 103 basic blocks (16 unwind)
    }

    // helper @ 0x111711c (4604 bytes, 1151 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111711c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(21)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c159ec
                case 0: goto loc_111716c;
                case 1: goto loc_11174b0;
                case 2: goto loc_11172e8;
                case 3: goto loc_1117334;
                case 4: goto loc_1117250;
                case 5: goto loc_11174fc;
                case 6: goto loc_1117548;
                case 7: goto loc_1117380;
                case 8: goto loc_1117594;
                case 9: goto loc_11173cc;
                case 10: goto loc_11175e0;
                case 11: goto loc_111729c;
                case 12: goto loc_1117418;
                case 13: goto loc_111762c;
                case 14: goto loc_1117204;
                case 15: goto loc_1117464;
                case 16: goto loc_11171b8;
                case 17: goto loc_1117678;
                case 18: goto loc_11176c4;
                case 19: goto loc_11177a8;
                case 20: goto loc_1117710;
                case 21: goto loc_111775c;
                default: goto loc_1117f28;
            }
            loc_111716c:
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            x8 = (int64_t)((x20 + 0x60));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5764("Play_VO_%s_Emote_General", /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            loc_1117f18:
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
        }
        loc_1117f28:
        if (((int32_t)x19) != 3) {
            if (((int32_t)x19) == 2) goto loc_1117f70;
            if (((int32_t)x19) != 1) goto loc_11180ac;
            sub_60fb50(&local_20, "_Short", 6);
            goto loc_11180ac;
        }
        sub_60fb50(&local_20, "_Long", 5);
        loc_11180ac:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_253_1 = operator_new@plt(72);
            memset@plt(call_253_1, 0, 72);
            *(int64_t*)(call_253_1) = &vtable_AudioMgr;
            *(int64_t*)((call_253_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_253_1;
            *(int64_t*)((char*)(call_253_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x10) = (call_253_1 + 0x18);
            auto call_253_3 = operator_new@plt(16);
            *(int32_t*)(call_253_3) = 0;
            *(int64_t*)((char*)(call_253_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_253_1 + 56)), call_253_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_253_1 + 48)), call_253_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_253_1) + 0x28) = call_253_3;
            *(int64_t*)((char*)(call_253_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_254_1 = sub_a38b88(x8, &local_20, 0);
        x0 = (int64_t)(call_254_1);
        if (((local_20) & 1) != 0) {
            auto call_255_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_255_1);
        }
        return x0;
        loc_11171b8:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_12", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        loc_111809c:
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        goto loc_11180ac;
        loc_1117204:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_10", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117250:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Emote_Shout", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_111729c:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_07", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11172e8:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x20 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Emote_Playful", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_1117f18;
        loc_1117334:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x20 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Emote_Tired", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_1117f18;
        loc_1117380:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_03", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11173cc:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_05", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117418:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_08", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117464:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_11", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11174b0:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x20 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Emote_Excited", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_1117f18;
        loc_11174fc:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_01", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117548:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_02", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117594:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_04", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11175e0:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_06", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_111762c:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_09", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117678:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_13", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11176c4:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_14", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117710:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_16", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_111775c:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_17", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_11177a8:
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        x8 = (int64_t)((x19 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Play_VO_%s_Special_15", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_20 = 0;
        } else {
            *(uint8_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5c4644(&local_20, 0);
        goto loc_111809c;
        loc_1117f70:
        sub_60fb50(&local_20, "_Med", 4);
        goto loc_11180ac;
        // 0x111711c..0x1118318: 1151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 330 basic blocks (65 unwind)
    }

    // helper @ 0x1118ad0 (144 bytes, 36 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1118ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_1118b50;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_1118ad0(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_1118b54:
                return x0;
            }
            auto call_7_1 = sub_111420c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_1118b54;
        }
        x0 = 0;
        goto loc_1118b54;
        loc_1118b50:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_1118b54;
        // 0x1118ad0..0x1118b60: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1118b60 (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1118b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = &vtable_Sexy_DelegateBase;
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176))))));
        double fv0_1 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)((char*)(sret_x8) + 0x1c) = fv0_1;
        double fv0_2 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = &vtable_Sexy_Delegate1_CrazyNPCState;
        *(__int128*)((char*)(sret_x8) + 0x10) = fv0_2;
        auto v0_3 = *(int64_t*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x30);
        *(int64_t*)((char*)(sret_x8) + 0x30) = v0_3;
        *(int64_t*)((char*)(sret_x8) + 0x38) = &vtable_Sexy_DelegateBase;
        double fv0_4 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)((char*)(sret_x8) + 0x4c) = fv0_4;
        double fv0_5 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x40);
        *(int64_t*)((char*)(sret_x8) + 0x38) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(sret_x8) + 0x40) = fv0_5;
        auto v0_6 = *(int64_t*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x60);
        *(int64_t*)((char*)(sret_x8) + 0x60) = v0_6;
        *(int64_t*)((char*)(sret_x8) + 0x68) = &vtable_Sexy_DelegateBase;
        double fv0_7 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)((char*)(sret_x8) + 0x7c) = fv0_7;
        double fv0_8 = *(__int128*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x70);
        *(int64_t*)((char*)(sret_x8) + 0x68) = &vtable_Sexy_Delegate1_CrazyNPCState;
        *(__int128*)((char*)(sret_x8) + 0x70) = fv0_8;
        auto v0_9 = *(int64_t*)((char*)((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176)))) + 0x90);
        *(int64_t*)((sret_x8 + 0x98)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x98)) + 0x10) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x98)) - 0x8) = v0_9;
        auto v0_10 = *(uint8_t*)(((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((*(int64_t*)(arg0) + ((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(176))) + 0x98));
        x21 = (int64_t)((sret_x8 + 0x98));
        if (((v0_10) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x1)) * 176)));
            x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_2 + (((int32_t)(x1)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_1118cbc;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_1118c88;
                goto loc_1118c98;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0xa0) = x22;
            *(int64_t*)((char*)(sret_x8) + 0xa8) = call_6_1;
            *(int64_t*)((char*)(sret_x8) + 0x98) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1118c88:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1118c98:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)(sret_x8) + 0x20) = arg2;
        *(int64_t*)((char*)(sret_x8) + 0x50) = arg2;
        *(int64_t*)((char*)(sret_x8) + 0x80) = arg2;
        return x0;
        loc_1118cbc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1118b60..0x1118cc4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1118d34 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1118d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(this->vtable);
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (this->ptr_80 == 0) {
                    if (this->ptr_70 == 0) goto loc_1118d88;
                }
                ((auto(*)(...))(this->ptr_90))((this + 104));
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_1118d88:
            this->vtable = ((int32_t)x1);
            this->u8_1c = *(__int128*)((char*)(arg1) + 0x1c);
            this->u8_10 = *(__int128*)((char*)(arg1) + 0x10);
            this->ptr_30 = *(int64_t*)((char*)(arg1) + 0x30);
            this->u8_4c = *(__int128*)((char*)(arg1) + 0x4c);
            this->u8_40 = *(__int128*)((char*)(arg1) + 0x40);
            this->ptr_60 = *(int64_t*)((char*)(arg1) + 0x60);
            this->u8_7c = *(__int128*)((char*)(arg1) + 0x7c);
            this->u8_70 = *(__int128*)((char*)(arg1) + 0x70);
            this->ptr_90 = *(int64_t*)((char*)(arg1) + 0x90);
            if (this != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((this + 152), v7_1, v7_2);
            }
            if (this->ptr_20 == 0) {
                if (this->ptr_10 == 0) goto loc_1118e20;
            }
            ((auto(*)(...))(this->ptr_30))((this + 8), ((int32_t)x19));
            loc_1118e20:
            x0 = 1;
        }
        return x0;
        // 0x1118d34..0x1118e34: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x111a714 (804 bytes, 201 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111a714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_111aa08;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_111a7bc: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_CrazyNPCState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_CrazyNPCState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_CrazyNPCState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_111aa18;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_111a8b0;
                    goto loc_111a8c0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_111a8b0:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_111a8c0:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_CrazyNPCState);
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
        loc_111aa08:
        x21 = 0;
        goto loc_111a7bc;
        loc_111aa18:
        throw_length_error_0x5ac64c(x23);
        // 0x111a714..0x111aa38: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x14a3674 (884 bytes, 221 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a48 = 0;
        sub_153bb8c(((char*)(&local_58) + 16));
        local_58 = (int64_t)(g_data_0x1c48058);
        local_60 = (int64_t)(&local_80);
        *(__int128*)(&local_68) = *(__int128*)(arg4);
        local_78 = 0;
        sub_a3ca18(((int32_t)(((int32_t)(arg5)))), &local_54, &local_50);
        sub_16e7c80(&local_a48);
        s0 = (float)(simd_scvtf(*(float*)(arg2))); // 0x14a3710
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x14a3714
        s2 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x14a3718
        s3 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x14a371c
        sub_16b4f48(arg3, &local_a48, local_54, local_50, arg4, s0, s1, s2, s3, /* sret_x8= */ &local_98);
        sub_16b706c();
        local_40 = 0;
        local_30 = 0;
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_30, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16b76cc(&local_30);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (v5_1 != 0) {
            local_28 = 0;
            x24 = (int64_t)((arg1 + 4));
            x28 = 0;
            loc_14a37ac: // loop header
            x23 = (int64_t)((x28 << 2));
            do {
                x20 = (int64_t)((((((int32_t)x10) & 1) != 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                if (((int32_t)(*(int32_t*)((char*)(x20) + x23))) == 123) {
                    auto call_9_1 = wcschr@plt(((x20 + x23) + 4), 125);
                    x25 = (int64_t)(call_9_1);
                    if (x25 != 0) goto loc_14a3810;
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                }
                x10 = (int64_t)(((((int32_t)x8) & 1) == 0));
                x23 = (int64_t)((x23 + 4));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)(x28) < (uint64_t)((x10 ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9)));
            loc_14a3938:
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_28);
            if ((uint64_t)((x28 - x9)) > (uint64_t)(0)) {
                sub_16e0924(&local_98, (x8 + (x9 << 1)));
            }
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x14a3954
        sub_16b437c(arg3, x27, &local_98, 0, s0);
        sub_16df530(&local_98);
        return 0;
        loc_14a3810:
        x9 = (int64_t)(local_28);
        x20 = (int64_t)((x20 + x23));
        if ((uint64_t)((x28 - x9)) > (uint64_t)(0)) {
            sub_16e0924(&local_98, (local_20 + (x9 << 1)));
            x9 = (int64_t)(((x28 + ((int64_t)((x25 - x20)) >> 2)) + 1));
            x28 = (int64_t)(((x28 + ((int64_t)((x25 - x20)) >> 2)) + 1));
        }
        local_28 = (int64_t)(x9);
        if (2 >= 1) {
            x23 = 0;
            x25 = (int64_t)((x20 + 4));
            x27 = 0;
            loc_14a3864: // loop header
            auto call_17_1 = wcslen@plt(*(int64_t*)((char*)(0x2597030) + x23));
            auto call_17_2 = wcsncmp@plt(x25, *(int64_t*)((char*)(0x2597030) + x23), ((int32_t)(call_17_1)));
            x20 = 0x2597030;
            x26 = (int64_t)(*(int64_t*)((char*)(0x2597030) + x23));
            if (((int32_t)(call_17_2)) != 0) {
                x23 = (int64_t)((x23 + 40));
                x27 = (int64_t)((x27 + 1));
                if (x27 < 2) goto loc_14a3864;
                goto loc_14a38fc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)((x20 + x23)) + 0x8));
            x25 = (int64_t)((x20 + x23));
            if (x8 != 0) {
                local_60 = (int64_t)(x8);
            }
            sub_153bc20(&local_88, 0, 0, 0, 0);
            auto call_22_2 = sub_153c114((x25 + 16), &local_88);
            if (((call_22_2) & 1) != 0) {
                *(__int128*)(local_18) = *(__int128*)((char*)((x20 + x23)) + 0x10);
            }
            local_78 = (int64_t)(*(int64_t*)((char*)((x20 + x23)) + 0x20));
        }
        loc_14a38fc:
        auto call_25_1 = sub_153be9c(local_18);
        sub_16e0f84(&local_98, &local_a48);
        auto v25_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if ((uint64_t)(x28) < (uint64_t)(v25_3)) goto loc_14a37ac;
        goto loc_14a3938;
        // 0x14a3674..0x14a39e8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // helper @ 0x14a39e8 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a39e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ &local_20);
        *(__int128*)(&local_10) = *(__int128*)(arg2);
        sub_153bb9c(sp, arg4);
        sub_14a3674(arg0, &local_20, &local_10, arg3, sp, ((int32_t)(((int32_t)(arg5)))), 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        return 0;
        // 0x14a39e8..0x14a3ac0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x153ff38 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ff38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((arg0 + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((arg0 + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_153ff88: // loop header
                operator_delete@plt(local_10);
            }
            loc_153ff90: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_153ff88;
        goto loc_153ff90;
        // 0x153ff38..0x153ffe4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x155029c (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155029c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15502f0(arg0, arg1, arg2, arg3, &local_8, (((int32_t)(arg4)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155029c..0x15502f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15502f0 (452 bytes, 113 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15502f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((arg5) & 1) != 0) {
            auto call_1_1 = sub_1523624(arg1);
            x0 = (int64_t)(call_1_1);
            s8 = (float)(*(float*)((char*)(arg0) + 0x14));
            s9 = (float)(*(float*)((char*)(arg0) + 0x10));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)(*(int32_t*)(arg4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto call_2_1 = sub_152362c(arg1);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg4) + 0x4)))))) > ((int32_t)(x0))) goto loc_1550480;
            auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) + ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_2 = ((((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(s9)))) + ((int32_t)x23)))));
            auto v3_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v3_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v3_1)));
            auto v3_4 = ((((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)))));
            x8 = (int64_t)((((int32_t)(((int32_t)(s8)))) + ((int32_t)x22)));
            x9 = (int64_t)((((int32_t)(v3_3)) - ((int32_t)(v3_2))));
            x10 = (int64_t)(v3_1);
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x22 = (int64_t)(v3_2);
            x23 = (int64_t)(v3_4);
            if (x9 >= 0) {
                auto v4_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) + ((int32_t)x8)))));
                x11 = (int64_t)((((int32_t)(v4_1)) - ((int32_t)x23)));
                if (x11 >= 0) goto loc_15503e4;
            }
            x9 = 0;
            x11 = 0;
            x22 = 0;
            x23 = 0;
            loc_15503e4:
            auto v6_1 = (((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x22)))) - ((int32_t)x9)))) + ((int32_t)(*(int32_t*)(arg4))));
            local_8 = (int64_t)(((int32_t)(v6_1)));
            if (((int32_t)x9) < 1) goto loc_1550480;
            if (((int32_t)x11) < 1) goto loc_1550480;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_20(arg1, ((int32_t)x22), ((int32_t)x23), &local_8, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_8_2);
            goto loc_1550480;
        }
        auto call_9_1 = sub_1550050(arg0, arg1, ((int32_t)x23), ((int32_t)x22), arg4);
        x0 = (int64_t)(call_9_1);
        loc_1550480:
        return x0;
        // 0x15502f0..0x15504b4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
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

    // helper @ 0x16b3a3c (352 bytes, 88 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b3b9c(arg0, sp, ((int32_t)x22), arg4, farg0, farg1, farg2);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg5 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), 1.0f); // 0x16b3afc
            s0 = (float)(*(float*)(arg5));
            s1 = (float)(*(float*)((char*)(arg5) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b3b04
                if (s1 == s2) goto loc_16b3b24;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b3b24:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3a3c..0x16b3b9c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b3b9c (600 bytes, 150 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_378 = 0, local_3c = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_153c064(arg3);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_40, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_40, arg3);
        }
        sub_16df248(&local_378, 0);
        sub_16db750(&local_50, 0);
        local_30 = 0;
        local_20 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_6_1 = sub_16b4688(arg0, &local_20, ((int32_t)(farg2)), &local_3c);
        x20 = (int64_t)(call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x21);
        local_10 = 0;
        local_0 = 0;
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x290));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_11_1 = sub_16b76cc(sp);
        x1 = (int64_t)(call_11_1);
        x3 = (int64_t)((x20 + 8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x2 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16e3494(&local_378, x1, x2, x3, &local_50, 127, farg0, farg1, (farg0 + farg2), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(x20) + 0x290) = ((int32_t)x22);
        sub_16b706c();
        auto call_16_2 = sub_16b7c84();
        auto call_16_3 = sub_153be9c(&local_40);
        sub_16b6160(call_16_2, ((int32_t)(call_16_3)));
        sub_16b60f8(call_16_2, &local_50);
        sub_16b6154(call_16_2, 0);
        sub_16b619c(call_16_2, 1.0f);
        sub_16b4550(&local_50);
        sub_16df530(&local_378);
        x19 = (int64_t)(call_16_2);
        return x19;
        // 0x16b3b9c..0x16b3df4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x2497900) ---
    //   [0] 0x1113478  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1114148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11146a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1114788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1114808  own implementation (rendered above); introduced by CrazyNPC
    //   [8] 0x1114a9c  own implementation (rendered above); introduced by CrazyNPC
    //   [9] 0x1114b4c  own implementation (rendered above); introduced by CrazyNPC
    //   [10] 0x11147d4  own implementation (rendered above); introduced by CrazyNPC
    //   [11] 0x1118548  own implementation (rendered above); introduced by CrazyNPC
    //   [12] 0x111872c  own implementation (rendered above); introduced by CrazyNPC
    //   [13] 0x1118988  own implementation (rendered above); introduced by CrazyNPC
    //   [14] 0x1118e3c  own implementation (rendered above); introduced by CrazyNPC
    //   [15] 0x1118e64  own implementation (rendered above); introduced by CrazyNPC
    //   [16] 0x1118eec  own implementation (rendered above); introduced by CrazyNPC
    //   [17] 0x1118ef0  own implementation (rendered above); introduced by CrazyNPC
    //   [18] 0x1118ef4  own implementation (rendered above); introduced by CrazyNPC
    //   [19] 0x1118f00  own implementation (rendered above); introduced by CrazyNPC
    //   [20] 0x1118f04  own implementation (rendered above); introduced by CrazyNPC
    //   [21] 0x1118f08  own implementation (rendered above); introduced by CrazyNPC
    //   [22] 0x1118f80  own implementation (rendered above); introduced by CrazyNPC
    //   [23] 0x1118f84  own implementation (rendered above); introduced by CrazyNPC
    //   [24] 0x11192e8  own implementation (rendered above); introduced by CrazyNPC
    //   [25] 0x111948c  own implementation (rendered above); introduced by CrazyNPC
    //   [26] 0x1119490  own implementation (rendered above); introduced by CrazyNPC
    //   [27] 0x11197bc  own implementation (rendered above); introduced by CrazyNPC
    //   [28] 0x1119960  own implementation (rendered above); introduced by CrazyNPC
    //   [29] 0x1119964  own implementation (rendered above); introduced by CrazyNPC
    //   [30] 0x1119b28  own implementation (rendered above); introduced by CrazyNPC
    //   [31] 0x1119ba0  own implementation (rendered above); introduced by CrazyNPC
    //   [32] 0x1119ba4  own implementation (rendered above); introduced by CrazyNPC
    //   [33] 0x1119ba8  own implementation (rendered above); introduced by CrazyNPC
    //   [34] 0x1119c20  own implementation (rendered above); introduced by CrazyNPC
    //   [35] 0x1119c24  own implementation (rendered above); introduced by CrazyNPC
    //   [36] 0x1119e30  own implementation (rendered above); introduced by CrazyNPC
    //   [37] 0x1119fc8  own implementation (rendered above); introduced by CrazyNPC
    //   [38] 0x1119fcc  own implementation (rendered above); introduced by CrazyNPC
    //   [39] 0x111a198  own implementation (rendered above); introduced by CrazyNPC
    //   [40] 0x111a210  own implementation (rendered above); introduced by CrazyNPC
    //   [41] 0x111a214  own implementation (rendered above); introduced by CrazyNPC
    //   [42] 0x111a218  own implementation (rendered above); introduced by CrazyNPC
    //   [43] 0x111a290  own implementation (rendered above); introduced by CrazyNPC
    //   [44] 0x111a294  own implementation (rendered above); introduced by CrazyNPC
    //   [45] 0x111a548  own implementation (rendered above); introduced by CrazyNPC
    //   [46] 0x111a6e0  own implementation (rendered above); introduced by CrazyNPC
    //   [47] 0x111a6e4  own implementation (rendered above); introduced by CrazyNPC
    //   [48] 0x111a70c  own implementation (rendered above); introduced by CrazyNPC
    //   [49] 0x111a710  own implementation (rendered above); introduced by CrazyNPC
};
