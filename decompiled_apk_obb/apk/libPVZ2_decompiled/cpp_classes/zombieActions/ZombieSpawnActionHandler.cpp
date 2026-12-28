// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieSpawnActionHandler | VTable: 0x24da328 (19 virtual slots) | type_info 0x24da3c0 | sizeof: 0x40 (64 bytes)
// C++ name: ZombieSpawnActionHandler
// Inheritance (RTTI primary bases): ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieSpawnActionHandler : public ZombieActionHandler {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int64_t m_targets; // +0x28 (ZombieSpawnActionHandler :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_targets_end; // +0x30 (ZombieSpawnActionHandler::m_targets.__end_ :: int64_t)
    int64_t m_targets_cap; // +0x38 (ZombieSpawnActionHandler::m_targets.__end_cap_ :: int64_t)

    // vtable[0] @ 0x1492750 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieSpawnActionHandler_getRtClass_0x14926a0(this);
        // 0x1492750..0x1492754: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14928d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14928d8..0x14928e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149440c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieSpawnActionHandler;
        x21 = (int64_t)(this->m_targets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targets);
                goto loc_1494464;
            }
            x0 = (int64_t)(x21);
            loc_1494464:
            this->m_targets_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x149440c..0x14944a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14944a4 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieSpawnActionHandler;
        x21 = (int64_t)(this->m_targets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targets);
                goto loc_14944fc;
            }
            x0 = (int64_t)(x21);
            loc_14944fc:
            this->m_targets_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x14944a4..0x1494544: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1492f14 (104 bytes, 26 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_1492f6c;
        }
        return x0;
        loc_1492f6c:
        return sub_1492f7c(this);
        // 0x1492f14..0x1492f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1492c1c (528 bytes, 132 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_1492e2c(this);
        auto call_0_2 = sub_1485d4c(this);
        sub_14918c8(call_0_1, call_0_2, /* sret_x8= */ &local_18);
        x19 = (int64_t)(call_0_1);
        x24 = (int64_t)((this + 0x28));
        x25 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x21 = (int64_t)(*(int64_t*)((this + 0x30)));
            x23 = (int64_t)((this + 0x30));
            if (x21 == x25) goto loc_1492ca8;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x25 != x21);
            x0 = (int64_t)(this->vtable);
            goto loc_1492cac;
        }
        x23 = (int64_t)(&this->m_targets_end);
        loc_1492cbc:
        this->m_targets = local_18;
        *(int64_t*)(x23) = local_20;
        this->m_targets_cap = local_28;
        if (local_20 == local_18) {
            this->m_done = 1;
        }
        sub_1485d4c(this);
        ZombieAnimRig* props_9_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        std::string sso_18 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_10, &sso_18);
        props_9_2->vfunc_39((x19 + 160), 0, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_2);
        return x0;
        loc_1492ca8:
        x0 = (int64_t)(x25);
        loc_1492cac:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        this->vtable = 0;
        this->m_thisPtr = 0;
        this->m_definition = 0;
        goto loc_1492cbc;
        // 0x1492c1c..0x1492e2c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[18] @ 0x1493668 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_targets_end);
        x21 = (int64_t)(this->m_targets);
        if (x0->m_targets_end != x0->m_targets) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targets_end = x21;
        return x0;
        // 0x1493668..0x14936b0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0xbcb5dc (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcb5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x464) = ((int32_t)(arg2));
        return;
        // 0xbcb5dc..0xbcb5e8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                        loc_1274a34:
                        return 0;
                    }
                    loc_1274950: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) != 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    x20 = (int64_t)((arg0 + 400));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
                    if (((vcall_8_1) & 1) == 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_63();
                }
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_13_1;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_1274950;
            }
        }
        goto loc_1274a34;
        // 0x1274910..0x1274a44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        return call_2_2;
        // 0x133560c..0x133566c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x14918c8 (1888 bytes, 472 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14918c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 71, /* sret_x8= */ &local_58);
        x24 = 0x2593760;
        loc_1491998: // loop header
        auto call_3_1 = sub_14ea3cc(&local_58);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_58, /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x7c))) & (1ULL << 31)) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x80))) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xdc)))) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (*(int64_t*)((char*)(x22) + 0x88) != *(int64_t*)((char*)(x22) + 0x90)) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                        sub_133560c((x22 + 136), /* sret_x8= */ &local_40);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        auto call_27_2 = sub_1274910(x22);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if ((((int32_t)(((int32_t)(call_27_2)))) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            sub_1336704(x22, 0, /* sret_x8= */ &local_28);
                            sub_14d91c8(&local_30, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_32_5 = sub_5d8abc(&local_30);
                            if (((call_32_5) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
                                auto call_33_3 = sub_14921f8(arg0, &local_20);
                                RtWeakPtr_Reset_0x14d9154(&local_20);
                                if ((((int32_t)(((int32_t)(call_33_3)))) & 1) != 0) {
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
                                }
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            sub_1336704(x22, 1, /* sret_x8= */ &local_28);
                            sub_14d91c8(&local_30, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_39_5 = sub_5d8abc(&local_30);
                            if (((call_39_5) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                                auto call_40_3 = sub_14921f8(arg0, &local_18);
                                RtWeakPtr_Reset_0x14d9154(&local_18);
                                if ((((int32_t)(((int32_t)(call_40_3)))) & 1) != 0) {
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
                                }
                            }
                            auto call_42_1 = sub_5d8abc(&local_38);
                            if (((call_42_1) & 1) != 0) {
                                x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                    RtWeakPtr_InitNull_0x14d90dc(x22);
                                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_38);
                                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                } else {
                                    sub_9bceac(sret_x8, &local_38);
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_58);
            goto loc_1491998;
        }
        sub_14ea1fc(&local_58);
        sub_9e9b28(sp, sret_x8);
        local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_48_3 = sub_1494a70(local_0, local_8, &local_58);
        x0 = (int64_t)(call_48_3);
        if (arg1 != 0) {
            if (sret_x8 != arg1) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg1 != x19);
                x0 = (int64_t)(local_0);
                goto loc_1491e3c;
            }
            x0 = (int64_t)(arg1);
            loc_1491e3c:
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0x14918c8..0x1492028: 472 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 112 basic blocks (26 unwind)
    }

    // helper @ 0x14921f8 (1100 bytes, 275 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14921f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1492278;
            }
        }
        x21 = 0;
        loc_1492278:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
        if (x25 != x24) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v9_1);
            x22 = (int64_t)(v9_2);
            do {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v10_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_1492390;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1492384;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1492390;
                    }
                    if (x21 == 0) goto loc_1492390;
                    auto call_18_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_18_1)) == 0) goto loc_1492390;
                }
                loc_1492384:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_1492390:
        if (*(int64_t*)((char*)(arg0) + 0x90) == x24) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_25_2 = x20->vfunc_45();
            if (((int32_t)(vcall_25_2)) >= 2) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_30_2 = sub_1271eac(x20);
                if (((call_30_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_35_2 = sub_1279f70(x20);
                    if (((call_35_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_40_2 = sub_127c2c0(x20);
                        if (((call_40_2) & 1) == 0) goto loc_1492560;
                    }
                }
            }
        }
            loc_14925dc:
        x0 = 0;
        loc_1492544: // loop header
        return x0;
        loc_1492560:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_48_2 = sub_12735f4(x19, 14);
        x0 = (int64_t)(call_48_2);
            x0 = (int64_t)((((int32_t)((((int32_t)x0) ^ 1))) & 1));
            goto loc_1492544;
        }
        goto loc_14925dc;
        // 0x14921f8..0x1492644: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (12 unwind)
    }

    // helper @ 0x14926a0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionHandler_getRtClass_0x14926a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d70) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xcf8) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("ZombieActionHandler", call_2_2, &ZombieActionHandler_construct_0x14856c8);
                ZombieActionHandler_registerClass_0x1485754();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieSpawnActionHandler", x2, &ZombieSpawnActionHandler_construct_0x1492754);
            ZombieSpawnActionHandler_registerClass_0x14927f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d70));
        }
        return x0;
        // 0x14926a0..0x1492750: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1492754 (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieSpawnActionHandler_construct_0x1492754(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieSpawnActionHandler;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x1492754..0x14927f8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x14927f8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionHandler_registerClass_0x14927f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSpawnActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSpawnActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieSpawnActionHandler_buildSymbols_0x14928e0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x14927f8..0x14928d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14928e0 (828 bytes, 207 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionHandler_buildSymbols_0x14928e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieSpawnActionHandler_getRtClass_0x14926a0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieSpawnActionHandler_getRtClass_0x14926a0();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_targets";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_2_2) + 0x1d) = 0;
        auto call_2_3 = sub_63c500(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595e88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1492a5c: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            std::string sso_0 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, sp);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            auto vcall_7_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2595e58, call_7_3, 0);
            x0 = (int64_t)(vcall_7_4);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2595e88);
        if (((int32_t)(call_13_1)) == 0) goto loc_1492a5c;
        *(int32_t*)((char*)(g_data_0x2595e58) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2595e58) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2595e58) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x14936b0);
        *(int64_t*)(g_data_0x2595e58) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2595e58) + 0x28) = g_data_0x1494a54;
        __cxa_guard_release@plt(g_data_0x2595e88);
        goto loc_1492a5c;
        // 0x14928e0..0x1492c1c: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1492e2c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1492e2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_definition);
        return x19;
        // 0x1492e2c..0x1492f14: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1492f7c (996 bytes, 249 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1492f7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_1492e2c(this);
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x78) - *(int64_t*)((char*)(call_0_1) + 0x70)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x22) >> 61) != 0) goto loc_14932c0;
            auto call_2_1 = operator_new@plt(x0);
            local_20 = (int64_t)((call_2_1 + (x22 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x78) - *(int64_t*)((char*)(x20) + 0x70)));
            x23 = (int64_t)(((char*)(&local_10) + 8));
            if ((*(int64_t*)((char*)(x20) + 0x78) - x1) < 1) goto loc_1493028;
            memcpy@plt(x21, x1, x22);
            local_18 = (int64_t)((x21 + x22));
            x9 = (int64_t)((x21 + x22));
            goto loc_149302c;
        }
        x9 = 0;
        x21 = 0;
        x23 = (int64_t)(((char*)(&local_10) + 8));
        loc_149302c:
        local_58 = 0;
        local_60 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_38 = 0;
        x8 = 0;
        if (x9 != x21) {
            x8 = 0;
            x10 = 0;
            x12 = 0;
            x22 = 0;
            loc_1493064:
            x11 = (int64_t)(*(int32_t*)((x21 + (x22 << 3))));
            x14 = (int64_t)((x10 - x12));
            x25 = (int64_t)(*(int32_t*)((char*)((x21 + (x22 << 3))) + 0x4));
            if (x14 != 0) {
                x12 = (int64_t)((x12 + 4));
                x13 = 0;
                x14 = (int64_t)(((int64_t)(x14) >> 3));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x12) - 0x4))) == ((int32_t)x11)) goto loc_14930e8;
                    x12 = (int64_t)((x12 + 8));
                    x13 = (int64_t)((x13 + 1));
                } while ((uint64_t)(x13) < (uint64_t)(x14));
            }
            local_28 = (int64_t)(((int32_t)x11));
            if ((uint64_t)(local_48) > (uint64_t)(x10)) {
                *(int64_t*)(x10) = local_28;
                local_40 = (int64_t)((local_40 + 8));
            } else {
                sub_70b01c(&local_38, &local_28);
            }
            local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) + ((int32_t)x25)))));
            x8 = (int64_t)((((int32_t)(local_50)) + ((int32_t)x25)));
            x9 = (int64_t)(*(int64_t*)(x23));
            loc_14930fc:
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(((int64_t)((x9 - x21)) >> 3)) > (uint64_t)(x22)) goto loc_1493060;
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                auto call_20_1 = sub_1557fc0(x0, ((int32_t)x8));
                x0 = (int64_t)(call_20_1);
                goto loc_1493144;
            }
        }
        local_28 = 0;
        auto call_21_1 = sub_14ceebc();
        auto call_21_2 = sub_5ccfd0(&local_28, call_21_1, &local_28);
        x0 = (int64_t)(call_21_2);
        loc_1493144:
        x10 = (int64_t)(local_38);
        x11 = (int64_t)((local_40 - local_38));
        if ((local_40 - x10) != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)((x10 + 4));
            x11 = (int64_t)(((int64_t)(x11) >> 3));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_1493188;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
            } while ((uint64_t)(x8) < (uint64_t)(x11));
        }
        x8 = 0;
        loc_149318c:
        x9 = (int64_t)(this->m_targets_end);
        x21 = (int64_t)(this->m_targets);
        x22 = (int64_t)(((int32_t)(x8)));
        if ((uint64_t)(((int64_t)((x9 - x21)) >> 3)) < (uint64_t)(x22)) {
            if (x9 == x21) goto loc_149325c;
            x20 = (int64_t)((x20 + 88));
            x22 = 0;
            x25 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + x22));
                sub_1493360(this, x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)(this->m_targets);
                x22 = (int64_t)((x22 + 8));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((x21_end - x21)) >> 3)) > (uint64_t)(x25));
            goto loc_149325c;
        }
        if (((int32_t)x22) >= 1) {
            x20 = (int64_t)((x20 + 88));
            x25 = 0;
            x26 = 1;
            loc_1493228:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + x25));
            sub_1493360(this, x20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x26 < x22) goto loc_149321c;
        }
        loc_149325c:
        if (((int32_t)(local_60)) != 0) {
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_58 = 0;
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            *(int64_t*)(x23) = x0;
            auto call_43_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        loc_1493028:
        x9 = (int64_t)(x21);
        goto loc_149302c;
        loc_1493060: // loop header
        x10 = (int64_t)(local_40);
        x12 = (int64_t)(local_38);
        goto loc_1493064;
        loc_14930e8:
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)(x12)))))) + ((int32_t)x8)))));
        *(int32_t*)(x12) = ((int32_t)x25);
        x8 = (int64_t)((((int32_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)(x12)))))) + ((int32_t)x8)));
        goto loc_14930fc;
        loc_1493188:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_149318c;
        loc_149321c: // loop header
        x21 = (int64_t)(this->m_targets);
        x25 = (int64_t)((x25 + 8));
        x26 = (int64_t)((x26 + 1));
        goto loc_1493228;
        loc_14932c0:
        throw_length_error_0x5ac8b8(&local_10);
        // 0x1492f7c..0x1493360: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (6 unwind)
    }

    // helper @ 0x1493360 (776 bytes, 194 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1493360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_1492e2c(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x23 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x23 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        auto call_5_6 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, 0xfffffffb, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_5_8 = sub_1485d4c(arg0);
        double fv5_9 = simd_pack_f32x2((*(float*)((char*)(call_5_8) + 0x18) + *(float*)((char*)(x21) + 0xd0)), (*(float*)((char*)(call_5_8) + 0x1c) + *(float*)((char*)(x21) + 0xd4)));
        *(float*)(&local_0) = (*(float*)((char*)(call_5_8) + 0x18) + *(float*)((char*)(x21) + 0xd0));
        *(float*)(&local_4) = (*(float*)((char*)(call_5_8) + 0x1c) + *(float*)((char*)(x21) + 0xd4));
        x20 = (int64_t)(call_5_6);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xd8))) != 0) {
            if (x20 != 0) {
                auto call_7_1 = ZombieCarnieDove_getRtClass_0xbf8a68();
                auto vcall_7_2 = x20->vfunc_4(call_7_1);
                if (((vcall_7_2) & 1) != 0) {
                    auto call_8_1 = sub_5d8abc(arg2);
                    if (((call_8_1) & 1) != 0) {
                        auto call_9_1 = sub_5d8abc(arg2);
                        if (((call_9_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                            x22 = (int64_t)(call_14_2);
                            x21 = (int64_t)RtWeakPtr_Resolve(arg2);
                            sub_bcb5dc(x20, ((int32_t)x21), *(int32_t*)((char*)(x19) + 0xb8));
                        }
                    }
                }
            }
        }
        sub_628058(x20, sp);
        auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_19_2);
        return x0;
        // 0x1493360..0x1493668: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x14936b0 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14936b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_1492e2c(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((call_0_1 + 0xa0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_0_1 + 0xa0))) >> 1) : *(int64_t*)((char*)(call_0_1) + 0xa8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0xa0));
        x9 = (int64_t)(*(uint8_t*)((call_0_1 + 0xa0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(v0_2);
        x24 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (x22 == v0_3) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xb0) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x22 == 0) goto loc_14937e4;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x25));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1493778;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_14937e4;
            }
            if (x22 == 0) goto loc_14937e4;
            auto call_8_1 = memcmp@plt(x0, x1, x22);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_14937e4;
        }
        loc_1493778:
        auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0xb8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0xb8))) >> 1) : *(int64_t*)((char*)((x20 + 0xb8)) + 0x8));
        x8 = (int64_t)((x20 + 0xb8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0xb8)));
        if (x22 == v9_1) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xc8) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x22 == 0) goto loc_14938b4;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x25));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14938bc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_14938b4;
            }
            if (x22 != 0) {
                auto call_22_1 = memcmp@plt(x0, x1, x22);
                x0 = (int64_t)(call_22_1);
                if (((int32_t)(x0)) != 0) goto loc_14938bc;
            }
            loc_14938b4:
            *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        }
        loc_14938bc:
        return x0;
        loc_14937e4:
        sub_1485d4c(arg0);
        ZombieAnimRig* props_16_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimationDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_16_2->vfunc_39((x20 + 184), 0, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_20_2);
        goto loc_14938bc;
        // 0x14936b0..0x149394c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x1494a54 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1494a54..0x1494a70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1494a70 (2648 bytes, 662 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        loc_1494acc: // loop header
        x20 = (int64_t)(x23);
        x22 = (int64_t)((x21 - 8));
        x28 = (int64_t)((x21 - 16));
        loc_1494af0:
        x8 = (int64_t)(((int64_t)((x21 - x20)) >> 3));
        x9 = (int64_t)((x21 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_1495104;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_1495cc0(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_149566c(x20, x23, x22, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto call_9_5 = sub_14954c8(x19, &local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x22);
                loc_1494bc4: // loop header
                x25 = (int64_t)((x20 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) {
                    loc_1494bd0: // loop header
                    x26 = 7993;
                    if (x25 != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                        auto call_13_5 = sub_14954c8(x19, &local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_d0, x25);
                            sub_14d91c8(x25, x23);
                            sub_14d91c8(x23, &local_d0);
                            RtWeakPtr_Reset_0x14d9154(&local_d0);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                        x26 = 7993;
                    }
                    if (((int32_t)x24) == 0) {
                        auto call_17_1 = sub_1496010(x20, x25, x19);
                        auto call_17_2 = sub_1496010((x25 + 8), x21, x19);
                        x0 = (int64_t)(call_17_2);
                        x23 = (int64_t)((x25 + 8));
                        x24 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_1495028;
                        if ((((int32_t)x24) & 1) != 0) goto loc_1495040;
                    }
                    if ((x25 - x20) < (x21 - x25)) goto loc_1494adc;
                    goto loc_1494ab4;
                }
                loc_1494cac: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto call_22_5 = sub_14954c8(x19, &local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_1494ca8;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto call_23_5 = sub_14954c8(x19, &local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_1494bd0;
                sub_14d90ec(&local_d0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_1494cac;
            }
            x26 = (int64_t)(x28);
            if (x20 != x26) {
                loc_1494da4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto call_27_5 = sub_14954c8(x19, &local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x20 != x26) goto loc_1494da4;
                    goto loc_1494e38;
                }
                sub_14d90ec(&local_d0, x20);
                sub_14d91c8(x20, x26);
                sub_14d91c8(x26, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_1494bc4;
            }
            loc_1494e38:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x22);
            auto call_31_5 = sub_14954c8(x19, &local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x23 = (int64_t)((x20 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x23 != x22) goto loc_1494f48;
                goto loc_1495284;
            }
            if (x23 == x22) goto loc_1495284;
            x23 = (int64_t)((x20 + 16));
            loc_1494ea8: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto call_36_5 = sub_14954c8(x19, &local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x21 != x23) goto loc_1494ea8;
                goto loc_1495284;
            }
            sub_14d90ec(&local_d0, x24);
            sub_14d91c8(x24, x22);
            sub_14d91c8(x22, &local_d0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_39_4);
            if (x23 == x22) {
                goto loc_1495284;
            }
            loc_1494f48: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto call_42_5 = sub_14954c8(x19, &local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_1494f44;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 - 8));
                auto call_43_5 = sub_14954c8(x19, &local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x22 = (int64_t)((x22 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) {
                sub_14d90ec(&local_d0, x23);
                sub_14d91c8(x23, x22);
                sub_14d91c8(x22, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x23 = (int64_t)((x23 + 8));
                goto loc_1494f48;
            }
            x8 = 4;
            goto loc_1495044;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c46e20) + (x8 << 2)) + g_data_0x1c46e20)))))) { // jump table @ 0x1c46e20
            case 0: case 1: goto loc_1495284;
            case 2: goto loc_1495084;
            case 3: goto loc_1495234;
            case 4: goto loc_149524c;
            default: goto loc_1495284;
        }
        loc_1495284:
        return x0;
        loc_1494ab4: // loop header
        auto call_1_1 = sub_1494a70((x25 + 8), x21, x19);
        x0 = (int64_t)(call_1_1);
        x21 = (int64_t)(x25);
        x23 = (int64_t)(x20);
        goto loc_1494acc;
        loc_1494adc: // loop header
        auto call_3_1 = sub_1494a70(x20, x25, x19);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x25 + 8));
        goto loc_1494af0;
        loc_1494ca8: // loop header
        x25 = (int64_t)((x25 + 8));
        goto loc_1494cac;
        loc_1494f44: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1494f48;
        loc_1495028:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x21 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x21 : x25));
        x23 = (int64_t)(x20);
        loc_1495044: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_1494acc;
        }
        goto loc_1495284;
        loc_1495040:
        x8 = 2;
        goto loc_1495044;
        loc_1495084:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x20);
        auto call_53_5 = sub_14954c8(x19, &local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_d0, x20);
            sub_14d91c8(x20, x22);
            sub_14d91c8(x22, &local_d0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_1495284;
        loc_1495104:
        auto call_55_1 = sub_149566c(x20, (x20 + 8), (x20 + 16), x19);
        x0 = (int64_t)(call_55_1);
        x8 = (int64_t)((x20 + 24));
        x23 = (int64_t)((x20 + 16));
        if (x8 != x21) {
            x24 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x23);
                auto call_57_5 = sub_14954c8(x19, &local_d0, &local_c8);
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                auto call_57_7 = RtWeakPtr_Reset_0x14d9154(&local_d0);
                x0 = (int64_t)(call_57_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_57_5)))) & 1) != 0) {
                    sub_14d90ec(&local_c0, x22);
                    x8 = (int64_t)(x24);
                    loc_1495190: // loop header
                    sub_14d91c8(((x20 + x8) + 24), ((x20 + x8) + 16));
                    x25 = (int64_t)(x8);
                    if (x25 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_c0);
                        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, ((x20 + x25) + 8));
                        auto call_60_5 = sub_14954c8(x19, &local_b8, &local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b8);
                        x8 = (int64_t)((x25 - 8));
                        if ((((int32_t)(((int32_t)(call_60_5)))) & 1) != 0) goto loc_1495190;
                    }
                    sub_14d91c8(((x20 + x25) + 16), &local_c0);
                    auto call_61_2 = RtWeakPtr_Reset_0x14d9154(&local_c0);
                    x0 = (int64_t)(call_61_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x21);
        }
        goto loc_1495284;
        loc_1495234:
        auto call_64_1 = sub_149566c(x20, (x20 + 8), x22, x19);
        x0 = (int64_t)(call_64_1);
        goto loc_1495284;
        loc_149524c:
        auto call_65_1 = sub_1495a2c(x20, (x20 + 8), (x20 + 16), x22, x19);
        x0 = (int64_t)(call_65_1);
        goto loc_1495284;
        // 0x1494a70..0x14954c8: 662 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 129 basic blocks (31 unwind)
    }

    // helper @ 0x14954c8 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14954c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1495550;
            }
        }
        x21 = 0;
        loc_1495550:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, arg2, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x18));
        s9 = (float)(*(float*)((char*)(prev_x21_4) + 0x1c));
        s10 = (float)(*(float*)((char*)(prev_x21_4) + 0x20));
        s11 = (float)(*(float*)(arg0));
        s12 = (float)(*(float*)((char*)(arg0) + 0x4));
        s13 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_14955b4;
            }
        }
        x20 = 0;
        loc_14955b4:
        RtWeakPtr_Reset_0x14d9154(sp, (((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))), ((s10 - s13) * (s10 - s13)), (s10 - s13));
        float fv8_2 = ((*(float*)((char*)(x20) + 0x18) - *(float*)(arg0)) * (*(float*)((char*)(x20) + 0x18) - *(float*)(arg0)));
        float fv8_3 = ((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(arg0) + 0x4)) * (*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(arg0) + 0x4)));
        float fv8_4 = ((*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(arg0) + 0x8)) * (*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(arg0) + 0x8)));
        nzcv = arm64_fcmp_nzcv(((((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))) + ((s10 - s13) * (s10 - s13))), ((fv8_2 + fv8_3) + fv8_4)); // 0x1495614
        auto v8_5 = (((((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))) + ((s10 - s13) * (s10 - s13))) > ((fv8_2 + fv8_3) + fv8_4));
        x0 = (int64_t)(v8_5);
        return x0;
        // 0x14954c8..0x149566c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x149566c (960 bytes, 240 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149566c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_14954c8(arg3, &local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_14954c8(arg3, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_1495864;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_149590c;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_14954c8(arg3, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_14954c8(arg3, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_14958fc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_1495918;
            }
            loc_149590c:
            x0 = 1;
            goto loc_1495918;
        }
        x0 = 0;
        loc_1495918:
        return x0;
        loc_1495864:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_14954c8(arg3, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_14958fc;
        }
        goto loc_149590c;
        // 0x149566c..0x1495a2c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x1495a2c (660 bytes, 165 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1495a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_149566c(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_14954c8(arg4, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_14954c8(arg4, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_14954c8(arg4, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1495bf8;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_1495bfc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_1495bfc:
        return ((int32_t)x19);
        loc_1495bf8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_1495bfc;
        // 0x1495a2c..0x1495cc0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0x1495cc0 (848 bytes, 212 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1495cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_1495a2c(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_14954c8(arg5, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_14954c8(arg5, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_14954c8(arg5, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1495f10;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_14954c8(arg5, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_1495f18;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_1495f1c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_1495f1c:
        return ((int32_t)x19);
        loc_1495f10:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_1495f1c;
        loc_1495f18:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_1495f1c;
        // 0x1495cc0..0x1496010: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x1496010 (848 bytes, 212 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c46e38) + (x8 << 2)) + g_data_0x1c46e38)))))) { // jump table @ 0x1c46e38
                case 0: case 1: goto loc_1496298;
                case 2: goto loc_1496070;
                case 3: goto loc_14960f4;
                case 4: goto loc_149625c;
                case 5: goto loc_1496278;
                default: goto loc_149610c;
            }
            loc_1496298:
            return ((int32_t)x24);
        }
        loc_149610c:
        sub_149566c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto call_7_5 = sub_14954c8(arg2, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_149619c: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto call_10_5 = sub_14954c8(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_149619c;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_1496298;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_1496298;
        }
        loc_1496294:
        x24 = 1;
        goto loc_1496298;
        loc_1496070:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_14954c8(arg2, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_1496294;
        loc_14960f4:
        sub_149566c(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_1496294;
        loc_149625c:
        sub_1495a2c(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_1496294;
        loc_1496278:
        sub_1495cc0(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_1496294;
        // 0x1496010..0x1496360: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24da328) ---
    //   [0] 0x1492750  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14928d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149440c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14944a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1492f14  own implementation (rendered above); introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x1492c1c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0xa7270c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [18] 0x1493668  own implementation (rendered above); introduced by ZombieActionHandler
};
