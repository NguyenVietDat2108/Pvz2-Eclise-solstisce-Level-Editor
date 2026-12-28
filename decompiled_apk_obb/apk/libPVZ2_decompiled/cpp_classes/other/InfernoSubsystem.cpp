// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InfernoSubsystem | VTable: 0x2483908 (15 virtual slots) | type_info 0x2483980 | sizeof: 0x40 (64 bytes)
// C++ name: InfernoSubsystem
// Inheritance (RTTI primary bases): InfernoSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class InfernoSubsystem : public GameSubSystem {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_cyclones; // +0x10 (InfernoSubsystem :: std::vector<RtWeakPtr<InfernoPFProjectile>>, default=[])
    int64_t m_cyclones_end; // +0x18 (InfernoSubsystem::m_cyclones.__end_ :: int64_t)
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0xfe64a0 (104 bytes, 26 instructions)
    // strings: ["InfernoSubsystem"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588150) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("InfernoSubsystem", call_1_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        }
        return x0;
        // 0xfe64a0..0xfe6508: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfe6630 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfe6630..0xfe6638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026320 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoSubsystem;
        sub_103294c((this + 40), this->ptr_30);
        x21 = (int64_t)(this->m_cyclones);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_cyclones_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_cyclones);
                goto loc_1026384;
            }
            x0 = (int64_t)(x21);
            loc_1026384:
            this->m_cyclones_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1026320..0x10263a0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10263a0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoSubsystem;
        sub_103294c((this + 40), this->ptr_30);
        x21 = (int64_t)(this->m_cyclones);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_cyclones_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_cyclones);
                goto loc_1026404;
            }
            x0 = (int64_t)(x21);
            loc_1026404:
            this->m_cyclones_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10263a0..0x1026428: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xfe6968 (456 bytes, 114 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_fe6b30(this);
        x20 = (int64_t)((this + 0x28));
        x25 = (int64_t)(((this + 0x28) + 8));
        x26 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)(x20) != (x20 + 8)) {
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(x26) + 0x30) - *(int64_t*)((char*)(x26) + 0x28)));
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                if (x0 != 0) {
                    x23 = (int64_t)(((int64_t)(x0) >> 3));
                    if (((uint64_t)(x23) >> 61) != 0) goto loc_fe6b00;
                    auto call_4_1 = operator_new@plt(x0);
                    local_10 = (int64_t)((call_4_1 + (x23 << 3)));
                    x0 = (int64_t)(call_4_1);
                    x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
                    x22 = (int64_t)(call_4_1);
                    x23 = (int64_t)((*(int64_t*)((char*)(x26) + 0x30) - *(int64_t*)((char*)(x26) + 0x28)));
                    if ((*(int64_t*)((char*)(x26) + 0x30) - x1) >= 1) {
                        auto call_5_1 = memcpy@plt(x22, x1, x23);
                        local_8 = (int64_t)((x22 + x23));
                        x0 = (int64_t)(call_5_1);
                    }
                }
                auto call_6_1 = sub_fe6d5c(x0, x21, sp);
                x0 = (int64_t)(local_0);
                x22 = (int64_t)(call_6_1);
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                if (x22 != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0xb4))) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + s8) / s9)))))) {
                        sub_fe6ecc(x0, x21, x22);
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_12 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x26 = (int64_t)(prev_x8_12);
                    } while (x26 != 0);
                    goto loc_fe6ab4;
                }
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                    } while (cond_15);
                    goto loc_fe6ab4;
                }
                x26 = (int64_t)(x9);
                loc_fe6ab4:
            } while (x26 != x25);
        }
        auto call_19_1 = sub_103294c(this, this->ptr_30);
        this->ptr_30 = 0;
        this->ptr_38 = 0;
        this->ptr_28 = x25;
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_fe6b00:
        throw_length_error_0x5ac8b8(sp);
        // 0xfe6968..0xfe6b30: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda0538 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da0538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xda0538..0xda053c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xda10fc (664 bytes, 166 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da10fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        auto call_0_5 = sub_da1394(arg0, sp, *(int32_t*)((char*)(arg1) + 0xc));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            x19 = 0;
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c4bbb4(x21, 1);
            *(int32_t*)((char*)(arg1) + 0x24) = 0;
            *(int32_t*)((char*)(arg1) + 0x10) = 0;
            *(int32_t*)((char*)(arg1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            } else {
                sub_da282c((arg0 + 16), arg1);
            }
            x21 = (int64_t)(call_9_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x20->vfunc_3(g_data_0xda0538);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_13_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(x19);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x19 = 1;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xda10fc..0xda1394: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xda1394 (636 bytes, 159 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da1394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if (*(int64_t*)((char*)(arg0) + 0x18) == x8) goto loc_da14a0;
                x22 = 0;
                x24 = 0;
                x25 = 0xcccccccccccccccd;
                do {
                    auto call_8_1 = sub_5ab660((x8 + x24), &local_8);
                    if (((call_8_1) & 1) != 0) goto loc_da1498;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x22 = (int64_t)((x22 + 1));
                    x24 = (int64_t)((x24 + 40));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x25)) > (uint64_t)(x22));
                goto loc_da14a0;
            }
        }
        x19 = 1;
        loc_da1594:
        return (((int32_t)x19) & 1);
        loc_da1498:
        if (((int32_t)x22) == -1) {
            loc_da14a0:
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f))))) != ((int32_t)x20)) goto loc_da1528;
        }
        x19 = 1;
        loc_da158c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_da1594;
        loc_da1528:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_23_2 = sub_c4d588(x19);
        x19 = (int64_t)(((int32_t)(call_23_2)));
        goto loc_da158c;
        // 0xda1394..0xda1610: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xda282c (520 bytes, 130 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da282c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x22 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_da29b4;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_da28c0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 * 40)));
            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 * 40)), arg1);
            *(__int128*)((char*)((x19 + (x23 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x19 + (x23 * 40))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_4_2);
            x20 = (int64_t)((x19 + (x23 * 40)));
            x22 = (int64_t)(((x19 + (x23 * 40)) + 40));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = 40;
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x28 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 40));
                    auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 40), (x28 - 40));
                    *(__int128*)((char*)(x20) - 0x10) = *(__int128*)((char*)(x28) - 0x10);
                    *(__int128*)((char*)(x20) - 0x20) = *(__int128*)((char*)(x28) - 0x20);
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)((x20 - 40));
                    x28 = (int64_t)((x28 - 40));
                } while (x23 != x28);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_da294c;
            }
            x24 = (int64_t)(x23);
            loc_da294c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 * x27));
            if (x23 != x24) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x23 - 40));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 40));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_da29b4:
        x19 = 0;
        goto loc_da28c0;
        // 0xda282c..0xda2a34: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xfe3bec (348 bytes, 87 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe3bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) != 0) {
            loc_fe3c14: // loop header
            x0 = 0;
            loc_fe3c18: // loop header
            return x0;
        }
        if (arg1 != 0) {
            auto call_4_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
            auto vcall_4_2 = arg1->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) goto loc_fe3c14;
            auto call_5_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_fe3c14;
        }
        auto call_6_1 = sub_7e04c0(arg0);
        x21 = (int64_t)(call_6_1);
        if (x21 != 0) {
            x8 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x21));
            goto loc_fe3ce4;
        }
        x8 = 0;
        loc_fe3ce4:
        auto call_11_1 = sub_1365acc((x8 + 648), arg1);
        if (((call_11_1) & 1) != 0) goto loc_fe3c14;
        auto call_12_1 = sub_c419d4(arg1);
        if (((call_12_1) & 1) != 0) goto loc_fe3c14;
        auto call_13_1 = sub_c3e204(arg1);
        if (((call_13_1) & 1) != 0) goto loc_fe3c14;
        auto call_14_1 = sub_c4d588(arg1);
        if (((call_14_1) & 1) != 0) goto loc_fe3c14;
        auto call_15_1 = sub_c4ceb4(arg1);
        if (((call_15_1) & 1) != 0) goto loc_fe3c14;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_fe3d40;
        }
        x0 = 0;
        if ((((int32_t)x9) & 1) == 0) goto loc_fe3c18;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_fe3c18;
        loc_fe3d40:
        x0 = 1;
        goto loc_fe3c18;
        // 0xfe3bec..0xfe3d48: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xfe6438 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoSubsystem_getRtClass_0xfe6438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588150) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("InfernoSubsystem", call_1_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        }
        return x0;
        // 0xfe6438..0xfe64a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfe6508 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto InfernoSubsystem_construct_0xfe6508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_InfernoSubsystem;
        *(int64_t*)((call_0_1 + 0x30)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = (call_0_1 + 0x30);
        return call_0_1;
        // 0xfe6508..0xfe6570: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfe6570 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoSubsystem_registerClass_0xfe6570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "InfernoSubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &InfernoSubsystem_buildSymbols_0xfe6638, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfe6570..0xfe6630: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfe6638 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoSubsystem_buildSymbols_0xfe6638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588150) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("InfernoSubsystem", call_1_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588150) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("InfernoSubsystem", call_3_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588150));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_cyclones";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1b) = *(__int128*)((char*)("std::vector<RtWeakPtr<InfernoPFProjectile>>") + 0x1b);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<InfernoPFProjectile>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<InfernoPFProjectile>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2b) = 0;
        auto call_6_3 = sub_1032310(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xfe6638..0xfe68a8: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xfe6b30 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fe6b30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_cyclones);
        x24 = (int64_t)(this->m_cyclones_end);
        if (x0->m_cyclones_end != x0->m_cyclones) {
            loc_fe6b64: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_2);
            if (x21 != 0) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_fe6b64;
            }
            if (x24 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x24) {
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_13_2);
                        if (x22 != 0) {
                            auto call_14_1 = sub_14d91c8(x20, x21);
                            x0 = (int64_t)(call_14_1);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
            }
        }
        x21 = (int64_t)(this->m_cyclones_end);
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    auto call_19_1 = sub_14d91c8(x20, (x20 + x22));
                    x0 = (int64_t)(call_19_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(this->m_cyclones_end);
            }
            if (x21 != x20) {
                do {
                    auto call_22_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_22_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            this->m_cyclones_end = x20;
        }
        return x0;
        // 0xfe6b30..0xfe6d5c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0xfe6d5c (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe6d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x21 != x22) {
            do {
                local_8 = (int64_t)(*(int64_t*)(x21));
                auto call_1_1 = sub_fe3bec(*(int64_t*)(x21), arg1);
                if (((call_1_1) & 1) != 0) {
                    x8 = (int64_t)(local_18);
                    if (x8 != local_20) {
                        *(int64_t*)(x8) = local_8;
                        local_18 = (int64_t)((local_18 + 8));
                    } else {
                        sub_103e960(&local_10, &local_8);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
            x0 = (int64_t)(local_10);
            x8 = (int64_t)(local_18);
            if (x0 != x8) goto loc_fe6e04;
            goto loc_fe6e40;
        }
        x0 = 0;
        x8 = 0;
        if (0 != 0) {
            loc_fe6e04:
            x9 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))));
            x10 = (int64_t)(x0);
            do {
                bool cond_10 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x10)) + 0xb4))) == ((int32_t)x9));
                int64_t prev_x10_10 = x10;
                x10 = (int64_t)((x10 + 0x8));
                x19 = (int64_t)(*(int64_t*)(prev_x10_10));
                if (cond_10) goto loc_fe6e4c;
            } while (x8 != x10);
        }
        loc_fe6e40:
        if (x8 == x0) {
            x19 = 0;
            loc_fe6e4c:
            if (x0 != 0) {
                loc_fe6e50: // loop header
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_fe6e58: // loop header
            return x19;
        }
        auto call_18_1 = sub_14cee00();
        auto v18_2 = (call_18_1 - (((uint64_t)(call_18_1) / (uint64_t)(((int64_t)((local_18 - local_10)) >> 3))) * ((int64_t)((local_18 - local_10)) >> 3)));
        x0 = (int64_t)(local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(local_10) + (v18_2 << 3)));
        if (x0 != 0) goto loc_fe6e50;
        goto loc_fe6e58;
        // 0xfe6d5c..0xfe6ecc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xfe6ecc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe6ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_7e04c0(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        local_10 = 0;
        local_20 = 4;
        local_24 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        sub_14d90fc(&local_30, sp);
        sub_14d91c8(&local_8, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_10 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))));
        local_20 = 4;
        local_24 = (int64_t)(*(int64_t*)((call_0_1 + 740)));
        auto call_0_9 = ZombieLaneChangingSubsystem_getRtClass_0xda0540(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
        auto call_0_10 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_9);
        sub_da10fc(call_0_10, &local_8);
        auto call_0_12 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0xfe6ecc..0xfe7028: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x1032310 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1032310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_InfernoPFProjectile;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x1032310..0x103244c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x103294c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto sub_103294c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            sub_103294c(this, *(int64_t*)(arg1));
            sub_103294c(this, *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x103294c..0x10329a8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x103e960 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_103ea80;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_103ea0c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_103ea0c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_103ea18: // loop header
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
        loc_103ea80:
        x23 = 0;
        goto loc_103ea18;
        // 0x103e960..0x103eaa4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2483908) ---
    //   [0] 0xfe64a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfe6630  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026320  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10263a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xfe6968  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
