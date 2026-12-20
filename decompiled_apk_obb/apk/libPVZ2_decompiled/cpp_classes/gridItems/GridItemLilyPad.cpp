// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemLilyPad | VTable: 0x2437d50 (68 virtual slots) | type_info 0x2444be0
// C++ name: GridItemLilyPad
// Inheritance (RTTI primary bases): GridItemLilyPad -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2437f80 (offset_to_top -16, 4 slots): 0xdee75c, 0xdee788, 0x628260, 0xdef518
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemLilyPad : public GridItemAnimation {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_118; // +0x118
    int32_t i32_11c; // +0x11c
    int64_t ptr_120; // +0x120
    uint8_t u8_140; // +0x140
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int32_t i32_160; // +0x160

    // vtable[0] @ 0xdedbfc (104 bytes, 26 instructions)
    // strings: ["GridItemLilyPad"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedbfc..0xdedc64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdedd94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdedd94..0xdedd9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdee540 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->vtable = &vtable_GridItemLilyPad;
        this->ptr_10 = (&vtable_GridItemLilyPad + 576);
        auto call_0_1 = sub_ce4d8c(this);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x30b))) != 0) {
            loc_dee58c: // loop header
            x21 = (int64_t)(this->ptr_148);
            if (x21 == 0) goto loc_dee674;
            x20 = (int64_t)(this->ptr_150);
            if (x20 == x21) goto loc_dee668;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_148);
            goto loc_dee66c;
        }
        x20 = (int64_t)(this->ptr_148);
        x23 = (int64_t)(this->ptr_150);
        if (x20 == x23) goto loc_dee58c;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            auto call_6_3 = sub_5d8abc(&local_8);
            if (((call_6_3) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x21->vfunc_56();
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)((x20 + 8));
        } while (x23 != x20);
        goto loc_dee58c;
        loc_dee668:
        x0 = (int64_t)(x21);
        loc_dee66c:
        this->ptr_150 = x21;
        operator_delete@plt(x0);
        loc_dee674:
        auto call_16_1 = GridItemAnimation_vfunc_2_0x76d350(this);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xdee540..0xdee6f0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xdee764 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemLilyPad_vfunc_2_0xdee540(this);
        return operator_delete@plt(this);
        // 0xdee764..0xdee788: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdeee9c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        GridItem_vfunc_7_0x80623c(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xdeef40);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b948, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xdeee9c..0xdeef40: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xdef0a8 (492 bytes, 123 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        if (((int32_t)(this->u8_140)) != 0) {
            x20 = 0;
        } else {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x20 = (int64_t)(call_3_1);
            }
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_4_1 = sub_5badac((x20 + 8), sp);
            x21 = (int64_t)(call_4_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_11_2 = sub_c6cd8c(x20, -1, -1, 0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x20 = (int64_t)(*(int32_t*)((char*)(call_11_2) + 0x40));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        this->vfunc_56() /* GridItem::vfunc_56 */;
        return ((int32_t)x20);
        // 0xdef0a8..0xdef294: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[41] @ 0xdef00c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9b9d04(x8, sp);
        x0 = (int64_t)(call_2_1);
        return (((int32_t)((((int32_t)x0) ^ 1))) & 1);
        // 0xdef00c..0xdef0a8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xdef50c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 400009;
        // 0xdef50c..0xdef518: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xdef5c4 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_aa3074(call_0_2, &local_8);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            local_10 = (int64_t)(this->ptr_120);
            auto call_3_1 = sub_9b9c18(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            if (arg1 == 0) goto loc_def6a0;
            auto call_4_1 = sub_c36fe4();
            auto vcall_4_2 = arg1->vfunc_4(call_4_1);
            x0 = (int64_t)(((((vcall_4_2) & 1) != 0) ? arg1 : 0));
            if (x20 == 0) goto loc_def6a8;
            loc_def664: // loop header
            if (x0 == 0) goto loc_def6bc;
            auto call_6_1 = sub_c41b7c(x0, x20);
            x0 = (int64_t)((((int32_t)(call_6_1)) ^ 1));
            goto loc_def6d4;
        }
        if (arg1 != 0) {
            auto call_8_1 = sub_b304a8();
            auto vcall_8_2 = arg1->vfunc_4(call_8_1);
            x0 = (int64_t)(vcall_8_2);
        } else {
            x0 = 0;
        }
        loc_def6d4:
        return (((int32_t)x0) & 1);
        loc_def6a0:
        x0 = 0;
        if (x20 != 0) goto loc_def664;
        loc_def6a8:
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_104();
            x0 = (int64_t)(vcall_12_1);
        } else {
            x0 = 1;
        }
        goto loc_def6d4;
        loc_def6bc:
        auto call_13_1 = sub_1338bcc(x20, arg1);
        x0 = (int64_t)((((int32_t)(call_13_1)) ^ 1));
        goto loc_def6d4;
        // 0xdef5c4..0xdef718: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xdef2a4 (268 bytes, 67 instructions)
    // strings: ["lilypad","tanglekelp"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x8))) >> 1) : *(int64_t*)((char*)((arg1 + 0x8)) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)((arg1 + 0x8)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)((arg1 + 0x8));
        if (x9 != 10) {
            if (x9 != 7) goto loc_def33c;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x18) : (arg1 + 1)), "lilypad", 7);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_def33c;
            x8 = 35;
            goto loc_def360;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x18) : (arg1 + 1)), "tanglekelp", 10);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) != 0) {
            loc_def33c:
            auto call_5_1 = sub_def3b0(this);
            auto call_5_2 = sub_1363ee8((call_5_1 + 256), arg1);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) == 0) goto loc_def388;
            x8 = 9;
            goto loc_def360;
        }
        x8 = 36;
        loc_def360:
        local_4 = (int64_t)(((int32_t)x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
        } else {
            auto call_10_1 = sub_80e174(arg2, &local_4);
            x0 = (int64_t)(call_10_1);
        }
        loc_def388:
        return x0;
        // 0xdef2a4..0xdef3b0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xdef718 (376 bytes, 94 instructions)
    // strings: ["lvl:%i"]
    // floats: [-16,-19]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(0x2575af8));
        if (x8 != 0) {
            auto call_1_1 = sub_78dc64(x8);
            x20 = (int64_t)(call_1_1);
        } else {
            x20 = 0;
        }
        auto call_3_1 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->f32_18 + -16.0f), -16.0f);
        auto call_3_2 = sub_6d0e88(*(int64_t*)(0x25a4618), (this->f32_1c + -19.0f), -19.0f);
        sub_14d5764("lvl:%i", (((int32_t)(this->i32_160)) + 1), /* sret_x8= */ &local_18);
        sub_14cfd1c(&local_18, /* sret_x8= */ &local_30);
        sub_153bc90(&local_8, 5);
        auto call_3_6 = sub_16b3724(x20, arg1, &local_30, &local_8, 0, call_3_1, call_3_2);
        x0 = (int64_t)(call_3_6);
        if (((local_30) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_4_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xdef718..0xdef890: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[61] @ 0xdee7b0 (912 bytes, 228 instructions)
    // strings: ["GridItemAnimRig_LilyPad","GridItemAnimRig_LilyPad"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        sub_76d7f8(this);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        if (x21 != 0) {
            GridItemAnimRig_LilyPad* cast_vcall_7_1 = rt_dynamic_cast<GridItemAnimRig_LilyPad>((void*)(x21));
            goto loc_dee8bc;
        }
        loc_dee8bc:
        sub_deeb40();
        x20 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x20 != 0) {
            x0 = (int64_t)rt_dynamic_cast<GridItemAnimRig_LilyPad>((void*)(x20));
            goto loc_dee9a0;
        }
        x0 = 0;
        loc_dee9a0:
        local_10 = 0;
        local_20 = 0;
        local_10 = 14;
        sub_5c83d0(x0, &local_10, 1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_10b013c(this, 1);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 296));
        this->i32_11c = ((int32_t)(*(int32_t*)((char*)(x20) + 0x28)));
        auto call_24_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_160 = 0;
        this->i32_118 = ((int32_t)(this->i32_11c));
        x0 = (int64_t)(call_24_2);
        return x0;
        // 0xdee7b0..0xdeeb40: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (7 unwind)
    }

    // vtable[62] @ 0xdef294 (16 bytes, 4 instructions)
    // floats: [0.25]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_64(0.25f) /* GridItemAnimation::vfunc_64 */;
        // 0xdef294..0xdef2a4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xdef524 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xdecc1c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xdef524..0xdef5c4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c81c0 (340 bytes, 85 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x5c83d0 (292 bytes, 73 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
        }
        return x0;
        // 0x9b9d04..0x9b9d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa3074 (264 bytes, 66 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0xb304a8 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b304a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bdc0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieGargantuar", call_1_2, g_data_0xb538a8);
            sub_b53900();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
        }
        return x0;
        // 0xb304a8..0xb30510: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc41b7c (140 bytes, 35 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_c41bac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_c41bac:
                auto call_4_1 = sub_1338bcc(arg1, arg0);
                if (((call_4_1) & 1) != 0) {
                    local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x338));
                    auto vcall_5_1 = arg1->vfunc_45();
                    return ((auto(*)(...))(local_8))(arg0, ((int32_t)(vcall_5_1)), local_8);
                }
            }
        }
        return 0;
        // 0xc41b7c..0xc41c08: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdedcd0 (196 bytes, 49 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPad";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdedd9c, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdedcd0..0xdedd94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdee218 (204 bytes, 51 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dee218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPadProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdee2ec, 296, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdee218..0xdee2e4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdee6f0 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dee6f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_dee744;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_dee748;
        }
        return x0;
        loc_dee744:
        x0 = (int64_t)(x21);
        loc_dee748:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xdee6f0..0xdee75c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdeeb40 (860 bytes, 215 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_deeb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        local_80 = 0;
        local_80 = 8;
        local_b8 = 0;
        local_c0 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        sub_5c8888(&local_98, &local_80, 600);
        x19 = (int64_t)(arg0);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_68 = 0;
        local_78 = 0;
        local_68 = 10;
        sub_5c8888(&local_98, &local_68, 30);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_50 = 0;
        local_60 = 0;
        local_50 = 10;
        sub_5c8888(&local_98, &local_50, 10);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) != 0) {
            local_38 = 0;
            local_48 = 0;
            local_38 = 10;
            sub_5c8888(&local_98, &local_38, 30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x425))) != 0) {
            local_20 = 0;
            local_30 = 0;
            local_20 = 10;
            sub_5c8888(&local_98, &local_20, 20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sub_5c8bd0(&local_98, /* sret_x8= */ &local_8);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_12_2 = sub_9dbce4(arg0, &local_8, 0, &local_c8);
        x0 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((int32_t)(local_c0)) != 0) {
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        local_b8 = 0;
        x19 = (int64_t)(local_98);
        if (x19 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_98);
                goto loc_deed7c;
            }
            x0 = (int64_t)(x19);
            loc_deed7c:
            local_a0 = (int64_t)(x19);
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xdeeb40..0xdeee9c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // helper @ 0xdef3b0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_def3b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemLilyPadProps>((void*)(x19));
        }
        return x19;
        // 0xdef3b0..0xdef50c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xdef9b8 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_def9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("GridItemAnimRig_LilyPad") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemAnimRig_LilyPad");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdefaa0, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdef9b8..0xdefa98: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1243f7c (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (x8 == x9) {
        } else {
            loc_1243f9c:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1243f90;
        }
        do {
            return (x8 != x9);
            loc_1243f90: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1243f9c;
        // 0x1243f7c..0x1243fb4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338bcc (460 bytes, 115 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) <= 2) goto loc_1338ca8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        do {
            x0 = 0;
            loc_1338c7c: // loop header
            return (((int32_t)x0) & 1);
            loc_1338ca8:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_15_2 = sub_1274888(x21);
        } while (((call_15_2) & 1) == 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = sub_1274900(x20, arg1);
        x0 = (int64_t)(call_20_2);
        goto loc_1338c7c;
        // 0x1338bcc..0x1338d98: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x145614c (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145614c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        x0 = (int64_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
        return x0;
        // 0x145614c..0x14561f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a10ac (192 bytes, 48 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x14a116c (476 bytes, 119 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a116c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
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
            x26 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
                x27 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x26 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x28))) >> 1) : *(int64_t*)((char*)((x26 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x26 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x26 + 0x28)));
                    if (x2 == v5_2) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg0) + 0x10)));
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a12a0;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x27);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a12e8;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a12a0;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            x0 = (int64_t)(call_13_1);
                            if (((int32_t)(x0)) != 0) goto loc_14a12e8;
                        }
                        loc_14a12a0:
                        auto call_14_1 = sub_1243f7c(x22, *(int32_t*)((x26 + 0x20)));
                        x0 = (int64_t)(call_14_1);
                        x24 = (int64_t)((x26 + 0x20));
                        if (((x0) & 1) != 0) {
                            if ((((int32_t)(*(int32_t*)((char*)(x26) + 0x88))) & ((int32_t)x19)) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                                } else {
                                    auto call_18_1 = sub_5ff174(arg1, x24);
                                    x0 = (int64_t)(call_18_1);
                                }
                            }
                        }
                    }
                    loc_14a12e8:
                    x26 = (int64_t)((x26 + 144));
                } while (x26 != *(int64_t*)((char*)(x23) + 0x30));
            }
        }
        return x0;
        // 0x14a116c..0x14a1348: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x14a148c (472 bytes, 118 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x14a1664 (92 bytes, 23 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x14a1edc (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a1edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14a1ffc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14a1f88;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14a1f88:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14a1f94: // loop header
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
        loc_14a1ffc:
        x23 = 0;
        goto loc_14a1f94;
        // 0x14a1edc..0x14a2020: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16b3724 (328 bytes, 82 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b3724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x2);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x2) + 0x10), *(int64_t*)((char*)(x2) + 0x8));
        }
        auto call_3_1 = sub_16b386c(arg0, sp, arg3, farg0, farg1);
        x21 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg4 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg4), 1.0f); // 0x16b37d0
            s0 = (float)(*(float*)(arg4));
            s1 = (float)(*(float*)((char*)(arg4) + 0x4));
            s2 = (float)(1.0f);
            if (s0 == s2) {
                nzcv = arm64_fcmp_nzcv(s1, s2); // 0x16b37d8
                if (s1 == s2) goto loc_16b37f8;
            }
            sub_16b613c(x21, s0, s1, farg0, farg1);
        }
        loc_16b37f8:
        auto call_9_1 = sub_16b6be0(x21, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x21 != 0) {
            sub_16b5c2c(x21);
            auto call_10_2 = operator_delete@plt(x21);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b3724..0x16b386c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x16b386c (408 bytes, 102 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b386c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_153c064(arg2);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            sub_153bba8(&local_20, *(int32_t*)((char*)(arg0) + 0x270));
        } else {
            sub_153bb9c(&local_20, arg2);
        }
        sub_16db750(&local_30, 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x21 = (int64_t)((arg1 + 4));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        local_8 = 0;
        local_18 = 0;
        auto call_6_1 = wcslen@plt(x21);
        sub_5b5b84(&local_8, x21, call_6_1);
        auto call_6_3 = sub_16b76cc(&local_8);
        x0 = (int64_t)(call_6_3);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (((x8) & 1) == 0) {
            x1 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_16debbc(x0, x1, *(int64_t*)(arg0), &local_30, 0, 20, farg0, farg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_16b706c();
        auto call_11_2 = sub_16b7c84();
        auto call_11_3 = sub_153be9c(&local_20);
        sub_16b6160(call_11_2, ((int32_t)(call_11_3)));
        sub_16b60f8(call_11_2, &local_30);
        sub_16b6154(call_11_2, 0);
        sub_16b619c(call_11_2, 1.0f);
        sub_16b4550(&local_30);
        x19 = (int64_t)(call_11_2);
        return x19;
        // 0x16b386c..0x16b3a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x16debbc (284 bytes, 71 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16debbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x4 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        *(uint8_t*)((char*)(arg3) + 0x320) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x228));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - *(int64_t*)((char*)(arg3) + 0x228))) >> 1));
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(arg4);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x230) - x8)) >> 1)) < (uint64_t)(arg1)) {
            sub_16e4f78((arg3 + 552), (arg1 - x9));
        } else {
            *(int64_t*)((char*)(arg3) + 0x230) = (x8 + (arg1 << 1));
        }
        auto v3_1 = (((int64_t)((*(int64_t*)((char*)(arg3) + 0x280) - *(int64_t*)((char*)(arg3) + 0x278))) >> 3) * 0xcccccccccccccccd);
        x4 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x278));
        x8 = (int64_t)(v3_1);
        if ((uint64_t)(x8) < (uint64_t)(arg1)) {
            sub_16e5088((arg3 + 632), (arg1 - x8));
            x4 = (int64_t)(*(int64_t*)((arg3 + 632)));
        } else {
            *(int64_t*)((char*)(arg3) + 0x280) = (x4 + (arg1 * 40));
        }
        auto call_6_1 = sub_16de870(arg0, arg1, arg2, *(int64_t*)((char*)(arg3) + 0x228), x4, arg4, (arg3 + 752), farg0, farg1);
        x23 = (int64_t)(call_6_1);
        if ((((int32_t)x21) & 1) != 0) {
            sub_16b56d8((arg3 + 8), arg0, (arg0 + (arg1 << 1)));
        }
        return x23;
        // 0x16debbc..0x16decd8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2437d50) ---
    //   [0] 0xdedbfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdedd94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdee540  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdee764  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xdeee9c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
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
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x76da44  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0xdef0a8  own implementation (rendered above); introduced by BoardEntity
    //   [41] 0xdef00c  own implementation (rendered above); introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xdef50c  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xdef5c4  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xdef2a4  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0xdef718  own implementation (rendered above); introduced by GridItem
    //   [61] 0xdee7b0  own implementation (rendered above); introduced by GridItem
    //   [62] 0xdef294  own implementation (rendered above); introduced by GridItem
    //   [63] 0xdef524  own implementation (rendered above); introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
