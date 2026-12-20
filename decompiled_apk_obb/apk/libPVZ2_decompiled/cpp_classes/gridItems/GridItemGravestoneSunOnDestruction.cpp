// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestoneSunOnDestruction | VTable: 0x23a0928 (70 virtual slots) | type_info 0x23a0b90
// C++ name: GridItemGravestoneSunOnDestruction
// Inheritance (RTTI primary bases): GridItemGravestoneSunOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23a0b68 (offset_to_top -16, 4 slots): 0x804ed4, 0x804f30, 0x628260, 0x1267be8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestoneSunOnDestruction : public GridItemGravestone {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x804624 (104 bytes, 26 instructions)
    // strings: ["GridItemGravestoneSunOnDestruction"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571630));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571630) = call_1_1;
            auto call_1_2 = sub_12663d4();
            call_1_1->vfunc_8("GridItemGravestoneSunOnDestruction", call_1_2, g_data_0x80468c);
            sub_804714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571630));
        }
        return x0;
        // 0x804624..0x80468c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8047f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8047f4..0x8047fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x804df4 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->ptr_148 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344((this + 328));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x804df4..0x804e58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x804988 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = sub_804aec(this);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_aacd9c(call_0_2, sp, *(int32_t*)((char*)(call_0_1) + 0x154), 0, 0, 0, 0, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this);
        if (x19 != x25) {
            x20 = 0xa431c4;
            x26 = 0x2513070;
            do {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(x20);
                *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(x26));
                x22 = (int64_t)(*(int64_t*)(x19));
                x23 = (int64_t)(*(int64_t*)(vcall_2_1));
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x23->vfunc_5(x22);
                        x0 = (int64_t)(vcall_3_1);
                        x23 = (int64_t)((x23 + 48));
                    } while (x27 != x23);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                }
                *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x21);
                    x0 = (int64_t)(call_6_1);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x25);
        }
        if (x19 != 0) {
            auto call_10_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x804988..0x804aec: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64e250 (464 bytes, 116 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64e2c8;
            }
        }
        x21 = 0;
        loc_64e2c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xe8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64e2ec;
            goto loc_64e35c;
        }
        if (*(int64_t*)((char*)(x21) + 0xf0) != 0) {
            loc_64e2ec:
            x22 = (int64_t)(call_8_1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_abb968(x21, (x22 + 232));
        }
        loc_64e35c:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), arg1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_64e420(arg0);
        sub_64e628(arg0);
        sub_64e76c(arg0, 0);
        auto vcall_15_4 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_15_4);
        return x0;
        // 0x64e250..0x64e420: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x6506f4 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6506f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 1)));
        return;
        // 0x6506f4..0x650704: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650be8 (184 bytes, 46 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 3;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
        *(int64_t*)((arg0 + 396)) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x194) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)x19);
        *(float*)((char*)(arg0) + 0x1ac) = farg0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        return x0;
        // 0x650be8..0x650ca0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8042cc (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8042cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1f) = *(__int128*)((char*)("GridItemGravestoneSunOnDestructionPropertySheet") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneSunOnDestructionPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneSunOnDestructionPropertySheet") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8043b4, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8042cc..0x8043ac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x804714 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_804714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28271;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneSunOnDestruction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneSunOnDestruction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8047fc, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x804714..0x8047f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x804aec (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto sub_804aec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemGravestoneSunOnDestructionPropertySheet>((void*)(x19));
        }
        return x19;
        // 0x804aec..0x804c48: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xaa3e9c (348 bytes, 87 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        float s8 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            *(__int128*)(&local_0) = simd_pack_f32x2(0.0f, 0.0f);
            x22 = 0;
            s8 = (float)(1.0f);
            s10 = (float)(3.1415927f);
            s11 = (float)(1.5707964f);
            s12 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x8) + (x22 << 3)), 1);
                float fv2_2 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) + 1))));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3))))->vfunc_13(arg2, ((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2), fv2_2);
                auto call_2_4 = sinf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                *(__int128*)(&local_10) = (call_2_4 * s12);
                auto call_2_5 = cosf@plt((((((float)((uint64_t)((x22 + 1)))) * s10) / fv2_2) + s11));
                double fv2_6 = simd_pack_f32x2((*(float*)(&local_10) + *(float*)(arg2)), (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4)));
                *(float*)(&local_30) = (*(float*)((char*)(arg2) + 0x8) - (call_2_5 * s12));
                *(float*)(&local_28) = (*(float*)(&local_10) + *(float*)(arg2));
                *(float*)(&local_2c) = (*(float*)(&local_4) + *(float*)((char*)(arg2) + 0x4));
                auto call_2_7 = sub_650be8(*(int64_t*)((char*)(*(int64_t*)(arg1)) + (x22 << 3)), arg2, &local_28, 3, d8, fv2_6, simd_pack_f32x2(*(float*)(&local_10), *(float*)(&local_4)), *(float*)((char*)(arg2) + 0x8));
                x0 = (int64_t)(call_2_7);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)));
        }
        return x0;
        // 0xaa3e9c..0xaa3ff8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaaca2c (880 bytes, 220 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaca2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_20 = 0;
        local_10 = 6;
        auto call_2_1 = sub_5eb91c((x24 + 8), &local_10);
        x25 = (int64_t)(call_2_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x27 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x24 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x24 = (int64_t)(call_12_1);
        }
        std::string sso_10 = "sun_small";
        auto call_13_1 = sub_5eb91c((x24 + 8), &sso_10);
        x25 = (int64_t)(call_13_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_20_2);
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x15c));
        *(int32_t*)(arg4) = ((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27)))));
        auto v22_1 = (((int32_t)x23) - (((int32_t)(((int32_t)(((int32_t)x23)) / (int32_t)(((int32_t)x27))))) * ((int32_t)x27)));
        *(int32_t*)(arg3) = ((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24)))));
        auto v22_2 = (((int32_t)(v22_1)) - (((int32_t)(((int32_t)(((int32_t)(v22_1))) / (int32_t)(((int32_t)x24))))) * ((int32_t)x24)));
        *(int32_t*)(arg5) = ((int32_t)(v22_2));
        x9 = (int64_t)(v22_2);
        if ((((int32_t)x22) & 1) != 0) {
            bool cond_23 = (((int32_t)x9) < 1);
            x8 = (int64_t)(*(int32_t*)(arg3));
            x9 = (int64_t)(((int32_t)(((int32_t)x27)) / (int32_t)(((int32_t)x24))));
            if (!cond_23) {
                *(int32_t*)(arg3) = ((int32_t)((((int32_t)x8) + 1)));
                x8 = (int64_t)((((int32_t)x8) + 1));
            }
            if (((int32_t)x8) == ((int32_t)x9)) {
                *(int32_t*)(arg4) = ((int32_t)((((int32_t)(*(int32_t*)(arg4))) + 1)));
                *(int32_t*)(arg3) = 0;
            }
            *(int32_t*)(arg5) = 0;
        }
        return x0;
        // 0xaaca2c..0xaacd9c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xaad1e4 (220 bytes, 55 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xaad1e4..0xaad2c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xabef4c (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abef4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abf06c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abeff8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abeff8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf004: // loop header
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
        loc_abf06c:
        x23 = 0;
        goto loc_abf004;
        // 0xabef4c..0xabf090: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabf090 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_abf1b0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abf13c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abf13c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abf148: // loop header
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
        loc_abf1b0:
        x23 = 0;
        goto loc_abf148;
        // 0xabf090..0xabf1d4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1265c10 (104 bytes, 26 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1265c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e390) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemGravestonePropertySheet", call_1_2, g_data_0x1265ce0);
            sub_1265d20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        }
        return x0;
        // 0x1265c10..0x1265c78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x23a0928) ---
    //   [0] 0x804624  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8047f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  inherited, implemented by GridItemGravestone; introduced by Sexy::RtObject
    //   [3] 0x804df4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1266af8  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x1266fe4  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1267c24  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [21] 0x804e58  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x1267bfc  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x12671cc  inherited, implemented by GridItemGravestone; introduced by RealObject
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
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x804e68  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1267bd4  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x1267098  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x1266bb0  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [62] 0x1267934  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [63] 0x804988  own implementation (rendered above); introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [66] 0x804eb8  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0x1267090  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
    //   [69] 0x1267b80  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
};
