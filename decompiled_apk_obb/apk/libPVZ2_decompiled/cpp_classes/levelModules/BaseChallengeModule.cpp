// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BaseChallengeModule | VTable: 0x23ab378 (24 virtual slots) | type_info 0x23ab440 | sizeof: 0x20 (32 bytes)
// C++ name: BaseChallengeModule
// Inheritance (RTTI primary bases): BaseChallengeModule -> ChallengeModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BaseChallengeModule : public ChallengeModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_challengesWereCompleted; // +0x18 (ChallengeModule :: bool)
    bool m_challengesActive; // +0x19 (BaseChallengeModule :: bool)

    // vtable[0] @ 0x8ca6d0 (104 bytes, 26 instructions)
    // strings: ["BaseChallengeModule"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_1_1;
            auto call_1_2 = ChallengeModule_getRtClass_0x788584();
            call_1_1->vfunc_8("BaseChallengeModule", call_1_2, &BaseChallengeModule_construct_0x8ca738);
            BaseChallengeModule_registerClass_0x8ca7b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        return x0;
        // 0x8ca6d0..0x8ca738: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8ca878 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8ca878..0x8ca880: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8cbd24 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8cbd24..0x8cbd60: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x8caff0 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = ChallengeModule_vfunc_13_0x78969c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_challengesActive)) != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_5f5ebc(this);
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int32_t*)((char*)(call_1_1) + 0x304));
            if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
                auto v2_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x88) - *(int64_t*)((char*)(x0) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
                if ((uint64_t)(v2_1) > (uint64_t)(x21)) {
                    return sub_8cb07c(arg1, *(int64_t*)((char*)(arg1) + 0x8), *(int64_t*)((x8 + (x21 * 24))), *(int64_t*)((char*)((x8 + (x21 * 24))) + 0x8));
                }
            }
        }
        return x0;
        // 0x8caff0..0x8cb07c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x8caf64 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        ChallengeModule_vfunc_17_0x789694(this);
        this->m_challengesWereCompleted = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_8c2628();
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            x8 = 1;
        } else {
            auto call_4_1 = sub_5f5ebc(this);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(call_4_1) + 0xb0));
        }
        this->m_challengesActive = ((int32_t)x8);
        return x0;
        // 0x8caf64..0x8caff0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x8cb3bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_challengesActive;
        // 0x8cb3bc..0x8cb3c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x8cb3c4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_5f5ebc(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x304));
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            if (((int32_t)(this->m_challengesActive)) != 0) {
                auto v2_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x88) - *(int64_t*)((char*)(x0) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
                if ((uint64_t)(v2_1) > (uint64_t)(x20)) {
                    auto call_3_1 = sub_789c10(this, ((int32_t)x20));
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        this->m_challengesWereCompleted = 1;
        return x0;
        // 0x8cb3c4..0x8cb430: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x8cb430 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->m_challengesActive)) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) goto loc_8cb444;
        }
        return x0;
        loc_8cb444:
        return x0->vfunc_23();
        // 0x8cb430..0x8cb450: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x8cb450 (424 bytes, 106 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = sub_5f5ebc(this);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x304));
        if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x88) - *(int64_t*)((char*)(x0) + 0x80))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x80));
            if ((uint64_t)(v1_1) > (uint64_t)(x21)) {
                x24 = (int64_t)((x8 + (x21 * 24)));
                x25 = (int64_t)(((x8 + (x21 * 24)) + 0x8));
                if (*(int64_t*)((x24 + 0x8)) != *(int64_t*)(x24)) {
                    x26 = 0;
                    x27 = 0;
                    do {
                        sub_10b921c(this);
                        x22 = (int64_t)(call_4_2);
                        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x24) + x26));
                        auto vcall_8_2 = x22->vfunc_14();
                        auto call_8_3 = sub_a84a1c(x21, vcall_8_2);
                        x0 = (int64_t)(call_8_3);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                            *(int64_t*)(x8) = x0;
                            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                        } else {
                            auto call_10_1 = sub_78ae0c(arg1, sp);
                            x0 = (int64_t)(call_10_1);
                        }
                        x26 = (int64_t)((x26 + 8));
                        x27 = (int64_t)((x27 + 1));
                    } while ((uint64_t)(((int64_t)((*(int64_t*)(x25) - *(int64_t*)(x24))) >> 3)) > (uint64_t)(x27));
                }
            }
        }
        return x0;
        // 0x8cb450..0x8cb5f8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x789c10 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_789c10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_challengesWereCompleted = 1;
        return;
        // 0x789c10..0x789c1c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x78ae0c (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78ae0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_78af2c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_78aeb8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_78aeb8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_78aec4: // loop header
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
        loc_78af2c:
        x23 = 0;
        goto loc_78aec4;
        // 0x78ae0c..0x78af50: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8c2628 (236 bytes, 59 instructions, role=helper_d1, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_1_1 + 984));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(232);
                sub_9ea554(call_2_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_8c2714(sp, vcall_3_1);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            goto loc_8c26bc;
        }
        x19 = 0;
        loc_8c26bc:
        return (((int32_t)x19) & 1);
        // 0x8c2628..0x8c2714: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8c2714 (300 bytes, 75 instructions, role=helper_d2, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_8c2788;
            }
        }
        x20 = 0;
        loc_8c2788:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 128));
        auto call_8_2 = sub_1241534(arg1, (x20 + 584));
        x0 = (int64_t)(call_8_2);
        return (((int32_t)x0) & 1);
        // 0x8c2714..0x8c2840: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x8ca668 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto BaseChallengeModule_getRtClass_0x8ca668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_1_1;
            auto call_1_2 = ChallengeModule_getRtClass_0x788584();
            call_1_1->vfunc_8("BaseChallengeModule", call_1_2, &BaseChallengeModule_construct_0x8ca738);
            BaseChallengeModule_registerClass_0x8ca7b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        return x0;
        // 0x8ca668..0x8ca6d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ca738 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto BaseChallengeModule_construct_0x8ca738(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_BaseChallengeModule;
        return call_0_1;
        // 0x8ca738..0x8ca7b0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x8ca7b0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto BaseChallengeModule_registerClass_0x8ca7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BaseChallengeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &BaseChallengeModule_buildSymbols_0x8ca880, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8ca7b0..0x8ca878: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8ca880 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto BaseChallengeModule_buildSymbols_0x8ca880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_1_1;
            auto call_1_2 = ChallengeModule_getRtClass_0x788584();
            call_1_1->vfunc_8("BaseChallengeModule", call_1_2, &BaseChallengeModule_construct_0x8ca738);
            BaseChallengeModule_registerClass_0x8ca7b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e30) = call_3_1;
            auto call_3_2 = ChallengeModule_getRtClass_0x788584();
            call_3_1->vfunc_8("BaseChallengeModule", call_3_2, &BaseChallengeModule_construct_0x8ca738);
            BaseChallengeModule_registerClass_0x8ca7b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ChallengeModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_challengesActive";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 25, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x8ca880..0x8caa7c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8cb07c (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cb07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (x8 >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(((int64_t)(x8) >> 3));
            if (x27 > ((int64_t)((x9 - x26)) >> 3)) {
                x8 = (int64_t)((x27 + ((int64_t)((x26 - *(int64_t*)(arg0))) >> 3)));
                x23 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_8cb334;
                bool cond_3 = ((uint64_t)(((int64_t)((x9 - x23)) >> 3)) >= (uint64_t)(0xfffffffffffffff));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((prev_x9_3 - x23));
                if (cond_3) goto loc_8cb258;
                local_28 = 0;
                local_30 = (int64_t)(x9);
                x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 2)));
                if (x24 == 0) goto loc_8cb328;
                if (((uint64_t)(x24) >> 61) == 0) goto loc_8cb260;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x8 = (int64_t)(((int64_t)((x26 - arg1)) >> 3));
            x28 = (int64_t)((x26 - arg1));
            if (x27 > x8) {
                x23 = (int64_t)(x26);
                x24 = (int64_t)((arg2 + (x8 << 3)));
                if (x24 != arg3) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(x23);
                        RtWeakPtr_CopyAssign_0x14d920c(x23, x24);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x24 = (int64_t)((x24 + 8));
                    } while (arg3 != x24);
                }
                if (x28 < 1) goto loc_8cb2f4;
                goto loc_8cb1c4;
            }
            x23 = (int64_t)(x26);
            loc_8cb1c4:
            bool cond_13 = ((uint64_t)((x23 - (x27 << 3))) >= (uint64_t)(x26));
            x24 = (int64_t)((x23 - (x27 << 3)));
            x27 = (int64_t)((x23 - (arg1 + (x27 << 3))));
            if (!cond_13) {
                x0 = (int64_t)(x23);
                do {
                    sub_14d90ec(x0, x24);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                    x24 = (int64_t)((x24 + 8));
                } while ((uint64_t)(x24) < (uint64_t)(x26));
            }
            if (x27 != 0) {
                x22 = (int64_t)((x23 - 8));
                x23 = (int64_t)((((int64_t)(x27) >> 3) << 3));
                do {
                    sub_14d91c8(x22, ((arg1 + x23) - 8));
                    x22 = (int64_t)((x22 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x23 != 0);
            }
            if (arg2 != arg3) {
                x22 = (int64_t)(arg1);
                do {
                    RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((x22 + 8));
                } while (arg3 != x20);
            }
        }
        loc_8cb2f4:
        return x19;
        loc_8cb258:
        local_28 = 0;
        local_30 = (int64_t)(x9);
        x24 = 0x1fffffffffffffff;
        loc_8cb260:
        auto call_24_1 = operator_new@plt((x24 << 3));
        x0 = (int64_t)(call_24_1);
        loc_8cb268: // loop header
        local_10 = (int64_t)(x0);
        x23 = (int64_t)((x0 + (((int64_t)((arg1 - x23)) >> 3) << 3)));
        if (arg2 != arg3) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, x20);
                x20 = (int64_t)((x20 + 8));
                x23 = (int64_t)((local_20 + 8));
            } while (arg3 != x20);
        }
        auto call_27_1 = sub_8cbe6c(arg0, &local_10, arg1);
        x19 = (int64_t)(call_27_1);
        loc_8cb2dc:
        x8 = (int64_t)(local_20);
        if (x8 != x20) goto loc_8cb2d0;
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_8cb2f4;
        loc_8cb2d0: // loop header
        local_20 = (int64_t)((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        goto loc_8cb2dc;
        loc_8cb328:
        x0 = 0;
        goto loc_8cb268;
        loc_8cb334:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8cb07c..0x8cb3bc: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x8cbe6c (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cbe6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(arg2);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            x8 = (int64_t)(x20);
            x23 = (int64_t)(arg2);
            do {
                RtWeakPtr_InitNull_0x14d90dc((x8 - 8));
                RtWeakPtr_CopyAssign_0x14d920c((x8 - 8), (x23 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 8);
                x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x25 != x23);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x24 != arg2) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, x22);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 8);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) + 8));
            } while (x24 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x20;
        // 0x8cbe6c..0x8cbf8c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x23ab378) ---
    //   [0] 0x8ca6d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8ca878  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x8cbd24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7896a0  inherited, implemented by ChallengeModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x8caff0  own implementation (rendered above); introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x8caf64  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x8cb3bc  own implementation (rendered above); introduced by ChallengeModule
    //   [20] 0x8cb3c4  own implementation (rendered above); introduced by ChallengeModule
    //   [21] 0x8cb430  own implementation (rendered above); introduced by ChallengeModule
    //   [22] 0x789804  inherited, implemented by ChallengeModule; introduced by ChallengeModule
    //   [23] 0x8cb450  own implementation (rendered above); introduced by ChallengeModule
};
