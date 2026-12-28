// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelMutatorModule | VTable: 0x241e818 (19 virtual slots) | type_info 0x241e8b0 | sizeof: 0x18 (24 bytes)
// C++ name: LevelMutatorModule
// Inheritance (RTTI primary bases): LevelMutatorModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelMutatorModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xc622a4 (100 bytes, 25 instructions)
    // strings: ["LevelMutatorModule"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelMutatorModule", call_1_2, &LevelMutatorModule_construct_0xc62308);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        }
        return x0;
        // 0xc622a4..0xc62308: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc62380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc62380..0xc62388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc629cc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc629cc..0xc62a08: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc62388 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtWeakPtr_LevelDefinition);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc62424);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa842e4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xc62388..0xc62424: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xc62784 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = BonusChallengeModule_getRtClass_0xd6c328();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        if (call_0_3 == 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = StarChallengeModule_getRtClass_0x8cb5f8();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            x0 = (int64_t)(call_1_3);
            if (x0 == 0) {
                loc_c627d0:
                return x0;
            }
        }
        auto call_2_1 = sub_ce4d8c();
        *(int32_t*)((char*)(call_2_1) + 0x304) = 0;
        x0 = (int64_t)(call_2_1);
        goto loc_c627d0;
        // 0xc62784..0xc627dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60c3d4 (780 bytes, 195 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(x23)) & (1ULL << 31)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
            if (((call_1_3) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(&local_40);
                if (x24 != 0) {
                    auto call_7_1 = sub_12e2474(&local_40, ((int32_t)x23), ((int32_t)x22));
                    x22 = (int64_t)(call_7_1);
                    if (x22 == 0) goto loc_60c59c;
                    if (*(int64_t*)((char*)(x22) + 0x10) != *(int64_t*)((char*)(x22) + 0x8)) {
                        auto call_9_1 = rand@plt();
                        RtWeakPtr_InitNull_0x14d90dc(&local_38);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
                        auto v9_4 = (((int64_t)((*(int64_t*)((char*)(x22) + 0x10) - *(int64_t*)((char*)(x22) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
                        auto v9_5 = (((int32_t)(((int32_t)(call_9_1)))) - (((uint64_t)(((int32_t)(((int32_t)(call_9_1))))) / (uint64_t)(v9_4)) * v9_4));
                        sub_60c6e0(arg0, &local_38, (*(int64_t*)((char*)(x22) + 0x8) + (v9_5 * 56)));
                        RtWeakPtr_Reset_0x14d9154(&local_38);
                    }
                    x21 = (int64_t)((x22 + 0x20));
                    if (*(int64_t*)((char*)(x21) + 0x8) == *(int64_t*)(x21)) goto loc_60c59c;
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                    if (((int32_t)(x8)) == 2) goto loc_60c5d0;
                    if (((int32_t)x8) == 1) goto loc_60c600;
                    if (((int32_t)x8) != 0) goto loc_60c59c;
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    auto call_14_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
                    sub_60c9f4(call_14_2, &local_30, x21);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    goto loc_60c59c;
                }
            }
            local_8 = 0;
            local_18 = 0;
            sub_14da06c(arg2, &local_8, 0);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            loc_60c59c: // loop header
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_60c5d0:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        sub_60ccb4(arg0, &local_20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_60c59c;
        loc_60c600:
        auto call_21_1 = sub_6300f4();
        if (((call_21_1) & 1) == 0) goto loc_60c59c;
        auto call_22_1 = sub_62fc18();
        if (((call_22_1) & 1) != 0) goto loc_60c59c;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        sub_60cb04(arg0, &local_28, x21);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_60c59c;
        // 0x60c3d4..0x60c6e0: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (9 unwind)
    }

    // helper @ 0x60c6e0 (788 bytes, 197 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        auto call_0_3 = sub_60d17c(call_0_2, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        *(uint8_t*)((char*)(call_0_3) + 0xb0) = 1;
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)((arg2 + 0x20));
        x22 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_60c95c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_60c814;
                goto loc_60c824;
            }
            auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_10_1);
            loc_60c814:
            auto call_11_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_11_1);
            loc_60c824:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_13_1 = sub_60d494(x0, arg2, ((int32_t)x22), &local_10);
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)(call_13_1);
        if (((local_10) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_14_1);
        }
        if (x20 != 0) {
            *(uint8_t*)((char*)(x20) + 0x78) = 1;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x8));
            x20 = (int64_t)((x20 + 8));
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x10))) {
                sub_14d90ec(x0, &local_30);
                *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 8);
            } else {
                sub_60d838(x21, &local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            sub_14d90fc(&local_30, sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0xb0))) {
                sub_14d90ec(x0, &local_30);
                *(int64_t*)((char*)(x19) + 0xa8) = (*(int64_t*)((char*)(x19) + 0xa8) + 8);
            } else {
                sub_60da28((x19 + 160), &local_30);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_22_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_22_2);
        }
        return x0;
        loc_60c95c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x60c6e0..0x60c9f4: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (5 unwind)
    }

    // helper @ 0x60c9f4 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60c9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_4_1);
        x21 = (int64_t)(*(int64_t*)(arg2));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x23) {
            x19 = (int64_t)((x20 + 160));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa8));
                if (x0 != *(int64_t*)((char*)(x20) + 0xb0)) {
                    auto call_7_1 = sub_14d90fc(x0, x21);
                    *(int64_t*)((char*)(x20) + 0xa8) = (*(int64_t*)((char*)(x20) + 0xa8) + 8);
                    x0 = (int64_t)(call_7_1);
                } else {
                    auto call_8_1 = sub_5c37d8(x19, x21);
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        return x0;
        // 0x60c9f4..0x60cb04: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x60cb04 (432 bytes, 108 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60cb04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_60ce64(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)((char*)(call_0_3) + 0xb0) = 1;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x25) {
            x20 = (int64_t)((x21 + 160));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x80)) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x10))) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 8);
                } else {
                    sub_60d838(x23, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa8));
                if (x0 != *(int64_t*)((char*)(x21) + 0xb0)) {
                    auto call_10_1 = sub_14d90fc(x0, x22);
                    *(int64_t*)((char*)(x21) + 0xa8) = (*(int64_t*)((char*)(x21) + 0xa8) + 8);
                    x0 = (int64_t)(call_10_1);
                } else {
                    auto call_11_1 = sub_5c37d8(x20, x22);
                    x0 = (int64_t)(call_11_1);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        return x0;
        // 0x60cb04..0x60ccb4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x60ccb4 (432 bytes, 108 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ccb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_60d17c(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)((char*)(call_0_3) + 0xb0) = 1;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x25) {
            x20 = (int64_t)((x21 + 160));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x80)) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x23) + 0x10))) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 8);
                } else {
                    sub_60d838(x23, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa8));
                if (x0 != *(int64_t*)((char*)(x21) + 0xb0)) {
                    auto call_10_1 = sub_14d90fc(x0, x22);
                    *(int64_t*)((char*)(x21) + 0xa8) = (*(int64_t*)((char*)(x21) + 0xa8) + 8);
                    x0 = (int64_t)(call_10_1);
                } else {
                    auto call_11_1 = sub_5c37d8(x20, x22);
                    x0 = (int64_t)(call_11_1);
                }
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        return x0;
        // 0x60ccb4..0x60ce64: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x60ce64 (792 bytes, 198 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x20 = (int64_t)((x19 + 0xa0));
        x22 = (int64_t)(*(int64_t*)((x19 + 0xa0)));
        x24 = (int64_t)(*(int64_t*)((char*)((x19 + 0xa0)) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                if (x21 != 0) {
                    auto call_10_1 = BonusChallengeModuleProperties_getRtClass_0xd6c6d0();
                    auto vcall_10_2 = x21->vfunc_4(call_10_1);
                    if (((vcall_10_2) & 1) != 0) goto loc_60d0c8;
                }
                x22 = (int64_t)((x22 + 8));
            } while (x24 != x22);
        }
        auto call_12_1 = BonusChallengeModuleProperties_getRtClass_0xd6c6d0();
        auto call_12_2 = sub_8ae4cc(call_12_1, 78, 1);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_2) + 0x88));
        x21 = (int64_t)(call_12_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x90))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x8) + 0x10) = local_20;
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(x21) + 0x88) = (*(int64_t*)((char*)(x21) + 0x88) + 24);
        } else {
            sub_60dbf4((x21 + 128), &local_10);
            if (x24 != 0) {
                if (x22 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x24 != x22);
                    x0 = (int64_t)(local_10);
                    goto loc_60d030;
                }
                x0 = (int64_t)(x24);
                loc_60d030:
                operator_delete@plt(x0);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        sub_14d90fc(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0xb0))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(x19) + 0xa8) = (*(int64_t*)((char*)(x19) + 0xa8) + 8);
        } else {
            sub_60da28(x20, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_60d094: // loop header
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_60d0c8:
        goto loc_60d094;
        // 0x60ce64..0x60d17c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x60d17c (792 bytes, 198 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60d17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x20 = (int64_t)((x19 + 0xa0));
        x22 = (int64_t)(*(int64_t*)((x19 + 0xa0)));
        x24 = (int64_t)(*(int64_t*)((char*)((x19 + 0xa0)) + 0x8));
        if (*(int64_t*)(x20) != *(int64_t*)((char*)(x20) + 0x8)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                if (x21 != 0) {
                    auto call_10_1 = StarChallengeModuleProperties_getRtClass_0x8cb8f0();
                    auto vcall_10_2 = x21->vfunc_4(call_10_1);
                    if (((vcall_10_2) & 1) != 0) goto loc_60d3e0;
                }
                x22 = (int64_t)((x22 + 8));
            } while (x24 != x22);
        }
        auto call_12_1 = StarChallengeModuleProperties_getRtClass_0x8cb8f0();
        auto call_12_2 = sub_8ae4cc(call_12_1, 78, 1);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_2) + 0x88));
        x21 = (int64_t)(call_12_2);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x21) + 0x90))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x8) + 0x10) = local_20;
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(x21) + 0x88) = (*(int64_t*)((char*)(x21) + 0x88) + 24);
        } else {
            sub_60dbf4((x21 + 128), &local_10);
            if (x24 != 0) {
                if (x22 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x24 != x22);
                    x0 = (int64_t)(local_10);
                    goto loc_60d348;
                }
                x0 = (int64_t)(x24);
                loc_60d348:
                operator_delete@plt(x0);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
        sub_14d90fc(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0xb0))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(x19) + 0xa8) = (*(int64_t*)((char*)(x19) + 0xa8) + 8);
        } else {
            sub_60da28(x20, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_60d3ac: // loop header
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_60d3e0:
        goto loc_60d3ac;
        // 0x60d17c..0x60d494: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x60d494 (932 bytes, 233 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60d494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_14cfd1c(arg1, /* sret_x8= */ &local_30);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(arg3);
        if (((int32_t)(x19)) != 2) {
            if (((int32_t)x19) != 1) goto loc_60d74c;
            auto call_2_1 = MoldColonyChallengeProps_getRtClass_0x131c684();
            auto call_2_2 = sub_8ae4cc(call_2_1, 38, 1);
            x19 = (int64_t)(call_2_2);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x21) + 0xd8) = call_3_1;
                *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                *(int64_t*)(call_3_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_3_1 + 0x80)) = 0;
                memset@plt((call_3_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                *(int64_t*)((call_3_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                x20 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_14d8788();
            auto call_4_2 = sub_14d8934(call_4_1, ((((local_30) & 1) == 0) ? (&local_30 | 4) : x23));
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_3 = sub_14d8788();
            sub_14d89c4(call_4_3, ((int32_t)(((int32_t)(call_4_2)))));
            auto call_4_5 = sub_14d8788();
            auto call_4_6 = sub_14d896c(call_4_5, ((int32_t)(((int32_t)(call_4_2)))));
            local_20 = (int64_t)(call_4_6);
            sub_11bedc4(x20, 49, &local_18, /* sret_x8= */ &local_28);
            RtWeakPtr_CopyAssign_0x14d920c((x19 + 128), &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_4_10 = sub_14d8788();
            sub_14d89ec(call_4_10, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            if (((local_30) & 1) != 0) goto loc_60d758;
            goto loc_60d760;
        }
        auto call_6_1 = GridItemPlacementChallengeModuleProps_getRtClass_0x9c84dc();
        auto call_6_2 = sub_8ae4cc(call_6_1, 38, 1);
        x0 = (int64_t)((call_6_2 + 128));
        x19 = (int64_t)(call_6_2);
        if (x0 != arg3) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v7_1);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_9_1;
            *(int32_t*)((char*)(call_9_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_9_1) + 0x88) = 0;
            *(int64_t*)(call_9_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_9_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_9_1 + 0x80)) = 0;
            memset@plt((call_9_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_9_1) + 0x78) = (call_9_1 + 0x80);
            *(int64_t*)((call_9_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_9_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x90) = (call_9_1 + 0x98);
            *(int32_t*)((char*)(call_9_1) + 0xa8) = 141;
            x20 = (int64_t)(call_9_1);
        }
        auto call_10_1 = sub_14d8788();
        auto call_10_2 = sub_14d8934(call_10_1, ((((local_30) & 1) == 0) ? (&local_30 | 4) : x23));
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_10_2)))));
        auto call_10_3 = sub_14d8788();
        sub_14d89c4(call_10_3, ((int32_t)(((int32_t)(call_10_2)))));
        auto call_10_5 = sub_14d8788();
        auto call_10_6 = sub_14d896c(call_10_5, ((int32_t)(((int32_t)(call_10_2)))));
        local_10 = (int64_t)(call_10_6);
        sub_11bedc4(x20, 49, &local_8, /* sret_x8= */ &local_28);
        RtWeakPtr_CopyAssign_0x14d920c((x19 + 152), &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_10_10 = sub_14d8788();
        sub_14d89ec(call_10_10, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        if (((local_30) & 1) == 0) {
        } else {
            loc_60d758:
            operator_delete@plt(local_40);
        }
        loc_60d760:
        return x19;
        loc_60d74c:
        x19 = 0;
        if (((local_30) & 1) == 0) goto loc_60d760;
        goto loc_60d758;
        // 0x60d494..0x60d838: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x60d838 (496 bytes, 124 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60d838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_60d9a4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_60d8e4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_60d8e4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_60d8f0: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_60d944;
            }
            x24 = (int64_t)(x23);
            loc_60d944:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_60d9a4:
        x19 = 0;
        goto loc_60d8f0;
        // 0x60d838..0x60da28: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x60da28 (460 bytes, 115 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60da28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_60db88;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_60dad4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_60dad4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x20 = (int64_t)(call_6_1);
            loc_60dae0: // loop header
            auto call_7_1 = sub_14d90ec((x20 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x20 + (x21 << 3)));
            x22 = (int64_t)(((x20 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    auto call_8_1 = sub_14d90fc((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_1);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_60db28;
            }
            x24 = (int64_t)(x23);
            loc_60db28:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_60db88:
        x20 = 0;
        goto loc_60dae0;
        // 0x60da28..0x60dbf4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x60dbf4 (428 bytes, 107 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60dbf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_60dd90;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_60dc7c: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x21 * 24)));
            x9 = (int64_t)((x0 + (x22 * 24)));
            x10 = (int64_t)(((x0 + (x21 * 24)) + 24));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_60dd04;
            }
            x20 = (int64_t)(x21);
            loc_60dd04:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x22 = (int64_t)(x21);
                do {
                    int64_t prev_x22_11 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_11 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_60dd4c;
                        }
                        x0 = (int64_t)(x23);
                        loc_60dd4c:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_60dd90:
        x0 = 0;
        goto loc_60dc7c;
        // 0x60dbf4..0x60dda0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x62daf4 (164 bytes, 41 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62daf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        return *(int32_t*)((char*)(x8) + 0x8);
        // 0x62daf4..0x62db98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x62e7e0 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa64();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x20);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_13a1c50(x0, x19);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        return sub_139fc58((x0 + 16));
                    }
                }
            }
        }
        return 0;
        // 0x62e7e0..0x62e848: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x62eda8 (388 bytes, 97 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62eda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_62eecc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_62eec4;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_62ee78;
                            goto loc_62ee88;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_62ee78:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_62ee88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_62eec4:
        throw_length_error_0x5ac64c(x20);
        loc_62eecc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x62eda8..0x62ef2c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x62f340 (232 bytes, 58 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_62eda8(sp, (x0 + 40));
                    if (x21 == x8) goto loc_62f3e0;
                    x19 = (int64_t)(*(int32_t*)((char*)(x8) - 0x4));
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_62f3ec;
                }
            }
        }
        local_0 = 0;
        x19 = -1;
        loc_62f3f4: // loop header
        return ((int32_t)x19);
        loc_62f3e0:
        if (x21 != 0) {
            x0 = (int64_t)(x21);
            x19 = -1;
            loc_62f3ec:
            operator_delete@plt(x0);
            goto loc_62f3f4;
        }
        x19 = -1;
        goto loc_62f3f4;
        // 0x62f340..0x62f428: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x62fc18 (48 bytes, 12 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62fc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8bf6fc();
        auto call_0_2 = sub_123f328();
        auto call_0_3 = sub_62f340();
        return (((int32_t)(((int32_t)(call_0_2)))) >= ((int32_t)(call_0_3)));
        // 0x62fc18..0x62fc48: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a9fa0 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_65632c((arg0 + 8));
        return ((arg0 + 16) != call_0_1);
        // 0x6a9fa0..0x6a9fd0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a9fd0 (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a9fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_65632c((arg0 + 8));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 8));
        if ((arg0 + 16) != call_0_1) {
            auto call_1_1 = sub_5dc6b8(x20, sp, arg1);
            x8 = (int64_t)(*(int64_t*)(call_1_1));
            if (x8 == 0) goto loc_6aa078;
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x8) + 0x38))) & 1) == 0) ? (x8 + 57) : *(int64_t*)((char*)(x8) + 0x48));
            sub_14d0ec8(v2_1, sp);
            x0 = (int64_t)(local_0);
            goto loc_6aa050;
        }
        x0 = 0;
        loc_6aa050:
        return x0;
        loc_6aa078:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "map::at:  key not found");
        *(int64_t*)(call_7_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x6a9fd0..0x6aa0cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa842e4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e4..0xa842e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc62240 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto LevelMutatorModule_getRtClass_0xc62240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824b8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelMutatorModule", call_1_2, &LevelMutatorModule_construct_0xc62308);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824b8));
        }
        return x0;
        // 0xc62240..0xc622a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc62308 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto LevelMutatorModule_construct_0xc62308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_LevelMutatorModule;
        return call_0_1;
        // 0xc62308..0xc62380: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xc62424 (864 bytes, 216 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c62424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_6300f4(arg0);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(arg0);
        if (((x20) & 1) != 0) {
            auto call_1_1 = sub_62daf4();
            x21 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x21 = 0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a0d0));
        if (x0 == 0) {
            auto call_4_1 = operator_new@plt(64);
            *(int64_t*)(call_4_1) = &vtable_CheatManager;
            *(int64_t*)((call_4_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
            *(int64_t*)((call_4_1 + 0x28)) = 0;
            *(int32_t*)((char*)(call_4_1) + 0x38) = 1;
            *(int64_t*)((char*)(x24) + 0xd0) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x20) = (call_4_1 + 0x28);
            *(uint8_t*)((char*)(call_4_1) + 0x3c) = 0;
            x0 = (int64_t)(call_4_1);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 42;
        *(__int128*)(&local_0) = *(__int128*)("LEVEL_MUTATOR_VERSION");
        std::string sso_20 = "LEVEL_MUTATOR_VERSION";
        auto call_5_1 = sub_6a9fa0(x0, &sso_20);
        x22 = (int64_t)(((int32_t)(call_5_1)));
        if ((((int32_t)x22) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd0));
            if (x0 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)(call_9_1) = &vtable_CheatManager;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int64_t*)((call_9_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x24) + 0xd0) = call_9_1;
                *(int32_t*)((char*)(call_9_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = (call_9_1 + 0x28);
                *(uint8_t*)((char*)(call_9_1) + 0x3c) = 0;
                x0 = (int64_t)(call_9_1);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 42;
            *(__int128*)(&local_21) = *(__int128*)(&local_0);
            auto call_10_1 = sub_6a9fd0(x0, &local_20);
            x22 = (int64_t)(((int32_t)(call_10_1)));
            if (((local_20) & 1) == 0) goto loc_c625a4;
            operator_delete@plt(local_30);
            goto loc_c625a4;
        }
        x22 = 0;
        loc_c625a4:
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        if (x23 != 0) {
            LevelMutatorModuleProperties* cast_vcall_20_1 = rt_dynamic_cast<LevelMutatorModuleProperties>((void*)(x23));
            if ((((int32_t)((cast_vcall_20_1 != nullptr))) & 1) != 0) {
                auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_21_1);
                x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
                if (x26 == x24) goto loc_c626e4;
                if (x24 == x26) goto loc_c626e4;
                x23 = 0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                    sub_60c3d4(&local_20, &local_10, x24, ((int32_t)x21), ((int32_t)x22), ((int32_t)x23));
                    auto call_24_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_24_4);
                    x23 = (int64_t)((((int32_t)x23) + 1));
                    x24 = (int64_t)((x24 + 8));
                } while (x26 != x24);
                goto loc_c626e4;
            }
        }
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_26_1);
        loc_c626e4:
        if ((((int32_t)x20) & 1) != 0) {
            auto call_28_1 = sub_c627dc(x0, arg1);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        // 0xc62424..0xc62784: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0xc627dc (156 bytes, 39 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c627dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_62e7e0();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_60c9f4(&local_10, &local_8, (x20 + 96));
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0xc627dc..0xc62878: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc62a08 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c62a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc62a08..0xc62a24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123fa64 (8 bytes, 2 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fa64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3e8);
        // 0x123fa64..0x123fa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e2474 (588 bytes, 147 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e2474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x22 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_12e2564;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_12e2564;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_8_1);
                goto loc_12e2568;
            }
        }
            loc_12e268c:
        x0 = 0;
        loc_12e2674:
        return x0;
        loc_12e2564:
        x22 = 0;
        loc_12e2568:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, arg0, /* sret_x8= */ sp);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x22_12 = x22;
        x22 = (int64_t)(call_12_2);
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x22_12) + 0x20));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_14_1);
                goto loc_12e25c0;
            }
        }
        x22 = 0;
        loc_12e25c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        if (x8 != x24) {
            do {
                if (((int32_t)(*(int32_t*)(x24))) == ((int32_t)x21)) {
                    x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x4));
                    if ((((int32_t)(x9)) & (1ULL << 31)) != 0) goto loc_12e2604;
                    if (((int32_t)x9) == ((int32_t)x20)) goto loc_12e2604;
                }
                x24 = (int64_t)((x24 + 64));
            } while (x8 != x24);
            goto loc_12e2604;
        }
        x24 = (int64_t)(x8);
        loc_12e2604:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x28) == x24) ? 0 : x24));
        goto loc_12e2674;
        // 0x12e2474..0x12e26c0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x139f014 (572 bytes, 143 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139f250(x19, 119, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139f014..0x139f250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139f250 (280 bytes, 70 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139f250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x139f250..0x139f368: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x139fc58 (572 bytes, 143 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fc58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_139fe94(x19, 121, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x139fc58..0x139fe94: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x139fe94 (280 bytes, 70 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x139fe94..0x139ffac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x13a1c50 (140 bytes, 35 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_13a1cdc(arg0, arg1, &local_10, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xcccccccccccccccd);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(v1_1) > (uint64_t)(x9)) {
                x0 = (int64_t)((x8 + (x9 * 40)));
                goto loc_13a1cb8;
            }
        }
        x0 = 0;
        loc_13a1cb8:
        return x0;
        // 0x13a1c50..0x13a1cdc: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x13a1cdc (480 bytes, 120 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a1cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg2) = 0;
        *(int64_t*)(arg3) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(arg0) + 0x28) != x23) {
            x24 = 86400;
            do {
                auto call_11_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_11_1) + 0x30) - *(int64_t*)((char*)(call_11_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x28));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d24;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                }
                loc_13a1df0:
                x25 = 0xffffffffffffffff;
                loc_13a1df4:
                auto call_17_1 = sub_13a19f0();
                x9 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x28));
                x10 = (int64_t)((*(int64_t*)((char*)(call_17_1) + 0x30) - *(int64_t*)((char*)(call_17_1) + 0x28)));
                x11 = (int64_t)(*(int64_t*)((char*)(call_17_1) + 0x30));
                if ((x11 - x9) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) - 0x20));
                    x12 = (int64_t)(x11);
                    do {
                        if ((uint64_t)(*(int64_t*)((char*)(x12) - 0x100)) <= (uint64_t)(arg1)) {
                            if ((uint64_t)(*(int64_t*)((char*)(x12) - 0xf8)) > (uint64_t)(arg1)) goto loc_13a1d68;
                        }
                        x12 = (int64_t)((x12 - 256));
                    } while (x9 != x12);
                    loc_13a1e30:
                    x10 = 0xffffffffffffffff;
                    if (x25 > arg1) goto loc_13a1e54;
                    loc_13a1e3c: // loop header
                    if (x10 <= arg1) goto loc_13a1e54;
                    goto loc_13a1e6c;
                }
                x10 = 0xffffffffffffffff;
                loc_13a1e4c:
                if (x25 <= arg1) goto loc_13a1e3c;
                loc_13a1e54:
                x23 = (int64_t)((x23 - 40));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        x0 = -1;
        loc_13a1ea4:
        return x0;
        loc_13a1d24: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_3 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = (int64_t)(((int32_t)(x11)));
            x25 = 0xffffffffffffffff;
            if (cond_3) goto loc_13a1df4;
            x9 = (int64_t)((x9 + (x10 << 8)));
            if (x9 == 0) goto loc_13a1df4;
            x25 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            goto loc_13a1df4;
        }
        goto loc_13a1df0;
        loc_13a1d68: // loop header
        x11 = (int64_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 8))) - ((int32_t)(((uint64_t)((x11 - x12)) >> 8)))))) - 1));
        if (x11 >= 0) {
            bool cond_7 = ((uint64_t)(((int64_t)(x10) >> 8)) <= (uint64_t)(((int32_t)(x11))));
            x10 = 0xffffffffffffffff;
            x11 = (int64_t)(((int32_t)(x11)));
            if (cond_7) goto loc_13a1e4c;
            x9 = (int64_t)((x9 + (x11 << 8)));
            if (x9 == 0) goto loc_13a1e4c;
            x10 = (int64_t)((*(int64_t*)(x9) + (x8 * x24)));
            if (x25 <= arg1) goto loc_13a1e3c;
            goto loc_13a1e54;
        }
        goto loc_13a1e30;
        loc_13a1e6c:
        *(int64_t*)(arg2) = x25;
        *(int64_t*)(arg3) = x10;
        auto v29_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - x23)) >> 3))) * 0xcccccccd)))))) + (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3))) * 0xcccccccd));
        x0 = (int64_t)((((int32_t)(v29_1)) - 1));
        goto loc_13a1ea4;
        // 0x13a1cdc..0x13a1ebc: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x241e818) ---
    //   [0] 0xc622a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc62380  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0xc629cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc62388  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0xc62784  own implementation (rendered above); introduced by LevelModule
};
