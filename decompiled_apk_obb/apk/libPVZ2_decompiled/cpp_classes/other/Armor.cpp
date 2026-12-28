// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Armor | VTable: 0x249c370 (19 virtual slots) | type_info 0x249c4b0 | sizeof: 0x40 (64 bytes)
// C++ name: Armor
// Inheritance (RTTI primary bases): Armor -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Armor : public GameObject {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    uint64_t m_propertySheetPtr; // +0x18 (Armor :: RtWeakPtr<ArmorPropertySheet>)
    uint64_t m_ownerZombiePtr; // +0x20 (Armor :: RtWeakPtr<Zombie>)
    float m_health; // +0x28 (Armor :: float, default=0)
    float m_maxHealth; // +0x2c (Armor :: float, default=0)
    int32_t m_damageState; // +0x30 (Armor :: long, default=-1)
    bool m_destroyed; // +0x34 (Armor :: bool, default=false)
    bool m_scored; // +0x35 (Armor :: bool, default=false)
    int32_t m_armorFlagsOverride; // +0x38 (Armor :: long, default=0)

    // vtable[0] @ 0x1150c94 (104 bytes, 26 instructions)
    // strings: ["Armor"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c308) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Armor", call_1_2, &Armor_construct_0x1150cfc);
            Armor_registerClass_0x1150d98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
        }
        return x0;
        // 0x1150c94..0x1150cfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1150e58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1150e58..0x1150e60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1153654 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = 0;
        this->vtable = &vtable_Armor;
        RtWeakPtr_Reset_0x14d9154(&this->m_ownerZombiePtr);
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1153654..0x1153698: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1151550 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = 0;
        this->vtable = &vtable_Armor;
        RtWeakPtr_Reset_0x14d9154(&this->m_ownerZombiePtr);
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1151550..0x115159c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1151724 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1151794;
            }
        }
        x20 = 0;
        loc_1151794:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        this->ptr_10 = x20;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1151724..0x11517e0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x11519a0 (2480 bytes, 620 instructions)
    // floats: [0.1,0,0]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e1 = 0, local_e8 = 0, local_f8 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x20->m_destroyed)) != 0) {
            auto call_1_1 = sub_7ca164(sret_x8, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            local_d0 = 0;
            local_d8 = 0;
            memset@plt(((char*)(&local_d0) + 16), 0, 108, /* sret_x8= */ &local_d0);
            auto call_2_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            local_10 = (int64_t)(&this->m_ownerZombiePtr);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_2, &this->m_ownerZombiePtr, /* sret_x8= */ &local_48);
            auto call_2_4 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x22 = (int64_t)(call_2_2);
            if (((call_2_4) & 1) == 0) {
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 != 0) {
                    auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                    x22 = (int64_t)(call_4_1);
                    goto loc_1151a64;
                }
            }
            x22 = 0;
            loc_1151a64:
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x24 = (int64_t)(this->ptr_10);
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x390));
            if (x24 == 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                this->ptr_10 = x24;
            }
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)((x24 + 0x40));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x48));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_115221c;
                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_30 | 1));
                    if (x23 != 0) goto loc_1151b50;
                    goto loc_1151b60;
                }
                auto call_18_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_18_1);
                loc_1151b50:
                memcpy@plt(x25, x24, x23);
                loc_1151b60:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            ((auto(*)(...))(x26))(x22, arg1, &local_30, /* sret_x8= */ &local_50);
            local_e0 = (int64_t)(local_60);
            *(__int128*)(&local_d0) = *(__int128*)(&local_50);
            x0 = (int64_t)(local_e8);
            x20 = (int64_t)(arg1);
            x22 = (int64_t)(&local_d0);
            x23 = (int64_t)(&local_d0);
            x24 = (int64_t)(((char*)(&local_50) + 24));
            x25 = (int64_t)(((char*)(&local_d0) + 24));
            if (x0 != 0) {
                operator_delete@plt(x0);
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(__int128*)((char*)(x22) + 0x18) = *(__int128*)(&local_68);
            local_f8 = (int64_t)(local_78);
            x0 = (int64_t)(local_100);
            x21 = (int64_t)((x23 + 48));
            x24 = (int64_t)(&local_50);
            x25 = (int64_t)(((char*)(&local_50) + 48));
            if (x0 != 0) {
                operator_delete@plt(x0);
                *(int64_t*)(x21) = 0;
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)(x25) = 0;
            *(__int128*)(&local_100) = *(__int128*)(&local_80);
            local_110 = (int64_t)(local_90);
            x0 = (int64_t)(local_118);
            x23 = (int64_t)(x28);
            x24 = (int64_t)((x24 + 72));
            x25 = (int64_t)(((char*)(&local_d0) + 72));
            x26 = (int64_t)(&local_d0);
            if (x0 != 0) {
                operator_delete@plt(x0);
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
            }
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(__int128*)((char*)(x22) + 0x48) = *(__int128*)(&local_98);
            local_128 = (int64_t)(local_a8);
            x24 = (int64_t)((x26 + 96));
            x26 = (int64_t)(((char*)(&local_50) + 96));
            if (x28 != 0) {
                x8 = (int64_t)(local_138);
                x27 = (int64_t)(((char*)(&local_d0) + 104));
                if (x8 == x28) goto loc_1151cb4;
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x28 != x8);
                x0 = (int64_t)(local_130);
                x22 = (int64_t)(&local_d0);
                goto loc_1151cb8;
            }
            x27 = (int64_t)(((char*)(&local_d0) + 104));
            loc_1151cc8:
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x10) = 0;
            *(int64_t*)(x26) = 0;
            local_130 = (int64_t)(local_b0);
            *(int64_t*)(x27) = local_b8;
            local_140 = (int64_t)(local_c0);
            local_148 = (int64_t)(((int32_t)(local_c8)));
            x0 = (int64_t)(local_98);
            x28 = (int64_t)(x23);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_80);
            x23 = (int64_t)(x21);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            x21 = (int64_t)(x20);
            if (x0 != 0) {
                auto call_42_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_42_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_44_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_44_1);
            }
            x8 = (int64_t)(local_e0);
            if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                if ((((int32_t)x8) & (1ULL << 3)) == 0) {
                    x20->vfunc_16(&local_d0);
                    if ((((int32_t)(local_e1)) & (1ULL << 7)) != 0) goto loc_1151fb4;
                    if (x27 != 0) {
                        auto call_49_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_49_2 = x27->vfunc_4(call_49_1);
                        if (((vcall_49_2) & 1) != 0) goto loc_1151fb4;
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if (x27 != 0) goto loc_1151e64;
                    auto call_51_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_51_1, (x20 + 24), /* sret_x8= */ &local_50);
                    auto call_51_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    x27 = (int64_t)(call_51_1);
                    if (((call_51_3) & 1) != 0) goto loc_1151e54;
                    auto call_52_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                    auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_52_1)));
                    x0 = (int64_t)(call_52_2);
                    if (x0 == 0) goto loc_1151e54;
                    auto call_53_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                    x27 = (int64_t)(call_53_1);
                    goto loc_1151e58;
                }
                local_e0 = (int64_t)((x8 & 0xfffffffffffffff7));
                *(__int128*)(sret_x8) = *(__int128*)(&local_d0);
                *(int64_t*)((char*)(sret_x8) + 0x10) = (x8 & 0xfffffffffffffff7);
                *(int64_t*)((char*)(local_20) + 0x8) = 0;
                *(int64_t*)((char*)(local_20) + 0x10) = 0;
                *(int64_t*)(local_20) = 0;
                *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)((char*)(x22) + 0x18);
                *(int64_t*)((char*)(x23) + 0x8) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = 0;
                *(int64_t*)(x23) = 0;
                *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_100);
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
                *(int64_t*)(x25) = 0;
                *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)((char*)(x22) + 0x48);
                *(int64_t*)(x24) = 0;
                *(int64_t*)((char*)(x24) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x28) = local_f8;
                *(int64_t*)((char*)(sret_x8) + 0x40) = local_110;
                *(int64_t*)((char*)(sret_x8) + 0x58) = local_128;
                *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_130);
                *(int64_t*)((char*)(sret_x8) + 0x70) = local_140;
                goto loc_11521d8;
            }
            loc_1152168:
            *(__int128*)(sret_x8) = *(__int128*)(&local_d0);
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = 0;
            *(int64_t*)(local_20) = 0;
            *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)((char*)(x22) + 0x18);
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_100);
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)(x25) = 0;
            *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)((char*)(x22) + 0x48);
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_e0;
            *(int64_t*)((char*)(sret_x8) + 0x28) = local_f8;
            *(int64_t*)((char*)(sret_x8) + 0x40) = local_110;
            *(int64_t*)((char*)(sret_x8) + 0x58) = local_128;
            *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_130);
            *(int64_t*)((char*)(sret_x8) + 0x70) = local_140;
            loc_11521d8:
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int32_t*)((char*)(sret_x8) + 0x78) = ((int32_t)(local_148));
        }
        return x0;
        loc_1151cb4:
        x0 = (int64_t)(x28);
        loc_1151cb8:
        operator_delete@plt(x0);
        *(int64_t*)(x24) = 0;
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        goto loc_1151cc8;
        loc_1151e54:
        x27 = 0;
        loc_1151e58:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        *(int64_t*)((char*)(x20) + 0x10) = x27;
        loc_1151e64:
        x8 = (int64_t)(*(uint8_t*)((char*)(x27) + 0xa8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1151e80;
            goto loc_1151fb4;
        }
        if (*(int64_t*)((char*)(x27) + 0xb0) != 0) {
            loc_1151e80:
            x27 = (int64_t)RtWeakPtr_Resolve(local_10);
            x27 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if (x27 == 0) {
                x27 = (int64_t)RtWeakPtr_Resolve((x20 + 24));
                *(int64_t*)((char*)(x20) + 0x10) = x27;
            }
            sub_10b0608(x22, (x27 + 168), 0.1f);
            x27 = (int64_t)RtWeakPtr_Resolve(local_10);
            *(int32_t*)((char*)(x26) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x68))) | 2)));
        }
        loc_1151fb4:
        if (((local_e0) & 1) == 0) {
            s8 = (float)(*(float*)((char*)(x20) + 0x28));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = 0;
            s8 = (float)(0.0f);
        }
        x22 = (int64_t)(&local_d0);
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        s9 = (float)(*(float*)((char*)(x21) + 0x8));
        if (x26 == 0) {
            x26 = (int64_t)RtWeakPtr_Resolve((x20 + 24));
            *(int64_t*)((char*)(x20) + 0x10) = x26;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x5c))) & (1ULL << 7)) == 0) {
            *(float*)((char*)(x20) + 0x28) = (*(float*)((char*)(x20) + 0x28) - *(float*)(&local_d8));
        }
        local_e0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        *(__int128*)(&local_d0) = *(__int128*)(x21);
        if (&local_d0 != x21) {
            sub_c586d8(local_20, *(int64_t*)((char*)(x21) + 0x18), *(int64_t*)((char*)(x21) + 0x20));
            sub_c5888c(x23, *(int64_t*)((char*)(x21) + 0x30), *(int64_t*)((char*)(x21) + 0x38));
            sub_c58a40(x25, *(int64_t*)((char*)(x21) + 0x48), *(int64_t*)((char*)(x21) + 0x50));
            sub_644574(x24, *(int64_t*)((char*)(x21) + 0x60), *(int64_t*)((char*)(x21) + 0x68));
            x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        local_148 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x78))));
        if (x26 == 0) {
            x26 = (int64_t)RtWeakPtr_Resolve((x20 + 24));
            *(int64_t*)((char*)(x20) + 0x10) = x26;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x5c))) & (1ULL << 3)) == 0) {
            nzcv = arm64_fcmp_nzcv((s9 - s8), *(float*)((char*)(x21) + 0x8)); // 0x1152118
            s0 = (float)((((s9 - s8) >= *(float*)((char*)(x21) + 0x8)) ? *(float*)((char*)(x21) + 0x8) : (s9 - s8))); // 0x115211c
            nzcv = arm64_fcmp_nzcv((s9 - s8), 0.0f); // 0x1152120
            s0 = (float)((((s9 - s8) > 0.0f) ? s0 : 0.0f)); // 0x1152128
            *(float*)(&local_d8) = s0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x28), 0.0f); // 0x1152134
        if (*(float*)((char*)(x20) + 0x28) <= 0.0f) {
            x20->vfunc_14(*(int64_t*)((char*)(x21) + 0x10));
            *(uint8_t*)((char*)(x20) + 0x34) = 1;
        }
        auto vcall_99_1 = x20->vfunc_15();
        x0 = (int64_t)(vcall_99_1);
        goto loc_1152168;
        loc_115221c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x11519a0..0x1152350: 620 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 146 basic blocks (16 unwind)
    }

    // vtable[14] @ 0x1152350 (2256 bytes, 564 instructions)
    // floats: [0.1,0.75]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(this->m_destroyed)) != 0) {
            x21 = 0;
        } else {
            x21 = (int64_t)(this->ptr_10);
            if (x21 == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                this->ptr_10 = x21;
            }
            x23 = (int64_t)(call_8_1);
            x24 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_ownerZombiePtr);
            sub_10b0608(x23, (x21 + 192), 0.1f);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x5c))) & (1ULL << 2)) == 0) {
                x21 = 0;
            } else {
                local_40 = 0;
                local_48 = 0;
                local_38 = 0;
                auto v14_1 = (((int64_t)((*(int64_t*)((char*)(x21) + 0x98) - *(int64_t*)((char*)(x21) + 0x90))) >> 3) * 0xaaaaaaaaaaaaaaab);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x90));
                x9 = (int64_t)(this->m_damageState);
                if ((uint64_t)(v14_1) > (uint64_t)(x9)) {
                    x10 = (int64_t)((x8 + (x9 * 24)));
                    if (&local_38 != x10) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? (x10 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8)) + 0x10));
                        auto v16_2 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8));
                        sub_5afa28(&local_38, v16_1, v16_2);
                        x8 = (int64_t)(local_40);
                        x10 = (int64_t)(local_38);
                        goto loc_11524f4;
                    }
                }
                x8 = 0;
                x10 = 0;
                loc_11524f4:
                bool cond_18 = ((((((int32_t)x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : x8) != 0);
                x9 = (int64_t)(((uint64_t)(x10) >> 1));
                x10 = (int64_t)((((int32_t)x10) & 1));
                if (!cond_18) {
                    auto v19_1 = (((int64_t)((*(int64_t*)((char*)(x21) + 0x68) - *(int64_t*)((char*)(x21) + 0x60))) >> 3) * 0xaaaaaaaaaaaaaaab);
                    x11 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
                    x12 = (int64_t)(this->m_damageState);
                    if ((uint64_t)(v19_1) > (uint64_t)(x12)) {
                        x13 = (int64_t)((x11 + (x12 * 24)));
                        if (&local_38 != x13) {
                            auto v21_1 = (((((int32_t)(*(uint8_t*)(x13))) & 1) == 0) ? (x13 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x11 + (x12 * 24))) + 0x8)) + 0x10));
                            auto v21_2 = (((((int32_t)(*(uint8_t*)(x13))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x13)) >> 1) : *(int64_t*)((char*)((x11 + (x12 * 24))) + 0x8));
                            sub_5afa28(&local_38, v21_1, v21_2);
                            x8 = (int64_t)(local_40);
                            x9 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x10 = (int64_t)((((int32_t)(local_38)) & 1));
                        }
                    }
                }
                if (((((int32_t)x10) == 0) ? x9 : x8) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_27_2 = sub_5ac148(x23, (x21 + 96), &local_38, 0.75f);
                    x21 = (int64_t)(call_27_2);
                    if (x21 == 0) goto loc_115276c;
                    sub_899048(x21, 2, 1);
                    sub_899048(x21, 4, (((int32_t)x24) & 1));
                    auto call_28_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_3, x22, /* sret_x8= */ &local_30);
                    auto call_28_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                    x23 = (int64_t)(call_28_3);
                    if (((call_28_5) & 1) != 0) goto loc_1152678;
                    auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                    auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_29_1)));
                    x0 = (int64_t)(call_29_2);
                    if (x0 == 0) goto loc_1152678;
                    auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_30_1);
                    goto loc_115267c;
                }
                x21 = 0;
                if (((local_38) & 1) == 0) {
                } else {
                    loc_1152840:
                    operator_delete@plt(local_48);
                }
            }
            loc_1152848:
            this->m_destroyed = 1;
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            local_38 = 0;
            *(float*)(&local_40) = ((float)((int64_t)(arg1)));
            memset@plt(((char*)(&local_38) + 16), 0, 108);
            x23 = (int64_t)(this->ptr_10);
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x398));
            if (x23 == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                this->ptr_10 = x23;
            }
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x23 + 0x40));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1152a9c;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_11529a8;
                    goto loc_11529b8;
                }
                auto call_71_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_71_1);
                loc_11529a8:
                memcpy@plt(x24, x23, x20);
                loc_11529b8:
                *(uint8_t*)((char*)(x24) + x20) = 0;
            }
            ((auto(*)(...))(x27))(x22, &local_38, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (x20 != 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_98);
                    goto loc_1152a1c;
                }
                x0 = (int64_t)(x20);
                loc_1152a1c:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_80);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            this->vfunc_15() /* Armor::vfunc_15 */;
        }
        return x21;
        loc_1152678:
        x23 = 0;
        loc_115267c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_34_2 = sub_c3e44c(x23, 44);
        if (((call_34_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            x23 = (int64_t)RtWeakPtr_Resolve((x23 + 1088));
            sub_89986c(x21, *(float*)((char*)(x23) + 0x22c));
        }
        loc_115276c:
        x24 = (int64_t)(call_44_1);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        auto vcall_48_2 = x23->vfunc_3(0xc35758);
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x50))) + 1));
        x25 = (int64_t)(*(int64_t*)(vcall_48_2));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_48_2) + 0x8));
        if (x25 != x27) {
            do {
                x25->vfunc_5(x24, arg1);
                x25 = (int64_t)((x25 + 48));
            } while (x27 != x25);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        if (((local_38) & 1) == 0) goto loc_1152848;
        goto loc_1152840;
        loc_1152a9c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1152350..0x1152c20: 564 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 22 stack-frame save/restore/adjust; 142 basic blocks (17 unwind)
    }

    // vtable[15] @ 0x1152c34 (1092 bytes, 273 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->ptr_10);
        if (x0->ptr_10 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x5c))) & (1ULL << 1)) != 0) goto loc_1152ce8;
            loc_1152c78: // loop header
            x23 = 0;
            loc_1152c7c: // loop header
            if (((int32_t)(this->m_destroyed)) != 0) goto loc_1152cf0;
            goto loc_1152e68;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
        this->ptr_10 = x22;
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x5c))) & (1ULL << 1)) == 0) goto loc_1152c78;
        loc_1152ce8:
        if (((int32_t)(this->m_destroyed)) != 0) {
            loc_1152cf0:
            if (x22 != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x5d))) & 1) == 0) goto loc_1152e64;
                goto loc_1152e74;
            }
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_1152e4c;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_1152e4c;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_16_1);
            goto loc_1152e50;
        }
        x20 = (int64_t)(&this->m_propertySheetPtr);
        x23 = 0;
        x25 = 0;
        if (x22 == 0) {
            loc_1152d7c:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            this->ptr_10 = x22;
            x0 = (int64_t)(call_24_1);
        }
        do {
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x80) - *(int64_t*)((char*)(x22) + 0x78))) >> 2)) <= (uint64_t)(x25)) goto loc_1152c7c;
            s8 = (float)(this->m_health);
            s9 = (float)(this->m_maxHealth);
            if (x22 != 0) goto loc_1152d5c;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            this->ptr_10 = x22;
            x0 = (int64_t)(call_31_1);
            goto loc_1152d5c;
            loc_1152d5c: // loop header
            nzcv = arm64_fcmp_nzcv((s8 / s9), *(float*)((char*)(*(int64_t*)((char*)(x22) + 0x78)) + (x25 << 2))); // 0x1152d6c
            auto v19_1 = (((int32_t)x23) + ((int32_t)(((s8 / s9) < *(float*)((char*)(*(int64_t*)((char*)(x22) + 0x78)) + (x25 << 2))))));
            x23 = (int64_t)(v19_1);
            x25 = (int64_t)((x25 + 1));
        } while (x22 != 0);
        goto loc_1152d7c;
        loc_1152e4c:
        x22 = 0;
        loc_1152e50:
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(sp);
        this->ptr_10 = x22;
        x0 = (int64_t)(call_33_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x5d))) & 1) == 0) {
            loc_1152e64:
            x23 = -1;
            loc_1152e68:
            if (((int32_t)(this->m_damageState)) != ((int32_t)x23)) goto loc_1152ea8;
        }
        loc_1152e74: // loop header
        return x0;
        loc_1152ea8:
        this->m_damageState = ((int32_t)x23);
        x20 = (int64_t)(&this->m_propertySheetPtr);
        x21 = (int64_t)(&this->m_ownerZombiePtr);
        x25 = 0;
        x26 = 0;
        x27 = 0xaaaaaaaaaaaaaaab;
        if (x22 == 0) {
            loc_1152ef8:
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            this->ptr_10 = x22;
            x0 = (int64_t)(call_45_1);
        }
        do {
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x22) + 0x68) - *(int64_t*)((char*)(x22) + 0x60))) >> 3) * x27)) <= (uint64_t)(x26)) goto loc_1152e74;
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            ZombieAnimRig* props_51_2 = Zombie_GetAnimRig_0x6de754(x22);
            x22 = (int64_t)(props_51_2);
            x23 = (int64_t)(this->ptr_10);
            if (x23 != 0) goto loc_1152ecc;
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            this->ptr_10 = x23;
            goto loc_1152ecc;
            loc_1152ecc: // loop header
            auto call_40_1 = sub_9db8d0(x22, (*(int64_t*)((char*)(x23) + 0x60) + x25), (x26 == this->m_damageState));
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)(this->ptr_10);
            x25 = (int64_t)((x25 + 24));
            x26 = (int64_t)((x26 + 1));
        } while (x22 != 0);
        goto loc_1152ef8;
        // 0x1152c34..0x1153078: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 71 basic blocks (12 unwind)
    }

    // vtable[16] @ 0x1153478 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1153478..0x115347c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1153650 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1153650..0x1153654: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1151864 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_ownerZombiePtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_11518d8;
            }
        }
        x20 = 0;
        loc_11518d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_c57368(x20);
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(this->ptr_10);
        d8 = (double)(call_4_2);
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_10 = x20;
            x0 = (int64_t)(call_9_1);
        }
        s0 = (float)(*(float*)((char*)(x20) + 0x58));
        return (s8 * s0);
        // 0x1151864..0x11519a0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac148 (256 bytes, 64 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = ZombieParticle_getRtClass_0x897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898d98(call_0_2, arg0, arg1, arg2, farg0);
        sub_89907c(call_0_2, arg0);
        sub_c40cb8(arg0);
        sub_67a3dc();
        sub_89986c(call_0_2);
        auto vcall_0_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x897bcc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_8));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_8) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(x19, arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        return x19;
        // 0x5ac148..0x5ac248: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x897bcc (4 bytes, 1 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x897bcc..0x897bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x898b3c (604 bytes, 151 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x94) = farg0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if (x20 != x4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x4)) >> 1) : *(int64_t*)((char*)(x4) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x4))) & 1) != 0) ? *(int64_t*)((char*)(x4) + 0x10) : (x4 + 1)), v1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xcc) = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg3) + 0x8) != x8) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                local_0 = 0;
                local_8 = 0;
                auto call_4_1 = sub_9e02a8(arg1, (x8 + x25), sp);
                if (call_4_1 != 0) {
                    x8 = (int64_t)(local_0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd4));
                    if (((int32_t)(x9)) != 0) {
                        auto v6_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))) ? ((int32_t)x8) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))));
                        auto v6_2 = ((((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))) < ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))));
                        auto v6_3 = ((((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))) ? ((int32_t)(local_4)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))));
                        auto v6_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))) < ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4)))))) ? ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))));
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(v6_1));
                        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(v6_3));
                        *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)((((int32_t)(v6_2)) - ((int32_t)(v6_1)))));
                        x8 = (int64_t)((((int32_t)(v6_4)) - ((int32_t)(v6_3))));
                    } else {
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg0) + 0xd0) = local_4;
                        x8 = (int64_t)(local_c);
                    }
                    *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
                }
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x26));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_14_2 = sub_9e02a8(x21, x20, (arg0 + 164));
        *(int64_t*)((char*)(arg0) + 0x100) = call_14_2;
        x0 = (int64_t)(call_14_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898b3c..0x898d98: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x898d98 (688 bytes, 172 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_40 = 0, local_8 = 0;
        arg1->vfunc_92(/* sret_x8= */ &local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x8 = (int64_t)((x24 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_9da144(x23, call_11_1);
        std::string sso_20 = "particles";
        local_10 = 0;
        local_8 = 0;
        call_11_2->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x23 = (int64_t)(call_11_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        ZombieAnimRig* props_15_1 = Zombie_GetAnimRig_0x6de754(arg1);
        sub_898b3c(arg0, props_15_1, x23, arg2, arg3, farg0);
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x898d98..0x899048: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x89907c (1312 bytes, 328 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89907c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xcc))); // 0x899154
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd4))); // 0x899158
        auto call_4_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        auto call_4_4 = sub_c3e418(arg1);
        *(float*)(&local_20) = (*(float*)(&local_20) + ((call_4_3 * call_4_4) - *(float*)((char*)(x21) + 0xe4)));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd8))); // 0x899198
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd0))); // 0x89919c
        auto call_4_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)(&local_28) = (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8)));
        arg0->vfunc_13(&local_20, (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8))), *(float*)(&local_28));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_4_7 = sub_14ceebc();
        auto call_4_8 = sub_5ccfd0(&local_30, call_4_7, &local_30);
        s13 = (float)(((call_4_8 == 0) ? 1.0f : -1.0f)); // 0x899204
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        auto call_4_9 = sub_14ceebc();
        auto call_4_10 = sub_5ccfd0(&local_30, call_4_9, &local_30);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        s10 = (float)(((call_4_10 == 0) ? 1.0f : -1.0f)); // 0x89922c
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        auto call_4_11 = sub_14ceebc();
        auto v4_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_14 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624)) << 3));
        auto v4_15 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397) - (((uint64_t)(v4_13) >> 1) * 624)) << 3));
        auto v4_16 = ((v4_14 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_14)) & 1)))) & 0x9908b0df) ^ v4_15) ^ ((uint64_t)(v4_16) >> 1));
        *(int64_t*)((char*)(call_4_11) + 0x1380) = ((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624));
        auto v4_17 = (((uint64_t)(*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_18 = (0x9d2c5680 & ((v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) << 7));
        auto v4_19 = (0xefc60000 & ((v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))) << 15));
        auto v4_20 = (v4_19 ^ (v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))));
        float fv4_21 = ((((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f) + 60.0f);
        auto call_4_22 = sub_14ceebc(fv4_21, (((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f));
        auto v4_23 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_25 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624)) << 3));
        auto v4_26 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397) - (((uint64_t)(v4_24) >> 1) * 624)) << 3));
        auto v4_27 = ((v4_25 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_25)) & 1)))) & 0x9908b0df) ^ v4_26) ^ ((uint64_t)(v4_27) >> 1));
        *(int64_t*)((char*)(call_4_22) + 0x1380) = ((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624));
        *(float*)((char*)(arg0) + 0xb4) = (s13 * fv4_21);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        auto v4_28 = (((uint64_t)(*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_29 = (0x9d2c5680 & ((v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) << 7));
        auto v4_30 = (0xefc60000 & ((v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))) << 15));
        auto v4_31 = (v4_30 ^ (v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))));
        float fv4_32 = ((((((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + 175.0f);
        *(float*)((char*)(arg0) + 0xbc) = fv4_32;
        auto call_4_33 = sub_14ceebc(fv4_32, 175.0f, (((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f));
        auto v4_34 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_35 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_36 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624)) << 3));
        auto v4_37 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397) - (((uint64_t)(v4_35) >> 1) * 624)) << 3));
        auto v4_38 = ((v4_36 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_36)) & 1)))) & 0x9908b0df) ^ v4_37) ^ ((uint64_t)(v4_38) >> 1));
        *(int64_t*)((char*)(call_4_33) + 0x1380) = ((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624));
        auto v4_39 = (((uint64_t)(*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_40 = (0x9d2c5680 & ((v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) << 7));
        auto v4_41 = (0xefc60000 & ((v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))) << 15));
        auto v4_42 = (v4_41 ^ (v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))));
        float fv4_43 = (((((float)((uint64_t)((v4_42 ^ ((uint64_t)(v4_42) >> 18))))) * 2.3283064e-10f) * 3.1415927f) + 0.0f);
        *(float*)((char*)(arg0) + 0x88) = (s10 * (fv4_43 + 1.5707964f));
        x0 = (int64_t)(call_4_33);
        x21 = 0x25a4618;
        s8 = (float)(1.0f);
        s9 = (float)(0.5f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv7_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_7_2 = sub_6d0e2c(*(int64_t*)(x21), ((fv7_1 * s9) * s9));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_7_2); // 0x899508
            x0 = (int64_t)(call_7_2);
            s0 = (float)(call_7_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_38) = (s0 + s8);
                local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_8_1 = arg0->vfunc_13(&local_30);
                x0 = (int64_t)(vcall_8_1);
            }
        }
        return x0;
        // 0x89907c..0x89959c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc57368 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c57368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        sub_c574e4(arg0, 1, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 1088));
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &local_8, /* sret_x8= */ &local_10);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x19_4 = x19;
        x19 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x19_4) + 0x48));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_6_1);
                goto loc_c57458;
            }
        }
        x19 = 0;
        loc_c57458:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_3);
        s9 = (float)(*(float*)((char*)(x19) + 0x48));
        return (s8 / s9);
        // 0xc57368..0xc574e4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xc574e4 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c574e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 160), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_c57560;
            }
        }
        x21 = 0;
        loc_c57560:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 224));
        sub_c58bf4((x21 + 244), 0, sp, (x21 + 8), ((int32_t)x19), /* sret_x8= */ sret_x8);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xc574e4..0xc575ec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xc586d8 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c586d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58884;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58868:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58864;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58868;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58864;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58864:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58868;
        loc_c58884:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc586d8..0xc5888c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc5888c (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58a38;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58a1c:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58a18;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58a1c;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58a18;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58a18:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58a1c;
        loc_c58a38:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc5888c..0xc58a40: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc58a40 (436 bytes, 109 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c58a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0xaaaaaaaaaaaaaaab));
        x26 = 0xaaaaaaaaaaaaaaab;
        if ((uint64_t)((((int64_t)((x23 - x20)) >> 2) * x26)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2) * x26))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x1555555555555555;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_c58bec;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_c58bd0:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 3) * 12)));
            goto loc_c58bcc;
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2) * x26));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x27)) {
            x2 = (int64_t)((arg2 - x21));
            if (x2 < 1) goto loc_c58bd0;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21);
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 3) * 12)));
            goto loc_c58bcc;
        }
        x8 = (int64_t)((x22 + ((((int64_t)(x24) >> 2) * x26) * 12)));
        loc_c58bcc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_c58bd0;
        loc_c58bec:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc58a40..0xc58bf4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1150c2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Armor_getRtClass_0x1150c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c308) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Armor", call_1_2, &Armor_construct_0x1150cfc);
            Armor_registerClass_0x1150d98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
        }
        return x0;
        // 0x1150c2c..0x1150c94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1150cfc (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto Armor_construct_0x1150cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_Armor;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x1150cfc..0x1150d98: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1150d98 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Armor_registerClass_0x1150d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 10;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &Armor_buildSymbols_0x1150e60, 64, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1150d98..0x1150e58: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1150e60 (1644 bytes, 411 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto Armor_buildSymbols_0x1150e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x308) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("Armor", call_1_2, &Armor_construct_0x1150cfc);
            Armor_registerClass_0x1150d98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x308) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("Armor", call_3_2, &Armor_construct_0x1150cfc);
            Armor_registerClass_0x1150d98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_propertySheetPtr";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("RtWeakPtr<ArmorPropertySheet>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<ArmorPropertySheet>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_18 = "m_ownerZombiePtr";
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_12_2 = sub_161b22c(arg0, &local_30);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 32, x21);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x68746c6165685f6d;
        local_39 = 0;
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_18_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_maxHealth";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_20_1);
        sso_30 = "m_damageState";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_22_1);
        sso_30 = "m_destroyed";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_24_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x6465726f63735f6d;
        local_39 = 0;
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 53, vcall_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_armorFlagsOverride";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_30, 56, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0x1150e60..0x11514cc: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x249c370) ---
    //   [0] 0x1150c94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1150e58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1153654  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1151550  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x1151724  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11519a0  own implementation (rendered above); introduced by Armor
    //   [14] 0x1152350  own implementation (rendered above); introduced by Armor
    //   [15] 0x1152c34  own implementation (rendered above); introduced by Armor
    //   [16] 0x1153478  own implementation (rendered above); introduced by Armor
    //   [17] 0x1153650  own implementation (rendered above); introduced by Armor
    //   [18] 0x1151864  own implementation (rendered above); introduced by Armor
};
