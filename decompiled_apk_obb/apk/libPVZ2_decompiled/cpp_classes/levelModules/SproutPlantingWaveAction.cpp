// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutPlantingWaveAction | VTable: 0x24c37c8 (18 virtual slots) | type_info 0x24c3860 | sizeof: 0x40 (64 bytes)
// C++ name: SproutPlantingWaveAction
// Inheritance (RTTI primary bases): SproutPlantingWaveAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SproutPlantingWaveAction : public WaveAction {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int32_t m_sproutsRemaining; // +0x18 (SproutPlantingWaveAction :: long)
    float m_startedPlantingTime; // +0x1c (SproutPlantingWaveAction :: float)
    bool m_doneWaveEvent; // +0x20 (SproutPlantingWaveAction :: bool)
    int64_t m_plantedSproutGridLocations; // +0x28 (SproutPlantingWaveAction :: std::vector<SexyVector2>, default=[])
    int64_t m_plantedSproutGridLocations_end; // +0x30 (SproutPlantingWaveAction::m_plantedSproutGridLocations.__end_ :: int64_t)

    // vtable[0] @ 0x1322e2c (104 bytes, 26 instructions)
    // strings: ["SproutPlantingWaveAction"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591128) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SproutPlantingWaveAction", call_1_2, &SproutPlantingWaveAction_construct_0x1322e94);
            SproutPlantingWaveAction_registerClass_0x1322f14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        }
        return x0;
        // 0x1322e2c..0x1322e94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1322ff4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1322ff4..0x1322ffc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1324648 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingWaveAction;
        x0 = (int64_t)(this->m_plantedSproutGridLocations);
        if (x0 != 0) {
            this->m_plantedSproutGridLocations_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1324648..0x13246a0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13246a0 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingWaveAction;
        x0 = (int64_t)(this->m_plantedSproutGridLocations);
        if (x0 != 0) {
            this->m_plantedSproutGridLocations_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13246a0..0x1324700: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13233c4 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1323588);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1323da8);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 6, sp, &local_38);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1323dac);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x1324738);
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x288);
        auto v0_5 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x290);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        x10 = (int64_t)(v0_4);
        if (x10 != v0_5) {
            *(int64_t*)(x10) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x10) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x10) = x9;
            *(__int128*)((char*)(x10) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x10) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0x288) = (*(int64_t*)((char*)(x8) + 0x288) + 48);
        } else {
            auto call_2_1 = sub_681de8((x8 + 640), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x13233c4..0x1323588: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1324100 (216 bytes, 54 instructions)
    // strings: ["L"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1324044(this);
        this->m_startedPlantingTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_doneWaveEvent = 0;
        this->m_sproutsRemaining = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x58)));
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "L", 20);
        sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 26, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_8cd6a0(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1324100..0x13241d8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x13241d8 (360 bytes, 90 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1324044(this);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_3 = sub_761118();
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_1);
        x22 = 0x2593760;
        if (x0 == 0) {
            if (((int32_t)(this->m_doneWaveEvent)) == 0) {
                nzcv = arm64_fcmp_nzcv(this->m_startedPlantingTime, 3.4028235e+38f); // 0x1324240
                s8 = (float)(this->m_startedPlantingTime);
                if (s8 != 3.4028235e+38f) {
                    x21 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, (s8 + *(float*)((char*)(x20) + 0x5c))); // 0x132428c
                    if (((TimeMgr*)(x21))->m_curTime > (s8 + *(float*)((char*)(x20) + 0x5c))) {
                        this->m_doneWaveEvent = 1;
                        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x500) = 0;
                    }
                }
                sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x440));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x444))));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x448))));
                sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x44c))));
                auto call_7_5 = std_to_string@plt(this->m_sproutsRemaining, /* sret_x8= */ sp);
                x0 = (int64_t)(call_7_5);
                if (((local_0) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        return x0;
        // 0x13241d8..0x1324340: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1324340 (296 bytes, 74 instructions)
    // strings: ["PlantSprout"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PlantSprout";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_13243bc: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_13243b4;
        goto loc_13243bc;
        // 0x1324340..0x1324468: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf5f0 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe0);
        // 0x5bf5f0..0x5bf5f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68a56c (320 bytes, 80 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a56c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_68a61c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_68c714(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_68a61c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x68a56c..0x68a6ac: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x68be30 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68be30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_SexyVector2;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x68be30..0x68bf04: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x68c5d0 (324 bytes, 81 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_68c6f0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_68c67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_68c67c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_68c688: // loop header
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
        loc_68c6f0:
        x23 = 0;
        goto loc_68c688;
        // 0x68c5d0..0x68c714: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x68c714 (220 bytes, 55 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_68c798;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_68c7f0(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_68c798:
        throw_length_error_0x5ac8b8(arg0);
        // 0x68c714..0x68c7f0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x68c7f0 (436 bytes, 109 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68c960;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_68c894;
                goto loc_68c8a4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_68c894:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_68c8a4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_SproutPlantWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68c968;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_68c92c;
                goto loc_68c93c;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_68c92c:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_68c93c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_68c960:
        throw_length_error_0x5ac64c(arg0);
        loc_68c968:
        throw_length_error_0x5ac64c(x21);
        // 0x68c7f0..0x68c9a4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x6b1378 (632 bytes, 158 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d11 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0;
        memset@plt(((char*)(&local_18) + 8), 0, 264);
        local_18 = (int64_t)(((int32_t)(((int32_t)(farg1)))));
        *(float*)(&local_10) = 3.1415927f;
        auto call_0_2 = cosf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f), -2.0f);
        auto call_0_3 = sinf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x6b1444
        *(float*)(&local_14) = farg0;
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x24 = (int64_t)(((int32_t)(((call_0_2 * farg3) + farg1))));
        x25 = (int64_t)(((int32_t)(((call_0_3 * farg3) + farg2))));
        s12 = (float)(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        s14 = (float)(-1.5707964f);
        if (farg0 != 1.0f) {
            x26 = 0;
            s11 = (float)(-0.19634955f);
            d13 = (double)(-1.5707964f);
            s15 = (float)(-1.5707964f);
            do {
                nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b1470
                bool cond_2 = (s13 <= s12);
                s13 = (float)(((((float)((int32_t)x26)) * s11) + s15));
                if (!cond_2) {
                    nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b147c
                    if (s13 <= s12) goto loc_6b14c8;
                }
                auto call_4_1 = cosf@plt(d13);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_4_1 * farg3) + farg1)))));
                auto call_4_2 = sinf@plt(d13);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_4_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_4_2);
                x22 = (int64_t)((x22 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(33));
        }
        loc_6b14f0:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_14), 0.0f); // 0x6b14f4
        s0 = (float)(*(float*)(&local_14));
        if (s0 != 0.0f) {
            x21 = 0;
            x22 = (int64_t)(((char*)(&local_18) + 8));
            d11 = (double)(d14);
            s12 = (float)(0.19634955f);
            s13 = (float)((((s0 + s0) * *(float*)(&local_10)) + s14));
            do {
                nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b152c
                bool cond_9 = (s11 >= s13);
                s11 = (float)(((((float)((int32_t)x21)) * s12) + s14));
                if (!cond_9) {
                    nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b1538
                    if (s11 >= s13) goto loc_6b1584;
                }
                auto call_11_1 = cosf@plt(d11);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_11_1 * farg3) + farg1)))));
                auto call_11_2 = sinf@plt(d11);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_11_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_11_2);
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 8));
            } while ((uint64_t)(x21) < (uint64_t)(33));
        }
        loc_6b15ac:
        return x0;
        loc_6b14c8:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg1);
        auto call_6_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x26) + 2), 0);
        x0 = (int64_t)(call_6_1);
        goto loc_6b14f0;
        loc_6b1584:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg2);
        auto call_13_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x21) + 2), 0);
        x0 = (int64_t)(call_13_1);
        goto loc_6b15ac;
        // 0x6b1378..0x6b15f0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9b16a4 (116 bytes, 29 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f)))))) <= (uint64_t)(4)) ? ((int32_t)(((int32_t)floorf(((farg1 + -160.0f) / 76.0f))))) : (~0));
        auto v0_3 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_1)) : (~0));
        auto v0_4 = ((((int32_t)((((int32_t)((((int32_t)(v0_1)) == -1))) | ((int32_t)((((int32_t)(v0_2)) == -1)))))) == 0) ? ((int32_t)(v0_2)) : (~0));
        *(int32_t*)(arg0) = ((int32_t)(v0_3));
        *(int32_t*)(arg1) = ((int32_t)(v0_4));
        return;
        // 0x9b16a4..0x9b1718: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaabff4 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x378))) == 2) {
            return sub_aa4824();
        }
        return x0;
        // 0xaabff4..0xaac008: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaac0d0 (1292 bytes, 323 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac0d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        if (((int32_t)(x4)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = (int64_t)((((int32_t)x4) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(50)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf64) + (x8 << 2)) + g_data_0x1bcbf64)))))) { // jump table @ 0x1bcbf64
                    case 0: {
                        auto call_3_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_3_1);
                        break;
                    }
                    case 1: {
                        auto call_16_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_16_1);
                        break;
                    }
                    case 2: {
                        auto call_17_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_17_1);
                        break;
                    }
                    case 3: {
                        auto call_18_1 = sub_5ba964(sp, "[", 46);
                        x0 = (int64_t)(call_18_1);
                        break;
                    }
                    case 4: case 43: case 44: case 47: case 48: case 49: break;
                    case 5: {
                        auto call_19_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_19_1);
                        break;
                    }
                    case 6: {
                        auto call_20_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_20_1);
                        break;
                    }
                    case 7: {
                        auto call_21_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_21_1);
                        break;
                    }
                    case 8: {
                        auto call_22_1 = sub_5ba964(sp, "[", 35);
                        x0 = (int64_t)(call_22_1);
                        break;
                    }
                    case 9: {
                        auto call_23_1 = sub_5ba964(sp, "[", 40);
                        x0 = (int64_t)(call_23_1);
                        break;
                    }
                    case 10: {
                        auto call_24_1 = sub_5ba964(sp, "[", 48);
                        x0 = (int64_t)(call_24_1);
                        break;
                    }
                    case 11: {
                        auto call_25_1 = sub_5ba964(sp, "[", 45);
                        x0 = (int64_t)(call_25_1);
                        break;
                    }
                    case 12: {
                        auto call_26_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_26_1);
                        break;
                    }
                    case 13: {
                        auto call_27_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_27_1);
                        break;
                    }
                    case 14: {
                        auto call_10_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_10_1);
                        break;
                    }
                    case 15: {
                        auto call_28_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_28_1);
                        break;
                    }
                    case 16: {
                        auto call_29_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_29_1);
                        break;
                    }
                    case 17: {
                        auto call_42_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_42_1);
                        break;
                    }
                    case 18: {
                        auto call_43_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_43_1);
                        break;
                    }
                    case 19: {
                        auto call_11_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_11_1);
                        break;
                    }
                    case 20: {
                        auto call_30_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_30_1);
                        break;
                    }
                    case 21: {
                        auto call_44_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_44_1);
                        break;
                    }
                    case 22: {
                        auto call_12_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_12_1);
                        break;
                    }
                    case 23: {
                        auto call_31_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_31_1);
                        break;
                    }
                    case 24: {
                        auto call_32_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_32_1);
                        break;
                    }
                    case 25: {
                        auto call_33_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_33_1);
                        break;
                    }
                    case 26: {
                        auto call_13_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_13_1);
                        break;
                    }
                    case 27: {
                        auto call_5_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_5_1);
                        break;
                    }
                    case 28: {
                        auto call_45_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_45_1);
                        break;
                    }
                    case 29: {
                        auto call_34_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_34_1);
                        break;
                    }
                    case 30: {
                        auto call_35_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_35_1);
                        break;
                    }
                    case 31: {
                        auto call_36_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_36_1);
                        break;
                    }
                    case 32: {
                        auto call_37_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_37_1);
                        break;
                    }
                    case 33: {
                        auto call_6_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_6_1);
                        break;
                    }
                    case 34: {
                        auto call_14_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_14_1);
                        break;
                    }
                    case 35: {
                        auto call_38_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_38_1);
                        break;
                    }
                    case 36: {
                        auto call_47_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_47_1);
                        break;
                    }
                    case 37: {
                        auto call_7_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_7_1);
                        break;
                    }
                    case 38: {
                        auto call_39_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_39_1);
                        break;
                    }
                    case 39: {
                        auto call_8_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_8_1);
                        break;
                    }
                    case 40: {
                        auto call_9_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_9_1);
                        break;
                    }
                    case 41: {
                        auto call_40_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_40_1);
                        break;
                    }
                    case 42: {
                        auto call_41_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_41_1);
                        break;
                    }
                    case 45: {
                        auto call_46_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_46_1);
                        break;
                    }
                    case 46: {
                        auto call_4_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_4_1);
                        break;
                    }
                    case 50: {
                        auto call_15_1 = sub_5ba964(sp, "[", 57);
                        x0 = (int64_t)(call_15_1);
                        break;
                    }
                    default: break;
                }
            }
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_aac5b0;
            auto call_49_1 = sub_aa3808(arg0, sp, 9, 2);
            x0 = (int64_t)(call_49_1);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_aac588: // loop header
                auto call_50_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_aac590: // loop header
        return x0;
        loc_aac5b0:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_aac588;
        goto loc_aac590;
        // 0xaac0d0..0xaac5dc: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 58 basic blocks (1 unwind)
    }

    // helper @ 0xe68db0 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e68db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 32));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_10377e8(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0xe68db0..0xe68dcc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10377e8 (612 bytes, 153 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10377e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_10379a4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 == x22) goto loc_103798c;
            x25 = (int64_t)(x26);
            do {
                int64_t prev_x25_4 = x25;
                x25 = (int64_t)((x25 - 0x18));
                x27 = (int64_t)(*(int64_t*)((prev_x25_4 - 0x18)));
                if (*(int64_t*)(x25) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if (x23 != x27) {
                        do {
                            ((RtObject*)((x23 - 0x40)))->vfunc_2();
                            x23 = (int64_t)((x23 - 0x40));
                        } while (x27 != x23);
                        x0 = (int64_t)(*(int64_t*)(x25));
                        goto loc_103788c;
                    }
                    x0 = (int64_t)(x27);
                    loc_103788c:
                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                    operator_delete@plt(x0);
                }
                x26 = (int64_t)(x25);
            } while (x26 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1037990;
        }
        auto v12_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v12_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto call_14_1 = sub_1037a4c(x22, *(int64_t*)(x21), *(int64_t*)((char*)(x21) + 0x8));
                    x0 = (int64_t)(call_14_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_1037a28:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_68c714(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_1037a28;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x22) {
            x21 = (int64_t)(x23);
            do {
                int64_t prev_x21_23 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            ((RtObject*)((x20 - 0x40)))->vfunc_2();
                            x20 = (int64_t)((x20 - 0x40));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_1037970;
                    }
                    x0 = (int64_t)(x24);
                    loc_1037970:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    auto call_28_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_28_1);
                }
                x23 = (int64_t)(x21);
            } while (x23 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_1037a28;
        loc_103798c:
        x0 = (int64_t)(x22);
        loc_1037990:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_10379a4:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_36_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_36_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_36_1);
            if (arg1 != arg2) {
                do {
                    sub_68c714(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_1037a28;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x10377e8..0x1037a4c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1037a4c (560 bytes, 140 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 6));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 6)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 6))) {
            if (x24 == 0) goto loc_1037be0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_1037bc8;
            do {
                ((RtObject*)((x22 - 0x40)))->vfunc_2();
                x22 = (int64_t)((x22 - 0x40));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1037bcc;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 6));
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        if (x25 != arg1) {
            local_8 = (int64_t)(x9);
            x27 = 0;
            do {
                x26 = (int64_t)((arg1 + x27));
                x28 = (int64_t)((x24 + x27));
                if (arg1 != x24) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x8))) & 1) == 0) ? (x26 + 9) : *(int64_t*)((char*)(x26) + 0x18));
                    auto v8_2 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x8)) >> 1) : *(int64_t*)((char*)(x26) + 0x10));
                    sub_5afa28((x28 + 8), v8_1, v8_2);
                    auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) & 1) == 0) ? (x26 + 33) : *(int64_t*)((char*)(x26) + 0x30));
                    auto v8_5 = (((((int32_t)(*(uint8_t*)((char*)(x26) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) + 0x20)) >> 1) : *(int64_t*)((char*)(x26) + 0x28));
                    auto call_8_6 = sub_5afa28((x28 + 32), v8_4, v8_5);
                    x0 = (int64_t)(call_8_6);
                }
                *(int32_t*)((char*)(x28) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x38)));
                x27 = (int64_t)((x27 + 64));
            } while ((x26 + 64) != x25);
            x9 = (int64_t)(local_8);
            x24 = (int64_t)((x24 + x27));
        }
        if ((uint64_t)(x23) > (uint64_t)(x9)) {
            if (x25 == arg2) {
                loc_1037c5c:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_68c7f0(x0, x22);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x22 = (int64_t)((x22 + 64));
            } while (arg2 != x22);
            goto loc_1037c5c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x40)))->vfunc_2();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x40));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_1037c5c;
        loc_1037bc8:
        x0 = (int64_t)(x24);
        loc_1037bcc:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_1037be0:
        if (((uint64_t)(x23) >> 58) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 6)) > (uint64_t)(0x1fffffffffffffe)) goto loc_1037c18;
            x8 = (int64_t)(((int64_t)(x8) >> 5));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_1037c1c;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 58) == 0) goto loc_1037c1c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1037c18:
        x23 = 0x3ffffffffffffff;
        loc_1037c1c:
        auto call_27_1 = operator_new@plt((x23 << 6));
        *(int64_t*)(arg0) = call_27_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_27_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_27_1 + (x23 << 6));
        x0 = (int64_t)(call_27_1);
        if (arg1 != arg2) {
            do {
                sub_68c7f0(x0, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                x21 = (int64_t)((x21 + 64));
            } while (arg2 != x21);
        }
        goto loc_1037c5c;
        // 0x1037a4c..0x1037c7c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1322dc4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto SproutPlantingWaveAction_getRtClass_0x1322dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591128) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SproutPlantingWaveAction", call_1_2, &SproutPlantingWaveAction_construct_0x1322e94);
            SproutPlantingWaveAction_registerClass_0x1322f14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        }
        return x0;
        // 0x1322dc4..0x1322e2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1322e94 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto SproutPlantingWaveAction_construct_0x1322e94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_SproutPlantingWaveAction;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x1322e94..0x1322f14: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1322f14 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto SproutPlantingWaveAction_registerClass_0x1322f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SproutPlantingWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SproutPlantingWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SproutPlantingWaveAction_buildSymbols_0x1322ffc, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1322f14..0x1322ff4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1322ffc (968 bytes, 242 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto SproutPlantingWaveAction_buildSymbols_0x1322ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591128) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SproutPlantingWaveAction", call_1_2, &SproutPlantingWaveAction_construct_0x1322e94);
            SproutPlantingWaveAction_registerClass_0x1322f14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591128) = call_3_1;
            auto call_3_2 = WaveAction_getRtClass_0x8cd1d8();
            call_3_1->vfunc_8("SproutPlantingWaveAction", call_3_2, &SproutPlantingWaveAction_construct_0x1322e94);
            SproutPlantingWaveAction_registerClass_0x1322f14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591128));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "WaveAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_sproutsRemaining";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_6_2);
        sso_20 = "m_startedPlantingTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_plantedSproutGridLocations") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_plantedSproutGridLocations");
        local_10 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_2) + 0x10) = *(int64_t*)((char*)("std::vector<SexyVector2>") + 0x10);
        *(__int128*)(call_10_2) = *(__int128*)("std::vector<SexyVector2>");
        *(uint8_t*)((char*)(call_10_2) + 0x18) = 0;
        auto call_10_3 = sub_68be30(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 40, call_10_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_doneWaveEvent";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 32, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x1322ffc..0x13233c4: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1323588 (2080 bytes, 520 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1323588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_34 = 0, local_35 = 0, local_37 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = sub_761118();
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x26 = 0x2593760;
        if (call_0_2 == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) == 0) goto loc_132361c;
        }
        x19 = 0;
        loc_13235e8: // loop header
        return ((int32_t)x19);
        loc_132361c:
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        auto v5_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8)) + 0x3f8) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8)) + 0x3f0));
        x0 = (int64_t)(v5_1);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
        if ((*(int64_t*)((char*)(x22) + 0x3f8) - *(int64_t*)((char*)(x22) + 0x3f0)) != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_1323c18;
            auto call_7_1 = operator_new@plt(x0);
            local_60 = (int64_t)((call_7_1 + (x23 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x3f0));
            x21 = (int64_t)(call_7_1);
            x22 = (int64_t)((*(int64_t*)((char*)(x22) + 0x3f8) - *(int64_t*)((char*)(x22) + 0x3f0)));
            x24 = (int64_t)(((char*)(&local_50) + 8));
            if ((*(int64_t*)((char*)(x22) + 0x3f8) - x1) <= 0) goto loc_13236b4;
            memcpy@plt(x21, x1, x22);
            local_58 = (int64_t)((x21 + x22));
            if (x22 == 0) goto loc_13236b4;
            x8 = (int64_t)((((uint64_t)(x22) >> 3) << 3));
            do {
                bool cond_10 = (*(int64_t*)(x21) != 0);
                int64_t prev_x21_10 = x21;
                x21 = (int64_t)((x21 + 0x8));
                x22 = (int64_t)(*(int64_t*)(prev_x21_10));
                if (cond_10) goto loc_1323934;
                x8 = (int64_t)((x8 - 8));
            } while (x8 != 0);
            goto loc_13236b4;
        }
        x24 = (int64_t)(((char*)(&local_50) + 8));
        loc_13236b4:
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 3) {
            auto call_15_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            auto call_15_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            sub_9b16a4(&local_4c, &local_48, ((float)((int32_t)(((int32_t)(((int32_t)(call_15_1))))))), ((float)((int32_t)(((int32_t)(call_15_2))))));
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            local_31 = 0x6c65766f68534955;
            sub_5beb44(&local_30);
            auto call_15_5 = sub_5bf5f0();
            x20 = (int64_t)(((int32_t)(call_15_5)));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((int32_t)x20) == 4) {
                local_30 = (int64_t)(((int32_t)(local_4c)));
                local_34 = (int64_t)(((int32_t)(local_48)));
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    auto call_19_1 = operator_new@plt(8);
                    sub_9b9a50(call_19_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                }
                auto call_20_1 = sub_9ba0b4(x0, &local_30, 1);
                if (call_20_1 == 0) goto loc_1323950;
                s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x132378c
                s1 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1323794
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x8 != x9) {
                    do {
                        nzcv = arm64_fcmp_nzcv(*(float*)(x9), s0); // 0x13237a4
                        if (*(float*)(x9) == s0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x4), s1); // 0x13237b0
                            if (*(float*)((char*)(x9) + 0x4) == s1) goto loc_13237c4;
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x8 != x9);
                }
                loc_13237c4:
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
                if (x8 == x9) goto loc_1323a28;
                *(uint8_t*)((char*)(x10) + 0x500) = 1;
                if (x8 != x20) {
                    do {
                        nzcv = arm64_fcmp_nzcv(*(float*)(x20), s0); // 0x13237e8
                        if (*(float*)(x20) == s0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x4), s1); // 0x13237f4
                            if (*(float*)((char*)(x20) + 0x4) == s1) goto loc_1323808;
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x8 != x20);
                    loc_1323808:
                    if (x8 != x20) {
                        x9 = (int64_t)((x20 + 8));
                        if (x9 != x8) {
                            do {
                                nzcv = arm64_fcmp_nzcv(*(float*)(x9), s0); // 0x1323820
                                if (*(float*)(x9) == s0) {
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x4), s1); // 0x132382c
                                    if (*(float*)((char*)(x9) + 0x4) == s1) goto loc_132383c;
                                }
                                *(int64_t*)(x20) = *(int64_t*)(x9);
                                x20 = (int64_t)((x20 + 0x8));
                                loc_132383c:
                                x9 = (int64_t)((x9 + 8));
                            } while (x8 != x9);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        }
                    }
                }
                if (x20 != x8) {
                    x21 = (int64_t)(((int64_t)((x8 - (x20 + (x8 - x20)))) >> 3));
                    if ((x8 - (x20 + (x8 - x20))) != 0) {
                        memmove@plt(x20);
                    }
                    *(int64_t*)((char*)(arg0) + 0x30) = (x20 + (x21 << 3));
                }
                *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + 1)));
                goto loc_1323a2c;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) >= 1) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x20 == 0) {
                    auto call_44_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                    *(int64_t*)((call_44_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x18) = call_44_1;
                    *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                    *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                    *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_44_1);
                }
                local_38 = 0;
                local_40 = 0;
                local_30 = 12;
                local_35 = 29813;
                local_31 = 0x6f727073;
                local_37 = 0;
                auto call_45_1 = sub_5badac((x20 + 8), &local_30);
                x21 = (int64_t)(call_45_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x20 == 0) {
                    auto call_53_1 = operator_new@plt(8);
                    sub_9b9a50(call_53_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                }
                local_30 = (int64_t)(((int32_t)(local_4c)));
                local_34 = (int64_t)(((int32_t)(local_48)));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                auto call_54_3 = sub_9bbb04(x20, &local_30, &local_20, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_28);
                sub_aac0d0(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), ((int32_t)(local_4c)), ((int32_t)(local_48)), &local_18, ((int32_t)(((int32_t)(call_54_3)))));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x21 = (int64_t)(local_4c);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
                if (((int32_t)(((int32_t)(call_54_3)))) == 0) goto loc_1323a44;
                x19 = 0;
                goto loc_1323c00;
            }
        }
        loc_1323a2c:
        x0 = (int64_t)(local_50);
        x19 = 0;
        if (x0 == 0) goto loc_13235e8;
        do {
            *(int64_t*)(x24) = x0;
            operator_delete@plt(x0);
            goto loc_13235e8;
            loc_1323934:
            auto call_47_1 = PlantCursor_getRtClass_0x10c5e60();
            x22->vfunc_4(call_47_1);
            goto loc_1323a2c;
            loc_1323950:
            *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8)) + 0x500) = 0;
            goto loc_1323a2c;
            loc_1323a28:
            *(uint8_t*)((char*)(x10) + 0x500) = 0;
            goto loc_1323a2c;
            loc_1323a44:
            sub_aabff4(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), 3.4028235e+38f); // 0x1323a5c
            if (*(float*)((char*)(arg0) + 0x1c) == 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
            if (x0 == 0) {
                auto call_64_1 = operator_new@plt(8);
                sub_9b9a50(call_64_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
            }
            local_30 = 12;
            local_38 = 0;
            local_40 = 0;
            local_35 = 29813;
            local_31 = 0x6f727073;
            local_37 = 0;
            auto call_65_1 = sub_9bb46c(x0, local_4c, local_48, &local_30, 0x2513080);
            x20 = (int64_t)(call_65_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x1323b18
            s1 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1323b1c
            *(float*)(&local_30) = s0;
            *(float*)(&local_34) = s1;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                *(int64_t*)(x8) = local_30;
                *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
            } else {
                sub_68c5d0((arg0 + 40), &local_30);
            }
            auto call_70_1 = sub_1324044(arg0);
            sub_68a56c(sp, (call_70_1 + 96));
            sub_e68db0(*(int64_t*)((char*)(x20) + 0x80), sp);
            if (x21 != 0) {
                if (x23 != x21) {
                    x22 = (int64_t)(x23);
                    do {
                        int64_t prev_x22_73 = x22;
                        x22 = (int64_t)((x22 - 0x18));
                        x26 = (int64_t)(*(int64_t*)((prev_x22_73 - 0x18)));
                        if (*(int64_t*)(x22) != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                            if (x20 != x26) {
                                do {
                                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                                    x20 = (int64_t)((x20 - 0x40));
                                } while (x26 != x20);
                                x0 = (int64_t)(*(int64_t*)(x22));
                                goto loc_1323bc8;
                            }
                            x0 = (int64_t)(x26);
                            loc_1323bc8:
                            *(int64_t*)((char*)(x23) - 0x10) = x26;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x22);
                    } while (x23 != x21);
                    x0 = (int64_t)(local_0);
                    goto loc_1323be8;
                }
                x0 = (int64_t)(x21);
                loc_1323be8:
                operator_delete@plt(x0);
            }
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) - 1)));
            x19 = 1;
            loc_1323c00:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(local_50);
        } while (x0 != 0);
        goto loc_13235e8;
        loc_1323c18:
        throw_length_error_0x5ac8b8(&local_50);
        // 0x1323588..0x1323da8: 520 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 136 basic blocks (18 unwind)
    }

    // helper @ 0x1323da8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1323da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1323da8..0x1323dac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1323dac (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1323dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1323e40);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 900100, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1323dac..0x1323e40: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1323e40 (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1323e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), 3.4028235e+38f); // 0x1323e88
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg0);
        s8 = (float)(3.4028235e+38f);
        if (*(float*)((char*)(x0) + 0x1c) != s8) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) == 0) {
                auto call_2_1 = sub_1324044(arg0);
                auto call_2_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440));
                auto call_2_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444))));
                auto call_2_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))));
                auto call_2_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c))));
                sub_1551b30(arg1, ((int32_t)(((int32_t)(call_2_2)))), ((int32_t)(((int32_t)(call_2_3)))), ((int32_t)(((int32_t)(call_2_4)))), ((int32_t)(((int32_t)(call_2_5)))));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), s8); // 0x1323f34
                bool cond_2 = (*(float*)((char*)(arg0) + 0x1c) == s8);
                x20 = (int64_t)(((int32_t)(call_2_2)));
                x21 = (int64_t)(((int32_t)(call_2_3)));
                x22 = (int64_t)(call_2_1);
                x24 = (int64_t)(((int32_t)(call_2_4)));
                x25 = (int64_t)(((int32_t)(call_2_5)));
                s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_2_4))))))));
                s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
                if (!cond_2) {
                    x23 = (int64_t)TimeMgr::GetInstance();
                    s9 = (float)((1.0f - ((((TimeMgr*)(x23))->m_curTime - s9) / *(float*)((char*)(x22) + 0x5c))));
                    goto loc_1323f98;
                }
                s9 = (float)(0.0f);
                loc_1323f98:
                auto v7_1 = (((int32_t)x20) + ((int32_t)(((int32_t)(((((int32_t)x24) >= 0) ? ((int32_t)x24) : (((int32_t)x24) + 1))))) >> 1));
                auto v7_2 = (((int32_t)x21) + ((int32_t)(((int32_t)(((((int32_t)x25) >= 0) ? ((int32_t)x25) : (((int32_t)x25) + 1))))) >> 1));
                sub_153bc20(&local_18, 0, 0, 0, 0);
                sub_153bc20(&local_8, 0, 125, 0, 64);
                auto call_7_5 = sub_6b1378(arg1, &local_18, &local_8, d9, ((float)((int32_t)(((int32_t)(v7_1))))), ((float)((int32_t)(((int32_t)(v7_2))))), d8);
                x0 = (int64_t)(call_7_5);
            }
        }
        return x0;
        // 0x1323e40..0x1324044: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1324044 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1324044(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_13240b4;
            }
        }
        x19 = 0;
        loc_13240b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x1324044..0x1324100: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1324700 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1324700..0x132471c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132471c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132471c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x132471c..0x1324738: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1324738 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1324738..0x1324754: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1324754 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1324754..0x1324770: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x154f368 (48 bytes, 12 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg0) << 3))) + 0x4))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg1) << 3))) + 0x4)))) ? 1 : (-1));
        return v0_1;
        // 0x154f368..0x154f398: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f398 (24 bytes, 6 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(double*)(arg0), *(double*)(arg1)); // 0x154f3a4
        return ((*(double*)(arg0) <= *(double*)(arg1)) ? -1 : (0 + 1));
        // 0x154f398..0x154f3b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f4e8 (1656 bytes, 414 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(&local_20);
        x28 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_13(arg1, ((int32_t)x21), (arg0 + 40), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
                x0 = (int64_t)(vcall_2_1);
                goto loc_154fb1c;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)x21);
        *(int64_t*)(&g_data_0x2599f88) = arg1;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)x21) >= 1) {
            auto v4_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? (((int64_t)((uint64_t)(x21) << 32)) >> 30) : (~0));
            auto call_4_2 = operator_new_array@plt(v4_1);
            auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(32)) >> 64));
            auto call_4_4 = operator_new_array@plt(((0 == v4_3) ? (((int64_t)((uint64_t)(x21) << 32)) >> 27) : (~0)));
            *(int64_t*)((char*)(arg0) + 0x78) = call_4_4;
            int64_t prev_x8_4 = x8;
            x8 = 0;
            x9 = (int64_t)(((int32_t)x21));
            x20 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)prev_x8_4)))) - 1));
            x22 = (int64_t)(((int32_t)(x21)));
            x27 = (int64_t)(call_4_2);
            if ((uint64_t)(x9) >= (uint64_t)(8)) {
                x8 = (int64_t)((x9 & 0xfffffff8));
                x10 = (int64_t)((x27 + 16));
                x11 = (int64_t)((x9 & 0xfffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1ba36e0)); /* rodata 0x1ba36e0: i32x4={0, 1, 2, 3} */
                d1 = (double)(simd_splat_imm(0x400000004));
                d2 = (double)(simd_splat_imm(0x800000008));
                do {
                    d3 = (double)(simd_add_4s(d0, d1)); // 0x154f624
                    *(__int128*)((char*)(x10) - 0x10) = d0;
                    *(__int128*)(x10) = d3;
                    d0 = (double)(simd_add_4s(d0, d2)); // 0x154f62c
                    x10 = (int64_t)((x10 + 32));
                    x11 = (int64_t)((x11 - 8));
                } while (x11 != 0);
                if (x8 == x9) goto loc_154f654;
            }
            do {
                *(int32_t*)((char*)(x27) + (x8 << 2)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
            loc_154f654:
            qsort@plt(x27, x22, 4, g_data_0x154f368);
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
            auto v9_2 = *(int32_t*)((char*)(local_18) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) - 1))))) << 2));
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x154f6ac
            d1 = (double)(simd_scvtf(simd_splat_imm(0x2))); // 0x154f6c4
            auto v9_3 = ((((int32_t)x23) < ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x23));
            auto v9_4 = ((((int32_t)x20) > ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x20));
            local_14 = (int64_t)(((int32_t)(v9_4)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
            x18 = (int64_t)(local_18);
            x21 = 0;
            x27 = (int64_t)(v9_3);
            d8 = (double)(-0.5);
            if (((int32_t)(x27)) <= ((int32_t)(v9_4))) {
                x9 = 0;
                x20 = (int64_t)(g_data_0x154f398);
                x21 = 0;
                x22 = 0x100000000;
                x23 = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)x25)));
                x26 = 12;
                x28 = (int64_t)((((int32_t)((((int32_t)prev_x24_10) + ((int32_t)x25)))) - 1));
                d9 = (double)(0.5);
                d10 = (double)(-1.0);
                if (0 < ((int32_t)x8)) {
                    loc_154f740:
                    x23 = (int64_t)(((int32_t)(x23)));
                    d11 = (double)((((double)((int32_t)x27)) + d9));
                    d12 = (double)((((double)((int32_t)x27)) + d8));
                    loc_154f750: // loop header
                    auto v14_1 = (*(int64_t*)((char*)(x17) + 0xf88) + (((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(x18) + (x23 << 2)))))) << 3));
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v14_1) + 0x4))); // 0x154f764
                    nzcv = arm64_fcmp_nzcv(d11, ((double)((*(float*)((char*)(arg0) + 0x14) + s1)))); // 0x154f770
                    x9 = (int64_t)(*(int64_t*)((char*)(x17) + 0xf88));
                    x26 = (int64_t)(*(int32_t*)((char*)(x18) + (x23 << 2)));
                    s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                    if (d11 >= ((double)((s0 + s1)))) {
                        auto v15_1 = *(int32_t*)((char*)((x9 + ((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1))))))))); // 0x154f7a0
                        x10 = (int64_t)((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1));
                        x11 = (int64_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)));
                        x12 = (int64_t)(v15_1);
                        x20 = (int64_t)(((int32_t)(x26)));
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x12))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f7a8
                            if (d11 >= d1) goto loc_154f8c4;
                            auto v17_1 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? x10 : ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0));
                            auto v17_2 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) : x10);
                            auto v17_3 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_2 << 3)))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4))));
                            double fv17_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((x9 + (v17_2 << 3))))) - ((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))))));
                            double fv17_5 = (d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))));
                            double fv17_6 = (((fv17_4 / ((double)((int32_t)(((int32_t)(v17_3)))))) * (fv17_5 - ((double)(s0)))) + ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_7 = ((d10 / (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_8 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))) + fv17_7);
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = fv17_8;
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x10);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv17_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f8c4;
                        }
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x11)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x11) - 1)) << 32)) >> 27));
                            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x13 = 0;
                            x14 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x15 = 0x100000000;
                            loc_154f874: // loop header
                            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                                x2 = (int64_t)((x2 - 32));
                                x13 = (int64_t)((x13 + 1));
                                x14 = (int64_t)((x14 + 32));
                                x15 = (int64_t)((x15 + x22));
                                if (x13 < x11) goto loc_154f874;
                                goto loc_154f8c4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x11) - 1)));
                            memcpy@plt((x14 - 16), (x12 + ((int64_t)(x15) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x9 = (int64_t)(*(int64_t*)(&g_data_0x2599f88));
                            x18 = (int64_t)(local_18);
                            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                        }
                        loc_154f8c4:
                        auto v24_1 = *(int32_t*)((char*)((x9 + (((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1))))))))); // 0x154f8e4
                        x10 = (int64_t)(((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)));
                        x11 = (int64_t)(v24_1);
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x11))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f8ec
                            if (d11 >= d1) goto loc_154f9f4;
                            auto v26_1 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x10 : x20) << 3));
                            auto v26_2 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x20 : x10) << 3));
                            auto v26_3 = (((int32_t)(*(int32_t*)((char*)(v26_1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))));
                            double fv26_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(v26_1))) - ((int32_t)(*(int32_t*)(v26_2)))))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))));
                            double fv26_5 = ((d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))))))) - ((double)(s0)));
                            double fv26_6 = (((fv26_4 / ((double)((int32_t)(((int32_t)(v26_3)))))) * fv26_5) + ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            double fv26_7 = ((d10 / (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4)))))) + fv26_7);
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x26);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv26_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f9f4;
                        }
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x9)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x9) - 1)) << 32)) >> 27));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x11 = 0;
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x13 = 0x100000000;
                            loc_154f9ac: // loop header
                            if (((int32_t)(*(int32_t*)(x12))) != ((int32_t)x26)) {
                                x2 = (int64_t)((x2 - 32));
                                x11 = (int64_t)((x11 + 1));
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 + x22));
                                if (x11 < x9) goto loc_154f9ac;
                                goto loc_154f9f4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x9) - 1)));
                            memcpy@plt((x12 - 16), (x10 + ((int64_t)(x13) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x18 = (int64_t)(local_18);
                        }
                        loc_154f9f4:
                        x23 = (int64_t)((x23 + 1));
                        if (x23 < ((int64_t)(int32_t)(((int32_t)x8)))) goto loc_154f750;
                    }
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                    x20 = (int64_t)(g_data_0x154f398);
                    x26 = 12;
                }
                loc_154fa10:
                qsort@plt(*(int64_t*)((char*)(arg0) + 0x78), ((int32_t)(x9)), 32, x20);
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                if (((int32_t)(x9)) >= 1) {
                    x0 = 1;
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(x9)));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 32));
                    x16 = (int64_t)(&local_28);
                    x18 = (int64_t)(local_18);
                    do {
                        auto v37_1 = ((((int32_t)x25) > ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8)))))) ? ((int32_t)x25) : ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8))))));
                        auto v37_2 = ((((int32_t)x24) > ((int32_t)(((int32_t)floor((*(double*)(x11) + d8)))))) ? ((int32_t)(((int32_t)floor((*(double*)(x11) + d8))))) : ((int32_t)x28));
                        x12 = (int64_t)(v37_1);
                        x13 = (int64_t)(v37_2);
                        d0 = (double)(*(double*)((char*)(x11) - 0x20));
                        d1 = (double)(*(double*)(x11));
                        if (((int32_t)x21) < 8192) {
                            if (((int32_t)x13) >= ((int32_t)x12)) {
                                *(int32_t*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) = ((int32_t)x27);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x4) = ((int32_t)x12);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x8) = ((int32_t)((((int32_t)((((int32_t)x0) - ((int32_t)x12)))) + ((int32_t)x13))));
                                x21 = (int64_t)((((int32_t)x21) + 1));
                            }
                        }
                        *(double*)((char*)(x11) - 0x20) = (d0 + *(double*)((char*)(x11) - 0x18));
                        *(double*)(x11) = (*(double*)((char*)(x11) + 0x8) + d1);
                        x8 = (int64_t)((x8 + 2));
                        x11 = (int64_t)((x11 + 0x40));
                    } while (x8 < x10);
                    goto loc_154fad0;
                }
                x18 = (int64_t)(local_18);
                loc_154fad0:
                if (((int32_t)x27) < ((int32_t)(local_14))) goto loc_154f730;
                x26 = (int64_t)(&local_20);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_25(&local_28, ((int32_t)x21), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50));
            operator_delete_array@plt(x18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_46_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_46_1);
            }
        }
        loc_154fb1c:
        return x0;
        loc_154f730: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
        x27 = (int64_t)((((int32_t)x27) + 1));
        if (((int32_t)x23) >= ((int32_t)(x8))) goto loc_154fa10;
        goto loc_154f740;
        // 0x154f4e8..0x154fb60: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c37c8) ---
    //   [0] 0x1322e2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1322ff4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1324648  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13246a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13233c4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1324100  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x13241d8  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x1324340  own implementation (rendered above); introduced by WaveAction
    //   [17] 0x7c05d4  inherited, implemented by WaveAction; introduced by WaveAction
};
