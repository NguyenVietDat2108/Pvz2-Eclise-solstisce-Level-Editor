// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SweetPotatoSubsystem | VTable: 0x24642a8 (15 virtual slots) | type_info 0x2464320 | sizeof: 0x58 (88 bytes)
// C++ name: SweetPotatoSubsystem
// Inheritance (RTTI primary bases): SweetPotatoSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SweetPotatoSubsystem : public GameSubSystem {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_sweetPotatoes; // +0x10 (SweetPotatoSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_sweetPotatoes_end; // +0x18 (SweetPotatoSubsystem::m_sweetPotatoes.__end_ :: int64_t)
    int64_t m_plantfoodAffectedZombies; // +0x28 (SweetPotatoSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_plantfoodAffectedZombies_end; // +0x30 (SweetPotatoSubsystem::m_plantfoodAffectedZombies.__end_ :: int64_t)
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0xee38cc (104 bytes, 26 instructions)
    // strings: ["SweetPotatoSubsystem"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587168) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("SweetPotatoSubsystem", call_1_2, &SweetPotatoSubsystem_construct_0xee3934);
            SweetPotatoSubsystem_registerClass_0xee39a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        }
        return x0;
        // 0xee38cc..0xee3934: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xee3a6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xee3a6c..0xee3a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101b838 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SweetPotatoSubsystem;
        sub_10328f0((this + 64), this->ptr_48);
        x21 = (int64_t)(this->m_plantfoodAffectedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodAffectedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodAffectedZombies);
                goto loc_101b89c;
            }
            x0 = (int64_t)(x21);
            loc_101b89c:
            this->m_plantfoodAffectedZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_sweetPotatoes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_sweetPotatoes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_sweetPotatoes);
                goto loc_101b8d8;
            }
            x0 = (int64_t)(x21);
            loc_101b8d8:
            this->m_sweetPotatoes_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x101b838..0x101b8f4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101b8f4 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SweetPotatoSubsystem;
        sub_10328f0((this + 64), this->ptr_48);
        x21 = (int64_t)(this->m_plantfoodAffectedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodAffectedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodAffectedZombies);
                goto loc_101b958;
            }
            x0 = (int64_t)(x21);
            loc_101b958:
            this->m_plantfoodAffectedZombies_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_sweetPotatoes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_sweetPotatoes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_sweetPotatoes);
                goto loc_101b994;
            }
            x0 = (int64_t)(x21);
            loc_101b994:
            this->m_sweetPotatoes_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x101b8f4..0x101b9b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xee3e58 (1132 bytes, 283 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ee42c4(this);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 0x40));
        x24 = (int64_t)(*(int64_t*)((this + 0x40)));
        x26 = (int64_t)(((this + 0x40) + 8));
        if (*(int64_t*)((x19 + 0x40)) != ((x19 + 0x40) + 8)) {
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            loc_ee3ec0: // loop header
            auto call_2_1 = sub_ee4494(x0, *(int64_t*)((char*)(x24) + 0x20), (x24 + 40));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x22 = (int64_t)(call_2_1);
            if (x0 != 0) {
                auto vcall_3_1 = x22->vfunc_39();
                x0 = (int64_t)(vcall_3_1);
                if (((x0) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), *(float*)((char*)(*(int64_t*)((x22 + 0x8))) + 0x18)); // 0xee3efc
                    x28 = (int64_t)((x22 + 0x8));
                    if (*(float*)((char*)(x21) + 0x18) < *(float*)((char*)(*(int64_t*)(x28)) + 0x18)) {
                        Zombie_GetAnimRig_0xc41290(x21, 1);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x0 == 0) {
                        auto call_7_1 = operator_new@plt(8);
                        sub_9b9a50(call_7_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    }
                    auto call_8_1 = sub_9b9d28(x0, *(int64_t*)(x28));
                    x8 = (int64_t)(call_8_1);
                    if (x8 != 0) {
                        sub_c41c08(x21, x8);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, sp);
                    x0 = (int64_t)(local_10);
                    if ((uint64_t)(x0) >= (uint64_t)(local_18)) goto loc_ee3fa0;
                    sub_14d90ec(x0, &local_20);
                    local_10 = (int64_t)((local_10 + 8));
                    goto loc_ee3fac;
                }
                x28 = (int64_t)((x22 + 8));
                loc_ee3fd0:
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)(x28)) + 0x1c) + s8) / s9))))) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + s8) / s9)))))) {
                    auto call_16_1 = sub_ee47b4(x0, x21, x22);
                    x0 = (int64_t)(call_16_1);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_18 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x24 = (int64_t)(prev_x8_18);
                } while (x24 != 0);
                goto loc_ee404c;
            }
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x24) {
                do {
                    bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_21 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
                } while (cond_21);
                loc_ee404c:
                if (x24 != x26) goto loc_ee3ec0;
                goto loc_ee4064;
            }
            x24 = (int64_t)(x9);
            if (x24 != x26) goto loc_ee3ec0;
        }
        loc_ee4064:
        x21 = (int64_t)((this + 0x28));
        x22 = (int64_t)(*(int64_t*)((this + 0x28)));
        x27 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        if (*(int64_t*)(x21) != *(int64_t*)((char*)(x21) + 0x8)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x22);
                x23 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x23 != 0) {
                    if (x28 != x24) {
                        loc_ee40f4: // loop header
                        auto call_32_1 = sub_5ab660(x24, sp);
                        if (((call_32_1) & 1) == 0) {
                            x24 = (int64_t)((x24 + 8));
                            if (x28 != x24) goto loc_ee40f4;
                        }
                    }
                    if (x28 == x24) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) {
                            Zombie_GetAnimRig_0xc41290(x23, 0);
                        }
                        sub_c41c08(x23, 0);
                        auto call_38_2 = sub_c3e44c(x23, 49);
                        if (((call_38_2) & 1) != 0) {
                            sub_c420d0(x23, 49);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x27);
        }
        if (x21 != &local_8) {
            sub_1039b28(x21, local_8, local_10);
        }
        auto call_43_1 = sub_10328f0(this, this->ptr_48);
        this->ptr_48 = 0;
        this->ptr_50 = 0;
        this->ptr_40 = x26;
        x0 = (int64_t)(call_43_1);
        if (this != 0) {
            if (this != this) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (this != x19);
                x0 = (int64_t)(local_8);
                goto loc_ee41cc;
            }
            x0 = (int64_t)(this);
            loc_ee41cc:
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        loc_ee3fa0:
        sub_6a1bd8(&local_8, &local_20);
        loc_ee3fac:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_14_3 = x22->vfunc_121(x21);
        x0 = (int64_t)(vcall_14_3);
        goto loc_ee3fd0;
        // 0xee3e58..0xee42c4: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 76 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b9d28 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_12a7210(*(int64_t*)((char*)(call_0_1) + 0x6d0), &local_10, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x9b9d28..0x9b9e88: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (6 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc41c08 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 488), x20);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x22) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc41c08..0xc41d10: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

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

    // helper @ 0xee2838 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto Get_SweetPotatoProps_0xee2838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SweetPotatoProps>((void*)(x19));
        }
        return x19;
        // 0xee2838..0xee2994: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xee2994 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee2994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c419d4(arg1);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e204(arg1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c4d588(arg1);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c4ceb4(arg1);
                    if (((call_3_1) & 1) == 0) {
                        auto vcall_4_1 = arg1->vfunc_100();
                        if (((vcall_4_1) & 1) != 0) {
                            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                            x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
                            if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x9) & 1) != 0) goto loc_ee2a20;
                            }
                            x8 = 0;
                            if ((((int32_t)x10) & 1) == 0) goto loc_ee2a3c;
                            if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_ee2a3c;
                            loc_ee2a20:
                            SweetPotatoProps* props_9_1 = Get_SweetPotatoProps_0xee2838(arg0);
                            auto call_9_2 = sub_1365c88((props_9_1 + 488), arg1);
                            if (((call_9_2) & 1) == 0) goto loc_ee2a64;
                        }
                    }
                }
            }
        }
        x8 = 0;
        loc_ee2a3c: // loop header
        return (((int32_t)x8) & 1);
        loc_ee2a64:
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)(local_10)));
        auto call_13_2 = sub_aad8f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c), 76.0f);
        x8 = (int64_t)((((int32_t)(call_13_2)) ^ 1));
        goto loc_ee2a3c;
        // 0xee2994..0xee2ac0: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xee3864 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SweetPotatoSubsystem_getRtClass_0xee3864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587168) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("SweetPotatoSubsystem", call_1_2, &SweetPotatoSubsystem_construct_0xee3934);
            SweetPotatoSubsystem_registerClass_0xee39a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        }
        return x0;
        // 0xee3864..0xee38cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xee3934 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto SweetPotatoSubsystem_construct_0xee3934(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_SweetPotatoSubsystem;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = (call_0_1 + 0x48);
        return call_0_1;
        // 0xee3934..0xee39a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xee39a0 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SweetPotatoSubsystem_registerClass_0xee39a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SweetPotatoSubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &SweetPotatoSubsystem_buildSymbols_0xee3a74, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee39a0..0xee3a6c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xee3a74 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SweetPotatoSubsystem_buildSymbols_0xee3a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587168) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("SweetPotatoSubsystem", call_1_2, &SweetPotatoSubsystem_construct_0xee3934);
            SweetPotatoSubsystem_registerClass_0xee39a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587168) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("SweetPotatoSubsystem", call_3_2, &SweetPotatoSubsystem_construct_0xee3934);
            SweetPotatoSubsystem_registerClass_0xee39a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587168));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_sweetPotatoes";
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        auto call_6_3 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 16, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("m_plantfoodAffectedZombies") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("m_plantfoodAffectedZombies");
        local_40 = 0;
        auto call_10_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_2);
        *(uint8_t*)((char*)(call_10_2) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)(call_10_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)(&local_20);
        auto call_10_3 = sub_63fcbc(arg0, &local_30);
        auto vcall_10_4 = arg0->vfunc_13(arg1, &local_50, 40, call_10_3);
        x0 = (int64_t)(vcall_10_4);
        if (((local_30) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xee3a74..0xee3d98: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xee42c4 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ee42c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_sweetPotatoes);
        x24 = (int64_t)(this->m_sweetPotatoes_end);
        if (x0->m_sweetPotatoes_end != x0->m_sweetPotatoes) {
            loc_ee42f8: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_ee42f8;
            }
            if (x24 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x24) {
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x0 = (int64_t)(call_13_1);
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
        x21 = (int64_t)(this->m_sweetPotatoes_end);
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
                x21 = (int64_t)(this->m_sweetPotatoes_end);
            }
            if (x21 != x20) {
                do {
                    auto call_22_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_22_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            this->m_sweetPotatoes_end = x20;
        }
        return x0;
        // 0xee42c4..0xee4494: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xee4494 (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee4494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x8 = (int64_t)(&local_30);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg2));
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x20 != x21) {
            x24 = (int64_t)((x8 + 8));
            do {
                local_18 = (int64_t)(*(int64_t*)(x20));
                auto call_2_1 = sub_ee2994(*(int64_t*)(x20), arg1);
                if (((call_2_1) & 1) != 0) {
                    x8 = (int64_t)(local_38);
                    if (x8 != local_40) {
                        *(int64_t*)(x8) = local_18;
                        local_38 = (int64_t)((local_38 + 8));
                    } else {
                        sub_1039d18(&local_30, &local_18);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            if (x20 == x21) goto loc_ee45a8;
            do {
                local_0 = (int64_t)(*(int64_t*)(x20));
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_39();
                if (((vcall_8_1) & 1) != 0) {
                    x8 = (int64_t)(local_20);
                    if (x8 != local_28) {
                        *(int64_t*)(x8) = local_0;
                        local_20 = (int64_t)((local_20 + 8));
                    } else {
                        sub_1039d18(&local_18, sp);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            goto loc_ee45b0;
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x24 = (int64_t)((x8 + 8));
        loc_ee45a8:
        x8 = 0;
        x9 = 0;
        loc_ee45b0:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v16_1 = (*(int64_t*)((char*)(((x8 == x9) ? &local_30 : &local_18)) + 0x8) - *(int64_t*)(((x8 == x9) ? &local_30 : &local_18)));
        x21 = (int64_t)(v16_1);
        x22 = (int64_t)(*(int64_t*)(((x8 == x9) ? &local_30 : &local_18)));
        if ((*(int64_t*)((char*)(((x8 == x9) ? &local_30 : &local_18)) + 0x8) - x22) != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 3));
            if (((uint64_t)(x25) >> 61) != 0) goto loc_ee4738;
            auto call_18_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_18_1 + (x25 << 3)));
            x20 = (int64_t)(call_18_1);
            x25 = (int64_t)((sp + 8));
            if (x21 < 1) goto loc_ee4648;
            memcpy@plt(x20, x22, x21);
            local_8 = (int64_t)((x20 + x21));
            x8 = (int64_t)((x20 + x21));
            if (x20 != x8) goto loc_ee4654;
            goto loc_ee46a0;
        }
        x8 = 0;
        x20 = 0;
        x25 = (int64_t)((sp + 8));
        if (0 == 0) {
        } else {
            loc_ee4654:
            x9 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))));
            x10 = (int64_t)(x20);
            s0 = (float)(-160.0f);
            s1 = (float)(76.0f);
            do {
                bool cond_25 = (((int32_t)x9) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x10)) + 0x8)) + 0x1c) + s0) / s1))))));
                int64_t prev_x10_25 = x10;
                x10 = (int64_t)((x10 + 0x8));
                x19 = (int64_t)(*(int64_t*)(prev_x10_25));
                if (cond_25) goto loc_ee46ac;
            } while (x8 != x10);
        }
        loc_ee46a0:
        if (x8 == x20) {
            x19 = 0;
            loc_ee46ac:
            if (x20 != 0) {
                loc_ee46b0: // loop header
                *(int64_t*)(x25) = x20;
                operator_delete@plt(x20);
            }
            loc_ee46bc: // loop header
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                *(int64_t*)(x24) = x0;
                operator_delete@plt(x0);
            }
            return x19;
        }
        auto call_37_1 = sub_14cee00();
        auto v37_2 = (call_37_1 - (((uint64_t)(call_37_1) / (uint64_t)(((int64_t)((*(int64_t*)(x25) - x20)) >> 3))) * ((int64_t)((*(int64_t*)(x25) - x20)) >> 3)));
        x19 = (int64_t)(*(int64_t*)((char*)(x20) + (v37_2 << 3)));
        if (x20 != 0) goto loc_ee46b0;
        goto loc_ee46bc;
        loc_ee4648:
        x8 = (int64_t)(x20);
        if (x8 == x8) goto loc_ee46a0;
        goto loc_ee4654;
        loc_ee4738:
        throw_length_error_0x5ac8b8(sp);
        // 0xee4494..0xee47b4: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 54 basic blocks (4 unwind)
    }

    // helper @ 0xee47b4 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee47b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_40 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg2) + 0x8) + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        local_18 = 0;
        local_28 = 4;
        local_2c = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_40, &local_8);
        sub_14d91c8(&local_10, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        double fv4_10 = simd_pack_f32x2(*(float*)((char*)(arg1) + 0x1c), *(float*)((char*)((*(int64_t*)((char*)(arg2) + 0x8) + 28)) + 0));
        float vl4_11_y = (*(float*)((char*)((*(int64_t*)((char*)(arg2) + 0x8) + 28)) + 0) + 0xc3200000);
        double fv4_12 = simd_pack_f32x2(((*(float*)((char*)(arg1) + 0x1c) + 0xc3200000) / 0x42980000), (vl4_11_y / 0x42980000));
        d0 = (double)(simd_frintm_2s(fv4_12)); // 0xee48d4
        d0 = (double)(simd_fcvtzs_2s(d0)); // 0xee48d8
        *(double*)(&local_18) = d0;
        local_28 = 4;
        local_2c = (int64_t)(*(int64_t*)((char*)(x21) + 0x210));
        auto call_4_13 = ZombieLaneChangingSubsystem_getRtClass_0xda0540(d0, simd_splat_gpr(0x42980000));
        auto call_4_14 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_13);
        sub_da10fc(call_4_14, &local_10);
        auto call_4_16 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_16);
        return x0;
        // 0xee47b4..0xee49a8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0x10328f0 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto sub_10328f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            sub_10328f0(this, *(int64_t*)(arg1));
            sub_10328f0(this, *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x30) = x0;
                operator_delete@plt(x0);
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x10328f0..0x103294c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1039b28 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto sub_1039b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_sweetPotatoes);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(this->vtable);
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((x0->m_sweetPotatoes - x0->vtable)) >> 3))) {
            if (x22 == 0) goto loc_1039c54;
            x23 = (int64_t)(this->m_thisPtr);
            if (x23 == x22) goto loc_1039c3c;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(this->vtable);
            goto loc_1039c40;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((this->m_thisPtr - x22)) >> 3))) ? (arg1 + (this->m_thisPtr - x22)) : arg2);
        x23 = (int64_t)((arg1 + (this->m_thisPtr - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((this->m_thisPtr - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_1039ce0:
                return x0;
            }
            x21 = (int64_t)(this->m_thisPtr);
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                this->m_thisPtr = (this->m_thisPtr + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((this->m_thisPtr + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_1039ce0;
        }
        x20 = (int64_t)(this->m_thisPtr);
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_thisPtr = x22;
        goto loc_1039ce0;
        loc_1039c3c:
        x0 = (int64_t)(x22);
        loc_1039c40:
        this->m_thisPtr = x22;
        operator_delete@plt(x0);
        this->vtable = 0;
        this->m_thisPtr = 0;
        this->m_sweetPotatoes = 0;
        x8 = 0;
        loc_1039c54:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1039c8c;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_1039c90;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_1039c90;
        }
        throw_length_error_0x5ac8b8(this);
        loc_1039c8c:
        x24 = 0x1fffffffffffffff;
        loc_1039c90:
        auto call_23_1 = operator_new@plt((x24 << 3));
        this->vtable = call_23_1;
        this->m_thisPtr = call_23_1;
        this->m_sweetPotatoes = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                this->m_thisPtr = (this->m_thisPtr + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((this->m_thisPtr + 8));
            } while (arg2 != x21);
        }
        goto loc_1039ce0;
        // 0x1039b28..0x1039d18: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1039d18 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1039e38;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1039dc4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1039dc4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1039dd0: // loop header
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
        loc_1039e38:
        x23 = 0;
        goto loc_1039dd0;
        // 0x1039d18..0x1039e5c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12a7210 (380 bytes, 95 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                auto call_5_6 = sub_13355b4((x22 + 136), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_5_6)))) & 1) != 0) goto loc_12a7324;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_12a72fc: // loop header
        return x0;
        loc_12a7324:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_10_2);
        goto loc_12a72fc;
        // 0x12a7210..0x12a738c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x13355b4 (88 bytes, 22 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13355b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_5ab660(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_13355f8;
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        x0 = 0;
        loc_13355fc:
        return x0;
        loc_13355f8:
        x0 = 1;
        goto loc_13355fc;
        // 0x13355b4..0x133560c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1365c88 (444 bytes, 111 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                        if (x20 == 0) goto loc_1365dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365dc8;
                    }
                    if (x20 == 0) goto loc_1365dc8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365dc8;
                }
                loc_1365dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365dc8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1365c88..0x1365e44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24642a8) ---
    //   [0] 0xee38cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xee3a6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101b838  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101b8f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xee3e58  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
