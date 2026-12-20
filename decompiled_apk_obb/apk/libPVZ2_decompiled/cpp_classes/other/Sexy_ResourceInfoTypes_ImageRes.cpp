// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::ImageRes | VTable: 0x24e0658 (11 virtual slots) | type_info 0x24e06b0
// C++ name: Sexy::ResourceInfoTypes::ImageRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::ImageRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_ImageRes : public Sexy_ResourceInfo {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_84; // +0x84
    int32_t i32_88; // +0x88
    uint8_t u8_8c; // +0x8c
    uint8_t u8_8d; // +0x8d
    uint8_t u8_8e; // +0x8e
    uint8_t u8_8f; // +0x8f
    uint8_t u8_90; // +0x90
    uint8_t u8_91; // +0x91
    int64_t ptr_94; // +0x94
    int32_t i32_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    uint16_t u16_b8; // +0xb8
    uint16_t u16_ba; // +0xba
    uint16_t u16_bc; // +0xbc
    uint16_t u16_be; // +0xbe

    // vtable[0] @ 0x1640e58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1640d3c(this);
        // 0x1640e58..0x1640e5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1640f88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1640f88..0x1640f90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x164f574 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_ImageRes;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        return Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        // 0x164f574..0x164f5b4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f5b4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_ResourceInfoTypes_ImageRes;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f5b4..0x164f5fc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16428e4 (1216 bytes, 304 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 40));
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 32));
            if (x20 != 0) {
                auto call_6_1 = sub_150a10c();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) & 0x800)));
                    x8 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) & 0x800))));
                    x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x18))) & 0x800));
                    if (((int32_t)(this->u8_90)) != 0) {
                        *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x27) | 128)));
                        x8 = (int64_t)((((int32_t)x27) | 128));
                    }
                    *(int64_t*)((char*)(x20) + 0x50) = this->ptr_94;
                    if (((int32_t)(this->u8_8e)) != 0) {
                        *(uint8_t*)((char*)(x20) + 0x9e) = 1;
                    }
                    if (((int32_t)(this->u8_8c)) != 0) {
                        *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) | 4)));
                        x8 = (int64_t)((((int32_t)x8) | 4));
                    }
                    if (((int32_t)(this->u8_8d)) != 0) {
                        *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) | 8)));
                        x8 = (int64_t)((((int32_t)x8) | 8));
                    }
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) | 1)));
                    if (((int32_t)(this->u8_91)) != 0) {
                        *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) | 513)));
                    }
                    x8 = (int64_t)((this + 0xa0));
                    x9 = (int64_t)(*(uint8_t*)((this + 0xa0)));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1642a5c;
                    if (((uint64_t)(x9) >> 1) == 0) goto loc_1642c60;
                    loc_1642a40: // loop header
                    x21 = (int64_t)(this->ptr_8);
                    if ((((int32_t)x9) & 1) != 0) goto loc_1642a68;
                    x22 = (int64_t)((x8 + 1));
                    goto loc_1642a6c;
                }
            }
            auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_21_1);
        }
        loc_1642cac:
        return x0;
        loc_1642a5c:
        if (this->ptr_a8 != 0) goto loc_1642a40;
        loc_1642c60:
        auto vcall_48_1 = x20->vfunc_18();
        *(uint8_t*)((char*)(x20) + 0x9c) = ((int32_t)(this->u8_8f));
        x0 = (int64_t)(vcall_48_1);
        if (((int32_t)(this->u8_8f)) != 0) {
            pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 1240));
            x20->vfunc_12();
            auto call_49_3 = pthread_mutex_unlock@plt((*(int64_t*)(0x2599998) + 1240));
            x0 = (int64_t)(call_49_3);
        }
        goto loc_1642cac;
        loc_1642a68:
        x22 = (int64_t)(this->ptr_b0);
        loc_1642a6c:
        local_8 = 0;
        local_18 = 0;
        auto call_25_1 = strlen@plt(x22);
        x23 = (int64_t)(call_25_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_8 | 1));
                if (x23 != 0) goto loc_1642ac8;
                goto loc_1642ad8;
            }
            auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_29_1);
            loc_1642ac8:
            memcpy@plt(x24, x22, x23);
            loc_1642ad8:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_31_1 = sub_1640d3c();
            x21->vfunc_2(call_31_1, &local_8, 0, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((int32_t)x27) == 0) {
                auto call_34_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_1, &local_20, /* sret_x8= */ &local_8);
                auto call_34_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_34_1);
                if (((call_34_3) & 1) != 0) goto loc_1642b84;
                auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_35_1)));
                x0 = (int64_t)(call_35_2);
                if (x0 == 0) goto loc_1642b84;
                auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_36_1);
                goto loc_1642b88;
            }
            x22 = 1;
            loc_1642b98:
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 88), &local_20);
            *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(this->u16_b8));
            x9 = (int64_t)(this->u16_b8);
            if (((int32_t)x22) != 0) {
                auto call_41_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_1, &local_20, /* sret_x8= */ &local_8);
                auto call_41_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_41_1);
                if (((call_41_3) & 1) != 0) goto loc_1642c08;
                auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_42_1)));
                x0 = (int64_t)(call_42_2);
                if (x0 == 0) goto loc_1642c08;
                auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_43_1);
                goto loc_1642c0c;
            }
            x8 = (int64_t)(this->u16_ba);
            x10 = (int64_t)(((int32_t)(this->u16_ba)));
            loc_1642c2c:
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)x10);
            double fv47_1 = simd_insert_u32(std::bit_cast<float>(((int32_t)x9)), 1, ((int32_t)(((((int32_t)x22) != 0) ? ((int32_t)x10) : ((int32_t)x8)))));
            d0 = (double)(simd_add_2s(fv47_1, simd_insert_u32(std::bit_cast<float>(((int32_t)(this->u16_bc))), 1, ((int32_t)(this->u16_be))))); // 0x1642c50
            *(double*)((char*)(x20) + 0x68) = d0;
            RtWeakPtr_Reset_0x14d9154(&local_20, d0, simd_insert_u32(std::bit_cast<float>(((int32_t)(this->u16_bc))), 1, ((int32_t)(this->u16_be))));
            goto loc_1642c60;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1642b84:
        x21 = 0;
        loc_1642b88:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0x19)))) >> 3) & 0x1));
        goto loc_1642b98;
        loc_1642c08:
        x21 = 0;
        loc_1642c0c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v46_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x4c))) - ((int32_t)(this->u16_ba))))) - ((int32_t)(this->u16_be)));
        x8 = (int64_t)(this->u16_ba);
        x9 = (int64_t)(this->u16_b8);
        x10 = (int64_t)(v46_2);
        goto loc_1642c2c;
        // 0x16428e4..0x1642da4: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 71 basic blocks (8 unwind)
    }

    // vtable[9] @ 0x1649b4c (2704 bytes, 676 instructions)
    // strings: ["!ref:","Failed to load image: %s","Ref Image not found: "]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0;
        pthread_mutex_lock@plt((this->ptr_8 + 424));
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_0_2 = strlen@plt(this->ptr_40);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(this->ptr_40);
        x26 = (int64_t)((this->ptr_8 + 424));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_90 | 1));
                x24 = (int64_t)((&local_90 | 1));
                if (x21 != 0) goto loc_1649bf8;
                goto loc_1649c08;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_98 = (int64_t)(x21);
            local_a0 = (int64_t)(call_4_1);
            local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            x24 = (int64_t)((&local_90 | 1));
            loc_1649bf8:
            memcpy@plt(x23, x22, x21);
            loc_1649c08:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = strncmp@plt(((((local_90) & 1) == 0) ? x24 : local_a0), "!ref:", 5);
            x19 = (int64_t)(local_90);
            x21 = (int64_t)(((((local_90) & 1) == 0) ? x24 : local_a0));
            if (((int32_t)(call_6_1)) != 0) {
                x8 = (int64_t)(this->u8_a0);
                if (((x8) & 1) != 0) goto loc_1649c94;
                x26 = (int64_t)(((uint64_t)(x8) >> 1));
                goto loc_1649c98;
            }
            local_58 = 0;
            local_68 = 0;
            x8 = (int64_t)((((((int32_t)x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_98));
            if ((uint64_t)(x8) <= (uint64_t)(4)) goto loc_164a3c0;
            x22 = (int64_t)((x8 - 5));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_164a3c8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_58 | 1));
                if (x22 != 0) goto loc_1649fa8;
                goto loc_1649fb8;
            }
            auto call_34_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_34_1);
            loc_1649fa8:
            memcpy@plt(x23, (x21 + 5), x22);
            loc_1649fb8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            auto call_36_1 = sub_1640d3c();
            auto call_36_2 = sub_1644e7c(this->ptr_8, call_36_1, &local_58);
            x21 = (int64_t)(call_36_2);
            if (x21 != 0) {
                sub_14d90fc(&local_18, (x21 + 32));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_a8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_a8);
            if (x22 != 0) {
                auto call_58_1 = sub_14d9184((this + 24));
                auto call_58_2 = sub_14d91a0((this + 24));
                sub_14d9108(&local_18, 8198, ((int32_t)(((int32_t)(call_58_1)))), ((int32_t)(call_58_2)));
                sub_14d91c8((this + 32), &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_58_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                x23 = (int64_t)(call_58_6);
                x24 = (int64_t)(call_58_7);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_a8);
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, x22, /* sret_x8= */ &local_18);
                auto call_62_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                if (((call_62_3) & 1) == 0) {
                    auto call_63_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_63_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_63_1)));
                    x0 = (int64_t)(call_63_2);
                    if (x0 != 0) {
                        sub_14edf18(x0, &local_18, x24);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_65_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_65_2, x22, /* sret_x8= */ &local_18);
                auto call_65_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x23 = (int64_t)(call_65_2);
                if (((call_65_4) & 1) == 0) {
                    auto call_66_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_66_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_66_1)));
                    x0 = (int64_t)(call_66_2);
                    if (x0 != 0) {
                        sub_14edfb8(x0, &local_18, 2);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c((this + 40), (x21 + 24));
                x20 = 1;
                goto loc_164a350;
            }
            sub_695840("Ref Image not found: ", &local_58, /* sret_x8= */ &local_18);
            sub_1645678(this->ptr_8, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x20 = 0;
            loc_164a350:
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            if (((local_90) & 1) != 0) {
                loc_164a370:
                operator_delete@plt(local_a0);
            }
            loc_164a378:
            pthread_mutex_unlock@plt(x26);
            return ((int32_t)x20);
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_1649c94:
        x26 = (int64_t)(this->ptr_a8);
        loc_1649c98:
        local_58 = 0x100;
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_58) + 8));
        *(__int128*)(&local_70) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        local_58 = 1;
        local_68 = (int64_t)(this->ptr_30);
        sub_5afa28(((char*)(&local_58) + 32), g_data_0x1c7dc30, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        sub_164a5dc(this->ptr_8, &local_a8, &local_90, &local_58, 0);
        auto call_15_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_a8);
        x21 = (int64_t)(((char*)(&local_58) + 8));
        x22 = (int64_t)(((char*)(&local_58) + 32));
        x27 = (int64_t)((x26 != 0));
        x28 = (int64_t)(&local_58);
        if (((call_15_5) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(&local_a8);
            if (x23 != 0) {
                auto call_21_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 24));
                x22 = (int64_t)((this + 24));
                if (((call_21_1) & 1) == 0) goto loc_164a0b8;
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(x22);
                if (((int32_t)(call_22_1)) != 8196) goto loc_164a0b8;
                auto call_23_1 = sub_14d9184(x22);
                auto call_23_2 = sub_14d91a0(x22);
                sub_14d9108(&local_18, 8198, ((int32_t)(((int32_t)(call_23_1)))), ((int32_t)(call_23_2)));
                sub_14d91c8((this + 32), &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_23_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_23_7 = sub_164b06c(&local_a8);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_6, (this + 32), /* sret_x8= */ &local_18);
                auto call_23_9 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x22 = (int64_t)((this + 32));
                x23 = (int64_t)(call_23_7);
                x24 = (int64_t)(call_23_6);
                if (((call_23_9) & 1) == 0) {
                    auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_24_1)));
                    x0 = (int64_t)(call_24_2);
                    if (x0 != 0) {
                        sub_14edf18(x0, &local_18, x23);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, x22, /* sret_x8= */ &local_18);
                auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x23 = (int64_t)(call_26_2);
                if (((call_26_4) & 1) != 0) goto loc_164a0d4;
                auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_27_1)));
                x0 = (int64_t)(call_27_2);
                if (x0 == 0) goto loc_164a0d4;
                sub_14edfb8(x0, &local_18, 2);
                goto loc_164a0d4;
            }
        }
        local_54 = 0;
        local_18 = 0x100;
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_18) + 8));
        *(__int128*)(&local_38) = 0.0;
        *(__int128*)(&local_28) = 0.0;
        local_58 = (int64_t)(((int32_t)(local_18)));
        sub_14d91c8(x21, ((char*)(&local_18) + 8));
        *(__int128*)((x28 + 16)) = *(__int128*)(((char*)(&local_18) + 16));
        x23 = (int64_t)(((char*)(&local_18) + 8));
        if (((local_78) & 1) == 0) {
            local_78 = 0;
        } else {
            *(uint8_t*)(local_88) = 0;
            local_80 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)(((char*)(&local_18) + 32)) = 0;
        *(int64_t*)((char*)(((char*)(&local_18) + 32)) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(((char*)(&local_18) + 32)) + 0x10);
        *(__int128*)(x22) = *(__int128*)(((char*)(&local_18) + 32));
        *(int64_t*)((char*)(((char*)(&local_18) + 32)) + 0x10) = 0;
        RtWeakPtr_Reset_0x14d9154(x23, /* sret_x8= */ ((char*)(&local_18) + 32));
        sub_14d90fc(&local_18, (this + 24));
        sub_14d91c8(x21, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_68 = (int64_t)(this->ptr_30);
        sub_5afa28(x22, g_data_0x1c7dc30, 0);
        if (x26 != 0) {
            d0 = (double)(simd_insert_u32(std::bit_cast<float>(((int32_t)(this->u16_bc))), 1, ((int32_t)(this->u16_be))));
        } else {
            s0 = (float)(0.0f);
        }
        *(double*)(&local_70) = d0;
        sub_164a5dc(this->ptr_8, &local_a8, &local_90, &local_58, &local_54);
        auto call_39_2 = sub_15441f4(&local_a8);
        x22 = (int64_t)(call_39_2);
        if (x22 != 0) {
            auto call_40_1 = sub_150a10c();
            auto vcall_40_2 = x22->vfunc_4(call_40_1);
            if (((vcall_40_2) & 1) != 0) {
                sub_14d90fc(&local_18, &local_a8);
                sub_14d91c8((this + 32), &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                this->vfunc_7() /* Sexy::ResourceInfoTypes::ImageRes::vfunc_7 */;
                goto loc_164a104;
            }
        }
        sub_14d5764("Failed to load image: %s", ((((local_90) & 1) == 0) ? x24 : local_a0), /* sret_x8= */ &local_18);
        sub_1645678(this->ptr_8, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = 0;
        loc_164a108:
        sub_15488f0(&local_a8, 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_Reset_0x14d9154(x21);
        if (((local_90) & 1) == 0) {
            goto loc_164a378;
        }
        goto loc_164a370;
        loc_164a0b8:
        sub_14d90fc(&local_18, &local_a8);
        sub_14d91c8((this + 32), &local_18);
        loc_164a0d4:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_46_2 = sub_15441f4(&local_a8);
        sub_14d90fc(&local_18, (call_46_2 + 16));
        sub_14d91c8((this + 40), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_164a104:
        x20 = 1;
        goto loc_164a108;
        loc_164a3c0:
        throw_length_error_0x6aab58(&local_58);
        loc_164a3c8:
        throw_length_error_0x5ac64c(&local_58);
        // 0x1649b4c..0x164a5dc: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 144 basic blocks (40 unwind)
    }

    // vtable[10] @ 0x16467fc (2420 bytes, 605 instructions)
    // strings: ["a4r4g4b4","nobits","a8r8g8b8","dither16","cubemap","volumemap","notrirep","atlas","x","y","variant","rows","cols","parent","ax","ay","aw","ah","Invalid CubeMap definition; must have 6 cells (check rows & cols values).","Invalid VolumeMap definition; must have a pow2 cell count (check rows & cols values)."]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "a4r4g4b4", 8);
        auto call_0_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_0_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_0_2)), 0);
        this->u8_8c = ((int32_t)((((int32_t)(call_0_3)) & 1)));
        x19 = (int64_t)(this);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "nobits", 6);
        auto call_2_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_2_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_2_2)), 0);
        this->u8_8f = ((int32_t)((((int32_t)(call_2_3)) & 1)));
        x8 = (int64_t)((((int32_t)(call_2_3)) & 1));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
            x8 = (int64_t)(this->u8_8f);
        }
        if (((int32_t)x8) != 0) {
            auto call_5_1 = sub_14e5368(*(int64_t*)((char*)(this->ptr_8) + 0x1a0));
            if (((call_5_1) & 1) == 0) {
                this->u8_8f = 0;
            }
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "a8r8g8b8", 8);
        auto call_7_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_7_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_7_2)), 0);
        this->u8_8d = ((int32_t)((((int32_t)(call_7_3)) & 1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "dither16", 8);
        auto call_9_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_9_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_9_2)), 0);
        this->u8_8e = ((int32_t)((((int32_t)(call_9_3)) & 1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "cubemap", 7);
        auto call_11_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_11_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_11_2)), 0);
        x20 = (int64_t)(((int32_t)(call_11_3)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "volumemap", 9);
        auto call_13_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_13_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_13_2)), 0);
        x21 = (int64_t)(((int32_t)(call_13_3)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "notrirep", 8);
        auto call_15_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_15_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_15_2)), 0);
        this->u8_90 = ((int32_t)((((int32_t)(call_15_3)) & 1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "atlas", 5);
        auto call_17_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_17_3 = sub_14fc654(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_17_2)), 0);
        this->u8_91 = ((int32_t)((((int32_t)(call_17_3)) & 1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        this->ptr_84 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "x", 1);
        auto call_19_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_19_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_19_2)), 0x7fffffff);
        x22 = (int64_t)(((int32_t)(call_19_3)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)x22) != 0x7fffffff) {
            this->i32_84 = ((int32_t)x22);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        sub_5afa28(&local_50, "y", 1);
        auto call_23_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_50);
        auto call_23_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_23_2)), 0x7fffffff);
        x22 = (int64_t)(((int32_t)(call_23_3)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((int32_t)x22) != 0x7fffffff) {
            this->i32_88 = ((int32_t)x22);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5afa28(&local_30, "variant", 7);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        auto call_27_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
        sub_14fd924(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_27_2)), &local_18, /* sret_x8= */ &local_50);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5afa28(&local_30, "rows", 4);
        auto call_31_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
        auto call_31_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_31_2)), 1);
        this->i32_94 = ((int32_t)(call_31_3));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5afa28(&local_30, "cols", 4);
        auto call_33_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
        auto call_33_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_33_2)), 1);
        this->i32_98 = ((int32_t)(call_33_3));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        this->ptr_b8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5afa28(&local_18, "parent", 6);
        local_0 = 0;
        local_10 = 0;
        auto call_35_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_18);
        sub_14fd924(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_35_2)), sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)((this + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(this->ptr_b0) = 0;
            this->ptr_a8 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(__int128*)(x22) = *(__int128*)(&local_30);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if (((local_0) & 1) == 0) {
            if (((local_18) & 1) != 0) goto loc_1646da0;
            loc_1646d7c: // loop header
            x8 = (int64_t)(*(uint8_t*)(x22));
            if (((x8) & 1) != 0) goto loc_1646db0;
            loc_1646d84: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1646db8;
            goto loc_1646f08;
        }
        operator_delete@plt(local_10);
        if (((local_18) & 1) == 0) goto loc_1646d7c;
        loc_1646da0:
        operator_delete@plt(local_28);
        x8 = (int64_t)(*(uint8_t*)(x22));
        if (((x8) & 1) == 0) goto loc_1646d84;
        loc_1646db0:
        if (this->ptr_a8 != 0) {
            loc_1646db8:
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, "ax", 2);
            auto call_46_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
            auto call_46_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_46_2)), 0);
            this->u16_b8 = ((int32_t)(call_46_3));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, "ay", 2);
            auto call_48_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
            auto call_48_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_48_2)), 0);
            this->u16_ba = ((int32_t)(call_48_3));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, "aw", 2);
            auto call_50_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
            auto call_50_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_50_2)), 0);
            this->u16_bc = ((int32_t)(call_50_3));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, "ah", 2);
            auto call_52_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), &local_30);
            auto call_52_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_52_2)), 0);
            this->u16_be = ((int32_t)(call_52_3));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        loc_1646f08:
        if ((((int32_t)x20) & 1) != 0) {
            if (((int32_t)((((int32_t)(this->i32_98)) * ((int32_t)(this->i32_94))))) == 6) goto loc_1646ff4;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_56_1 = operator_new@plt(80);
            *(__int128*)(&local_30) = *(__int128*)(&"Q") /* rodata 0x1c55230: i32x4={81, 0, 73, 0} */;
            memcpy@plt(call_56_1, "Invalid CubeMap definition; must have 6 cells (check rows & cols values).", 73);
            *(uint8_t*)((char*)(call_56_1) + 0x49) = 0;
            sub_1645678(this->ptr_8, &local_30);
            goto loc_1646fd4;
        }
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((((int32_t)(this->i32_98)) * ((int32_t)(this->i32_94))));
            if (((int32_t)(x8)) != 0) {
                if ((((int32_t)((((int32_t)x8) - 1))) & ((int32_t)x8)) == 0) goto loc_1646ff4;
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            auto call_60_1 = operator_new@plt(96);
            *(__int128*)(&local_30) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_60_1, "Invalid VolumeMap definition; must have a pow2 cell count (check rows & cols values).", 85);
            *(uint8_t*)((char*)(call_60_1) + 0x55) = 0;
            sub_1645678(this->ptr_8, &local_30);
            loc_1646fd4:
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x19 = 0;
            if (((local_50) & 1) == 0) goto loc_1647008;
            goto loc_1647000;
        }
        loc_1646ff4:
        x19 = 1;
        if (((local_50) & 1) != 0) {
            loc_1647000:
            operator_delete@plt(local_60);
        }
        loc_1647008:
        return ((int32_t)x19);
        // 0x16467fc..0x1647170: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 124 basic blocks (38 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cfba4 (376 bytes, 94 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (((int32_t)(v0_1)) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg0 + 4));
            do {
                auto v2_1 = *(int32_t*)((char*)((((((int32_t)x8) & 1) != 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10))) + (x22 << 2));
                x21 = (int64_t)(v2_1);
                if ((uint64_t)(((int32_t)(x21))) <= (uint64_t)(127)) {
                    auto call_3_1 = sub_6363d8(sret_x8, ((int32_t)x21));
                    x0 = (int64_t)(call_3_1);
                } else {
                    if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(2047)) {
                        sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 6))) | 192));
                        auto call_5_2 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                        x0 = (int64_t)(call_5_2);
                    } else {
                        x8 = (int64_t)(((uint32_t)(((int32_t)x21)) >> 16));
                        if (((int32_t)(x8)) == 0) {
                            sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 12))) | 224));
                            sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                            auto call_7_3 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                            x0 = (int64_t)(call_7_3);
                        } else {
                            if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(16)) {
                                sub_6363d8(sret_x8, (((int32_t)(((uint32_t)(((int32_t)x21)) >> 18))) | 240));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 12) & 0x3fULL)));
                                sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | (((uint32_t)(((int32_t)x21)) >> 6) & 0x3fULL)));
                                auto call_9_4 = sub_6363d8(sret_x8, (((uint32_t)(128) & ~0x3fULL) | ((uint32_t)(((int32_t)x21)) & 0x3fULL)));
                                x0 = (int64_t)(call_9_4);
                            }
                        }
                    }
                }
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                x8 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v10_1)))));
        }
        return x0;
        // 0x14cfba4..0x14cfd1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14d9294 (2492 bytes, 623 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d))) != 0) {
            auto call_1_1 = sub_14f8694(arg1, &local_40, 1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_40);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) goto loc_14d936c;
            if (((int32_t)x8) == 3) goto loc_14d93ac;
            if (((int32_t)x8) != 0) goto loc_14d9ab4;
            local_40 = 0;
            if (*(int64_t*)(arg0) != 0) {
                RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
            }
            *(int64_t*)(arg0) = 0;
            local_40 = 0;
            auto call_6_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            x0 = (int64_t)(call_6_1);
            goto loc_14d9ab4;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            if ((x21 & (1ULL << 63)) != 0) goto loc_14d969c;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_40);
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                auto call_10_1 = RtObjectIdMgr_GetTable_0x14f31a4(x21, (((uint64_t)(x8) >> 49) & 0x3fff));
                x0 = (int64_t)(call_10_1);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x21 = (int64_t)(call_11_1);
                    goto loc_14d95a4;
                }
            }
            x21 = 0;
            loc_14d95a4:
            RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            if (x21 != 0) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
                if (((int32_t)(x21)) == -1) {
                    auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_36_1, ((int32_t)x21));
                    auto call_36_3 = sub_14eca68();
                    if (((call_36_3) & 1) == 0) goto loc_14d97bc;
                }
                local_40 = 2;
                sub_14f8794(arg1, &local_40, 1);
                auto call_37_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_37_2, ((int32_t)x21));
                auto call_37_4 = sub_14eca78();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
                x21 = (int64_t)(call_37_4);
                if (x8 == 0) {
                    auto call_38_1 = operator_new@plt(160);
                    *(int64_t*)((char*)(call_38_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
                    *(int64_t*)((call_38_1 + 0x8)) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x30) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x38) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x68) = (call_38_1 + 104);
                    *(int64_t*)((char*)(call_38_1) + 0x70) = (call_38_1 + 104);
                    *(int64_t*)((char*)(x22) + 0x8d0) = call_38_1;
                    *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x80) = 0;
                    *(int64_t*)(call_38_1) = (call_38_1 + 0x8);
                    *(int64_t*)(&g_data_0x25998c8) = call_38_1;
                    x8 = (int64_t)(call_38_1);
                }
                x9 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)(x9)) == 0) goto loc_14d973c;
                auto v40_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v40_1);
                x9 = (int64_t)((v40_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d97d8;
                goto loc_14d97dc;
            }
        }
        local_40 = 0;
        loc_14d9820:
        auto call_59_1 = sub_14f8794(arg1);
        x0 = (int64_t)(call_59_1);
        loc_14d9ab4:
        return x0;
        loc_14d936c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((int32_t)((((int32_t)x8) & 255))) == 1) {
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_13_1, -1);
            sub_5ba964(&local_40, ".", 1);
            x21 = (int64_t)(call_13_2);
        } else {
            sub_14f9248(arg1, &local_40);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            sub_14d9c50(&local_28, &local_40);
            auto call_22_4 = sub_14f31d8(call_22_2, &local_28);
            sub_14d9e14(&local_28);
            x21 = (int64_t)(call_22_4);
        }
        auto call_23_1 = sub_14f8950(arg1);
        auto call_23_2 = sub_14f8950(arg1);
        sub_14f8694(arg1, &local_28, 4);
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_23_1)))));
        local_30 = (int64_t)(((int32_t)(local_28)));
        x8 = (int64_t)(local_28);
        x22 = (int64_t)(((int32_t)(call_23_1)));
        x23 = (int64_t)(((int32_t)(call_23_2)));
        if (x21 != 0) {
            if (((int32_t)((((int32_t)((((int32_t)x23) | ((int32_t)x22)))) | ((int32_t)x8)))) != 0) {
                sub_14ee494(x21, &local_28, /* sret_x8= */ &local_18);
                if (*(int64_t*)(arg0) != 0) {
                    RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
                }
                *(int64_t*)(arg0) = local_18;
                local_18 = 0;
                auto call_27_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
                x0 = (int64_t)(call_27_1);
                goto loc_14d958c;
            }
        }
        local_18 = 0;
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = 0;
        local_18 = 0;
        auto call_30_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
        x0 = (int64_t)(call_30_1);
        loc_14d958c:
        if (((local_40) & 1) != 0) {
            loc_14d9594:
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_14d9ab4;
        loc_14d93ac:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_14f9248(arg1, &local_40);
        sub_14f9248(arg1, &local_28);
        x8 = (int64_t)(local_40);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 1) {
            auto call_15_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_40 | 4) : local_50), ".", 1);
            if (((int32_t)(call_15_1)) == 0) goto loc_14d9748;
        }
        sub_14d9c50(&local_18, &local_40);
        sub_14d9c50(&local_8, &local_28);
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, ((local_8 | (local_18 << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_0;
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        sub_14d9e14(&local_8);
        loc_14d9480: // loop header
        auto call_19_1 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_19_1);
        if (((local_28) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_20_1);
            if (((local_40) & 1) != 0) goto loc_14d9594;
            goto loc_14d9ab4;
        }
        goto loc_14d958c;
        loc_14d969c:
        local_40 = (int64_t)(((int32_t)((((uint64_t)(x21) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x22 = (int64_t)((((uint64_t)(x21) >> 31) & 0x7fffffff));
        if (x0 == 0) {
            auto call_44_1 = operator_new@plt(160);
            *(int64_t*)((call_44_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x30) = (call_44_1 + 48);
            *(int64_t*)((char*)(call_44_1) + 0x38) = (call_44_1 + 48);
            *(int64_t*)(call_44_1) = (call_44_1 + 0x8);
            *(int64_t*)((char*)(call_44_1) + 0x68) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x70) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_44_1;
            *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_44_1;
            x0 = (int64_t)(call_44_1);
        }
        if (((int32_t)x22) != 0) {
            auto v46_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x22) - 1))))) << 3));
            *(int32_t*)((char*)(v46_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v46_1) + 0x30))) + 1)));
            x8 = (int64_t)(v46_1);
            x9 = (int64_t)((v46_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9734;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d987c;
        }
        if (x0 != 0) {
        } else {
            auto call_60_1 = operator_new@plt(160);
            *(int64_t*)((call_60_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x30) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x38) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x68) = (call_60_1 + 104);
            *(int64_t*)((char*)(call_60_1) + 0x70) = (call_60_1 + 104);
            *(int64_t*)(call_60_1) = (call_60_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x80) = 0;
            x0 = (int64_t)(call_60_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d987c:
        local_48 = (int64_t)(x8);
        local_28 = (int64_t)(((int32_t)((((int32_t)x21) & 0x7fffffff))));
        x21 = (int64_t)((((int32_t)x21) & 0x7fffffff));
        if (x0 == 0) {
            auto call_63_1 = operator_new@plt(160);
            *(int64_t*)((call_63_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x30) = (call_63_1 + 48);
            *(int64_t*)((char*)(call_63_1) + 0x38) = (call_63_1 + 48);
            *(int64_t*)(call_63_1) = (call_63_1 + 0x8);
            *(int64_t*)((char*)(call_63_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x68) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x70) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_63_1;
            *(int64_t*)((char*)(call_63_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_63_1;
            x0 = (int64_t)(call_63_1);
        }
        if (((int32_t)x21) != 0) {
            auto v65_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v65_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v65_1) + 0x30))) + 1)));
            x8 = (int64_t)(v65_1);
            x9 = (int64_t)((v65_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9910;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d9968;
        }
        if (x0 != 0) {
        } else {
            auto call_70_1 = operator_new@plt(160);
            *(int64_t*)((call_70_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x30) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x38) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x68) = (call_70_1 + 104);
            *(int64_t*)((char*)(call_70_1) + 0x70) = (call_70_1 + 104);
            *(int64_t*)(call_70_1) = (call_70_1 + 0x8);
            *(int64_t*)((char*)(call_70_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x28) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x80) = 0;
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d9968:
        local_30 = (int64_t)(x8);
        local_18 = 3;
        sub_14f8794(arg1, &local_18, 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_73_1 = operator_new@plt(160);
            *(int64_t*)((call_73_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x30) = (call_73_1 + 48);
            *(int64_t*)((char*)(call_73_1) + 0x38) = (call_73_1 + 48);
            *(int64_t*)(call_73_1) = (call_73_1 + 0x8);
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x68) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x70) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_73_1;
            x0 = (int64_t)(call_73_1);
        }
        x8 = (int64_t)(local_40);
        if (((int32_t)(x8)) != 0) {
            auto v75_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v75_1);
            x9 = (int64_t)((v75_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a08;
            goto loc_14d9a0c;
        }
        loc_14d9a0c:
        sub_14f9b50(arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_80_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_80_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
            *(int64_t*)((call_80_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x30) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x38) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x68) = (call_80_1 + 104);
            *(int64_t*)((char*)(call_80_1) + 0x70) = (call_80_1 + 104);
            *(int64_t*)((char*)(x20) + 0x8d0) = call_80_1;
            *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x80) = 0;
            *(int64_t*)(call_80_1) = (call_80_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_80_1;
            x0 = (int64_t)(call_80_1);
        }
        x8 = (int64_t)(local_28);
        if (((int32_t)(x8)) != 0) {
            auto v82_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v82_1);
            x9 = (int64_t)((v82_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a98;
            goto loc_14d9a9c;
        }
        loc_14d9a9c:
        sub_14f9b50(arg1);
        sub_14d9e14(&local_28);
        auto call_86_3 = sub_14d9e14(&local_40);
        x0 = (int64_t)(call_86_3);
        goto loc_14d9ab4;
        loc_14d9734:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d987c;
        loc_14d973c:
        loc_14d97dc:
        sub_14f9b50(arg1);
        loc_14d97e4:
        auto call_58_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_58_2 = sub_14d9fb0(call_58_1, arg0);
        sub_14f8824(arg1, ((int32_t)(call_58_2)));
        sub_14f8824(arg1, ((int32_t)(((uint64_t)(call_58_2) >> 32))));
        local_40 = (int64_t)(((int32_t)(x1)));
        goto loc_14d9820;
        loc_14d9748:
        auto call_52_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_52_1, -1);
        sub_14d9c50(&local_18, &local_28);
        auto call_52_4 = sub_14eca78(call_52_2);
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, ((local_18 | (*(int32_t*)(call_52_4) << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_8;
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, 0);
        goto loc_14d9480;
        loc_14d97bc:
        local_40 = 1;
        sub_14f8794(arg1, &local_40, 1);
        goto loc_14d97e4;
        loc_14d97d8:
        goto loc_14d97dc;
        loc_14d9910:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9968;
        loc_14d9a08:
        goto loc_14d9a0c;
        loc_14d9a98:
        goto loc_14d9a9c;
        // 0x14d9294..0x14d9c50: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 119 basic blocks (18 unwind)
    }

    // helper @ 0x14d9c50 (452 bytes, 113 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x0 != 0) {
            if (x20 == 0) goto loc_14d9cfc;
            loc_14d9c88: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 0) goto loc_14d9db8;
            auto call_3_1 = sub_14d84fc(x0, x20);
            *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1)));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1));
            if (x0 != 0) goto loc_14d9d04;
            goto loc_14d9dc4;
        }
        auto call_5_1 = operator_new@plt(160);
        *(int64_t*)((call_5_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = (call_5_1 + 48);
        *(int64_t*)((char*)(call_5_1) + 0x38) = (call_5_1 + 48);
        *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
        *(int64_t*)((char*)(call_5_1) + 0x68) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x70) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_5_1;
        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_5_1;
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) goto loc_14d9c88;
        loc_14d9cfc:
        *(int32_t*)(arg0) = ((int32_t)x20);
        if (x0 != 0) {
            loc_14d9d04: // loop header
            if (((int32_t)x20) != 0) {
                loc_14d9d08: // loop header
                auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                *(int32_t*)((char*)(v8_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v8_1) + 0x30))) + 1)));
            }
            loc_14d9d20: // loop header
            if (x0 != 0) {
                if (((int32_t)x20) == 0) goto loc_14d9d94;
                loc_14d9d28: // loop header
                auto v11_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                x8 = (int64_t)(v11_1);
                x9 = (int64_t)((v11_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9da0;
                x8 = (int64_t)((x9 + 4));
                goto loc_14d9da4;
            }
            auto call_13_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_13_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((call_13_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x38) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x68) = (call_13_1 + 104);
            *(int64_t*)((char*)(call_13_1) + 0x70) = (call_13_1 + 104);
            *(int64_t*)(&g_data_0x25998d0) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x80) = 0;
            *(int64_t*)(call_13_1) = (call_13_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_13_1;
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x20) != 0) goto loc_14d9d28;
            loc_14d9d94:
            x8 = (int64_t)(g_data_0x1c48058);
            loc_14d9da4:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            return x0;
        }
        loc_14d9dc4:
        auto call_18_1 = operator_new@plt(160);
        *(int64_t*)((call_18_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x30) = (call_18_1 + 48);
        *(int64_t*)((char*)(call_18_1) + 0x38) = (call_18_1 + 48);
        *(int64_t*)(call_18_1) = (call_18_1 + 0x8);
        *(int64_t*)((char*)(call_18_1) + 0x68) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x70) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_18_1;
        *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_18_1;
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x20) != 0) goto loc_14d9d08;
        goto loc_14d9d20;
        loc_14d9da0:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9da4;
        loc_14d9db8:
        *(int32_t*)(arg0) = 0;
        x20 = 0;
        if (x0 != 0) goto loc_14d9d04;
        goto loc_14d9dc4;
        // 0x14d9c50..0x14d9e14: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d9e14 (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 0) goto loc_14d9ea8;
            goto loc_14d9f44;
        }
        auto call_3_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((call_3_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x30) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x38) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x68) = (call_3_1 + 104);
        *(int64_t*)((char*)(call_3_1) + 0x70) = (call_3_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x80) = 0;
        *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x8)) != 0) {
            loc_14d9ea8:
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            *(int32_t*)((char*)(v4_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v4_1) + 0x30))) - 1)));
            x22 = (int64_t)(v4_1);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x30))) - 1) == 0) {
                x23 = (int64_t)((x22 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                auto call_8_1 = sub_14dec5c(x20, sp);
                x0 = (int64_t)(call_8_1);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                *(int32_t*)(x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                }
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
                *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                *(int64_t*)(x22) = (x20 + 48);
                *(int64_t*)((char*)(x22) + 0x8) = x22;
                *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                *(int64_t*)((char*)(x20) + 0x38) = x22;
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = x22;
            }
        }
        loc_14d9f44:
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1c48058;
        return x0;
        // 0x14d9e14..0x14d9f80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14d9fb0 (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, (((uint64_t)(x8) >> 49) & 0x3fff));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee3c4(x0, sp);
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)((x1 & 0xffffffff));
                goto loc_14da010;
            }
        }
        x19 = 0;
        x20 = 0;
        loc_14da010:
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        return x19;
        // 0x14d9fb0..0x14da06c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14da06c (1752 bytes, 438 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14da06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x20) != 0) {
            if ((x24 & (1ULL << 63)) != 0) goto loc_14da120;
            x3 = (int64_t)((((uint64_t)(x24) >> 49) & 0x3fff));
            x8 = -1;
            if ((((int32_t)x2) & 1) == 0) goto loc_14da164;
            if (((int32_t)x3) != ((int32_t)x8)) goto loc_14da178;
            auto v4_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
            sub_14d5764("RTID(:%d.%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v4_1, /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_14da2bc;
            *(uint16_t*)(arg1) = 0;
            goto loc_14da2c8;
        }
        auto call_6_1 = sub_5afa28(arg1, "RTID(0)", 7);
        x0 = (int64_t)(call_6_1);
        loc_14da6a8:
        return x0;
        loc_14da120:
        local_18 = (int64_t)(((int32_t)((((uint64_t)(x24) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x21 = (int64_t)((((uint64_t)(x24) >> 31) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x21) == 0) goto loc_14da2a8;
            loc_14da138: // loop header
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v9_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v9_1) + 0x30))) + 1)));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)((v9_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da2b4;
            x8 = (int64_t)((x9 + 4));
            goto loc_14da360;
        }
        auto call_20_1 = operator_new@plt(160);
        *(int64_t*)((call_20_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x30) = (call_20_1 + 48);
        *(int64_t*)((char*)(call_20_1) + 0x38) = (call_20_1 + 48);
        *(int64_t*)(call_20_1) = (call_20_1 + 0x8);
        *(int64_t*)((char*)(call_20_1) + 0x68) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x70) = (call_20_1 + 104);
        *(int64_t*)((char*)(call_20_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_20_1;
        *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_20_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_20_1;
        x0 = (int64_t)(call_20_1);
        if (((int32_t)x21) != 0) goto loc_14da138;
        loc_14da2a8:
        if (x0 != 0) {
        } else {
            auto call_30_1 = operator_new@plt(160);
            *(int64_t*)((call_30_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x38) = (call_30_1 + 48);
            *(int64_t*)((char*)(call_30_1) + 0x68) = (call_30_1 + 104);
            *(int64_t*)((char*)(call_30_1) + 0x70) = (call_30_1 + 104);
            *(int64_t*)(call_30_1) = (call_30_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_30_1;
            *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x80) = 0;
            x0 = (int64_t)(call_30_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14da360:
        local_0 = (int64_t)(((int32_t)((((int32_t)x24) & 0x7fffffff))));
        x24 = (int64_t)((((int32_t)x24) & 0x7fffffff));
        if (x0 != 0) {
            if (((int32_t)x24) == 0) goto loc_14da470;
            loc_14da374: // loop header
            auto v34_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
            *(int32_t*)((char*)(v34_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v34_1) + 0x30))) + 1)));
            x8 = (int64_t)(v34_1);
            x9 = (int64_t)((v34_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da4d4;
            if (x0 != 0) goto loc_14da4e0;
            loc_14da3a4: // loop header
            auto call_36_1 = operator_new@plt(160);
            *(int64_t*)((call_36_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = (call_36_1 + 48);
            *(int64_t*)((char*)(call_36_1) + 0x38) = (call_36_1 + 48);
            *(int64_t*)(call_36_1) = (call_36_1 + 0x8);
            *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x68) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x70) = (call_36_1 + 104);
            *(int64_t*)((char*)(call_36_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x18) = 0;
            *(int64_t*)((char*)(x22) + 0x8d0) = call_36_1;
            *(int64_t*)((char*)(call_36_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_36_1;
            x0 = (int64_t)(call_36_1);
            if (((int32_t)x24) != 0) goto loc_14da4e4;
            loc_14da3f0: // loop header
            x20 = (int64_t)(g_data_0x1c48058);
            if (x0 == 0) goto loc_14da518;
            loc_14da3fc: // loop header
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) == 0) goto loc_14da568;
            loc_14da404: // loop header
            auto v39_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            x8 = (int64_t)(v39_1);
            x9 = (int64_t)((v39_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da508;
            goto loc_14da570;
        }
        auto call_41_1 = operator_new@plt(160);
        *(int64_t*)((call_41_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x30) = (call_41_1 + 48);
        *(int64_t*)((char*)(call_41_1) + 0x38) = (call_41_1 + 48);
        *(int64_t*)(call_41_1) = (call_41_1 + 0x8);
        *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x68) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x70) = (call_41_1 + 104);
        *(int64_t*)((char*)(call_41_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x18) = 0;
        *(int64_t*)((char*)(x22) + 0x8d0) = call_41_1;
        *(int64_t*)((char*)(call_41_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_41_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_41_1;
        x0 = (int64_t)(call_41_1);
        if (((int32_t)x24) != 0) goto loc_14da374;
        loc_14da470:
        x20 = (int64_t)(g_data_0x1c48058);
        if (x0 == 0) {
            auto call_43_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_43_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x18) = 0;
            *(int64_t*)((call_43_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x38) = (call_43_1 + 48);
            *(int64_t*)((char*)(call_43_1) + 0x68) = (call_43_1 + 104);
            *(int64_t*)((char*)(call_43_1) + 0x70) = (call_43_1 + 104);
            *(int64_t*)((char*)(x22) + 0x8d0) = call_43_1;
            *(int64_t*)((char*)(call_43_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_43_1;
            *(int64_t*)(call_43_1) = (call_43_1 + 0x8);
            x0 = (int64_t)(call_43_1);
            x24 = (int64_t)(&local_30);
            if (((int32_t)x21) != 0) goto loc_14da404;
            goto loc_14da568;
        }
        loc_14da4d8:
        if (x0 == 0) goto loc_14da3a4;
        loc_14da4e0:
        if (((int32_t)x24) == 0) goto loc_14da3f0;
        loc_14da4e4:
        auto v48_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x24) - 1))))) << 3));
        x8 = (int64_t)(v48_1);
        x9 = (int64_t)((v48_1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
            x20 = (int64_t)((x9 + 4));
            if (x0 != 0) goto loc_14da3fc;
            goto loc_14da518;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x0 != 0) goto loc_14da3fc;
        loc_14da518:
        auto call_53_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_53_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x18) = 0;
        *(int64_t*)((call_53_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x30) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x38) = (call_53_1 + 48);
        *(int64_t*)((char*)(call_53_1) + 0x68) = (call_53_1 + 104);
        *(int64_t*)((char*)(call_53_1) + 0x70) = (call_53_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_53_1;
        *(int64_t*)((char*)(call_53_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_53_1) + 0x80) = 0;
        *(int64_t*)(call_53_1) = (call_53_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_53_1;
        x0 = (int64_t)(call_53_1);
        x24 = (int64_t)(&local_30);
        if (((int32_t)x21) != 0) goto loc_14da404;
        loc_14da568:
        loc_14da570:
        sub_14d5764("RTID(%ls@%ls)", x20, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(x24);
        sub_14d9e14(sp);
        auto call_58_3 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_58_3);
        goto loc_14da6a8;
        loc_14da164:
        if (((int32_t)x3) == ((int32_t)x8)) {
            x22 = (int64_t)(".");
        } else {
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetTable_0x14f31a4(call_15_1, (((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
            auto call_15_3 = sub_14eca78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x21 = (int64_t)(call_15_3);
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(160);
                *(int64_t*)((char*)(call_16_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((call_16_1 + 0x8)) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x38) = (call_16_1 + 48);
                *(int64_t*)((char*)(call_16_1) + 0x68) = (call_16_1 + 104);
                *(int64_t*)((char*)(call_16_1) + 0x70) = (call_16_1 + 104);
                *(int64_t*)((char*)(x22) + 0x8d0) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x80) = 0;
                *(int64_t*)(call_16_1) = (call_16_1 + 0x8);
                *(int64_t*)(&g_data_0x25998c8) = call_16_1;
                x8 = (int64_t)(call_16_1);
            }
            x9 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x9)) != 0) {
                auto v18_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v18_1);
                x9 = (int64_t)((v18_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14da5d0;
                x22 = (int64_t)((x9 + 4));
                goto loc_14da5d4;
            }
            x22 = (int64_t)(g_data_0x1c48058);
        }
        loc_14da5d4:
        auto call_60_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_60_2 = sub_14d9fb0(call_60_1, arg0);
        local_0 = 0;
        local_10 = 0;
        auto call_60_3 = wcslen@plt(x22);
        sub_5b5b84(sp, x22, call_60_3);
        sub_14cfd64(sp, /* sret_x8= */ &local_18);
        sub_14d5764("RTID(%d.%d.%08x@%s)", ((uint64_t)(call_60_2) >> 32), ((int32_t)(call_60_2)), ((int32_t)(x1)), ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_63_1 = sub_5c4644(arg1, 0);
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        local_30 = 0;
        local_40 = 0;
        x0 = (int64_t)(call_63_1);
        if (((local_18) & 1) != 0) {
            auto call_64_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_64_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_66_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_66_1);
        }
        goto loc_14da6a8;
        loc_14da178:
        auto v13_1 = (((int32_t)(((uint64_t)(x24) >> ((((uint64_t)((x24 & 0x1000000000000)) >> 45) | 16) & 63)))) & ((int32_t)((((x24 & 0x1000000000000) != 0) ? 0xffffff : (~0)))));
        sub_14d5764("RTID(:%d.%d@%d)", (((int32_t)((((x24 & 0x1000000000000) == 0) ? 0xffff : 0xffffff))) & ((int32_t)x24)), v13_1, /* sret_x8= */ &local_30);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(uint16_t*)(arg1) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_27_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_27_1);
        loc_14da2f0:
        *(int64_t*)((char*)(arg1) + 0x10) = local_40;
        *(__int128*)(arg1) = *(__int128*)(&local_30);
        goto loc_14da6a8;
        loc_14da2b4:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da360;
        loc_14da2bc:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        loc_14da2c8:
        auto call_25_1 = sub_5c4644(arg1, 0);
        x0 = (int64_t)(call_25_1);
        goto loc_14da2f0;
        loc_14da4d4:
        goto loc_14da4d8;
        loc_14da508:
        goto loc_14da570;
        loc_14da5d0:
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14da5d4;
        // 0x14da06c..0x14da744: 438 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (4 unwind)
    }

    // helper @ 0x14dc4c0 (352 bytes, 88 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dc4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = wcslen@plt(arg0);
            x21 = (int64_t)(call_1_1);
            if (((int32_t)(x21)) != 0) {
                local_8 = 0;
                local_10 = 0;
                x8 = (int64_t)((((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4) - arg0));
                x24 = (int64_t)(((arg0 + ((int64_t)((x21 << 32)) >> 30)) + 4));
                if (x8 == 0) goto loc_14dc590;
                if ((x8 & (1ULL << 63)) != 0) goto loc_14dc5f8;
                auto call_4_1 = operator_new@plt(((int64_t)(x8) >> 2));
                local_10 = (int64_t)((call_4_1 + ((int64_t)(x8) >> 2)));
                x20 = (int64_t)(call_4_1);
                if (x24 == arg0) goto loc_14dc5a8;
                x8 = (int64_t)(((((int32_t)(x21)) << 2) + 4));
                do {
                    *(uint8_t*)(x20) = ((int32_t)(*(int32_t*)(x19)));
                    x8 = (int64_t)((x8 - 4));
                    x19 = (int64_t)((x19 + 0x4));
                    x20 = (int64_t)((local_8 + 1));
                } while (x8 != 0);
                auto call_7_1 = strtol@plt(x20, 0, 10);
                x19 = (int64_t)(call_7_1);
                if (x20 != 0) goto loc_14dc5bc;
                goto loc_14dc5c8;
            }
            x19 = 0;
        }
        loc_14dc5c8:
        return ((int32_t)x19);
        loc_14dc590:
        auto call_10_1 = strtol@plt(0, 0, 10);
        x19 = (int64_t)(call_10_1);
        goto loc_14dc5c8;
        loc_14dc5a8:
        auto call_11_1 = strtol@plt(x20, 0, 10);
        x19 = (int64_t)(call_11_1);
        loc_14dc5bc:
        operator_delete@plt(x20);
        goto loc_14dc5c8;
        loc_14dc5f8:
        throw_length_error_0x5ac8b8(sp);
        // 0x14dc4c0..0x14dc620: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca68 (16 bytes, 4 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != 0);
        // 0x14eca68..0x14eca78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14f31d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f31d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) == 0) goto loc_14f3210;
            x12 = (int64_t)(x9);
            if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f3214;
            x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
            goto loc_14f3214;
        }
        return 0;
        loc_14f3210:
        x12 = (int64_t)((x10 & x9));
        loc_14f3214:
        x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x38)) + (x12 << 3)));
        if (x13 != 0) {
            x13 = (int64_t)(*(int64_t*)(x13));
            if (x13 == 0) {
                return 0;
            }
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                if (x14 == x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x9)) goto loc_14f3270;
                    goto loc_14f3290;
                }
                if (x11 != 0) {
                    if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f3268;
                    if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f3270;
                    goto loc_14f32c0;
                }
                x14 = (int64_t)((x14 & x10));
                loc_14f3268:
                if (x14 != x12) {
                    loc_14f32c0:
                    return 0;
                }
                loc_14f3270:
                x13 = (int64_t)(*(int64_t*)(x13));
            } while (x13 != 0);
            return 0;
        }
        return 0;
        loc_14f3290:
        auto v21_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)) + 0x8);
        auto v21_2 = (v21_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v21_2) >> 3))))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3));
        }
        return 0;
        // 0x14f31d8..0x14f32d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x14f8694 (80 bytes, 20 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        auto call_2_1 = memcpy@plt(x1, (x8 + x9), arg2);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(arg2)))));
        return call_2_1;
        // 0x14f8694..0x14f86e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f8950 (72 bytes, 18 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0;
        x9 = 0;
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x8));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x8 = (int64_t)(v3_1);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_3);
        return ((int32_t)x8);
        // 0x14f8950..0x14f8998: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14f9248 (488 bytes, 122 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0;
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x22 = 0;
        do {
            x10 = (int64_t)(((int32_t)x10));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x22));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & (1ULL << 7)) != 0);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x10 = (int64_t)((((int32_t)x10) + 1));
            x22 = (int64_t)(v3_1);
        } while (cond_3);
        x9 = (int64_t)((((int32_t)x10) + 1));
        do {
            x10 = (int64_t)((((int32_t)x9) - 1));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x9);
            x9 = (int64_t)((((int32_t)x9) + 1));
        } while ((((int32_t)(*(int8_t*)((char*)(x11) + x10))) & (1ULL << 31)) != 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_11_1 = sub_5b5f6c(arg1, ((int32_t)x22));
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x22) != 0) {
            x23 = (int64_t)((arg1 + 4));
            do {
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 != 0) {
                    x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                } else {
                    auto v15_1 = (((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x10)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v15_2 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x18)) ? 0 : *(int64_t*)((char*)(arg0) + 0x10));
                    x1 = (int64_t)(v15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(v15_2);
                }
                auto call_16_1 = sub_14cf860(&local_10, x1, &local_c);
                x0 = (int64_t)(call_16_1);
                x24 = (int64_t)((x9 + ((uint32_t)(((int32_t)x8)))));
                if (((int32_t)(x0)) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)((((int32_t)(local_10)) - ((int32_t)x24)))))));
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                    x24 = (int64_t)(local_c);
                    if (((x8) & 1) == 0) goto loc_14f939c;
                    loc_14f9378: // loop header
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x25 == x1) goto loc_14f93ac;
                    goto loc_14f93cc;
                }
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = 0;
                if (((x8) & 1) != 0) goto loc_14f9378;
                loc_14f939c:
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 == 4) {
                    loc_14f93ac:
                    auto call_22_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_22_1);
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                }
                loc_14f93cc:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                } else {
                    *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                    x8 = (int64_t)(x23);
                }
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
        }
        return x0;
        // 0x14f9248..0x14f9430: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x14f9b50 (620 bytes, 155 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) != 0) {
                auto call_2_1 = wcslen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9b8c;
            }
        }
        x21 = 0;
        loc_14f9b8c:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            x9 = 0x110000;
            x10 = (int64_t)(((int32_t)x21));
            if (x10 != 1) goto loc_14f9c24;
            x11 = 0;
            x23 = 0;
            goto loc_14f9ccc;
        }
        x23 = 0;
        loc_14f9d24: // loop header
        auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
        x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
        x24 = (int64_t)(v27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                    auto call_30_1 = sub_807e00(x22, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        if (((int32_t)x23) != 0) goto loc_14f9d24;
        if (((int32_t)x21) != 0) {
            x21 = (int64_t)(((int32_t)x21));
            do {
                auto call_35_1 = sub_14f9518(arg0, *(int32_t*)(x19));
                x0 = (int64_t)(call_35_1);
                x19 = (int64_t)((x19 + 0x4));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
        }
        return x0;
        loc_14f9c24:
        x11 = (int64_t)((x10 & 0xfffffffe));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((arg1 + 4));
        x15 = 1;
        x16 = 3;
        x17 = (int64_t)((x10 & 0xfffffffe));
        do {
            auto v16_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_3 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_1)));
            auto v16_4 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) < (uint64_t)(((int32_t)x9))))) << 2);
            auto v16_5 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_2)));
            auto v16_6 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) >> 16))) != 0) ? ((int32_t)(v16_4)) : ((int32_t)(v16_3)));
            auto v16_7 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x14)))) >> 16))) != 0) ? ((int32_t)((((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(x14)))) < (uint64_t)(((int32_t)x9))))) << 2))) : ((int32_t)(v16_5)));
            x0 = (int64_t)(v16_7);
            x12 = (int64_t)((((int32_t)(v16_6)) + ((int32_t)x12)));
            x13 = (int64_t)((((int32_t)(v16_7)) + ((int32_t)x13)));
            x14 = (int64_t)((x14 + 8));
            x17 = (int64_t)((x17 - 2));
        } while (x17 != 0);
        x23 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 != x10) {
            loc_14f9ccc:
            x10 = (int64_t)((x10 - x11));
            x12 = (int64_t)((arg1 + (x11 << 2)));
            do {
                x11 = (int64_t)(*(int32_t*)(x12));
                if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(128)) {
                    x11 = 1;
                } else {
                    if ((uint64_t)(((int32_t)x11)) < (uint64_t)(2048)) {
                        x11 = 2;
                    } else {
                        if ((uint64_t)(((int32_t)x11)) < (uint64_t)(65536)) {
                            x11 = 3;
                        } else {
                            x11 = (int64_t)((((int32_t)(((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)x9))))) << 2));
                        }
                    }
                }
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)((x12 + 4));
                x23 = (int64_t)((((int32_t)x11) + ((int32_t)x23)));
            } while (x10 != 0);
        }
        goto loc_14f9d24;
        // 0x14f9b50..0x14f9dbc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x14fc654 (588 bytes, 147 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c7b8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c7b8) + (x10 << 2)) + g_data_0x1c4c7b8)))))) { // jump table @ 0x1c4c7b8
                    case 0: case 2: goto loc_14fc710;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fc768;
                    case 8: case 10: goto loc_14fc6c4;
                    case 24: case 30: goto loc_14fc748;
                    case 26: goto loc_14fc790;
                    case 56: case 62: goto loc_14fc728;
                    case 58: goto loc_14fc7b0;
                    default: goto loc_14fc6dc;
                }
                loc_14fc710:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc71c;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc71c;
            }
            loc_14fc6dc:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8b4) + (x10 << 2)) + g_data_0x1c4c8b4)))))) { // jump table @ 0x1c4c8b4
                    case 0: goto loc_14fc6fc;
                    case 1: goto loc_14fc7d0;
                    case 2: goto loc_14fc7ec;
                    case 3: goto loc_14fc800;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fc768;
                    case 10: goto loc_14fc81c;
                    case 12: goto loc_14fc710;
                    default: goto loc_14fc768;
                }
                loc_14fc6fc:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fc860;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fc858;
            }
        }
        loc_14fc768: // loop header
        return (((int32_t)x20) & 1);
        loc_14fc6c4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        loc_14fc75c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        loc_14fc760: // loop header
        loc_14fc764: // loop header
        x20 = (int64_t)(((nzcv & 4u) == 0u));
        goto loc_14fc768;
        loc_14fc71c:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fc75c;
        loc_14fc728:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fc764;
        loc_14fc748:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 5));
        goto loc_14fc75c;
        loc_14fc790:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + x9), 0.0f); // 0x14fc7a8
        goto loc_14fc764;
        loc_14fc7b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x8) + x9), 0.0); // 0x14fc7c8
        goto loc_14fc764;
        loc_14fc7d0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_14fc858:
        x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        loc_14fc860:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc7ec:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fc878:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc800:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        goto loc_14fc878;
        loc_14fc81c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_38_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((int32_t)(call_38_3)));
        goto loc_14fc768;
        // 0x14fc654..0x14fc8a0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x14fc8a0 (636 bytes, 159 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c8e8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8e8) + (x10 << 2)) + g_data_0x1c4c8e8)))))) { // jump table @ 0x1c4c8e8
                    case 0: goto loc_14fc97c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fca88;
                    case 2: goto loc_14fca00;
                    case 8: goto loc_14fc990;
                    case 10: goto loc_14fc9a4;
                    case 24: case 30: goto loc_14fc910;
                    case 26: goto loc_14fc9c0;
                    case 56: case 62: goto loc_14fc960;
                    case 58: goto loc_14fc9e0;
                    default: goto loc_14fc92c;
                }
                loc_14fc97c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc988;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc988;
            }
            loc_14fc92c:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c9e4) + (x10 << 2)) + g_data_0x1c4c9e4)))))) { // jump table @ 0x1c4c9e4
                    case 0: goto loc_14fc94c;
                    case 1: goto loc_14fca1c;
                    case 2: goto loc_14fca34;
                    case 3: goto loc_14fca48;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fca88;
                    case 10: goto loc_14fca60;
                    case 12: goto loc_14fc97c;
                    default: goto loc_14fca88;
                }
                loc_14fc94c:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fcac8;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fcac0;
            }
        }
        loc_14fca88:
            loc_14fcb04:
        x0 = (int64_t)(((int32_t)x20));
        loc_14fca9c: // loop header
        return x0;
        loc_14fc910:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc960:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        goto loc_14fca88;
        loc_14fc988:
        x20 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        loc_14fca10:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        goto loc_14fca88;
        loc_14fc990:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        loc_14fc9b4:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        goto loc_14fca88;
        loc_14fc9a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        goto loc_14fc9b4;
        loc_14fc9c0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x20 = (int64_t)(((int32_t)(*(float*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fc9e0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        x20 = (int64_t)(((int32_t)(*(double*)((char*)(x8) + x9))));
        goto loc_14fca88;
        loc_14fca00:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x20 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        goto loc_14fca10;
        loc_14fca1c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcac0:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcac8:
        auto call_47_1 = atoi@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_47_1);
        loc_14fcaf4:
        goto loc_14fcb04;
        loc_14fca34:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fcae4:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fcaec:
        auto call_50_1 = sub_14dc4c0((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_50_1);
        goto loc_14fcaf4;
        loc_14fca48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fcae4;
        }
        goto loc_14fcaec;
        loc_14fca60:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_41_3 = sub_14d9170(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_41_3);
        goto loc_14fca88;
        // 0x14fc8a0..0x14fcb1c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 53 basic blocks (0 unwind)
    }

    // helper @ 0x14fd924 (1292 bytes, 323 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(sret_x8);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x20 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            }
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(180));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            if (!cond_3) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4d008) + (x10 << 2)) + g_data_0x1c4d008)))))) { // jump table @ 0x1c4d008
                    case 0: goto loc_14fdb60;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 172: case 173: case 174: case 175: goto loc_14fd9b0;
                    case 2: goto loc_14fdb34;
                    case 8: goto loc_14fdb8c;
                    case 10: goto loc_14fdb78;
                    case 24: case 30: goto loc_14fd998;
                    case 26: goto loc_14fdbbc;
                    case 56: case 62: goto loc_14fda34;
                    case 58: goto loc_14fdc30;
                    case 168: goto loc_14fdad0;
                    case 169: goto loc_14fdb48;
                    case 170: goto loc_14fdae8;
                    case 171: goto loc_14fdab8;
                    case 176: goto loc_14fdbdc;
                    case 177: goto loc_14fdc08;
                    case 178: goto loc_14fdc90;
                    case 179: goto loc_14fdc5c;
                    case 180: goto loc_14fda64;
                    default: goto loc_14fd9b0;
                }
                loc_14fdb60:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fdb6c;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                goto loc_14fdb6c;
            }
        }
        loc_14fd9b0:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14fddd4;
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14fda1c;
                goto loc_14fda2c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_14fda1c:
            x0 = (int64_t)(x19);
            x1 = (int64_t)(x21);
            loc_14fda24: // loop header
            auto call_16_1 = memcpy@plt(x0, x1, x20);
            x0 = (int64_t)(call_16_1);
            loc_14fda2c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        loc_14fdda8:
        return x0;
        loc_14fd998:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        x9 = (int64_t)(*(int32_t*)((char*)(prev_x8_7) + x9));
        loc_14fdba0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
        auto call_47_1 = sub_14d5764("%d", ((int32_t)x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_47_1);
        goto loc_14fdda8;
        loc_14fda34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        auto call_20_1 = sub_14d5764("%li", *(int64_t*)((char*)(x8) + x9), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_20_1);
        goto loc_14fdda8;
        loc_14fda64:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = ((int32_t)((((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)) << 1)));
        x0 = (int64_t)((sret_x8 + 1));
        x1 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) == 0) ? "false" : "true"));
        x19 = (int64_t)((sret_x8 + 1));
        x20 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x8) + x9))) != 0) ? 4 : (4 + 1)));
        goto loc_14fda24;
        loc_14fdab8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            auto v59_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v59_1);
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_60_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_60_1);
        auto call_60_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_60_3);
        loc_14fdd10:
        if (((local_0) & 1) != 0) {
            auto call_62_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_62_1);
        }
        goto loc_14fdda8;
        loc_14fdad0:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            loc_14fdd38:
            x8 = (int64_t)((((nzcv & 4u) != 0u) ? 0 : x8));
        }
        loc_14fdd3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_65_1 = strlen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        x0 = (int64_t)(call_65_1);
        x20 = (int64_t)((x8 + ((uint32_t)(((int32_t)x9)))));
        x21 = (int64_t)(call_65_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_14fdd94;
                goto loc_14fdda4;
            }
            auto call_69_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_69_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_69_1);
            loc_14fdd94:
            auto call_70_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_70_1);
            loc_14fdda4:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            goto loc_14fdda8;
        }
        loc_14fddd4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_14fdae8:
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            auto v29_1 = ((*(int64_t*)((char*)(x20) + 0x10) == *(int64_t*)((char*)(x20) + 0x18)) ? 0 : *(int64_t*)((char*)(x20) + 0x10));
            x8 = (int64_t)(v29_1);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_30_1 = wcslen@plt((x8 + ((uint32_t)(((int32_t)x9)))));
        sub_5b5b84(sp, (x8 + ((uint32_t)(((int32_t)x9)))), call_30_1);
        auto call_30_3 = sub_14cfba4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_30_3);
        goto loc_14fdd10;
        loc_14fdb34:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        loc_14fdb70:
        x8 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fdba0;
        loc_14fdb48:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + x9));
            goto loc_14fdd38;
        }
        goto loc_14fdd3c;
        loc_14fdb6c:
        x9 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        goto loc_14fdb70;
        loc_14fdb78:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        loc_14fdb9c:
        x8 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fdba0;
        loc_14fdb8c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        x9 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        goto loc_14fdb9c;
        loc_14fdbbc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        loc_14fdc48:
        auto call_56_1 = sub_14d5764("%f", /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_56_1);
        goto loc_14fdda8;
        loc_14fdbdc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e7463656a624f3c;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_14fdda8;
        loc_14fdc08:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x3e79617272413c;
        goto loc_14fdda8;
        loc_14fdc30:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        }
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fdc48;
        loc_14fdc5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = ((int32_t)(0x3e626f6c /* 0.22112817f */));
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("<BinaryBlob>");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_14fdda8;
        loc_14fdc90:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x20);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14da06c(sp, sret_x8, 0);
        auto call_58_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_58_4);
        goto loc_14fdda8;
        // 0x14fd924..0x14fde30: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 83 basic blocks (2 unwind)
    }

    // helper @ 0x150a10c (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150a10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599ac8) = call_1_1;
            auto call_1_2 = sub_1523938();
            call_1_1->vfunc_8("DeviceImage", call_1_2, g_data_0x150a1d4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        }
        return x0;
        // 0x150a10c..0x150a170: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1523938 (100 bytes, 25 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599b10) = call_1_1;
            auto call_1_2 = sub_152282c();
            call_1_1->vfunc_8("MemoryImage", call_1_2, g_data_0x1523a00);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        }
        return x0;
        // 0x1523938..0x152399c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15441f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1544264;
            }
        }
        x19 = 0;
        loc_1544264:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x15441f4..0x15442d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164a5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_20 = (int64_t)(arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_164ef04(arg1, &local_d0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_d0 = 0x100;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_d0) + 8));
        local_100 = 0;
        *(__int128*)(&local_e0) = 0.0;
        *(__int128*)(&local_f0) = 0.0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto v0_5 = ((*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) == 0) ? (arg0 + 208) : (*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) + 120));
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        local_10 = (int64_t)((arg0 + 208));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((arg3 == 0) ? &local_d0 : arg3));
        x22 = (int64_t)(v0_5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x26 = (int64_t)(v0_6);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((char*)(&local_d0) + 8));
        if (x26 != 0) {
            auto call_1_1 = memchr@plt(x25, 124, x26);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((call_1_1 != 0) ? (call_1_1 - x25) : (~0)));
        } else {
            x8 = 0xffffffffffffffff;
        }
        if (((int32_t)x8) != -1) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            x19 = (int64_t)((x8 << 32));
            x21 = (int64_t)(((int64_t)(((x8 << 32) + 0x100000000)) >> 32));
            x26 = (int64_t)((x26 - ((int64_t)(((x8 << 32) + 0x100000000)) >> 32)));
            if ((uint64_t)((x26 - ((int64_t)((x19 + 0x100000000)) >> 32))) < (uint64_t)(0)) goto loc_164ae84;
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ae90;
            x22 = (int64_t)(x27);
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_164a744;
            local_80 = (int64_t)(((int32_t)((x26 << 1))));
            x27 = (int64_t)((&local_80 | 1));
            if (x26 != 0) goto loc_164a76c;
            goto loc_164a77c;
        }
        if (&local_b0 != arg2) {
            auto call_10_1 = sub_5afa28(&local_b0, x25, x26);
            x0 = (int64_t)(call_10_1);
        }
        loc_164a8b4:
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_a0) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        x19 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x3));
        if (((int32_t)(x19)) != 0) {
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            if (((int32_t)(*(uint8_t*)(x20))) != 0) goto loc_164adf4;
            loc_164a8e0: // loop header
            x8 = (int64_t)(local_b0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) == 0) goto loc_164a9c0;
            x23 = (int64_t)((&local_b0 | 1));
            if (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x23 : local_c0)))) != 33) goto loc_164a9c0;
            auto call_35_1 = operator_new@plt(344);
            sub_150a278(call_35_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_35_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x18))) | 128)));
            x22 = (int64_t)(call_35_1);
            if (((int32_t)x19) != 0) goto loc_164ac8c;
            sub_5afa28((x22 + 48), ((((local_b0) & 1) == 0) ? x23 : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            goto loc_164ac8c;
        }
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c(&local_b0, /* sret_x8= */ &local_68);
        sub_14cf18c((x20 + 32), /* sret_x8= */ &local_50);
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (((local_68) & 1) == 0) {
            local_120 = (int64_t)(local_78);
            *(__int128*)(&local_110) = *(__int128*)(&local_68);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_164aea4;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_110 | 1));
                if (x24 != 0) goto loc_164aa80;
                goto loc_164aa90;
            }
            auto call_45_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)(x24);
            local_120 = (int64_t)(call_45_1);
            local_110 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_45_1);
            loc_164aa80:
            memcpy@plt(x26, x25, x24);
            loc_164aa90:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        x24 = (int64_t)(((char*)(&local_110) + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = local_60;
            *(__int128*)(x24) = *(__int128*)(&local_50);
            if (((local_80) & 1) != 0) goto loc_164ab44;
            loc_164aac4: // loop header
            local_80 = 0;
            goto loc_164ab50;
        }
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x21 = (int64_t)(x27);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x24 + 1));
                if (x25 != 0) goto loc_164ab24;
                goto loc_164ab34;
            }
            auto call_55_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x25);
            local_138 = (int64_t)(call_55_1);
            local_128 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_55_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_164ab24:
            memcpy@plt(x27, x26, x25);
            loc_164ab34:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x27 = (int64_t)(x21);
            if (((local_80) & 1) == 0) goto loc_164aac4;
            loc_164ab44:
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
            loc_164ab50:
            sub_5c4644(&local_80, 0);
            local_110 = 0;
            local_118 = 0;
            local_90 = (int64_t)(local_120);
            *(__int128*)(&local_80) = *(__int128*)(&local_110);
            local_120 = 0;
            x25 = (int64_t)(((char*)(&local_80) + 24));
            if (((local_98) & 1) == 0) {
                local_98 = 0;
            } else {
                *(uint8_t*)(local_a8) = 0;
                local_a0 = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x24);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_64_1 = sub_1650654(x22, &local_80);
            x0 = (int64_t)(call_64_1);
            if ((x22 + 8) != x0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    *(uint8_t*)(x8) = 0;
                }
                sub_164ef04(local_18, (x0 + 80), (x22 == local_10));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                pthread_mutex_unlock@plt(x23);
                goto loc_164adf4;
            }
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            x21 = (int64_t)(*(uint8_t*)(x20));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_78_1 = pthread_mutex_unlock@plt(x23);
            x0 = (int64_t)(call_78_1);
            if (((int32_t)x21) == 0) {
                goto loc_164a8e0;
            }
            loc_164adf4:
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_164ae6c;
                loc_164ae04: // loop header
                if (((local_b0) & 1) != 0) {
                    loc_164ae0c: // loop header
                    operator_delete@plt(local_c0);
                }
                loc_164ae14: // loop header
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_100_1 = RtWeakPtr_Reset_0x14d9154(x28);
                x0 = (int64_t)(call_100_1);
                return x0;
            }
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_164ae04;
            loc_164ae6c:
            operator_delete@plt(local_90);
            if (((local_b0) & 1) != 0) goto loc_164ae0c;
            goto loc_164ae14;
        }
        throw_length_error_0x5ac64c(x24);
        loc_164a744:
        auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_80 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x27 = (int64_t)(call_11_1);
        x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
        loc_164a76c:
        memcpy@plt(x27, (x25 + x21), x26);
        loc_164a77c:
        *(uint8_t*)((char*)(x27) + x26) = 0;
        auto call_13_1 = sub_1640d3c();
        auto call_13_2 = sub_1644e7c(arg0, call_13_1, &local_80);
        x24 = (int64_t)(call_13_2);
        x27 = (int64_t)(x22);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x24 != 0) {
            auto call_16_1 = sub_164cf78(x24);
            if (call_16_1 != 0) {
                sub_14d90fc(&local_80, (x24 + 32));
                sub_164ef04(local_18, &local_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_b0) & 1) != 0) goto loc_164ae0c;
                goto loc_164ae14;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)((((uint64_t)(v19_1) < (uint64_t)(((int64_t)(x19) >> 32))) ? v19_1 : ((int64_t)(x19) >> 32)));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_164a868;
                goto loc_164a878;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_23_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_164a868:
            memcpy@plt(x25, x24, x23);
            loc_164a878:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            auto call_28_1 = sub_5c4644(&local_b0, 0);
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_28_1);
            goto loc_164a8b4;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_164a9c0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2))) != 0) {
            auto call_40_1 = operator_new@plt(344);
            sub_150a278(call_40_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_40_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_40_1) + 0x18))) | 128)));
            *(int64_t*)((char*)(call_40_1) + 0x48) = *(int64_t*)((char*)(x20) + 0x18);
            sub_5afa28((call_40_1 + 48), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            x22 = (int64_t)(call_40_1);
        } else {
            auto call_80_1 = sub_164f048(x0, &local_b0, 0, *(uint8_t*)((char*)(x20) + 0x1));
            x22 = (int64_t)(call_80_1);
            if (x22 == 0) goto loc_164adf4;
        }
        loc_164ac8c:
        auto call_81_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8));
        x23 = (int64_t)((x20 + 8));
        if (((call_81_1) & 1) != 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(x23);
            x0 = (int64_t)(call_82_1);
            if (((int32_t)(x0)) != 8196) goto loc_164ad10;
            sub_164b7a4(x0, local_18, x22, x23, 1, /* sret_x8= */ &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((int32_t)x19) != 0) goto loc_164adf4;
            goto loc_164ad34;
        }
        auto call_85_1 = RtWeakPtr_InitNull_0x14d90dc(&local_110);
        sub_164b7a4(call_85_1, local_18, x22, &local_110, 3, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((int32_t)x19) == 0) {
            loc_164ad34:
            sub_14d90fc(&local_30, local_18);
            local_50 = (int64_t)(&local_80);
            auto call_88_2 = sub_165091c(local_28, &local_68, &local_80, /* sret_x8= */ &local_80);
            x8 = (int64_t)(*(int64_t*)(call_88_2));
            x21 = (int64_t)(call_88_2);
            if (x8 == 0) {
                sub_1650b78(local_28, g_data_0x1c56159, &local_50, &local_108, /* sret_x8= */ &local_110);
                *(int64_t*)(local_110) = 0;
                *(int64_t*)((char*)(local_110) + 0x8) = 0;
                *(int64_t*)((char*)(local_110) + 0x10) = local_68;
                *(int64_t*)(x21) = local_110;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                if (x8 != 0) {
                    *(int64_t*)(x19) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
                *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
                x8 = (int64_t)(local_110);
            }
            sub_14d91c8((x8 + 80), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (local_28 == local_10) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) | 0x400)));
            }
        }
        goto loc_164adf4;
        loc_164ad10:
        sub_164b7a4(x0, local_18, x22, x23, 2, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((int32_t)x19) != 0) goto loc_164adf4;
        goto loc_164ad34;
        loc_164ae84:
        throw_length_error_0x6aab58(&local_80);
        loc_164ae90:
        throw_length_error_0x5ac64c(&local_80);
        loc_164aea4:
        throw_length_error_0x5ac64c(&local_110);
        // 0x164a5dc..0x164b06c: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 158 basic blocks (19 unwind)
    }

    // helper @ 0x164b06c (228 bytes, 57 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_164b0dc;
            }
        }
        x19 = 0;
        loc_164b0dc:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x164b06c..0x164b150: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164cf78 (276 bytes, 69 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_14d90fc(&local_10, (arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x164cf78..0x164d08c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164f048 (628 bytes, 157 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164f048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0x2599998;
        if (x22 != 0) {
            auto call_1_1 = sub_1652038(x22);
            if (((call_1_1) & 1) == 0) goto loc_164f120;
            sub_66f5bc(arg1, ".ptx", /* sret_x8= */ &local_10);
            auto call_2_2 = sub_1657554(x22, &local_10, 0, 1);
            x8 = (int64_t)(((int32_t)(call_2_2)));
            if (((int32_t)(x8)) == -1) goto loc_164f108;
            local_8 = 0;
            auto call_3_1 = sub_1657cd8(x22, ((int32_t)x8), &local_10, &local_8);
            if (((call_3_1) & 1) == 0) goto loc_164f108;
            x22 = 1;
            if (((local_10) & 1) != 0) goto loc_164f114;
            goto loc_164f11c;
        }
        loc_164f120:
        auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x10)))->vfunc_80(arg1, (((int32_t)x21) & 1), (((int32_t)x23) & 1));
        x24 = (int64_t)(vcall_10_1);
        if (x24 == 0) {
            pthread_mutex_lock@plt((*(int64_t*)(x26) + 340));
            auto call_11_2 = sub_16a3150(arg1, 1, -1);
            x22 = (int64_t)((*(int64_t*)(x26) + 340));
            x25 = (int64_t)(call_11_2);
            if (x25 != 0) {
                auto call_12_1 = operator_new@plt(344);
                sub_150a278(call_12_1, *(int64_t*)(x26));
                x24 = (int64_t)(call_12_1);
                if ((((int32_t)x23) & 1) == 0) {
                    *(int32_t*)((char*)(x24) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) | 128)));
                }
                auto call_14_1 = sub_16a2850(x25);
                auto call_14_2 = sub_16a28b8(x25);
                auto call_14_3 = sub_16a28c0(x25);
                x24->vfunc_22(call_14_1, ((int32_t)(((int32_t)(call_14_2)))), ((int32_t)(call_14_3)), (((int32_t)x21) & 1));
                x0 = (int64_t)((x24 + 48));
                if (x0 != arg1) {
                    auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v15_1);
                }
                x25->vfunc_1();
                x19 = 1;
                goto loc_164f224;
            }
            x19 = 0;
            x20 = 0;
            x24 = 0;
            loc_164f224:
            pthread_mutex_unlock@plt(x22);
            if ((((int32_t)x19) & 1) == 0) goto loc_164f234;
        }
        x20 = (int64_t)(x24);
        loc_164f234:
        return x20;
        loc_164f108:
        x22 = 0;
        if (((local_10) & 1) != 0) {
            loc_164f114:
            operator_delete@plt(local_20);
        }
        loc_164f11c:
        if (((int32_t)x22) != 0) goto loc_164f234;
        goto loc_164f120;
        // 0x164f048..0x164f2bc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1650654 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_16507bc(arg0, arg1, *(int64_t*)((arg0 + 0x8)), (arg0 + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(call_0_1);
        if (x19 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((x20 + 0x20));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x26 = (int64_t)(*(uint8_t*)(arg1));
            if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16506f4;
                    goto loc_165079c;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x23)) {
                loc_16506f4:
                if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                    auto call_7_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x22 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650730;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) < (uint64_t)(x24)) {
                    loc_16507a0:
                    return x20;
                }
                loc_1650730:
                auto v11_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                auto v11_2 = (((((int32_t)(*(uint8_t*)((arg1 + 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x18))) >> 1) : *(int64_t*)((char*)((arg1 + 0x18)) + 0x8));
                x8 = (int64_t)((arg1 + 0x18));
                x9 = (int64_t)((x20 + 0x38));
                x10 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                x11 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
                x22 = (int64_t)(v11_1);
                x23 = (int64_t)(v11_2);
                if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                    auto call_12_1 = memcmp@plt((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x9 + 1)));
                    x0 = (int64_t)(call_12_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_165079c;
                        goto loc_16507a0;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x22)) goto loc_16507a0;
            }
        }
        loc_165079c:
        x20 = (int64_t)(arg0);
        goto loc_16507a0;
        // 0x1650654..0x16507bc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x16507bc (352 bytes, 88 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16507bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x18)) >> 1) : *(int64_t*)((char*)(x1) + 0x20));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x18))) & 1) == 0) ? (x1 + 25) : *(int64_t*)((char*)(x1) + 0x28));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_3);
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)(v1_2);
            loc_1650818: // loop header
            auto v2_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x25 = (int64_t)(v2_1);
            x26 = (int64_t)((x20 + 0x20));
            x27 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                auto call_3_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)), x21);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650864;
                    goto loc_16508f0;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x23)) {
                loc_1650864:
                if ((((uint64_t)(x25) < (uint64_t)(x23)) ? x25 : x23) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x26 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650898;
                        goto loc_16508d8;
                    }
                }
                if ((uint64_t)(x23) >= (uint64_t)(x25)) {
                    loc_1650898:
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x25 = (int64_t)(v12_1);
                    if ((((uint64_t)(x24) < (uint64_t)(x25)) ? x24 : x25) == 0) goto loc_16508e8;
                    auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), x22);
                    x0 = (int64_t)(call_13_1);
                    if (((int32_t)(x0)) == 0) goto loc_16508e8;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_16508f0;
                }
                loc_16508d8: // loop header
                x19 = (int64_t)(x20);
                x20 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x19) != 0) goto loc_1650818;
                goto loc_16508fc;
            }
            loc_16508f0:
            x20 = (int64_t)(*(int64_t*)((x20 + 8)));
            if (x20 != 0) goto loc_1650818;
        }
        loc_16508fc:
        return x19;
        loc_16508e8:
        if ((uint64_t)(x25) >= (uint64_t)(x24)) goto loc_16508d8;
        goto loc_16508f0;
        // 0x16507bc..0x165091c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x165091c (604 bytes, 151 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_165091c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x8));
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x2) + 0x18)) >> 1) : *(int64_t*)((char*)(x2) + 0x20));
            local_18 = (int64_t)(v1_2);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(x2) + 0x18))) & 1) == 0) ? (x2 + 25) : *(int64_t*)((char*)(x2) + 0x28));
            local_8 = (int64_t)(x1);
            local_10 = (int64_t)(v1_3);
            x19 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x26 = (int64_t)(v1_1);
            loc_1650990:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
            x22 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
            x23 = (int64_t)((((uint64_t)(v3_1) < (uint64_t)(x26)) ? v3_1 : x26));
            x25 = (int64_t)((x20 + 0x20));
            x28 = (int64_t)(v3_1);
            if (x23 != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_16509e0;
                    goto loc_1650ac0;
                }
            }
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                loc_16509e0:
                x24 = (int64_t)((((uint64_t)(x26) < (uint64_t)(x28)) ? x26 : x28));
                if (x24 != 0) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_9_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650a18;
                        goto loc_1650a60;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) {
                    loc_1650a18:
                    auto v13_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
                    x8 = (int64_t)((x20 + 0x38));
                    x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
                    x27 = (int64_t)(v13_1);
                    if ((((uint64_t)(x27) < (uint64_t)(local_18)) ? x27 : local_18) == 0) goto loc_1650ab4;
                    auto call_14_1 = memcmp@plt(local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)));
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_1650ab4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650ac0;
                }
                loc_1650a5c: // loop header
                if (x24 != 0) {
                    loc_1650a60:
                    auto call_17_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x21, x24);
                    x0 = (int64_t)(call_17_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                        loc_1650a80: // loop header
                        if (x23 == 0) goto loc_1650ad0;
                        auto call_20_1 = memcmp@plt(x21, (((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x25 + 1)), x23);
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) == 0) goto loc_1650ad0;
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_1650ad8;
                        goto loc_1650b38;
                    }
                }
                if ((uint64_t)(x28) >= (uint64_t)(x26)) goto loc_1650a80;
                goto loc_1650b2c;
            }
            loc_1650ac0:
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_1650b48;
            x19 = (int64_t)(x20);
            goto loc_165098c;
        }
        *(int64_t*)(x1) = arg0;
        loc_1650b54:
        return x19;
        loc_165098c: // loop header
        x20 = (int64_t)(x8);
        goto loc_1650990;
        loc_1650ab4:
        if ((uint64_t)(local_18) >= (uint64_t)(x27)) goto loc_1650a5c;
        goto loc_1650ac0;
        loc_1650ad0:
        if ((uint64_t)(x26) >= (uint64_t)(x28)) {
            loc_1650ad8:
            auto v29_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x38))) >> 1) : *(int64_t*)((char*)((x20 + 0x38)) + 0x8));
            x8 = (int64_t)((x20 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x38)));
            x22 = (int64_t)(v29_1);
            if ((((uint64_t)(local_18) < (uint64_t)(x22)) ? local_18 : x22) != 0) {
                auto call_30_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1)), local_10);
                x0 = (int64_t)(call_30_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1650b2c;
                    goto loc_1650b38;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(local_18)) {
                loc_1650b2c:
                x8 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x19 = (int64_t)((x20 + 0x8));
                if (x8 != 0) goto loc_165098c;
            }
        }
        loc_1650b38:
        x8 = (int64_t)(local_8);
        loc_1650b50:
        *(int64_t*)(x8) = x20;
        goto loc_1650b54;
        loc_1650b48:
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(x20);
        goto loc_1650b50;
        // 0x165091c..0x1650b78: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x1650b78 (528 bytes, 132 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = operator_new@plt(88);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        x26 = (int64_t)(*(int64_t*)(arg2));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x26);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1650cf0;
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_1650c28;
                goto loc_1650c38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_1650c28:
            memcpy@plt(x24, x23, x22);
            loc_1650c38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((x20 + 0x38)) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((x26 + 0x18));
        x22 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1650cf8;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x28));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x38) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 57));
                if (x23 != 0) goto loc_1650cb4;
                goto loc_1650cc4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x40) = x23;
            *(int64_t*)((char*)(x20) + 0x48) = call_15_1;
            *(int64_t*)((char*)(x20) + 0x38) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_1650cb4:
            memcpy@plt(x25, x24, x23);
            loc_1650cc4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_18_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 80));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_18_1;
        loc_1650cf0:
        throw_length_error_0x5ac64c(x21);
        loc_1650cf8:
        throw_length_error_0x5ac64c(x22);
        // 0x1650b78..0x1650d88: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x1657cd8 (792 bytes, 198 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(arg2);
        x27 = (int64_t)(arg3);
        if (((int32_t)(x20)) != -1) {
            strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x8 = 92;
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x23 = (int64_t)(&local_48);
            x24 = (int64_t)((arg2 + 1));
            loc_1657d4c:
            x9 = (int64_t)(*(uint8_t*)(x23));
            if (((int32_t)(x9)) != 47) {
                if (((int32_t)x9) != 0) goto loc_1657d48;
                goto loc_1657d68;
            }
            *(uint8_t*)(x23) = ((int32_t)x8);
            goto loc_1657d48;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        if (((int32_t)(x8)) != 0) {
            x19 = 200;
            x20 = 0;
            x24 = (int64_t)((arg2 + 1));
            x25 = 92;
            do {
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                if (((int32_t)(*(int32_t*)((char*)((x23 + (x20 * x19))) + 0x18))) == 3) {
                    if (*(int64_t*)((char*)(*(int64_t*)((char*)((x23 + (x20 * x19))) + 0x38)) + 0x48) != 0) {
                        strcpy@plt(&local_48, (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
                        x26 = (int64_t)(&local_48);
                        loc_1657e44:
                        x8 = (int64_t)(*(uint8_t*)(x26));
                        if (((int32_t)(x8)) != 47) {
                            if (((int32_t)x8) != 0) goto loc_1657e40;
                            goto loc_1657e60;
                        }
                        *(uint8_t*)(x26) = ((int32_t)x25);
                        goto loc_1657e40;
                    }
                }
                loc_1657e7c:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x20) < (uint64_t)(((uint32_t)(((int32_t)x8)))));
            goto loc_1657e98;
        }
        x24 = (int64_t)((arg2 + 1));
        loc_1657e98:
        sub_14d5a1c("Couldn't load image %s\n", (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? x24 : *(int64_t*)((char*)(x22) + 0x10)));
        x0 = 0;
        loc_1657f98:
        return x0;
        loc_1657d48: // loop header
        x23 = (int64_t)((x23 + 1));
        goto loc_1657d4c;
        loc_1657d68:
        auto call_7_1 = sub_1753cc0(((x19 + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))) + 32), &local_48);
        x23 = (int64_t)(call_7_1);
        if (x23 != 0) {
            loc_1657d84: // loop header
            if (((int32_t)(*(int32_t*)(x23))) == 1) {
                auto v9_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x98);
                auto v9_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0xa0);
                local_40 = 0;
                local_30 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                x11 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30))) + 0x60));
                x12 = (int64_t)(*(int32_t*)((char*)(x23) + 0xc));
                x13 = (int64_t)(v9_1);
                x19 = (int64_t)(v9_2);
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x30));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_1657ebc;
                local_40 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x22);
                goto loc_1657f44;
            }
            x0 = 0;
            goto loc_1657f98;
        }
        goto loc_1657e98;
        loc_1657e40: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_1657e44;
        loc_1657e60:
        auto call_21_1 = sub_1753cc0(((x23 + (x20 * x19)) + 32), &local_48);
        x23 = (int64_t)(call_21_1);
        if (x23 != 0) goto loc_1657d84;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x70));
        goto loc_1657e7c;
        loc_1657ebc:
        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            local_18 = (int64_t)(x13);
            local_24 = (int64_t)(((int32_t)x12));
            local_28 = (int64_t)(x11);
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_30 | 1));
                if (x25 != 0) goto loc_1657f20;
                goto loc_1657f30;
            }
            auto call_32_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_32_1);
            x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_1657f20:
            memcpy@plt(x26, x22, x25);
            loc_1657f30:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            x11 = (int64_t)(local_28);
            x12 = (int64_t)(local_24);
            x13 = (int64_t)(local_18);
            loc_1657f44:
            auto v35_1 = *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (((int32_t)x20) * 200))) + 0xb8)) + (*(int32_t*)((char*)(x23) + 0xc) << 3));
            auto vcall_35_2 = ((auto(*)(...))(x11))(x24, &local_30, v35_1, 0, x23, (x13 + (((int32_t)x19) * ((int32_t)x12))));
            x20 = (int64_t)(vcall_35_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int64_t*)(x27) = x20;
            x0 = (int64_t)((x20 != 0));
            goto loc_1657f98;
        }
        throw_length_error_0x5ac64c(&local_30);
        // 0x1657cd8..0x1657ff0: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 18 stack-frame save/restore/adjust; 44 basic blocks (1 unwind)
    }

    // helper @ 0x16a2850 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a2850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x10);
        // 0x16a2850..0x16a2858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28b8 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x8);
        // 0x16a28b8..0x16a28c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a28c0 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a28c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xc);
        // 0x16a28c0..0x16a28c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16a3150 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a3150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x2)) != -1) {
            if (((int32_t)x2) != 0) goto loc_16a31bc;
            goto loc_16a3198;
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        if (x0 != 0) {
            auto vcall_4_1 = x0->vfunc_19();
            if (((int32_t)(((int32_t)(vcall_4_1)))) != 0) goto loc_16a31bc;
            loc_16a3198:
            auto call_5_1 = sub_16a31d0(arg0, (((int32_t)x19) & 1), 2);
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                return x0;
            }
        }
        loc_16a31bc:
        return sub_16a31d0(arg0, (((int32_t)x19) & 1));
        // 0x16a3150..0x16a31d0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e0658) ---
    //   [0] 0x1640e58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1640f88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f574  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x164f5b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x16428e4  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [8] 0x164f4fc  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [9] 0x1649b4c  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x16467fc  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
