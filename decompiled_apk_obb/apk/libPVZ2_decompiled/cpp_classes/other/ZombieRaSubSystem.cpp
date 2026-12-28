// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRaSubSystem | VTable: 0x248dd60 (16 virtual slots) | type_info 0x248dde0 | sizeof: 0x40 (64 bytes)
// C++ name: ZombieRaSubSystem
// Inheritance (RTTI primary bases): ZombieRaSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRaSubSystem : public GameSubSystem {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_Owners; // +0x10 (ZombieRaSubSystem :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_Owners_end; // +0x18 (ZombieRaSubSystem::m_Owners.__end_ :: int64_t)
    int64_t m_Owners_cap; // +0x20 (ZombieRaSubSystem::m_Owners.__end_cap_ :: int64_t)
    int64_t m_sunLinks; // +0x28 (ZombieRaSubSystem :: std::vector<SunOwnerLink>, default=[])
    int64_t m_sunLinks_end; // +0x30 (ZombieRaSubSystem::m_sunLinks.__end_ :: int64_t)

    // vtable[0] @ 0x108ab50 (104 bytes, 26 instructions)
    // strings: ["ZombieRaSubSystem"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b48) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieRaSubSystem", call_1_2, &ZombieRaSubSystem_construct_0x108abb8);
            ZombieRaSubSystem_registerClass_0x108ac14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        }
        return x0;
        // 0x108ab50..0x108abb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x108ad4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x108ad4c..0x108ad54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x108db9c (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieRaSubSystem;
        x21 = (int64_t)(this->m_sunLinks);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_sunLinks_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    x8 = (int64_t)((x8 - 24));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_sunLinks);
                goto loc_108dc00;
            }
            x0 = (int64_t)(x21);
            loc_108dc00:
            this->m_sunLinks_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_Owners);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_Owners_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_Owners);
                goto loc_108dc3c;
            }
            x0 = (int64_t)(x21);
            loc_108dc3c:
            this->m_Owners_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x108db9c..0x108dc58: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x108dc58 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieRaSubSystem;
        x21 = (int64_t)(this->m_sunLinks);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_sunLinks_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 16));
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    x8 = (int64_t)((x8 - 24));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_sunLinks);
                goto loc_108dcbc;
            }
            x0 = (int64_t)(x21);
            loc_108dcbc:
            this->m_sunLinks_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_Owners);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_Owners_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_Owners);
                goto loc_108dcf8;
            }
            x0 = (int64_t)(x21);
            loc_108dcf8:
            this->m_Owners_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x108dc58..0x108dd1c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x108b468 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108b560);
        local_30 = (int64_t)(g_data_0x108e3b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108b564);
        local_30 = (int64_t)(g_data_0x108e3d4);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x108b468..0x108b560: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x108c904 (1512 bytes, 378 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->m_Owners == x0->m_Owners_end) {
            if (this->m_sunLinks == this->m_sunLinks_end) goto loc_108cdd0;
        }
        sub_108c218(this);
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
        sub_11beef0(x20, 72, /* sret_x8= */ &local_38);
        x25 = 0xaaaaaaaaaaaaaaab;
        loc_108c9ec: // loop header
        auto call_5_1 = sub_14ea3cc(&local_38);
        if (((call_5_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x20 != 0) {
                auto call_11_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_11_2 = x20->vfunc_4(call_11_1);
                if (((vcall_11_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                    x8 = (int64_t)(this->m_sunLinks);
                    if (x8_end != x8) {
                        x21 = 0;
                        x26 = 8;
                        do {
                            auto call_14_1 = sub_5ab660((x8 + x26), &local_20);
                            if (((call_14_1) & 1) != 0) goto loc_108cb18;
                            x8 = (int64_t)(this->m_sunLinks);
                            x21 = (int64_t)((x21 + 1));
                            x26 = (int64_t)((x26 + 24));
                        } while ((uint64_t)((((int64_t)((x8_end - x8)) >> 3) * x25)) > (uint64_t)(x21));
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    loc_108caf8: // loop header
                    sub_108d440(this, x20);
                }
            }
            loc_108cb04: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_14ea3b0(&local_38);
            goto loc_108c9ec;
        }
        auto call_51_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_51_1);
        loc_108cdd0:
        return x0;
        loc_108cb18:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)(((this->m_sunLinks + x26) - 8));
        x23 = (int64_t)((this->m_sunLinks + x26));
        x27 = (int64_t)(this->m_sunLinks);
        if (x21 == 0) goto loc_108caf8;
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14d925c(x23);
        if (((call_20_1) & 1) == 0) goto loc_108caf8;
        x22 = (int64_t)RtWeakPtr_Resolve(x23);
        if (x22 == 0) goto loc_108caf8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((x27 + x26) - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_26_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        auto call_26_5 = sub_108c6f4(call_26_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)(((int32_t)(call_26_5)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) < (uint64_t)(2)) {
            auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, &local_18, /* sret_x8= */ &local_30);
            auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(call_27_1);
            if (((call_27_3) & 1) != 0) goto loc_108cc84;
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 == 0) goto loc_108cc84;
            auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_29_1);
            goto loc_108cc88;
        }
        if (((int32_t)x22) == 3) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
            if (x22 != 0) {
                auto call_40_1 = sub_64f97c(x20);
                if (((call_40_1) & 1) == 0) {
                    auto call_41_1 = sub_e69f1c(x22);
                    if (((call_41_1) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
                        sub_108ceec(this, x20, x21, sp);
                        goto loc_108cdb8;
                    }
                }
                sub_108ba80(this, x20);
                auto call_46_2 = sub_75a96c(x20);
                sub_e69f08(x22, ((int32_t)(call_46_2)));
                goto loc_108cdbc;
            }
            sub_108ba80(this, x20);
        }
        loc_108cdbc:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_108cb04;
        loc_108cc84:
        x22 = 0;
        loc_108cc88:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x22 != 0) {
            auto call_36_1 = sub_c3e204(x22);
            if (((call_36_1) & 1) == 0) goto loc_108cd0c;
        }
        sub_108ba80(this, x20);
        goto loc_108cdbc;
        loc_108cd0c:
        auto vcall_43_1 = x22->vfunc_110();
        if (((vcall_43_1) & 1) == 0) {
            auto call_44_1 = sub_64f97c(x20);
            if (((call_44_1) & 1) == 0) goto loc_108cd8c;
        }
        sub_108ba80(this, x20);
        auto call_45_2 = sub_75a96c(x20);
        x22->vfunc_111(((int32_t)(call_45_2)));
        goto loc_108cdbc;
        loc_108cd8c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        sub_108ceec(this, x20, x21, &local_8);
        loc_108cdb8:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_108cdbc;
        // 0x108c904..0x108ceec: 378 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 86 basic blocks (19 unwind)
    }

    // vtable[15] @ 0x108b568 (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_108b5e0;
            }
        }
        x21 = 0;
        loc_108b5e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = ZombieRa_getRtClass_0xb1f740();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_108b67c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_11_1 = ZombieCrystalSkull_getRtClass_0xb9c7f4();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                loc_108b67c:
                x21 = (int64_t)(this->m_Owners_end);
                if (x21 != this->m_Owners_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                    this->m_Owners_end = (this->m_Owners_end + 8);
                } else {
                    sub_c18990(&this->m_Owners, arg1);
                }
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_19_1);
        if (x21 != 0) {
            auto call_20_1 = Plant_getRtClass_0x126b964();
            auto vcall_20_2 = x21->vfunc_4(call_20_1);
            x0 = (int64_t)(vcall_20_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                if (x21 != 0) {
                    auto call_22_1 = PlantSunGun_getRtClass_0xe697a8();
                    auto vcall_22_2 = x21->vfunc_4(call_22_1);
                    x0 = (int64_t)(vcall_22_2);
                    if (((x0) & 1) != 0) {
                        x21 = (int64_t)(this->m_Owners_end);
                        if (x21 != this->m_Owners_cap) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                            this->m_Owners_end = (this->m_Owners_end + 8);
                            x0 = (int64_t)(call_24_2);
                        } else {
                            auto call_25_1 = sub_c18990(&this->m_Owners, arg1);
                            x0 = (int64_t)(call_25_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0x108b568..0x108b7f0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6503d8 (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6503d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x6503d8..0x65043c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x650914 (104 bytes, 26 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x650914..0x65097c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d1, classCallers=18)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x75aa58 (544 bytes, 136 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75aa58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        sub_650914(arg0);
        sub_650244(arg0, 1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 328));
        local_18 = 0;
        local_20 = 0;
        sub_695840("transition_", arg1, /* sret_x8= */ sp);
        sub_1230928(&local_18, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_1230b0c(&local_18, arg1, 0, 3.4028235e+38f);
        auto call_6_2 = sub_1232950(x20, &local_18);
        x0 = (int64_t)(call_6_2);
        if (arg1 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_18);
                goto loc_75aba4;
            }
            x0 = (int64_t)(arg1);
            loc_75aba4:
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x75aa58..0x75ac78: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x75ac78 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ac78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_64f97c(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            sub_650244(arg0, 0);
            sub_6503d8(arg0);
        }
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 328));
        std::string sso_8 = "animation";
        auto call_6_3 = sub_12328b8(x19, &sso_8, 0, 3.4028235e+38f);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x75ac78..0x75ade4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe69ef4 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e69ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) + 1)));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(arg1)))));
        return;
        // 0xe69ef4..0xe69f08: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe69f08 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e69f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) - 1)));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) - ((int32_t)(arg1)))));
        return;
        // 0xe69f08..0xe69f1c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe69f1c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e69f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1);
        // 0xe69f1c..0xe69f2c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108aae8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieRaSubSystem_getRtClass_0x108aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b48) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieRaSubSystem", call_1_2, &ZombieRaSubSystem_construct_0x108abb8);
            ZombieRaSubSystem_registerClass_0x108ac14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        }
        return x0;
        // 0x108aae8..0x108ab50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108abb8 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto ZombieRaSubSystem_construct_0x108abb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRaSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x108abb8..0x108ac14: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x108ac14 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieRaSubSystem_registerClass_0x108ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunOwnerLink";
                x0->vfunc_5(sp, &SunOwnerLink_buildSymbols_0x108ad54, 24, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieRaSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &ZombieRaSubSystem_buildSymbols_0x108b0c0, 64, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x108ac14..0x108ad4c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x108ad54 (876 bytes, 219 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto SunOwnerLink_buildSymbols_0x108ad54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_19 = 0x656e774f;
        local_18 = 10;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 6;
        local_19 = 0x6e7553;
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<CollectableSun>") + 0x9);
        *(__int128*)(call_6_1) = *(__int128*)("RtWeakPtr<CollectableSun>");
        *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 8, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 16;
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 16, vcall_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "TimeGrabbed";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_30, 20, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x108ad54..0x108b0c0: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x108b0c0 (816 bytes, 204 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto ZombieRaSubSystem_buildSymbols_0x108b0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b48) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieRaSubSystem", call_1_2, &ZombieRaSubSystem_construct_0x108abb8);
            ZombieRaSubSystem_registerClass_0x108ac14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589b48) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombieRaSubSystem", call_3_2, &ZombieRaSubSystem_construct_0x108abb8);
            ZombieRaSubSystem_registerClass_0x108ac14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x23) = 0;
        auto call_6_3 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_sunLinks";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("std::vector<SunOwnerLink>") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<SunOwnerLink>");
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        auto call_10_2 = sub_108dd1c(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 40, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x108b0c0..0x108b3f0: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x108b560 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108b560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108b7f0(arg0);
        // 0x108b560..0x108b564: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108b564 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108b564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108b7f0(arg0);
        // 0x108b564..0x108b568: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108b7f0 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108b7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x10)) {
            loc_108b82c: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_108b860: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
        x0 = (int64_t)(call_8_1);
        if (x21 != arg1) {
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x23)) goto loc_108b860;
            goto loc_108b82c;
        }
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x22));
        x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + x22) + 8));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((x21 + 8) != x25) {
            do {
                auto call_12_1 = sub_14d91c8(x21, (x21 + 8));
                bool cond_12 = ((x21 + 16) != x25);
                x0 = (int64_t)(call_12_1);
                int64_t prev_x21_12 = x21;
                x21 = (int64_t)((x21 + 8));
                x23 = (int64_t)((prev_x21_12 + 8));
            } while (cond_12);
            x21 = (int64_t)(x23);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x22 == x21) goto loc_108b934;
        }
        do {
            auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x0 = (int64_t)(call_14_1);
            x22 = (int64_t)((x22 - 8));
        } while (x21 != x22);
        loc_108b934:
        *(int64_t*)((char*)(arg0) + 0x18) = x21;
        auto v15_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(v15_1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (((int32_t)(x8)) < 1) goto loc_108b82c;
        x22 = (int64_t)(((int32_t)(x8)));
        x23 = (int64_t)((0xffffffffffffffe8 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(24))));
        loc_108b978:
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
        x0 = (int64_t)(call_22_1);
        if (x21 != arg1) {
            if (x22 >= 2) goto loc_108b96c;
            goto loc_108b82c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x28) + x23) + 8));
        auto call_29_2 = sub_108ba80(arg0, x21);
        x0 = (int64_t)(call_29_2);
        if (x22 >= 2) goto loc_108b96c;
        goto loc_108b82c;
        loc_108b96c: // loop header
        x22 = (int64_t)((x22 - 1));
        x23 = (int64_t)((x23 - 24));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        goto loc_108b978;
        // 0x108b7f0..0x108ba80: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x108ba80 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_108ba80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_108c07c(this, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_8 = sub_75ac78(arg1);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x108ba80..0x108bb48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x108bb48 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108bb48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_InitNull_0x14d90dc((sp + 8));
        RtWeakPtr_CopyAssign_0x14d920c((sp + 8), arg1);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        x19 = (int64_t)((sp + 8));
        x22 = (int64_t)TimeMgr::GetInstance();
        sub_108bc68((arg0 + 40), *(int64_t*)((char*)(arg0) + 0x30), sp);
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_2_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x108bb48..0x108bc68: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x108bc68 (1044 bytes, 261 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108bc68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = 0xaaaaaaaaaaaaaaab;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x27 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        if ((uint64_t)(x2) < (uint64_t)(x9)) {
            if (arg1 == x2) goto loc_108be14;
            sub_108e3f0(arg0, arg1, x2, (arg1 + 24));
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 24) : arg2));
            }
            RtWeakPtr_CopyAssign_0x14d920c(arg1, x20);
            RtWeakPtr_CopyAssign_0x14d920c(((x23 + (x25 * 24)) + 8), (x20 + 8));
            *(int64_t*)((char*)((x23 + (x25 * 24))) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            goto loc_108bf4c;
        }
        x8 = (int64_t)((1 + (((int64_t)((x2 - x23)) >> 3) * x8)));
        if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaaa)) {
            bool cond_6 = ((uint64_t)((((int64_t)((x9 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(0x555555555555555));
            int64_t prev_x9_6 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((prev_x9_6 - x23)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (!cond_6) {
                local_28 = 0;
                local_30 = (int64_t)(x9);
                local_8 = (int64_t)(((char*)(&local_10) + 24));
                x28 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x28 != 0) goto loc_108bdb0;
                x23 = 0;
                x26 = 0xaaaaaaaaaaaaaaa;
                goto loc_108bdc8;
            }
            local_28 = 0;
            local_30 = (int64_t)(x9);
            local_8 = (int64_t)(((char*)(&local_10) + 24));
            x28 = 0xaaaaaaaaaaaaaaa;
            loc_108bdb0:
            auto call_10_1 = operator_new@plt(((x28 + (x28 << 1)) << 3));
            x23 = (int64_t)(call_10_1);
            x26 = 0xaaaaaaaaaaaaaaa;
            loc_108bdc8:
            x22 = (int64_t)((x23 + (x25 * 24)));
            if (x25 == x28) {
                if (x27 >= 1) {
                    x22 = (int64_t)((x22 + (-(((int64_t)((((x25 + 1) < 0) ? (x25 + 2) : (x25 + 1))) >> 1) * 24))));
                } else {
                    x25 = (int64_t)(((x27 != 0) ? (x25 << 1) : (0 + 1)));
                    if (x25 != 0) {
                        if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_108bf8c;
                        auto call_17_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
                        x0 = (int64_t)(call_17_1);
                        goto loc_108be94;
                    }
                    x0 = 0;
                    loc_108be94:
                    local_10 = (int64_t)(x0);
                    *(int64_t*)(local_8) = (x0 + (x25 * 24));
                    x22 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) * 24)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(x22);
            RtWeakPtr_CopyAssign_0x14d920c(x22, arg2);
            RtWeakPtr_InitNull_0x14d90dc((x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + 8), (arg2 + 8));
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            local_20 = (int64_t)((local_20 + 24));
            auto call_21_5 = sub_108e4e8(arg0, &local_10, arg1);
            x19 = (int64_t)(call_21_5);
            loc_108bf34:
            x8 = (int64_t)(local_20);
            if (x8 != x21) goto loc_108bf1c;
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            loc_108bf4c:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_108be14:
        RtWeakPtr_InitNull_0x14d90dc(arg1);
        RtWeakPtr_CopyAssign_0x14d920c(arg1, arg2);
        RtWeakPtr_InitNull_0x14d90dc(((x23 + (x25 * 24)) + 8));
        RtWeakPtr_CopyAssign_0x14d920c(((x23 + (x25 * 24)) + 8), (arg2 + 8));
        *(int64_t*)((char*)((x23 + (x25 * 24))) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
        goto loc_108bf4c;
        loc_108bf1c: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 16));
        RtWeakPtr_Reset_0x14d9154((x8 - 24));
        goto loc_108bf34;
        loc_108bf8c:
        auto call_30_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_30_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_30_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_30_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x108bc68..0x108c07c: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x108c07c (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108c07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            x23 = 0;
            x24 = 24;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_5ab660(((x8 + (x23 * x24)) + 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x28) + (x23 * x24)) + 24));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + (x23 * x24)));
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    if (x8 != x26) {
                        do {
                            sub_14d91c8(x21, (x21 + 24));
                            auto call_4_2 = sub_14d91c8((x21 + 8), (x21 + 32));
                            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x21) + 0x28);
                            bool cond_4 = ((x21 + 48) != x26);
                            x0 = (int64_t)(call_4_2);
                            int64_t prev_x21_4 = x21;
                            x21 = (int64_t)((x21 + 24));
                            x22 = (int64_t)((prev_x21_4 + 24));
                        } while (cond_4);
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        x21 = (int64_t)(x22);
                        if (x8 == x21) goto loc_108c148;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 16));
                        auto call_6_2 = RtWeakPtr_Reset_0x14d9154((x8 - 24));
                        x0 = (int64_t)(call_6_2);
                        x8 = (int64_t)((x8 - 24));
                    } while (x21 != x8);
                    loc_108c148:
                    *(int64_t*)((char*)(arg0) + 0x30) = x21;
                    goto loc_108c154;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                loc_108c154:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x21 - x8)) >> 3) * x25)) > (uint64_t)(x23));
        }
        return x0;
        // 0x108c07c..0x108c188: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x108c218 (1244 bytes, 311 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_108c218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_14 = 0;
        x24 = (int64_t)(this->m_sunLinks_end);
        x27 = (int64_t)(this->m_sunLinks);
        if (x24 == x27) {
            x0 = 0;
            x8 = 0;
            x27 = (int64_t)(x24);
            loc_108c26c: // loop header
            x8 = (int64_t)((x8 - x0));
            if (((int32_t)(((uint64_t)(x8) >> 2))) < 1) goto loc_108c624;
            x23 = 24;
            x25 = (int64_t)((((int64_t)((uint64_t)(x8) << 30)) >> 32));
            goto loc_108c57c;
        }
        x23 = 24;
        x25 = (int64_t)(&vtable_TimeMgr);
        x26 = 0xaaaaaaaaaaaaaaab;
        x28 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x27 + (x28 * x23)));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_5_4 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            auto call_5_5 = sub_108c6f4(call_5_4, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x20 = (int64_t)(((int32_t)(call_5_5)));
            if ((uint64_t)(((int32_t)((((int32_t)(x20)) - 1)))) < (uint64_t)(2)) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_8, /* sret_x8= */ &local_30);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_108c38c;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_108c38c;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_8_1);
                goto loc_108c390;
            }
            if (((int32_t)x20) == 3) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x21 = (int64_t)(call_29_2);
                x20 = (int64_t)RtWeakPtr_Resolve(((x27 + (x28 * x23)) + 8));
                if (x21 == 0) {
                    if (x20 != 0) {
                        sub_e69f08(x20, *(int32_t*)((char*)((x27 + (x28 * x23))) + 0x10));
                    }
                    x8 = (int64_t)(local_20);
                    if (x8 == local_28) goto loc_108c560;
                    loc_108c524:
                    *(int32_t*)(x8) = ((int32_t)(local_14));
                    local_20 = (int64_t)((x8 + 0x4));
                }
            }
            loc_108c530: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_8);
            local_14 = (int64_t)(((int32_t)((local_14 + 1))));
            x24 = (int64_t)(this->m_sunLinks_end);
            x27 = (int64_t)(this->m_sunLinks);
            x28 = (int64_t)((local_14 + 1));
        } while ((uint64_t)((((int64_t)((x24 - x27)) >> 3) * x26)) > (uint64_t)(x28));
        x0 = (int64_t)(local_18);
        x8 = (int64_t)(local_20);
        goto loc_108c26c;
        loc_108c38c:
        x20 = 0;
        loc_108c390:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            auto call_15_1 = sub_c419d4(x20);
            if (((call_15_1) & 1) != 0) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x20 == 0) {
                    auto call_17_1 = operator_new@plt(104);
                    memset@plt(call_17_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_17_1;
                    *(int64_t*)(call_17_1) = x25;
                    x20 = (int64_t)(call_17_1);
                }
                *(float*)((char*)((x27 + (x28 * x23))) + 0x14) = (*(float*)((char*)(x20) + 0x28) + *(float*)((char*)((x27 + (x28 * x23))) + 0x14));
                goto loc_108c530;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((x27 + (x28 * x23)) + 8));
        if (x21 == 0) {
            if (x20 != 0) {
                x20->vfunc_111(*(int32_t*)((char*)((x27 + (x28 * x23))) + 0x10));
            }
            x8 = (int64_t)(local_20);
            if (x8 == local_28) {
                sub_5ff174(&local_18, &local_14);
                goto loc_108c530;
            }
            goto loc_108c524;
        }
        goto loc_108c530;
        loc_108c560:
        sub_5ff174(&local_18, &local_14);
        goto loc_108c530;
        do {
            x0 = (int64_t)(local_18);
            x25 = (int64_t)(x26);
            x27 = (int64_t)(this->m_sunLinks);
            loc_108c57c:
            x21 = (int64_t)((x27 + (*(int32_t*)((char*)(x0) + ((x25 - 1) << 2)) * x23)));
            x26 = (int64_t)((x25 - 1));
            if ((x21 + 24) != x24) {
                do {
                    sub_14d91c8(x21, (x21 + 24));
                    sub_14d91c8(((x21 + 24) - 16), ((x21 + 24) + 8));
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x21) + 0x28);
                    bool cond_43 = ((((x21 + 24) + 8) + 16) != x24);
                    x20 = (int64_t)(x21);
                    x21 = (int64_t)((((x21 + 24) + 8) - 8));
                } while (cond_43);
                x8 = (int64_t)(this->m_sunLinks_end);
                x21 = (int64_t)((x20 + 24));
                x24 = (int64_t)((x20 + 24));
                if (x8 != x21) goto loc_108c5f0;
                goto loc_108c614;
            }
            x8 = (int64_t)(x24);
            loc_108c5f0: // loop header
            RtWeakPtr_Reset_0x14d9154((x8 - 16));
            RtWeakPtr_Reset_0x14d9154((x8 - 24));
            x8 = (int64_t)((x8 - 24));
            if (x21 != x8) goto loc_108c5f0;
            x24 = (int64_t)(x21);
            loc_108c614:
            this->m_sunLinks_end = x24;
        } while (x25 >= 2);
        x0 = (int64_t)(local_18);
        loc_108c624:
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_52_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        // 0x108c218..0x108c6f4: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 79 basic blocks (13 unwind)
    }

    // helper @ 0x108c6f4 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108c6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x20 != 0) {
            auto call_5_1 = ZombieRa_getRtClass_0xb1f740();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                x0 = 1;
                goto loc_108c8b4;
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x20 != 0) {
            auto call_12_1 = ZombieCrystalSkull_getRtClass_0xb9c7f4();
            auto vcall_12_2 = x20->vfunc_4(call_12_1);
            if (((vcall_12_2) & 1) != 0) {
                x0 = 2;
                goto loc_108c8b4;
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x19 != 0) {
            auto call_19_1 = Plant_getRtClass_0x126b964();
            auto vcall_19_2 = x19->vfunc_4(call_19_1);
            if (((vcall_19_2) & 1) != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                if (x19 != 0) {
                    auto call_21_1 = PlantSunGun_getRtClass_0xe697a8();
                    auto vcall_21_2 = x19->vfunc_4(call_21_1);
                    if (((vcall_21_2) & 1) != 0) {
                        x0 = 3;
                        goto loc_108c8b4;
                    }
                }
            }
        }
        x0 = 0;
        loc_108c8b4:
        return x0;
        // 0x108c6f4..0x108c904: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x108ceec (1364 bytes, 341 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_108ceec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d3 = 0.0, d8 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0;
        x22 = (int64_t)(arg3);
        x23 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg3);
        auto call_2_3 = sub_108c6f4(call_2_2, &local_40);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_2_4);
        int64_t prev_x23_2 = x23;
        x23 = (int64_t)(((int32_t)(call_2_3)));
        s8 = (float)(*(float*)((char*)(prev_x23_2) + 0x24));
        s9 = (float)(*(float*)((char*)(arg2) + 0x14));
        if ((uint64_t)(((int32_t)((((int32_t)(x23)) - 1)))) < (uint64_t)(2)) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, arg3, /* sret_x8= */ &local_30);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x24 = (int64_t)(call_3_1);
            if (((call_3_3) & 1) != 0) goto loc_108d03c;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_108d03c;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_5_1);
            goto loc_108d040;
        }
        if (((int32_t)x23) == 3) {
            x23 = (int64_t)RtWeakPtr_Resolve(arg3);
            auto call_23_2 = sub_e69f1c(*(int64_t*)((char*)(x22) + 0x80));
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
            if (((call_23_2) & 1) != 0) {
                double fv24_1 = simd_pack_f32x2(*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x18), (*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x1c) + -70.0f));
                float vl24_2_x = (*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x18) - *(float*)((char*)(arg1) + 0x18));
                float vl24_3_y = ((*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x1c) + -70.0f) - *(float*)((char*)(arg1) + 0x1c));
                float fv24_4 = ((*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x20) - *(float*)((char*)(arg1) + 0x20)) * (*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x20) - *(float*)((char*)(arg1) + 0x20)));
                nzcv = arm64_fcmp_nzcv(sqrtf((((vl24_2_x * vl24_2_x) + (vl24_3_y * vl24_3_y)) + fv24_4)), sqrtf((((vl24_2_x * vl24_2_x) + (vl24_3_y * vl24_3_y)) + fv24_4))); // 0x108d154
                s0 = (float)(sqrtf((((vl24_2_x * vl24_2_x) + (vl24_3_y * vl24_3_y)) + fv24_4)));
                s8 = (float)((((vl24_2_x * vl24_2_x) + (vl24_3_y * vl24_3_y)) + fv24_4));
                s9 = (float)(*(float*)((char*)(arg1) + 0x20));
                d10 = (double)(*(double*)((char*)(arg1) + 0x18));
                s11 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x20) - *(float*)((char*)(arg1) + 0x20)));
                d12 = (double)(simd_pack_f32x2(vl24_2_x, vl24_3_y));
                if __overflow(s0, s0) {
                    auto call_25_1 = sqrtf@plt(d8);
                    s0 = (float)(call_25_1);
                }
                nzcv = arm64_fcmp_nzcv(s0, 15.0f); // 0x108d168
                if (s0 <= 15.0f) goto loc_108d34c;
                nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0x108d174
                s0 = (float)(sqrtf(s8));
                if __overflow(s0, s0) {
                    auto call_28_1 = sqrtf@plt(d8);
                    s0 = (float)(call_28_1);
                }
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x108d184
                if (s0 != 0.0f) {
                    s11 = (float)((s11 * (1.0f / s0)));
                    d12 = (double)(simd_pack_f32x2((s12 * (1.0f / s0)), (simd_lane_f32(d12, 1) * (1.0f / s0))));
                }
                *(float*)(&local_30) = (s10 + (s12 * 10.0f));
                *(float*)(&local_34) = (simd_lane_f32(d10, 1) + (simd_lane_f32(d12, 1) * 10.0f));
                *(float*)(&local_38) = (s9 + (s11 * 10.0f));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x68));
                goto loc_108d2dc;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg2 + 8));
            sub_108c07c(this, &local_18);
            auto call_32_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_32_4);
        }
        loc_108d3a4:
        return x0;
        loc_108d03c:
        x22 = 0;
        loc_108d040:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_11_2 = sub_c419d4(x22);
        x0 = (int64_t)(call_11_2);
        if (((x0) & 1) == 0) {
            nzcv = arm64_fcmp_nzcv((s8 - s9), 1.8f); // 0x108d060
            s9 = (float)((s8 - s9));
            if (s9 <= 1.8f) {
                nzcv = arm64_fcmp_nzcv(s9, 1.4f); // 0x108d070
                if (s9 > 1.4f) {
                    nzcv = arm64_fcmp_nzcv(s9, 1.55f); // 0x108d080
                    if (s9 < 1.55f) goto loc_108d0c4;
                }
                nzcv = arm64_fcmp_nzcv(s9, 0.8f); // 0x108d090
                if (s9 > 0.8f) {
                    nzcv = arm64_fcmp_nzcv(s9, 0.95f); // 0x108d0a0
                    if (s9 < 0.95f) goto loc_108d0c4;
                }
                nzcv = arm64_fcmp_nzcv(s9, 0.1f); // 0x108d0b0
                if (s9 <= 0.1f) goto loc_108d3a4;
                nzcv = arm64_fcmp_nzcv(s9, 0.25f); // 0x108d0bc
                if (s9 >= 0.25f) goto loc_108d3a4;
            }
            loc_108d0c4:
            s8 = (float)(*(float*)((char*)(x22) + 0x18));
            d13 = (double)(*(double*)((char*)(x22) + 0x1c));
            if (((int32_t)x23) != 2) {
                if (((int32_t)x23) != 1) goto loc_108d21c;
                sub_c40cb8(x22);
                auto call_21_2 = sub_67a3dc();
                s0 = (float)(call_21_2);
                d1 = (double)(simd_pack_f32x2(0.0f, 130.0f)); /* rodata 0x1c0f920 */
                s2 = (float)(-10.0f);
                goto loc_108d20c;
            }
            sub_c40cb8(x22);
            auto call_33_2 = sub_67a3dc();
            s0 = (float)(call_33_2);
            d1 = (double)(simd_pack_f32x2(0.0f, 100.0f)); /* rodata 0x1c0f918 */
            s2 = (float)(-20.0f);
            loc_108d20c:
            s8 = (float)((s8 + (s0 * s2)));
            d13 = (double)(simd_pack_f32x2((s13 + (s1 * s0)), (simd_lane_f32(d13, 1) + (simd_lane_f32(d1, 1) * s0))));
            loc_108d21c:
            double fv35_1 = simd_pack_f32x2((s13 - *(float*)((char*)(arg1) + 0x1c)), (simd_lane_f32(d13, 1) - *(float*)((char*)(arg1) + 0x20)));
            float fv35_2 = (((s8 - *(float*)((char*)(arg1) + 0x18)) * (s8 - *(float*)((char*)(arg1) + 0x18))) + (fv35_1 * (s13 - *(float*)((char*)(arg1) + 0x1c))));
            float fv35_3 = ((simd_lane_f32(d13, 1) - *(float*)((char*)(arg1) + 0x20)) * (simd_lane_f32(d13, 1) - *(float*)((char*)(arg1) + 0x20)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv35_2 + fv35_3)), sqrtf((fv35_2 + fv35_3))); // 0x108d248
            s0 = (float)(sqrtf((fv35_2 + fv35_3)));
            d3 = (double)(fv35_1);
            float prev_s8_35 = s8;
            s8 = (float)((fv35_2 + fv35_3));
            s10 = (float)(*(float*)((char*)(arg1) + 0x18));
            d11 = (double)(*(double*)((char*)(arg1) + 0x1c));
            s12 = (float)((prev_s8_35 - *(float*)((char*)(arg1) + 0x18)));
            if __overflow(s0, s0) {
                *(__int128*)(&local_0) = d3;
                auto call_36_1 = sqrtf@plt(d8);
                s0 = (float)(call_36_1);
                d3 = (double)(*(__int128*)(&local_0));
            }
            nzcv = arm64_fcmp_nzcv(s0, 15.0f); // 0x108d264
            if (s0 > 15.0f) {
                nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0x108d270
                s0 = (float)(sqrtf(s8));
                if __overflow(s0, s0) {
                    *(__int128*)(&local_0) = d3;
                    auto call_39_1 = sqrtf@plt(d8);
                    s0 = (float)(call_39_1);
                    d3 = (double)(*(__int128*)(&local_0));
                }
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x108d288
                if (s0 != 0.0f) {
                    d3 = (double)(simd_pack_f32x2((s3 * (1.0f / s0)), (simd_lane_f32(d3, 1) * (1.0f / s0))));
                    s12 = (float)((s12 * (1.0f / s0)));
                }
                nzcv = arm64_fcmp_nzcv((s9 * 5.0f), 5.0f); // 0x108d2b4
                s0 = (float)((((s9 * 5.0f) > 5.0f) ? fminf((s9 * 5.0f), 1000.0f) : 5.0f)); // 0x108d2c0
                *(float*)(&local_30) = (s10 + (s0 * s12));
                *(float*)(&local_34) = (s11 + (s3 * s0));
                *(float*)(&local_38) = (simd_lane_f32(d11, 1) + (simd_lane_f32(d3, 1) * s0));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x68));
                loc_108d2dc:
                auto vcall_43_1 = ((auto(*)(...))(x8))(arg1, &local_30);
                x0 = (int64_t)(vcall_43_1);
                goto loc_108d3a4;
            }
            auto call_44_1 = sub_75a96c(arg1);
            x22->vfunc_113(((int32_t)(call_44_1)));
            auto call_44_3 = sub_75a96c(arg1);
            x22->vfunc_111(((int32_t)(call_44_3)));
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg2 + 8));
            sub_108c07c(this, &local_28);
            loc_108d398:
            RtWeakPtr_Reset_0x14d9154();
            auto call_46_2 = sub_8aeb28(arg1);
            x0 = (int64_t)(call_46_2);
        }
        goto loc_108d3a4;
        loc_108d34c:
        auto call_45_1 = sub_75a96c(arg1);
        *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c))) + ((int32_t)(call_45_1)))));
        auto call_45_2 = sub_75a96c(arg1);
        sub_e69f08(x22, ((int32_t)(call_45_2)));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg2 + 8));
        sub_108c07c(this, &local_20);
        goto loc_108d398;
        // 0x108ceec..0x108d440: 341 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 62 basic blocks (7 unwind)
    }

    // helper @ 0x108d440 (1272 bytes, 318 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_108d440(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))));
        *(float*)(&local_74) = *(float*)((char*)(arg1) + 0x1c);
        *(float*)(&local_78) = *(float*)((char*)(arg1) + 0x20);
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s9 = (float)(*(float*)((char*)(arg1) + 0x20));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg1) + 0x8c)), 1.0f); // 0x108d4c8
        if ((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg1) + 0x8c)) > 1.0f) {
            auto call_3_1 = sub_64f97c(arg1);
            nzcv = arm64_fcmp_nzcv((s8 - s9), 146.0f); // 0x108d4e4
            x0 = (int64_t)(call_3_1);
            if ((s8 - s9) > 146.0f) {
                if ((((int32_t)x0) & 1) == 0) {
                    sub_108d938(this, &local_70, /* sret_x8= */ &local_68);
                    auto call_5_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_68);
                    if (((call_5_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_68);
                        if (x21 != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_80);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 8));
                            RtWeakPtr_InitNull_0x14d90dc(&local_60);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_80);
                            RtWeakPtr_InitNull_0x14d90dc(&local_58);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_68);
                            auto call_11_7 = sub_75a96c(arg1);
                            sub_108bb48(this, &local_60, &local_58, ((int32_t)(call_11_7)));
                            RtWeakPtr_Reset_0x14d9154(&local_58);
                            RtWeakPtr_Reset_0x14d9154(&local_60);
                            RtWeakPtr_Reset_0x14d9154(&local_80);
                            RtWeakPtr_InitNull_0x14d90dc(&local_50);
                            auto call_11_13 = RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_68);
                            auto call_11_14 = sub_108c6f4(call_11_13, &local_50);
                            RtWeakPtr_Reset_0x14d9154(&local_50);
                            x20 = (int64_t)(((int32_t)(call_11_14)));
                            if (((int32_t)(x20)) != 1) {
                                if (((int32_t)x20) == 2) goto loc_108d720;
                                if (((int32_t)x20) != 3) goto loc_108d824;
                                local_8 = 0;
                                local_18 = 0;
                                local_8 = 6;
                                sub_75aa58(arg1, &local_8);
                                if (((local_8) & 1) != 0) {
                                    operator_delete@plt(local_18);
                                }
                                auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, &local_68, /* sret_x8= */ &local_80);
                                auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_80);
                                x20 = (int64_t)(call_16_1);
                                if (((call_16_3) & 1) != 0) goto loc_108d7a8;
                                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
                                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                                x0 = (int64_t)(call_17_2);
                                if (x0 == 0) goto loc_108d7a8;
                                auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                                x20 = (int64_t)(call_18_1);
                                goto loc_108d7ac;
                            }
                            local_38 = 0;
                            local_48 = 0;
                            local_38 = 6;
                            sub_75aa58(arg1, &local_38);
                            if (((local_38) & 1) != 0) {
                                operator_delete@plt(local_48);
                            }
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
                            auto call_32_2 = sub_75a96c(arg1);
                            x20->vfunc_112(((int32_t)(call_32_2)));
                        }
                    }
                    loc_108d824:
                    auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
                    x0 = (int64_t)(call_35_1);
                }
            }
        }
        return x0;
        loc_108d720:
        local_20 = 0;
        local_30 = 0;
        local_20 = 8;
        sub_75aa58(arg1, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_68);
        auto call_34_2 = sub_75a96c(arg1);
        x20->vfunc_112(((int32_t)(call_34_2)));
        goto loc_108d824;
        loc_108d7a8:
        x20 = 0;
        loc_108d7ac:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_30_2 = sub_75a96c(arg1);
        sub_e69ef4(*(int64_t*)((char*)(x20) + 0x80), ((int32_t)(call_30_2)));
        goto loc_108d824;
        // 0x108d440..0x108d938: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (19 unwind)
    }

    // helper @ 0x108d938 (612 bytes, 153 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108d938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if (x21 != *(int64_t*)((char*)(arg0) + 0x18)) {
            s8 = (float)(*(float*)(arg1));
            s9 = (float)(*(float*)((char*)(arg1) + 0x4));
            s10 = (float)(3.4028235e+38f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                auto call_2_3 = sub_108c6f4(call_2_2, &local_8);
                auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_2_4);
                x22 = (int64_t)(((int32_t)(call_2_3)));
                if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) < (uint64_t)(2)) {
                    auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x21, /* sret_x8= */ &local_10);
                    auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x22 = (int64_t)(call_3_1);
                    if (((call_3_3) & 1) != 0) goto loc_108da64;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_108da64;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_5_1);
                    goto loc_108da68;
                }
                if (((int32_t)x22) == 3) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_15_2 = sub_e69f1c(*(int64_t*)((char*)(x22) + 0x80));
                    x0 = (int64_t)(call_15_2);
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                    if (((x0) & 1) != 0) {
                        float fv16_1 = ((*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x18) - s8) * (*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x18) - s8));
                        float fv16_2 = ((*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x1c) - s9) * (*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x1c) - s9));
                        nzcv = arm64_fcmp_nzcv((fv16_1 + fv16_2), s10); // 0x108daf0
                        s11 = (float)((fv16_1 + fv16_2));
                        if (s11 < s10) {
                            auto call_17_1 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
                            x0 = (int64_t)(call_17_1);
                            d10 = (double)(d11);
                        }
                    }
                }
                loc_108db08:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != *(int64_t*)((char*)(arg0) + 0x18));
        }
        return x0;
        loc_108da64:
        x22 = 0;
        loc_108da68:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_11_2 = x22->vfunc_109();
        x0 = (int64_t)(vcall_11_2);
        if (((x0) & 1) != 0) {
            float fv12_1 = (((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + ((*(float*)((char*)(x22) + 0x1c) - s9) * (*(float*)((char*)(x22) + 0x1c) - s9)));
            nzcv = arm64_fcmp_nzcv(fv12_1, s10); // 0x108da9c
            s11 = (float)(fv12_1);
            if (s11 < s10) {
                auto call_13_1 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
                x0 = (int64_t)(call_13_1);
                d10 = (double)(d11);
            }
        }
        goto loc_108db08;
        // 0x108d938..0x108db9c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x108dd1c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108dd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SunOwnerLink;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x108dd1c..0x108ddf0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x108e3b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e3b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x108e3b8..0x108e3d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108e3d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x108e3d4..0x108e3f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108e3f0 (248 bytes, 62 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - arg3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg3));
        if ((uint64_t)((arg1 + (*(int64_t*)((char*)(x0) + 0x8) - arg3))) < (uint64_t)(x19)) {
            x21 = (int64_t)(x23);
            x22 = (int64_t)(x24);
            do {
                sub_14d90ec(x21, x22);
                auto call_2_2 = sub_14d90ec((x21 + 8), (x22 + 8));
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)(call_2_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)(((x22 + 8) + 16));
            } while ((uint64_t)(x22) < (uint64_t)(arg2));
        }
        if (x25 != 0) {
            x19 = 0;
            x20 = (int64_t)(((((int64_t)(x25) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
            do {
                sub_14d91c8(((x23 + x19) - 24), ((x24 + x19) - 24));
                auto call_5_2 = sub_14d91c8(((x23 + x19) - 16), ((x24 + x19) - 16));
                *(int64_t*)((char*)((x23 + x19)) - 0x8) = *(int64_t*)((char*)((x24 + x19)) - 0x8);
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 - 24));
            } while (x20 != x19);
        }
        return x0;
        // 0x108e3f0..0x108e4e8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x108e4e8 (400 bytes, 100 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg0));
        if (x27 != x22) {
            x26 = (int64_t)(x20);
            x28 = (int64_t)(arg2);
            do {
                RtWeakPtr_InitNull_0x14d90dc((x26 - 24));
                RtWeakPtr_CopyAssign_0x14d920c((x26 - 24), (x28 - 24));
                RtWeakPtr_InitNull_0x14d90dc((x26 - 16));
                RtWeakPtr_CopyAssign_0x14d920c((x26 - 16), (x28 - 16));
                *(int64_t*)((char*)(x26) - 0x8) = *(int64_t*)((char*)(x28) - 0x8);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 24);
                x26 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 24));
                x28 = (int64_t)((x28 - 24));
            } while (x27 != x28);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x25 != arg2) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, x22);
                RtWeakPtr_InitNull_0x14d90dc((x23 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x23 + 8), (x22 + 8));
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x8);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 24);
                x22 = (int64_t)(((x22 + 8) + 16));
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) + 24));
            } while (x22 != x25);
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(int64_t*)(arg0) = x26;
        *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x20;
        // 0x108e4e8..0x108e678: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x248dd60) ---
    //   [0] 0x108ab50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x108ad4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x108db9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x108dc58  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x108b468  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x108c904  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0x108b568  own implementation (rendered above); introduced by ZombieRaSubSystem
};
