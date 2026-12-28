// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGroupSubsystem | VTable: 0x24b88e0 (15 virtual slots) | type_info 0x24b8960 | sizeof: 0x40 (64 bytes)
// C++ name: PlantGroupSubsystem
// Inheritance (RTTI primary bases): PlantGroupSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGroupSubsystem : public GameSubSystem {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_groups; // +0x10 (PlantGroupSubsystem :: std::vector<RtWeakPtr<PlantGroup>>, default=[])
    int64_t m_groups_end; // +0x18 (PlantGroupSubsystem::m_groups.__end_ :: int64_t)
    int64_t m_groupsForDeletion; // +0x28 (PlantGroupSubsystem :: std::vector<RtWeakPtr<PlantGroup>>, default=[])
    int64_t m_groupsForDeletion_end; // +0x30 (PlantGroupSubsystem::m_groupsForDeletion.__end_ :: int64_t)

    // vtable[0] @ 0x12a5dd4 (104 bytes, 26 instructions)
    // strings: ["PlantGroupSubsystem"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f408) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantGroupSubsystem", call_1_2, &PlantGroupSubsystem_construct_0x12a5e3c);
            PlantGroupSubsystem_registerClass_0x12a5e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        }
        return x0;
        // 0x12a5dd4..0x12a5e3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12a5f44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a5f44..0x12a5f4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12a77c0 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGroupSubsystem;
        x21 = (int64_t)(this->m_groupsForDeletion);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groupsForDeletion_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groupsForDeletion);
                goto loc_12a7818;
            }
            x0 = (int64_t)(x21);
            loc_12a7818:
            this->m_groupsForDeletion_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_groups);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groups_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groups);
                goto loc_12a7854;
            }
            x0 = (int64_t)(x21);
            loc_12a7854:
            this->m_groups_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x12a77c0..0x12a7870: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12a7870 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGroupSubsystem;
        x21 = (int64_t)(this->m_groupsForDeletion);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groupsForDeletion_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groupsForDeletion);
                goto loc_12a78c8;
            }
            x0 = (int64_t)(x21);
            loc_12a78c8:
            this->m_groupsForDeletion_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_groups);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groups_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groups);
                goto loc_12a7904;
            }
            x0 = (int64_t)(x21);
            loc_12a7904:
            this->m_groups_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12a7870..0x12a7928: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x12a6e18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12a6e1c(this);
        // 0x12a6e18..0x12a6e1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6e8 (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e8..0x5fe6ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a1070 (8 bytes, 2 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x9a1070..0x9a1078: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a1078 (268 bytes, 67 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x8) / 100.0f))))) * 100))))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x8) / 100.0f))));
        x9 = (int64_t)((((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x8) - fv0_1))))) + ((int32_t)(arg1))));
        s0 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (((int32_t)(x1)) >= 1) {
            if (((int32_t)x9) < 100) goto loc_9a1110;
            auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0x51eb851f))) >> 37))) + ((int32_t)x8));
            x8 = (int64_t)((((int32_t)(((((int32_t)(v2_1)) < 3) ? ((int32_t)(v2_1)) : 3))) * 100));
            goto loc_9a116c;
        }
        if (((int32_t)x9) > 0) {
            nzcv = arm64_fcmp_nzcv((s0 + ((float)((int32_t)x1))), 50.0f); // 0x9a10fc
            *(float*)((char*)(x0) + 0x8) = (s0 + ((float)((int32_t)x1)));
            x8 = 0;
            if ((s0 + ((float)((int32_t)x1))) < 50.0f) {
                x9 = 0x42480000;
                loc_9a1134:
                *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x9);
            }
            loc_9a1138:
            return ((int32_t)x8);
        }
        auto v10_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((100 - ((int32_t)x9))))) * (int64_t)(int32_t)(0x51eb851f))) >> 63);
        auto v10_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((100 - ((int32_t)x9))))) * (int64_t)(int32_t)(0x51eb851f))) >> 37);
        auto v10_3 = (((int32_t)((((int32_t)x8) - ((int32_t)((((int32_t)(v10_2)) + ((int32_t)(v10_1)))))))) & (~((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)((((int32_t)(v10_2)) + ((int32_t)(v10_1))))))))) >> 31)));
        x8 = (int64_t)((((int32_t)(v10_3)) * 100));
        loc_9a116c:
        *(float*)((char*)(x0) + 0x8) = ((float)((int32_t)(((int32_t)((((int32_t)x8) + 50))))));
        return 1;
        loc_9a1110:
        nzcv = arm64_fcmp_nzcv((s0 + ((float)((int32_t)x1))), 350.0f); // 0x9a1124
        *(float*)((char*)(x0) + 0x8) = (s0 + ((float)((int32_t)x1)));
        x8 = 0;
        if ((s0 + ((float)((int32_t)x1))) > 350.0f) {
            x9 = 0x43af0000;
            goto loc_9a1134;
        }
        goto loc_9a1138;
        // 0x9a1078..0x9a1184: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9a1184 (24 bytes, 6 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a1184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((int32_t)((*(float*)((char*)(arg0) + 0x8) / 100.0f)));
        // 0x9a1184..0x9a119c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
            *(int64_t*)(arg0) = x20;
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
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xa6fcfc (520 bytes, 130 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6fcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a6fe70;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a6fda8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a6fda8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a6fdb4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_a6fe10;
            }
            x24 = (int64_t)(x23);
            loc_a6fe10:
            *(int64_t*)(arg0) = x20;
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
        loc_a6fe70:
        x19 = 0;
        goto loc_a6fdb4;
        // 0xa6fcfc..0xa6ff04: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x126b938 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b938..0x126b93c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b940 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b940..0x126b944: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1271940 (36 bytes, 9 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0);
        // 0x1271940..0x1271964: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279e44 (48 bytes, 12 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + (((int64_t)((uint64_t)(arg1) << 32)) >> 28)) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int32_t)(arg1))) = 0;
        return sub_127b220(arg0);
        // 0x1279e44..0x1279e74: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127b9f8 (484 bytes, 121 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127b9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc8));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xd0));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_127bb54;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_127bb48;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_127bb54;
                    }
                    if (x21 == 0) goto loc_127bb54;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_127bb54;
                }
                loc_127bb48:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_127bb54:
        if (*(int64_t*)((char*)(x20) + 0xd0) != x24) {
            x0 = 1;
        } else {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x6))) != 0));
        }
        return x0;
        // 0x127b9f8..0x127bbdc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x127bc00 (124 bytes, 31 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bc00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9a1070((arg0 + 240));
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x70) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x7) = 0;
        sub_127b220(arg0, 7);
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x80) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x8) = 0;
        return sub_127b220(arg0, 8);
        // 0x127bc00..0x127bc7c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127bc7c (824 bytes, 206 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_127b9f8(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
                if (((vcall_2_1) & 1) == 0) goto loc_127bce0;
            }
        }
        x20 = 0;
        loc_127bcc4: // loop header
        return ((int32_t)x20);
        loc_127bce0:
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
        }
        auto call_7_1 = sub_9a1078((arg0 + 240), ((int32_t)x21));
        x20 = (int64_t)((arg0 + 240));
        if (((call_7_1) & 1) != 0) {
            auto call_8_1 = sub_9a1184(x20);
            x0 = (int64_t)(call_8_1);
            if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(3)) {
                switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c2c34c
                    case 0: goto loc_127bf5c;
                    case 1: goto loc_127bd6c;
                    case 2: goto loc_127be18;
                    case 3: goto loc_127becc;
                    default: goto loc_127be10;
                }
                loc_127bf5c:
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x70) = simd_splat_gpr(0x7f7fffff);
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x7) = 0;
                sub_127b220(arg0, 7);
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x1b0)) + 0x80) = simd_splat_gpr(0x7f7fffff);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                x20 = 1;
                goto loc_127bf98;
            }
        }
        loc_127be10:
        x20 = 1;
        goto loc_127bcc4;
        loc_127bd6c:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x7))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x74), 3.4028235e+38f); // 0x127bd88
            if (*(float*)((char*)(x21) + 0x74) >= 3.4028235e+38f) goto loc_127bdf8;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x21) + 0x70) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(x21) + 0x74) = 0x7f7fffff;
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x7) = 1;
        sub_127a0bc(arg0, 7);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        loc_127bdf8:
        *(double*)((char*)(x21) + 0x80) = simd_splat_gpr(0x7f7fffff);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
        x20 = 1;
        loc_127bf98:
        *(uint8_t*)(x8) = ((int32_t)x20);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x8) = 0;
        loc_127bfa8:
        sub_127b220(arg0);
        goto loc_127bcc4;
        loc_127be18:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x8))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x84), 3.4028235e+38f); // 0x127be34
            if (*(float*)((char*)(x21) + 0x84) >= 3.4028235e+38f) goto loc_127bea4;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x21) + 0x80) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        *(int32_t*)((char*)(x21) + 0x84) = 0x7f7fffff;
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x8) = 1;
        sub_127a0bc(arg0, 8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        loc_127bea4:
        *(double*)((char*)(x21) + 0x70) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x7) = 0;
        x20 = 1;
        goto loc_127bfa8;
        loc_127becc:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x6))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x64), 3.4028235e+38f); // 0x127bee8
            if (*(float*)((char*)(x22) + 0x64) >= 3.4028235e+38f) goto loc_127bf54;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        *(int32_t*)((char*)(x22) + 0x64) = 0x7f7fffff;
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x6) = 1;
        sub_127a0bc(arg0, 6);
        loc_127bf54:
        sub_9a1070(x20);
        goto loc_127bf5c;
        // 0x127bc7c..0x127bfb4: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a5d6c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto PlantGroupSubsystem_getRtClass_0x12a5d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f408) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantGroupSubsystem", call_1_2, &PlantGroupSubsystem_construct_0x12a5e3c);
            PlantGroupSubsystem_registerClass_0x12a5e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        }
        return x0;
        // 0x12a5d6c..0x12a5dd4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a5e3c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto PlantGroupSubsystem_construct_0x12a5e3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_12a6274();
        return call_0_1;
        // 0x12a5e3c..0x12a5e7c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12a5e7c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto PlantGroupSubsystem_registerClass_0x12a5e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGroupSubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantGroupSubsystem_buildSymbols_0x12a5f4c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12a5e7c..0x12a5f44: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a5f4c (808 bytes, 202 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto PlantGroupSubsystem_buildSymbols_0x12a5f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f408) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantGroupSubsystem", call_1_2, &PlantGroupSubsystem_construct_0x12a5e3c);
            PlantGroupSubsystem_registerClass_0x12a5e7c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258f408) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("PlantGroupSubsystem", call_3_2, &PlantGroupSubsystem_construct_0x12a5e3c);
            PlantGroupSubsystem_registerClass_0x12a5e7c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_60 = 0;
        local_50 = 16;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15934;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("std::vector<RtWeakPtr<PlantGroup>>") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<RtWeakPtr<PlantGroup>>");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<PlantGroup>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<PlantGroup>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto call_6_3 = sub_12a7928(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 16, call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_groupsForDeletion";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_1);
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 15934;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 0;
        *(__int128*)(call_10_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)(&local_10);
        auto call_10_2 = sub_12a7928(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_50, 40, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_30) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x12a5f4c..0x12a6274: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x12a6274 (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_PlantGroupSubsystem;
        *(int64_t*)((arg0 + 0x10)) = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a65e8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a679c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b938, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Plant_Sexy_Point);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6b6c);
        local_30 = (int64_t)(g_data_0x12a7f08);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b954, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6b70);
        local_30 = (int64_t)(g_data_0x12a7f24);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_Plant_int_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6c8c);
        local_30 = (int64_t)(g_data_0x12a7f40);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b958, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6da0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b93c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6da4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b940, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12a6da8);
        local_30 = (int64_t)(g_data_0x12a7fa8);
        auto call_0_9 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6e8, &local_8);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x12a6274..0x12a65e8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 22 basic blocks (6 unwind)
    }

    // helper @ 0x12a65e8 (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a65e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_18);
        sub_12a708c(arg0, &local_18, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_5d8abc(&local_20);
        x20 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            sub_14d90ec(&local_10, &local_20);
            x20 = (int64_t)(&local_20);
        } else {
            sub_12a7438(arg0, &local_18, /* sret_x8= */ &local_10);
            x20 = (int64_t)(&local_20);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
        sub_12a7618(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_7_9 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_7_9);
        return x0;
        // 0x12a65e8..0x12a679c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x12a679c (976 bytes, 244 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a679c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) != 3) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & (1ULL << 2)) == 0) {
                sub_10b035c(arg1, /* sret_x8= */ &local_30);
                sub_12a708c(arg0, &local_30, /* sret_x8= */ &local_18);
                sub_14d91c8(&local_28, &local_18);
                goto loc_12a6860;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        sub_12a7210(arg0, &local_20, /* sret_x8= */ &local_30);
        sub_14d91c8(&local_28, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_12a6860:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_4_2 = sub_5d8abc(&local_28);
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_133a2d4(x21);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_10);
            sub_13354b8((x21 + 136), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) & 0xfffffffb)));
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (*(int64_t*)((char*)(x20) + 0x88) == *(int64_t*)((char*)(x20) + 0x90)) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x38)) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
                    *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
                } else {
                    sub_a6fcfc((arg0 + 40), &local_8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0x12a679c..0x12a6b6c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 55 basic blocks (19 unwind)
    }

    // helper @ 0x12a6b6c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12a679c(arg0);
        // 0x12a6b6c..0x12a6b70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a6b70 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_8 = 0;
        sub_12a708c(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg4)));
        if (((call_0_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1336260(x23, arg1, arg2, arg3, ((int32_t)x19));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12a6b70..0x12a6c8c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a6c8c (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        sub_12a708c(arg0, &local_10, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1339c28(x20, ((int32_t)x19));
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12a6c8c..0x12a6da0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a6da0 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12a76bc(arg0);
        // 0x12a6da0..0x12a6da4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a6da4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12a76bc(arg0);
        // 0x12a6da4..0x12a6da8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a6da8 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x21;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x22) {
            do {
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x22;
        return x0;
        // 0x12a6da8..0x12a6e14: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12a6e1c (588 bytes, 147 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    if (*(int64_t*)((char*)(x21) + 0x88) == *(int64_t*)((char*)(x21) + 0x90)) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_11_2 = sub_8aeb28(x21);
                        x0 = (int64_t)(call_11_2);
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x25 != x21) {
                            loc_12a6f28: // loop header
                            auto call_12_1 = sub_5ab660(x21, x20);
                            x0 = (int64_t)(call_12_1);
                            if (((x0) & 1) == 0) {
                                x21 = (int64_t)((x21 + 8));
                                if (x25 != x21) goto loc_12a6f28;
                            }
                            if (x25 != x21) {
                                x22 = (int64_t)((x21 + 8));
                                if (x22 != x25) {
                                    do {
                                        auto call_16_1 = sub_5ab660(x22, x20);
                                        x0 = (int64_t)(call_16_1);
                                        if (((x0) & 1) == 0) {
                                            auto call_17_1 = sub_14d91c8(x21, x22);
                                            x0 = (int64_t)(call_17_1);
                                            x21 = (int64_t)((x21 + 8));
                                        }
                                        x22 = (int64_t)((x22 + 8));
                                    } while (x25 != x22);
                                }
                            }
                        }
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x21 != x22) {
                            x8 = (int64_t)((x22 - x21));
                            if ((x21 + x8) != x22) {
                                x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                                x25 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                                do {
                                    auto call_22_1 = sub_14d91c8(x21, (x21 + x25));
                                    x0 = (int64_t)(call_22_1);
                                    x21 = (int64_t)((x21 + 8));
                                } while (x22 != x21);
                                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            }
                            if (x22 != x21) {
                                do {
                                    auto call_25_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                    x0 = (int64_t)(call_25_1);
                                    x22 = (int64_t)((x22 - 8));
                                } while (x21 != x22);
                            }
                            *(int64_t*)((char*)(arg0) + 0x18) = x21;
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != x20) {
                do {
                    auto call_29_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_29_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        return x0;
        // 0x12a6e1c..0x12a7068: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x12a7210 (380 bytes, 95 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x12a7438 (352 bytes, 88 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = PlantGroup_getRtClass_0x133566c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 71, 1);
        sub_1335e84(call_0_2, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)((call_0_2 + 8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
        } else {
            sub_12a7fc4((arg0 + 16), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_3_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_3_7);
        return x0;
        // 0x12a7438..0x12a7598: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x12a7618 (164 bytes, 41 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_1334f5c((arg0 + 136), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) & 0xfffffffb)));
        auto call_0_5 = sub_1339d0c(arg0);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x12a7618..0x12a76bc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12a76bc (260 bytes, 65 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a76bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        sub_12a708c(arg0, &local_10, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        if (((call_0_3) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_133a2d4(x19);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12a76bc..0x12a77c0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a7928 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_PlantGroup;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x12a7928..0x12a7a64: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x12a7eec (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12a7eec..0x12a7f08: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a7f08 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x12a7f08..0x12a7f24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a7f24 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x12a7f24..0x12a7f40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a7f40 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x12a7f40..0x12a7f5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a7fa8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12a7fa8..0x12a7fc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12a7fc4 (496 bytes, 124 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_12a8130;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_12a8070;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_12a8070:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_12a807c: // loop header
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
                goto loc_12a80d0;
            }
            x24 = (int64_t)(x23);
            loc_12a80d0:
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
        loc_12a8130:
        x19 = 0;
        goto loc_12a807c;
        // 0x12a7fc4..0x12a81b4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1334f5c (428 bytes, 107 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1334f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            x20 = (int64_t)(x8);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, arg1, /* sret_x8= */ sp);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x22_6 = x22;
                x22 = (int64_t)(call_6_2);
                x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_6) + 0x140));
                if (((call_6_4) & 1) == 0) {
                    auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                    x0 = (int64_t)(call_7_2);
                    if (x0 != 0) {
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_8_1);
                        goto loc_133503c;
                    }
                }
                x22 = 0;
                loc_133503c:
                RtWeakPtr_Reset_0x14d9154(sp);
                if (((int32_t)x24) > ((int32_t)(*(int32_t*)((char*)(x22) + 0x140)))) goto loc_13350a0;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x8));
        }
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x0 = (int64_t)(call_13_2);
        } else {
            auto call_14_1 = sub_9bceac(arg0, arg1);
            x0 = (int64_t)(call_14_1);
        }
        loc_13350b0:
        return x0;
        loc_13350a0:
        auto call_15_1 = sub_1335108(arg0, x20, arg1);
        x0 = (int64_t)(call_15_1);
        goto loc_13350b0;
        // 0x1334f5c..0x1335108: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1335108 (944 bytes, 236 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1335108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(x9)) {
            if (arg1 == x25) goto loc_13352d8;
            x22 = (int64_t)((x25 - 8));
            x26 = (int64_t)((x25 - (arg1 + 8)));
            if ((uint64_t)(x22) < (uint64_t)(x25)) {
                x0 = (int64_t)(x25);
                x23 = (int64_t)(x22);
                do {
                    sub_14d90ec(x0, x23);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                    x23 = (int64_t)((x23 + 8));
                } while ((uint64_t)(x23) < (uint64_t)(x25));
            }
            if (x26 != 0) {
                x23 = (int64_t)((((int64_t)(x26) >> 3) << 3));
                do {
                    sub_14d91c8(x22, ((arg1 + x23) - 8));
                    x22 = (int64_t)((x22 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x23 != 0);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 8) : arg2));
            }
            RtWeakPtr_CopyAssign_0x14d920c(arg1, x21);
            goto loc_13353ac;
        }
        x8 = (int64_t)((((int64_t)((x25 - *(int64_t*)(arg0))) >> 3) + 1));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 61) == 0) {
            bool cond_12 = ((uint64_t)(((int64_t)((x9 - x23)) >> 3)) >= (uint64_t)(0xfffffffffffffff));
            int64_t prev_x9_12 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((prev_x9_12 - x23));
            if (!cond_12) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((sp + 24));
                x26 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 2)));
                if (x26 == 0) goto loc_13352fc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1335280;
                auto call_15_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_15_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_15_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_15_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = (int64_t)((sp + 24));
            x26 = 0x1fffffffffffffff;
            loc_1335280:
            auto call_17_1 = operator_new@plt((x26 << 3));
            x22 = (int64_t)(call_17_1);
            loc_133528c: // loop header
            bool cond_18 = (((int64_t)((arg1 - x23)) >> 3) != x26);
            x8 = (int64_t)((arg1 - x23));
            x9 = (int64_t)(((int64_t)((arg1 - x23)) >> 3));
            x23 = (int64_t)((x22 + (((int64_t)((arg1 - x23)) >> 3) << 3)));
            if (!cond_18) {
                if (x8 >= 1) {
                    x23 = (int64_t)((x23 - (((((x9 + 1) < 0) ? (x9 + 2) : (x9 + 1)) << 2) & 0xfffffffffffffff8)));
                } else {
                    x23 = (int64_t)(((x8 != 0) ? ((int64_t)(x8) >> 2) : (0 + 1)));
                    if (x23 != 0) {
                        if (((uint64_t)(x23) >> 61) != 0) goto loc_13353e8;
                        auto call_25_1 = operator_new@plt((x23 << 3));
                        x0 = (int64_t)(call_25_1);
                        goto loc_133532c;
                    }
                    x0 = 0;
                    loc_133532c:
                    local_0 = (int64_t)(x0);
                    *(int64_t*)(x25) = (x0 + (x23 << 3));
                    x23 = (int64_t)((x0 + (((uint64_t)(x23) >> 2) << 3)));
                    if (x22 != 0) {
                        operator_delete@plt(x22);
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, arg2);
            local_10 = (int64_t)((x23 + 8));
            auto call_29_3 = sub_133a54c(arg0, sp, arg1);
            x19 = (int64_t)(call_29_3);
            loc_1335394:
            x8 = (int64_t)(local_10);
            if (x8 != arg0) goto loc_1335388;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            loc_13353ac:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_13352d8:
        RtWeakPtr_InitNull_0x14d90dc(arg1);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        goto loc_13353ac;
        loc_13352fc:
        x22 = 0;
        goto loc_133528c;
        loc_1335388: // loop header
        local_10 = (int64_t)((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        goto loc_1335394;
        loc_13353e8:
        auto call_38_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_38_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_38_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_38_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1335108..0x13354b8: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x13354b8 (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13354b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            loc_13354e0: // loop header
            auto call_1_1 = sub_5ab660(x20, arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x23 != x20) goto loc_13354e0;
            }
            if (x23 != x20) {
                x22 = (int64_t)((x20 + 8));
                if (x22 != x23) {
                    do {
                        auto call_5_1 = sub_5ab660(x22, arg1);
                        x0 = (int64_t)(call_5_1);
                        if (((x0) & 1) == 0) {
                            auto call_6_1 = sub_14d91c8(x20, x22);
                            x0 = (int64_t)(call_6_1);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x23 != x22);
                }
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    auto call_11_1 = sub_14d91c8(x20, (x20 + x22));
                    x0 = (int64_t)(call_11_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            if (x21 != x20) {
                do {
                    auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_14_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
        }
        return x0;
        // 0x13354b8..0x13355b4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x13355b4 (88 bytes, 22 instructions, role=helper_d4, classCallers=3)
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

    // helper @ 0x1335e84 (156 bytes, 39 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1335e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(*(int32_t*)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
        auto v0_1 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(arg1)))) < (uint64_t)(9)))) & ((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) < (uint64_t)(5)))));
        *(uint8_t*)((char*)(arg0) + 0x84) = ((int32_t)(v0_1));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_c) = fv0_2;
        auto vcall_0_3 = arg0->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0x1335e84..0x1335f20: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1336260 (1188 bytes, 297 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c6cd8c(arg2, -1, -1, 0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(call_0_1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x25) {
            x26 = 0;
            x28 = 47;
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_6_2 = sub_127c2c0(x23);
                if (((call_6_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                    auto vcall_7_3 = arg2->vfunc_16(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if ((((int32_t)(((int32_t)(vcall_7_3)))) & 1) == 0) goto loc_13364a4;
                }
                loc_1336374: // loop header
                x27 = (int64_t)(*(int32_t*)((char*)(x22) + 0x94));
                x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x23 = (int64_t)RtWeakPtr_Resolve((x23 + 312));
                if (((int32_t)x27) == ((int32_t)(*(int32_t*)((char*)(x23) + 0x94)))) {
                } else {
                    x27 = (int64_t)(*(int32_t*)((char*)(x22) + 0x94));
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((int32_t)x27) != ((int32_t)(*(int32_t*)((char*)(x23) + 0x140)))) goto loc_1336584;
                }
                x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x78));
                x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto vcall_30_2 = ((auto(*)(...))(x27))(arg2, x23);
                x26 = (int64_t)((((int32_t)x26) | ((int32_t)((((int32_t)(vcall_30_2)) ^ 1)))));
                loc_1336584:
                auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_31_1);
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
            if ((((int32_t)x26) & 1) != 0) {
                local_20 = 50;
                x8 = 50;
                x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_44_1 = sub_80e174(arg3, &local_20);
                    x0 = (int64_t)(call_44_1);
                }
            }
        }
        return x0;
        loc_13364a4:
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_34_2 = sub_1271940(x23);
        if (((call_34_2) & 1) != 0) {
            local_20 = 15;
            x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            x10 = 15;
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) goto loc_13365f0;
            *(int32_t*)(x8) = ((int32_t)x10);
            *(int64_t*)((char*)(arg3) + 0x8) = (x8 + 0x4);
            goto loc_1336374;
        }
        local_20 = (int64_t)(((int32_t)x28));
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
            *(int32_t*)(x8) = ((int32_t)x28);
            *(int64_t*)((char*)(arg3) + 0x8) = (x8 + 0x4);
            goto loc_1336374;
        }
        sub_80e174(arg3, &local_20);
        goto loc_1336374;
        loc_13365f0:
        sub_80e174(arg3, &local_20);
        goto loc_1336374;
        // 0x1336260..0x1336704: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (14 unwind)
    }

    // helper @ 0x1337214 (228 bytes, 57 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_127b9f8(x20);
                if (((call_5_2) & 1) != 0) goto loc_13372b4;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 1;
        loc_13372b8:
        return x0;
        loc_13372b4:
        x0 = 0;
        goto loc_13372b8;
        // 0x1337214..0x13372f8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13398f8 (256 bytes, 64 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13398f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271688(x21, ((int32_t)x20), farg0, 0.0f, farg1);
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x13398f8..0x13399f8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1339c28 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1339c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1279e44(x21, ((int32_t)x20));
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x1339c28..0x1339d0c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1339d0c (948 bytes, 237 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1339d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x90) - *(int64_t*)((char*)(x0) + 0x88))) >> 3)) < (uint64_t)(2)) {
            loc_1339d50: // loop header
            return x0;
        }
        auto call_3_1 = sub_1337214(arg0);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) != 0) {
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            x20 = (int64_t)(call_4_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            s8 = (float)(0.0f);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x90) - x21)) >> 3)) >= (uint64_t)(2)) {
                x23 = 1;
                x24 = 8;
                do {
                    RtObjectIdMgr_LookupHandle_0x14f39cc(x20, (x21 + x24), /* sret_x8= */ &local_10);
                    auto call_6_2 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    if (((call_6_2) & 1) == 0) {
                        auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                        x0 = (int64_t)(call_7_2);
                        if (x0 != 0) {
                            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_8_1);
                            goto loc_1339dfc;
                        }
                    }
                    x20 = 0;
                    loc_1339dfc:
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xf8), 0.0f); // 0x1339e08
                    s0 = (float)(*(float*)((char*)(x20) + 0xf8));
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x1339e14
                        float prev_s8_11_1 = s8;
                        s8 = (float)(((s0 > s8) ? s0 : s8)); // 0x1339e18
                        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x88) + x24));
                        sub_127bc00(x20);
                    }
                    auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    x20 = (int64_t)(call_16_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                    x23 = (int64_t)((x23 + 1));
                    x24 = (int64_t)((x24 + 8));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x90) - x21)) >> 3)) > (uint64_t)(x23));
            }
            RtObjectIdMgr_LookupHandle_0x14f39cc(x20, x21, /* sret_x8= */ &local_10);
            auto call_17_2 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            if (((call_17_2) & 1) != 0) goto loc_1339fdc;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_1339fdc;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_19_1);
            goto loc_1339fe0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 == x21) goto loc_1339d50;
        do {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0xf8), 0.0f); // 0x1339f5c
            if (*(float*)((char*)(x19) + 0xf8) > 0.0f) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_127bc00(x19);
            }
            auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_31_1);
            x20 = (int64_t)((x20 + 8));
        } while (x21 != x20);
        goto loc_1339d50;
        loc_1339fdc:
        x20 = 0;
        loc_1339fe0:
        auto call_34_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv((s8 - *(float*)((char*)(x20) + 0xf8)), 0.0f); // 0x1339ff0
        x0 = (int64_t)(call_34_1);
        s8 = (float)((s8 - *(float*)((char*)(x20) + 0xf8)));
        if (s8 <= 0.0f) goto loc_1339d50;
        x19 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)((char*)(arg0) + 0x88));
        auto call_39_2 = sub_127bc7c(x19, ((int32_t)(s8)));
        x0 = (int64_t)(call_39_2);
        goto loc_1339d50;
        // 0x1339d0c..0x133a0c0: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (10 unwind)
    }

    // helper @ 0x133a2d4 (112 bytes, 28 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133a2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_1338440(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x85));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) != 0) {
                loc_133a338:
                return x0;
            }
            *(uint8_t*)((char*)(arg0) + 0x85) = 1;
            return sub_13398f8(arg0, 25, 3.4028235e+38f, 0.0f);
        }
        if (((int32_t)x8) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x85) = 0;
            return sub_1339c28(arg0, 25);
        }
        goto loc_133a338;
        // 0x133a2d4..0x133a344: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x133a54c (288 bytes, 72 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133a54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x133a54c..0x133a66c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24b88e0) ---
    //   [0] 0x12a5dd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12a5f44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12a77c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12a7870  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x12a6e18  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
