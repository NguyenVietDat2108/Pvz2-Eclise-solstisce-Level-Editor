// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomScoreWidget | VTable: 0x242a690 (94 virtual slots) | type_info 0x242a9e0
// C++ name: DangerRoomScoreWidget
// Inheritance (RTTI primary bases): DangerRoomScoreWidget -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// All direct bases: Sexy::Widget@+0x0, Sexy::ButtonListener@+0xb8
// Secondary vtable 0x242a990 (offset_to_top -184, 9 slots): 0xd38f4c, 0xd38f78, 0xd39268, 0x5afa04, 0xd39298, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomScoreWidget : public Sexy_Widget {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_4c; // +0x4c
    int32_t i32_50; // +0x50
    int64_t ptr_b8; // +0xb8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148

    // vtable[2] @ 0xd38ec4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DangerRoomScoreWidget;
        this->ptr_b8 = (&vtable_DangerRoomScoreWidget + 784);
        Sexy_WidgetContainer_vfunc_16_0x163e40c(this, 1, 0);
        this->ptr_138 = 0;
        this->ptr_140 = 0;
        this->ptr_148 = 0;
        if (((this->u8_e0) & 1) != 0) {
            operator_delete@plt(this->ptr_f0);
        }
        OwnedResourceManager_vfunc_0_0x134678c((this + 192));
        return Sexy_Widget_vfunc_2_0x14cbea0(this);
        // 0xd38ec4..0xd38f4c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd38f54 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomScoreWidget_vfunc_2_0xd38ec4(this);
        return operator_delete@plt(this);
        // 0xd38f54..0xd38f78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xd390fc (360 bytes, 90 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25840a0, /* sret_x8= */ &local_18);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_18, /* sret_x8= */ &local_20);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_d39190;
            }
        }
        x21 = 0;
        loc_d39190:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_155e748(arg1, &local_8, x21);
        auto v6_3 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_50)) >= 0) ? ((int32_t)(this->i32_50)) : (((int32_t)(this->i32_50)) + 1))))) >> 1);
        sub_14a4f9c(arg1, this->ptr_130, 3, ((float)((int32_t)(((int32_t)(v6_3))))), ((float)((int32_t)(((int32_t)(v6_3))))), 1.0f, 1.0f);
        auto call_6_5 = Sexy_WidgetContainer_vfunc_37_0x163f758(this, arg1);
        x0 = (int64_t)(call_6_5);
        return x0;
        // 0xd390fc..0xd39264: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[52] @ 0xd38fa0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Widget_vfunc_52_0x14cc354(this);
        return sub_d38fc4(this);
        // 0xd38fa0..0xd38fc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xd39264 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd39264..0xd39268: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xd3926c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            loc_d39270: // loop header
            return x0;
        }
        if (*(int64_t*)((char*)(x0) + 0x118) == 0) {
            if (*(int64_t*)((char*)(x0) + 0x108) == 0) goto loc_d39270;
        }
        return ((RtObject*)((x0 + 256)))->vfunc_37((x0 + 224), *(int64_t*)((char*)(x0) + 0x128));
        // 0xd3926c..0xd39298: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd38eb0 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d38eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x10));
        // 0xd38eb0..0xd38ec4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd38fc4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d38fc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(g_data_0x25841b0) + 0x8));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(g_data_0x25841b0) + 0xc));
        auto v0_3 = ((((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) >= 0) ? ((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) : (((int32_t)((((int32_t)(this->i32_50)) - ((int32_t)(((int32_t)(call_0_2))))))) + 1));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_28 = (int64_t)(((int32_t)((((int32_t)(this->i32_4c)) - ((int32_t)((((int32_t)(call_0_4)) + ((int32_t)(((int32_t)(call_0_1)))))))))));
        ((RtObject*)(this->ptr_148))->vfunc_53(&local_28);
        auto v0_6 = ((int32_t)(((int32_t)(((((int32_t)(this->i32_4c)) >= 0) ? ((int32_t)(this->i32_4c)) : (((int32_t)(this->i32_4c)) + 1))))) >> 1);
        auto v0_7 = (((int32_t)(v0_6)) - ((int32_t)(((int32_t)(((((int32_t)(this->i32_50)) >= 0) ? ((int32_t)(this->i32_50)) : (((int32_t)(this->i32_50)) + 1))))) >> 1));
        local_18 = (int64_t)(((int32_t)(v0_7)));
        sub_1651700(this->ptr_140, &local_18);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto v0_10 = (((int32_t)((((int32_t)(v0_7)) - ((int32_t)(call_0_9))))) - ((int32_t)((((int32_t)(this->i32_50)) + ((int32_t)(call_0_9))))));
        local_8 = (int64_t)(((int32_t)((((int32_t)(this->i32_50)) + ((int32_t)(call_0_9))))));
        auto call_0_11 = sub_1651700(this->ptr_138, &local_8);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xd38fc4..0xd390fc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14a4f9c (444 bytes, 111 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        x2 = (int64_t)(arg2);
        if ((((int32_t)(x2)) & 3) != 0) {
            nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a4fe8
            s0 = (float)(1.0f);
            if (farg2 != s0) {
                nzcv = arm64_fcmp_nzcv(farg3, s0); // 0x14a4ff0
                if (farg3 != s0) {
                    sub_14ce8dc(sp);
                    sub_14ceae8(sp, farg2, farg3);
                    sub_14ce914(sp, farg0, farg1);
                    auto call_3_4 = sub_155156c(arg0, arg1, sp, 0.0f, 0.0f);
                    x0 = (int64_t)(call_3_4);
                    goto loc_14a5128;
                }
            }
        }
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x48))); // 0x14a5040
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4c))); // 0x14a5048
        s2 = (float)((s0 * farg2));
        if ((((int32_t)x2) & 1) == 0) {
            s0 = (float)((((((int32_t)x2) & 16) == 0) ? farg0 : (farg0 - s2))); // 0x14a5058
            s3 = (float)((s1 * farg3));
            if ((((int32_t)x2) & (1ULL << 1)) == 0) goto loc_14a5088;
            loc_14a5064: // loop header
            s1 = (float)((farg1 + (s3 * -0.5f)));
            goto loc_14a5094;
        }
        s0 = (float)((farg0 + (s2 * -0.5f)));
        s3 = (float)((s1 * farg3));
        if ((((int32_t)x2) & (1ULL << 1)) != 0) goto loc_14a5064;
        loc_14a5088:
        s1 = (float)((((((int32_t)x2) & 4) == 0) ? farg1 : (farg1 - s3))); // 0x14a5090
        loc_14a5094:
        nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x14a5098
        x2 = (int64_t)(((int32_t)(s0)));
        s4 = (float)(1.0f);
        if (farg2 == s4) {
            nzcv = arm64_fcmp_nzcv(farg3, s4); // 0x14a50a4
            if (farg3 == s4) {
                nzcv = arm64_fcmp_nzcv(s0, ((float)((int32_t)x2))); // 0x14a50b0
                if (s0 != ((float)((int32_t)x2))) goto loc_14a50f8;
                nzcv = arm64_fcmp_nzcv(s1, ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))); // 0x14a50c0
                if (s1 == ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))) goto loc_14a511c;
                if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) goto loc_14a5108;
                goto loc_14a511c;
            }
        }
        auto call_15_1 = sub_15506a8(arg0, arg1, x2, ((int32_t)(s1)), ((int32_t)(s2)), ((int32_t)(s3)));
        x0 = (int64_t)(call_15_1);
        loc_14a5128:
        return x0;
        loc_14a50f8:
        if (((int32_t)(*(uint8_t*)(0x25999a0))) != 0) {
            loc_14a5108:
            auto call_17_1 = sub_1550774(arg0, arg1);
            x0 = (int64_t)(call_17_1);
        } else {
            loc_14a511c:
            auto call_19_1 = sub_154fec4(arg0, arg1);
            x0 = (int64_t)(call_19_1);
        }
        goto loc_14a5128;
        // 0x14a4f9c..0x14a5158: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x14ce8dc (28 bytes, 7 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        *(float*)((char*)(arg0) + 0x38) = 1.0f;
        *(float*)((char*)(arg0) + 0x3c) = 1.0f;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return;
        // 0x14ce8dc..0x14ce8f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14ce914 (104 bytes, 26 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            *(float*)((char*)(x0) + 0x8) = (*(float*)((char*)(x0) + 0x8) + s0);
            x8 = (int64_t)((x0 + 20));
        } else {
            *(uint8_t*)((char*)(x0) + 0x24) = 1;
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x26))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) goto loc_14ce968;
            }
            *(float*)((char*)(x0) + 0x30) = (*(float*)((char*)(x0) + 0x30) + s0);
            x8 = (int64_t)((x0 + 52));
        }
        loc_14ce958: // loop header
        *(float*)(x8) = (*(float*)(x8) + s1);
        return (*(float*)(x8) + s1);
        loc_14ce968:
        *(float*)((char*)(x0) + 0x28) = (*(float*)((char*)(x0) + 0x28) + s0);
        x8 = (int64_t)((x0 + 44));
        goto loc_14ce958;
        // 0x14ce914..0x14ce97c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ceae8 (332 bytes, 83 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ceae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25))) != 0) {
            double fv1_1 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(simd_lane_f32(d0, 0), simd_lane_f32(d0, 0)), 2, s0), 3, s1);
            double fv1_2 = simd_f32x4((simd_lane_f32(d0, 0) * *(float*)(arg0)), (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x4)), (s0 * *(float*)((char*)(arg0) + 0x8)), (s1 * *(float*)((char*)(arg0) + 0xc)));
            d0 = (double)(fv1_2);
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), 0.0f); // 0x14ceb30
                if (*(float*)((char*)(arg0) + 0x28) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x2c), 0.0f); // 0x14ceb3c
                    if (*(float*)((char*)(arg0) + 0x2c) == 0.0f) goto loc_14ceba4;
                }
            }
            loc_14ceb44: // loop header
            *(uint8_t*)((char*)(arg0) + 0x25) = 1;
            *(__int128*)(&local_0) = d0;
            *(__int128*)(&local_10) = d1;
            auto call_5_1 = sub_14cec34(arg0);
            double fv5_2 = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(*(float*)(&local_0), *(float*)(&local_0)), 2, *(float*)(&local_0)), 3, *(float*)(&local_10));
            double fv5_3 = simd_f32x4((*(float*)(&local_0) * *(float*)(arg0)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x4)), (*(float*)(&local_0) * *(float*)((char*)(arg0) + 0x8)), (*(float*)(&local_10) * *(float*)((char*)(arg0) + 0xc)));
            x0 = (int64_t)(call_5_1);
            d0 = (double)(fv5_3);
            d1 = (double)(*(__int128*)(&local_10));
            s2 = (float)(*(float*)((char*)(arg0) + 0x10));
        }
        *(__int128*)(arg0) = d0;
        *(float*)((char*)(arg0) + 0x10) = (s2 * s1);
        x8 = (int64_t)((arg0 + 20));
        loc_14ceb88: // loop header
        *(float*)(x8) = (*(float*)(x8) * s1);
        return (*(float*)(x8) * s1);
        loc_14ceba4:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x14ceba4
        if (s0 < 0.0f) {
            nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebac
            if (s1 < 0.0f) goto loc_14ceb44;
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x38) * s0), -1.0f); // 0x14cebc0
            if ((*(float*)((char*)(arg0) + 0x38) * s0) == -1.0f) goto loc_14cebd4;
            goto loc_14ceb44;
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14cebcc
        if (s1 < 0.0f) goto loc_14ceb44;
        loc_14cebd4:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14cebd8
        s4 = (float)(*(float*)((char*)(arg0) + 0x30));
        if (s4 != 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebe0
            if (s0 != s1) goto loc_14ceb44;
            x8 = (int64_t)((arg0 + 52));
            goto loc_14cec08;
        }
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x14cebf8
        x8 = (int64_t)((arg0 + 0x34));
        s2 = (float)(*(float*)((arg0 + 0x34)));
        if (s0 != s1) {
            nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14cec00
            if (s2 != 0.0f) goto loc_14ceb44;
        }
        loc_14cec08:
        double fv18_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38)), (s1 * *(float*)((char*)(arg0) + 0x3c)));
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        *(uint8_t*)((char*)(arg0) + 0x27) = 1;
        *(float*)((char*)(arg0) + 0x38) = (simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x38));
        *(float*)((char*)(arg0) + 0x3c) = (s1 * *(float*)((char*)(arg0) + 0x3c));
        *(float*)((char*)(arg0) + 0x30) = (s4 * s0);
        goto loc_14ceb88;
        // 0x14ceae8..0x14cec34: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14cec34 (388 bytes, 97 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
            *(double*)((char*)(arg0) + 0xc) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
            *(float*)(arg0) = 1.0f;
            *(float*)((char*)(arg0) + 0x4) = 0.0f;
            *(uint8_t*)((char*)(arg0) + 0x24) = 0;
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
            s0 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
            s1 = (float)(std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x27))) != 0) {
                *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
                *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c)));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x26))) != 0) {
                    auto call_4_1 = sinf@plt(*(float*)((char*)(arg0) + 0x40));
                    auto call_4_2 = cosf@plt(*(float*)((char*)(arg0) + 0x40));
                    float vl4_3_y = ((*(float*)((char*)(arg0) + 0x4) * 0.0f) + (*(float*)((char*)(arg0) + 0x10) * 0.0f));
                    float fv4_4 = (((call_4_2 * *(float*)(arg0)) + (call_4_1 * *(float*)((char*)(arg0) + 0xc))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_5 = (((call_4_2 * *(float*)((char*)(arg0) + 0x4)) + (call_4_1 * *(float*)((char*)(arg0) + 0x10))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_6 = (((call_4_2 * *(float*)((char*)(arg0) + 0x8)) + (call_4_1 * *(float*)((char*)(arg0) + 0x14))) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float fv4_7 = (((call_4_2 * *(float*)((char*)(arg0) + 0xc)) - (call_4_1 * *(float*)(arg0))) + (0.0f * *(float*)((char*)(arg0) + 0x18)));
                    float fv4_8 = (((call_4_2 * *(float*)((char*)(arg0) + 0x10)) - (call_4_1 * *(float*)((char*)(arg0) + 0x4))) + (0.0f * *(float*)((char*)(arg0) + 0x1c)));
                    float fv4_9 = (((call_4_2 * *(float*)((char*)(arg0) + 0x14)) - (*(float*)((char*)(arg0) + 0x8) * call_4_1)) + (*(float*)((char*)(arg0) + 0x20) * 0.0f));
                    float vl4_10_x = (*(float*)((char*)(arg0) + 0x18) + ((*(float*)(arg0) * 0.0f) + (*(float*)((char*)(arg0) + 0xc) * 0.0f)));
                    float fv4_11 = (*(float*)((char*)(arg0) + 0x20) + ((*(float*)((char*)(arg0) + 0x8) * 0.0f) + (*(float*)((char*)(arg0) + 0x14) * 0.0f)));
                    *(float*)(arg0) = fv4_4;
                    *(float*)((char*)(arg0) + 0x4) = fv4_5;
                    *(float*)((char*)(arg0) + 0x8) = fv4_6;
                    *(float*)((char*)(arg0) + 0xc) = fv4_7;
                    *(float*)((char*)(arg0) + 0x10) = fv4_8;
                    *(float*)((char*)(arg0) + 0x14) = fv4_9;
                    *(float*)((char*)(arg0) + 0x18) = vl4_10_x;
                    *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg0) + 0x1c) + vl4_3_y);
                    *(float*)((char*)(arg0) + 0x20) = fv4_11;
                    x0 = (int64_t)(call_4_2);
                    s0 = (float)(fv4_6);
                    s1 = (float)(fv4_9);
                }
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0x14ced88
            s2 = (float)(*(float*)((char*)(arg0) + 0x34));
            s3 = (float)(*(float*)((char*)(arg0) + 0x30));
            if (s3 == 0.0f) {
                nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0x14ced90
                if (s2 == 0.0f) {
                    loc_14ceda8:
                    return x0;
                }
            }
            *(float*)((char*)(arg0) + 0x8) = (s3 + s0);
            *(float*)((char*)(arg0) + 0x14) = (s2 + s1);
        }
        goto loc_14ceda8;
        // 0x14cec34..0x14cedb8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1550774 (192 bytes, 48 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), farg0, farg1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550774..0x1550834: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15510d8 (1088 bytes, 272 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15510d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x4 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s4 = 0.0f, s7 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d7 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        x2 = (int64_t)(arg2);
        x4 = (int64_t)(arg4);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x25))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_15511d4;
            if ((((int32_t)x4) & 1) == 0) goto loc_15511d4;
        }
        *(__int128*)(&local_10) = d0;
        *(__int128*)(&local_20) = d1;
        auto call_3_1 = sub_14cedb8(x2);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, call_3_1, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + *(__int128*)(&local_10)), (*(float*)((char*)(arg0) + 0x14) + *(__int128*)(&local_20)), *(__int128*)(&local_20));
        x0 = (int64_t)(vcall_3_3);
        loc_15511a0: // loop header
        return x0;
        loc_15511d4:
        d2 = (double)(simd_scvtf_2s(*(double*)((char*)(arg3) + 0x8))); // 0x15511e0
        double fv6_1 = simd_pack_f32x2((simd_lane_f32(d2, 0) * 0x3f0000003f000000), (simd_lane_f32(d2, 1) * 0x3f0000003f000000));
        d7 = (double)(fv6_1);
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x26))) != 0) {
            float fv7_1 = (((*(float*)((char*)(x2) + 0x34) + s1) - (simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c))) + 0.5f);
            float prev_s0_7 = s0;
            s0 = (float)(fv7_1);
            s1 = (float)((((*(float*)((char*)(x2) + 0x30) + prev_s0_7) - (s7 - *(float*)((char*)(x2) + 0x28))) + 0.5f));
            s8 = (float)((simd_lane_f32(d7, 1) - *(float*)((char*)(x2) + 0x2c)));
            s9 = (float)((s7 - *(float*)((char*)(x2) + 0x28)));
            if ((((int32_t)x4) & 1) == 0) goto loc_1551310;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(x2) + 0x40), *(float*)((char*)(arg0) + 0x10));
            auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)), ((double)(*(float*)((char*)(x2) + 0x40))), d9);
            x0 = (int64_t)(vcall_8_2);
            goto loc_15511a0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x27))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x2) + 0x38), -1.0f); // 0x15512a8
            d4 = (double)(*(double*)((char*)(x2) + 0x38));
            if (d4 != -1.0f) goto loc_1551440;
            nzcv = arm64_fcmp_nzcv(simd_lane_f32(d4, 1), 1.0f); // 0x15512b8
            if (simd_lane_f32(d4, 1) != 1.0f) goto loc_1551464;
            float fv12_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
            auto call_12_2 = sub_15502f0(arg0, arg1, ((int32_t)(((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f))), ((int32_t)(fv12_1)), arg3, 1, ((((*(float*)((char*)(x2) + 0x28) + s0) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f), fv12_1, ((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)), 0.5f);
            x0 = (int64_t)(call_12_2);
            goto loc_15511a0;
        }
        float fv14_1 = ((((*(float*)((char*)(x2) + 0x2c) + s1) + *(float*)((char*)(x2) + 0x34)) - simd_lane_f32(d7, 1)) + 0.5f);
        float prev_s0_14 = s0;
        s0 = (float)(fv14_1);
        s1 = (float)(((((*(float*)((char*)(x2) + 0x28) + prev_s0_14) + *(float*)((char*)(x2) + 0x30)) - s7) + 0.5f));
        if ((((int32_t)x4) & 1) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, s1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
            auto vcall_15_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (s1 + *(float*)((char*)(arg0) + 0x10)), (s0 + *(float*)((char*)(arg0) + 0x14)));
            x0 = (int64_t)(vcall_15_2);
            goto loc_15511a0;
        }
        auto call_17_1 = sub_1550050(arg0, arg1, ((int32_t)(s1)), ((int32_t)(s0)), arg3);
        x0 = (int64_t)(call_17_1);
        goto loc_15511a0;
        loc_1551310:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), *(float*)((char*)(arg0) + 0x10), ((float)((int32_t)(((int32_t)(((int32_t)(s1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(s0))))))), *(float*)((char*)(arg0) + 0x14));
        auto vcall_13_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_17(arg1, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + ((float)((int32_t)(((int32_t)(((int32_t)(s1)))))))), (*(float*)((char*)(arg0) + 0x14) + ((float)((int32_t)(((int32_t)(((int32_t)(s0)))))))), ((double)(*(float*)((char*)(x2) + 0x40))), ((float)((int32_t)(((int32_t)(((int32_t)(s9))))))));
        x0 = (int64_t)(vcall_13_2);
        goto loc_15511a0;
        loc_1551440:
        x8 = 0;
        loc_1551468:
        float vl19_1_y = ((s1 + *(float*)((char*)(x2) + 0x34)) - (simd_lane_f32(d7, 1) * simd_lane_f32(d4, 1)));
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(((s0 + *(float*)((char*)(x2) + 0x30)) - (s7 * s4)), vl19_1_y))); // 0x1551480
        *(double*)(&local_38) = d1;
        *(float*)(&local_40) = -0.625f;
        *(float*)(&local_44) = -0.625f;
        d0 = (double)(simd_pack_f32x2(s0, s1));
        d3 = (double)(simd_pack_f32x2(-0.625f, -0.625f));
        if ((((int32_t)x8) & 1) != 0) {
            d2 = (double)(simd_fcvtzs_2s(*(double*)((char*)(arg0) + 0x10))); // 0x1551494
            d1 = (double)(simd_add_2s(d2, d1)); // 0x1551498
            *(double*)(&local_48) = d1;
            *(double*)(&local_50) = d3;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), s0, d1, d2);
            auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_21(arg1, &local_48, arg3, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)));
            x0 = (int64_t)(vcall_20_2);
            goto loc_15511a0;
        }
        auto call_21_1 = sub_1550598(arg0, arg1, &local_38, arg3);
        x0 = (int64_t)(call_21_1);
        goto loc_15511a0;
        loc_1551464:
        x8 = 1;
        goto loc_1551468;
        // 0x15510d8..0x1551518: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x155156c (84 bytes, 21 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155156c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_15510d8(arg0, arg1, arg2, &local_8, 1);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x155156c..0x15515c0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (94 slots of 0x242a690) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xd38ec4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd38f54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [37] 0xd390fc  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [52] 0xd38fa0  own implementation (rendered above); introduced by Sexy::Widget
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
    //   [92] 0xd39264  own implementation (rendered above); introduced by DangerRoomScoreWidget
    //   [93] 0xd3926c  own implementation (rendered above); introduced by DangerRoomScoreWidget
};
