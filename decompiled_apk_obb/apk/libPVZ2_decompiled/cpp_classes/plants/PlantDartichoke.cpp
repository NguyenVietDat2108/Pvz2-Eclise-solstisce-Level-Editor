// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantDartichoke | VTable: 0x2442160 (121 virtual slots) | type_info 0x247b8c0 | sizeof: 0x50 (80 bytes)
// C++ name: PlantDartichoke
// Inheritance (RTTI primary bases): PlantDartichoke -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantDartichoke : public PlantFramework {
public:
    // Member Fields (10 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10
    int32_t m_pfTargetIndex; // +0x20 (PlantDartichoke :: long, default=-1)
    int32_t m_pfShotIndex; // +0x24 (PlantDartichoke :: long, default=-1)
    int64_t m_pfTargets; // +0x28 (PlantDartichoke :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_pfTargets_end; // +0x30 (PlantDartichoke::m_pfTargets.__end_ :: int64_t)
    int64_t m_pfTargets_cap; // +0x38 (PlantDartichoke::m_pfTargets.__end_cap_ :: int64_t)
    int32_t m_currentAmmo; // +0x40 (PlantDartichoke :: long, default=-1)
    int32_t m_plantfoodAmmoLeft; // +0x44 (PlantDartichoke :: long, default=0)
    float m_mainAttackRefreshTime; // +0x48 (PlantDartichoke :: float, default=3.4028235e+38)

    // vtable[0] @ 0xfa6bdc (104 bytes, 26 instructions)
    // strings: ["PlantDartichoke"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b20) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDartichoke", call_1_2, &PlantDartichoke_construct_0xfa6c44);
            PlantDartichoke_registerClass_0xfa6cd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b20));
        }
        return x0;
        // 0xfa6bdc..0xfa6c44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa6d94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa6d94..0xfa6d9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10230ec (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDartichoke;
        x21 = (int64_t)(this->m_pfTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pfTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pfTargets);
                goto loc_1023144;
            }
            x0 = (int64_t)(x21);
            loc_1023144:
            this->m_pfTargets_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10230ec..0x1023168: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1023168 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDartichoke;
        x21 = (int64_t)(this->m_pfTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pfTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pfTargets);
                goto loc_10231c0;
            }
            x0 = (int64_t)(x21);
            loc_10231c0:
            this->m_pfTargets_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1023168..0x10231ec: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfa7bcc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_fa7bf4(this);
        this->m_mainAttackRefreshTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return call_0_1;
        // 0xfa7bcc..0xfa7bf4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xfa7cf4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Get_PlantAnimRig_Dartichoke_0xfa7cf8(this);
        // 0xfa7cf4..0xfa7cf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xfa72c0 (1484 bytes, 371 instructions)
    // strings: ["PlantAnimRig_Dartichoke"]
    // floats: [2.3283064e-10,0,1,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x27 = 0;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto vcall_4_3 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_4_3) & 1) != 0) {
            x8 = (int64_t)(this->m_pfTargetIndex);
            x9 = (int64_t)((this->m_pfTargets_end - this->m_pfTargets));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(x8)) {
                if (x9 == 0) goto loc_fa77d0;
                this->m_pfTargetIndex = 0;
            }
        }
        auto vcall_8_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_8_1) & 1) != 0) {
            x8 = (int64_t)((((int32_t)(this->m_plantfoodAmmoLeft)) - 1));
            if (x8 < 0) goto loc_fa77c8;
            this->m_plantfoodAmmoLeft = ((int32_t)x8);
            this->m_plant->m_currentPlantActionIdx = 1;
            auto call_10_1 = sub_fa788c(this, 1, (((int32_t)(*(int32_t*)((char*)(x21) + 0x1cc))) + ((int32_t)(this->m_pfShotIndex))));
            this->m_pfShotIndex = ((int32_t)((((int32_t)(this->m_pfShotIndex)) + 1)));
            local_8 = (int64_t)(*(int64_t*)((char*)(call_10_1) + 0x18));
            x20 = (int64_t)(call_10_1);
            x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x200));
            if ((*(int64_t*)((char*)(x21) + 0x208) - x27) == 16) {
                auto call_11_1 = sub_14ceebc();
                auto v11_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_4 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624)) << 3));
                auto v11_5 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397) - (((uint64_t)(v11_3) >> 1) * 624)) << 3));
                auto v11_6 = ((v11_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v11_4)) & 1)))) & 0x9908b0df) ^ v11_5) ^ ((uint64_t)(v11_6) >> 1));
                *(int64_t*)((char*)(call_11_1) + 0x1380) = ((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624));
                auto v11_7 = (((uint64_t)(*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v11_8 = (0x9d2c5680 & ((v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) << 7));
                auto v11_9 = (0xefc60000 & ((v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))) << 15));
                auto v11_10 = (v11_9 ^ (v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))));
                float fv11_11 = ((*(float*)((char*)(x27) + 0x4) - *(float*)(x27)) * ((((float)((uint64_t)((v11_10 ^ ((uint64_t)(v11_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                *(float*)(&local_8) = (*(float*)(&local_8) + (*(float*)(x27) + fv11_11));
                auto call_11_12 = sub_14ceebc((*(float*)(&local_8) + (*(float*)(x27) + fv11_11)), fv11_11, *(float*)(&local_8), ((((float)((uint64_t)((v11_10 ^ ((uint64_t)(v11_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                auto v11_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_15 = *(int64_t*)((char*)(call_11_12) + (((*(int64_t*)((char*)(call_11_12) + 0x1380) + 1) - (((uint64_t)(v11_13) >> 1) * 624)) << 3));
                auto v11_16 = *(int64_t*)((char*)(call_11_12) + (((*(int64_t*)((char*)(call_11_12) + 0x1380) + 397) - (((uint64_t)(v11_14) >> 1) * 624)) << 3));
                auto v11_17 = (*(int64_t*)((char*)(call_11_12) + (*(int64_t*)((char*)(call_11_12) + 0x1380) << 3)) & 0xffffffff80000000);
                auto v11_18 = ((((-((int32_t)((((int32_t)(v11_15)) & 1)))) & 0x9908b0df) ^ v11_16) ^ ((uint64_t)(((v11_15 & 0x7ffffffe) | v11_17)) >> 1));
                *(int64_t*)((char*)(call_11_12) + (*(int64_t*)((char*)(call_11_12) + 0x1380) << 3)) = v11_18;
                *(int64_t*)((char*)(call_11_12) + 0x1380) = ((*(int64_t*)((char*)(call_11_12) + 0x1380) + 1) - (((uint64_t)(v11_13) >> 1) * 624));
                auto v11_19 = (((uint64_t)(*(int64_t*)((char*)(call_11_12) + (*(int64_t*)((char*)(call_11_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v11_20 = (0x9d2c5680 & ((v11_19 ^ *(int64_t*)((char*)(call_11_12) + (*(int64_t*)((char*)(call_11_12) + 0x1380) << 3))) << 7));
                auto v11_21 = (v11_20 ^ (v11_19 ^ *(int64_t*)((char*)(call_11_12) + (*(int64_t*)((char*)(call_11_12) + 0x1380) << 3))));
                auto v11_22 = (((0xefc60000 & (v11_21 << 15)) ^ v11_21) ^ ((uint64_t)(((0xefc60000 & (v11_21 << 15)) ^ v11_21)) >> 18));
                float fv11_23 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x200)) + 0xc) - *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x200)) + 0x8));
                float fv11_24 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x200)) + 0x8) + (fv11_23 * ((((float)((uint64_t)(v11_22))) * 2.3283064e-10f) + 0.0f)));
                *(float*)(&local_c) = (*(float*)(&local_c) + fv11_24);
            }
            x20->vfunc_13(&local_8);
            this->m_pfTargetIndex = ((int32_t)((((int32_t)(this->m_pfTargetIndex)) + 1)));
            auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, (this->m_pfTargets + (this->m_pfTargetIndex << 3)), /* sret_x8= */ &local_20);
            auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x19 = (int64_t)(call_12_2);
            if (((call_12_4) & 1) != 0) goto loc_fa77ac;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_fa77ac;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x19 = (int64_t)(call_14_1);
            goto loc_fa77b0;
        }
        auto call_15_1 = sub_14a4210(0.0f, 1.0f);
        nzcv = arm64_fcmp_nzcv(call_15_1, *(float*)((char*)(x21) + 0x1d4)); // 0xfa7654
        x0 = (int64_t)(this->m_plant);
        x23 = (int64_t)(this->m_plant->m_currentPlantActionIdx);
        if (call_15_1 < *(float*)((char*)(x21) + 0x1d4)) {
            *(int32_t*)((char*)(x0) + 0x108) = 2;
            x20 = 2;
        }
        auto call_17_1 = sub_1276144(x0, arg1, ((int32_t)x20));
        this->m_plant->m_currentPlantActionIdx = ((int32_t)x23);
        x9 = (int64_t)(this->m_plant);
        x20 = (int64_t)(call_17_1);
        if (((int32_t)(this->u8_10)) == 0) {
            sub_1272590(x9, 0, /* sret_x8= */ &local_8);
            sub_14d91c8((this + 24), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_18_4 = sub_5d8abc((this + 24));
            if (((call_18_4) & 1) != 0) {
                this->u8_10 = 1;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve((this + 24));
        sub_fa79fc(x20, x22);
        this->m_currentAmmo = ((int32_t)((((int32_t)(this->m_currentAmmo)) - 1)));
        PlantAnimRig* props_24_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_24_3);
        x22 = (int64_t)(props_24_3);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Dartichoke>((void*)(x22));
        }
        sub_fa7ab4(x0, this->m_currentAmmo, *(int32_t*)((char*)(x21) + 0x1d8));
        loc_fa7800:
        return x20;
        loc_fa77ac:
        x19 = 0;
        loc_fa77b0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_fa79fc(x20, x19);
        goto loc_fa7800;
        loc_fa77c8:
        x20 = 0;
        goto loc_fa7800;
        loc_fa77d0:
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_32_1 = sub_fa788c(this, 1, (((int32_t)(*(int32_t*)((char*)(x21) + 0x1c8))) + ((int32_t)x8)));
        this->m_pfTargetIndex = ((int32_t)((((int32_t)(this->m_pfTargetIndex)) + 1)));
        x20 = (int64_t)(call_32_1);
        goto loc_fa7800;
        // 0xfa72c0..0xfa788c: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 46 basic blocks (4 unwind)
    }

    // vtable[21] @ 0xfa8528 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0, x25 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(this->u8_10)) != 0) {
            auto call_1_1 = sub_5d8abc((this + 24));
            x24 = (int64_t)((this + 24));
            if (((call_1_1) & 1) != 0) {
                x25 = (int64_t)RtWeakPtr_Resolve(x24);
                auto call_6_2 = sub_c3e204(x25);
                if (((call_6_2) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x24))) & (1ULL << 1)) != 0) {
                        auto call_8_1 = sub_c4ce38(x25);
                        if (((call_8_1) & 1) == 0) {
                            auto call_9_1 = sub_c3e258(x25);
                            if (((call_9_1) & 1) == 0) goto loc_fa8640;
                        }
                    }
                }
            }
        }
        auto call_10_1 = PlantFramework_vfunc_21_0x7c8100(this, arg1, ((int32_t)x21), arg3, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_fa8614: // loop header
        return x0;
        loc_fa8640:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x24);
        x0 = (int64_t)(call_13_2);
        goto loc_fa8614;
        // 0xfa8528..0xfa8680: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[28] @ 0xfa8400 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (this->m_pfTargets_end == this->m_pfTargets) {
            x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x1c4));
        } else {
            this->m_plantfoodAmmoLeft = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8)));
            auto v6_1 = (((int32_t)(((int64_t)((*(int32_t*)((char*)(x20) + 0x1d8) * 0x66666667)) >> 33))) + ((int32_t)(((uint64_t)((*(int32_t*)((char*)(x20) + 0x1d8) * 0x66666667)) >> 63))));
            x0 = (int64_t)((((int32_t)(v6_1)) + 1));
        }
        return x0;
        // 0xfa8400..0xfa8528: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[34] @ 0xfa7e74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10 = 0;
        return;
        // 0xfa7e74..0xfa7e7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xfa7e84 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) != 4) {
            if (((int32_t)x8) != 1) goto loc_fa7f54;
        }
        if (((int32_t)(this->m_currentAmmo)) <= 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 312));
            auto vcall_7_3 = this->vfunc_43(*(float*)((char*)(x20) + 0x1dc)) /* PlantFramework::vfunc_43 */;
            x0 = (int64_t)(vcall_7_3);
        }
        loc_fa7f54:
        return x0;
        // 0xfa7e84..0xfa7fa8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xfa7e7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfa7e7c..0xfa7e84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfa7fcc (1076 bytes, 269 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        this->vfunc_20(2, 0x800, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_20 */;
        x19 = (int64_t)(this);
        if (x24 != x20) {
            s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(this->m_plant->m_position))))))));
            loc_fa802c: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), s8); // 0xfa80a4
            if (*(float*)((char*)(x21) + 0x18) >= s8) {
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_fa802c;
            }
            if (x24 != x20) {
                x21 = (int64_t)((x20 + 8));
                if (x21 != x24) {
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), s8); // 0xfa8144
                        if (*(float*)((char*)(x22) + 0x18) >= s8) {
                            sub_14d91c8(x20, x21);
                            x20 = (int64_t)((x20 + 8));
                        }
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
            }
        }
        if (x20 != x21) {
            x8 = (int64_t)((x21 - x20));
            if ((x20 + x8) != x21) {
                x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
                x22 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                do {
                    sub_14d91c8(x20, (x20 + x22));
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
            }
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_1109288((x20 + 480), &local_28, 1, /* sret_x8= */ &local_8);
        x22 = (int64_t)((this + 0x28));
        x24 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)(x22) != 0) {
            x20 = (int64_t)(*(int64_t*)((this + 0x30)));
            x21 = (int64_t)((this + 0x30));
            if (x20 == x24) goto loc_fa8298;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x24 != x20);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_fa829c;
        }
        x21 = (int64_t)(&this->m_pfTargets_end);
        loc_fa82ac:
        this->m_pfTargets = local_8;
        *(int64_t*)(x21) = local_10;
        this->m_pfTargetIndex = 0;
        this->m_pfTargets_cap = local_18;
        sub_fa7bf4(this);
        auto call_36_2 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_36_2);
        if (x20 != 0) {
            if (this != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_fa830c;
            }
            x0 = (int64_t)(x20);
            loc_fa830c:
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        loc_fa8298:
        x0 = (int64_t)(x24);
        loc_fa829c:
        *(int64_t*)(x21) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        goto loc_fa82ac;
        // 0xfa7fcc..0xfa8400: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 71 basic blocks (11 unwind)
    }

    // vtable[44] @ 0xfa7fa8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fa7bf4(this);
        return PlantFramework_vfunc_44_0x7c8c84(this);
        // 0xfa7fa8..0xfa7fcc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x10231ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x10231ec..0x10231f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[119] @ 0xfa8680 (488 bytes, 122 instructions)
    // strings: ["Veteran"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_119(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        PlantFramework_vfunc_119_0x7c84b0(this);
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto vcall_4_3 = arg1->vfunc_48();
        auto v4_4 = (((((int32_t)(*(uint8_t*)(vcall_4_3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_4_3)) >> 1) : *(int64_t*)((char*)(vcall_4_3) + 0x8));
        auto v4_5 = (((((int32_t)(*(uint8_t*)(vcall_4_3))) & 1) != 0) ? *(int64_t*)((char*)(vcall_4_3) + 0x10) : (vcall_4_3 + 1));
        x8 = (int64_t)(v4_4);
        x25 = (int64_t)(v4_5);
        if (x8 >= 7) {
            x0 = (int64_t)(x25);
            x22 = (int64_t)("Veteran");
            x26 = (int64_t)((x25 + x8));
            loc_fa8770: // loop header
            if ((x8 - 6) != 0) {
                auto call_7_1 = memchr@plt(x0, 86);
                x23 = (int64_t)(call_7_1);
                if (x23 != 0) {
                    auto call_8_1 = memcmp@plt(x23, x22, 7);
                    if (((int32_t)(call_8_1)) != 0) {
                        x0 = (int64_t)((x23 + 1));
                        x8 = (int64_t)((x26 - (x23 + 1)));
                        if ((x26 - x0) >= 7) goto loc_fa8770;
                        goto loc_fa87cc;
                    }
                    if (x23 != x26) {
                        if ((x23 - x25) != -1) {
                            x22 = 0;
                            goto loc_fa87ec;
                        }
                    }
                }
            }
        }
        loc_fa87cc:
        auto call_14_1 = sub_c3e430(arg1);
        x22 = 1;
        if (((call_14_1) & 1) == 0) {
            auto call_15_1 = sub_1108cf8((x21 + 480), arg1);
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)(call_15_1))));
        }
        loc_fa87ec:
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1e8));
        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1f0));
        auto v17_1 = (((int32_t)x19) + (((int32_t)((((int32_t)x22) + (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xcccccccd)))) * 10000));
        return v17_1;
        // 0xfa8680..0xfa8868: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5760a0 (272 bytes, 68 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5760a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2587b30);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xd8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) != 0) goto loc_57612c;
            loc_5760c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) != 0) goto loc_57613c;
            loc_5760cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_57614c;
            loc_5760d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_57615c;
            loc_5760dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_57616c;
            loc_5760e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_57617c;
            loc_5760ec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_57618c;
            loc_5760f4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_5760fc: // loop header
                auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_9_1);
            }
            loc_576104: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2587b30))) & 1) != 0) goto loc_5761a0;
            return x0;
        }
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xe8));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xc0))) & 1) == 0) goto loc_5760c4;
        loc_57612c:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xd0));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) goto loc_5760cc;
        loc_57613c:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_5760d4;
        loc_57614c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_5760dc;
        loc_57615c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_5760e4;
        loc_57616c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_5760ec;
        loc_57617c:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_5760f4;
        loc_57618c:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_5760fc;
        goto loc_576104;
        loc_5761a0:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5760a0..0x5761b0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x5761b0 (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5761b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2587c48);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2587c48))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5761b0..0x57620c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9dedb4 (340 bytes, 85 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dedb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x20 = (int64_t)((((int32_t)x2) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9deee0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_9dee6c;
                        goto loc_9dee7c;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_9dee6c:
                    memcpy@plt(x23, x22, x21);
                    loc_9dee7c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), sp, ((int32_t)x20));
                x0 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_9deee0:
        throw_length_error_0x5ac64c(sp);
        // 0x9dedb4..0x9def08: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc4ce38 (12 bytes, 3 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 2) & 0x1);
        // 0xc4ce38..0xc4ce44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca327c (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = cosf@plt(arg0, *(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        auto call_0_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        *(float*)((char*)(arg0) + 0x90) = (call_0_1 * farg0);
        *(float*)((char*)(arg0) + 0x94) = (-(call_0_2 * farg0));
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_2;
        // 0xca327c..0xca32cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfa6b74 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantDartichoke_getRtClass_0xfa6b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b20) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDartichoke", call_1_2, &PlantDartichoke_construct_0xfa6c44);
            PlantDartichoke_registerClass_0xfa6cd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b20));
        }
        return x0;
        // 0xfa6b74..0xfa6bdc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfa6c44 (140 bytes, 35 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantDartichoke_construct_0xfa6c44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint8_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantDartichoke;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(double*)((char*)(call_0_1) + 0x20) = simd_splat_imm(0xffffffffffffffff);
        *(double*)((char*)(call_0_1) + 0x40) = simd_splat_imm(0xffffffff);
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0x7f7fffff;
        return call_0_1;
        // 0xfa6c44..0xfa6cd0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfa6cd0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantDartichoke_registerClass_0xfa6cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantDartichoke";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantDartichoke_buildSymbols_0xfa6e0c, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa6cd0..0xfa6d94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfa6e0c (1204 bytes, 301 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantDartichoke_buildSymbols_0xfa6e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587b20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb20) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDartichoke", call_1_2, &PlantDartichoke_construct_0xfa6c44);
            PlantDartichoke_registerClass_0xfa6cd0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb20) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantDartichoke", call_3_2, &PlantDartichoke_construct_0xfa6c44);
            PlantDartichoke_registerClass_0xfa6cd0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_pfTargetIndex";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_2);
        sso_20 = "m_pfShotIndex";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 36, vcall_8_1);
        sso_20 = "m_pfTargets";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x23) = 0;
        auto call_10_2 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_currentAmmo";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_14_1);
        sso_20 = "m_plantfoodAmmoLeft";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 68, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("m_mainAttackRefreshTime") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("m_mainAttackRefreshTime");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_20, 72, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xfa6e0c..0xfa72c0: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xfa788c (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fa788c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        sub_1276144(this->m_plant, 0, ((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        float fv4_3 = ((*(float*)((char*)(x19) + 0x90) * *(float*)((char*)(x19) + 0x90)) + (*(float*)((char*)(x19) + 0x94) * *(float*)((char*)(x19) + 0x94)));
        float fv4_4 = (((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1d0))) * ((int32_t)x20))))))) * 3.1415927f);
        nzcv = arm64_fcmp_nzcv(sqrtf((fv4_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98)))), sqrtf((fv4_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98))))); // 0xfa7988
        *(float*)((char*)(x19) + 0xd8) = (fv4_4 / 180.0f);
        s1 = (float)((fv4_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98))));
        if __overflow(sqrtf(s1), sqrtf(s1)) {
            sqrtf@plt(d1);
        }
        sub_ca327c(x19);
        return x19;
        // 0xfa788c..0xfa79fc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xfa79fc (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa79fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        if (arg1 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        }
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 376), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xfa79fc..0xfa7ab4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xfa7ab4 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa7ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x20 = 0;
        sub_fa8ccc(arg0);
        sub_9dedb4(arg0, g_data_0x2587c28, 0);
        float fv0_3 = (((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))) / ((float)((int32_t)(((int32_t)(((int32_t)(arg2))))))));
        nzcv = arm64_fcmp_nzcv(fv0_3, 0.5f); // 0xfa7af8
        x20 = (int64_t)(((int32_t)(arg1)));
        if (fv0_3 > 0.5f) {
            sub_fa8ccc();
            x1 = (int64_t)(g_data_0x2587c28);
        } else {
            if (((int32_t)x20) >= 1) {
                sub_fa8f84();
                x1 = (int64_t)(g_data_0x2587c98);
            } else {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587cb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fa7b68;
                loc_fa7b38: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587cd8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fa7b88;
                loc_fa7b48: // loop header
                x1 = (int64_t)(g_data_0x2587cc0);
            }
        }
        return sub_9dedb4(arg0, x1, 1);
        loc_fa7b68:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x2587cb8);
        if (((int32_t)(call_8_1)) == 0) goto loc_fa7b38;
        __cxa_guard_release@plt(g_data_0x2587cb8);
        goto loc_fa7b38;
        loc_fa7b88:
        auto call_10_1 = __cxa_guard_acquire@plt(g_data_0x2587cd8);
        if (((int32_t)(call_10_1)) == 0) goto loc_fa7b48;
        *(int64_t*)(g_data_0x2587cc0) = 0;
        *(int64_t*)((char*)(g_data_0x2587cc0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2587cc0) + 0x10) = 0;
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2587cc0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587cd8);
        goto loc_fa7b48;
        // 0xfa7ab4..0xfa7bcc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xfa7bf4 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fa7bf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        this->m_currentAmmo = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8)));
        PlantAnimRig_Dartichoke* props_4_3 = Get_PlantAnimRig_Dartichoke_0xfa7cf8(this);
        x0 = (int64_t)(props_4_3);
        return x0;
        // 0xfa7bf4..0xfa7cf4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xfa7cf8 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_PlantAnimRig_Dartichoke_0xfa7cf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        PlantAnimRig* props_4_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_4_3);
        x21 = (int64_t)(props_4_3);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Dartichoke>((void*)(x21));
        }
        auto call_8_1 = sub_fa7ab4(x0, this->m_currentAmmo, *(int32_t*)((char*)(x20) + 0x1d8));
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xfa7cf8..0xfa7e74: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfa8ccc (696 bytes, 174 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa8ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587c20), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_fa8ce8: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587c40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fa8f08;
            loc_fa8cf8: // loop header
            return g_data_0x2587c28;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2587c20);
        if (((int32_t)(call_3_1)) == 0) goto loc_fa8ce8;
        *(__int128*)(g_data_0x2587b30) = 0.0;
        *(__int128*)((char*)(g_data_0x2587b30) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x9) = 0x31305f6f;
        *(__int128*)((char*)(g_data_0x2587b30) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x21) = 0x32305f6f;
        *(__int128*)((char*)(g_data_0x2587b30) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x39) = 0x33305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x50) = 0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x51) = 0x34305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x80) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xb0) = 0;
        *(uint8_t*)(g_data_0x2587b30) = 24;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x30) = 24;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x48) = 24;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x60) = 24;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x78) = 24;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x90) = 24;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0xa8) = 24;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xc0) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0xc0) = 24;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x69) = 0x35305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xd0) = 0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0xc9) = 0x39305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x1) = *(int64_t*)("dart_ammo_01");
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x81) = 0x36305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xa0) = 0;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0x99) = 0x37305f6f;
        *(int32_t*)((char*)(g_data_0x2587b30) + 0xb1) = 0x38305f6f;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x31) = *(int64_t*)("dart_ammo_03");
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x49) = *(int64_t*)("dart_ammo_04");
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0xd) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x19) = *(int64_t*)("dart_ammo_02");
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x79) = *(int64_t*)("dart_ammo_06");
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x91) = *(int64_t*)("dart_ammo_07");
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0x61) = *(int64_t*)("dart_ammo_05");
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x3d) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x55) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x6d) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x85) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0x9d) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0xb5) = 0;
        *(uint8_t*)((char*)(g_data_0x2587b30) + 0xcd) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xe0) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xe8) = 0;
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xa9) = *(int64_t*)("dart_ammo_08");
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xc1) = *(int64_t*)("dart_ammo_09");
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xd8) = 0;
        auto call_4_1 = operator_new@plt(32);
        *(int64_t*)((char*)(g_data_0x2587b30) + 0xe8) = call_4_1;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("Dartichoke_whiteglow_effect") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("Dartichoke_whiteglow_effect");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)((char*)(g_data_0x2587b30) + 0xd8) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        __cxa_atexit@plt(g_data_0x5760a0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587c20);
        goto loc_fa8ce8;
        loc_fa8f08:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2587c40);
        if (((int32_t)(call_5_1)) == 0) goto loc_fa8cf8;
        sub_5db468(g_data_0x2587c28, g_data_0x2587b30, (g_data_0x2587b30 + 240));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2587c28, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587c40);
        goto loc_fa8cf8;
        // 0xfa8ccc..0xfa8f84: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xfa8f84 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa8f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587c90), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_fa8fa0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587cb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_fa9088;
            loc_fa8fb0: // loop header
            return g_data_0x2587c98;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x2587c90);
        if (((int32_t)(call_3_1)) == 0) goto loc_fa8fa0;
        *(__int128*)(g_data_0x2587c48) = 0.0;
        *(__int128*)((char*)(g_data_0x2587c48) + 0x10) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587c48) + 0x9) = 0x33305f6f;
        *(__int128*)((char*)(g_data_0x2587c48) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587c48) + 0x21) = 0x36305f6f;
        *(uint8_t*)(g_data_0x2587c48) = 24;
        *(uint8_t*)((char*)(g_data_0x2587c48) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x2587c48) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2587c48) + 0x30) = 24;
        *(__int128*)((char*)(g_data_0x2587c48) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x2587c48) + 0x39) = 0x39305f6f;
        *(int64_t*)((char*)(g_data_0x2587c48) + 0x1) = *(int64_t*)("dart_ammo_03");
        *(uint8_t*)((char*)(g_data_0x2587c48) + 0xd) = 0;
        *(uint8_t*)((char*)(g_data_0x2587c48) + 0x25) = 0;
        *(int64_t*)((char*)(g_data_0x2587c48) + 0x19) = *(int64_t*)("dart_ammo_06");
        *(int64_t*)((char*)(g_data_0x2587c48) + 0x31) = *(int64_t*)("dart_ammo_09");
        *(uint8_t*)((char*)(g_data_0x2587c48) + 0x3d) = 0;
        __cxa_atexit@plt(g_data_0x5761b0, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587c90);
        goto loc_fa8fa0;
        loc_fa9088:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2587cb0);
        if (((int32_t)(call_5_1)) == 0) goto loc_fa8fb0;
        sub_5db468(g_data_0x2587c98, g_data_0x2587c48, (g_data_0x2587c48 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2587c98, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2587cb0);
        goto loc_fa8fb0;
        // 0xfa8f84..0xfa90f4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x103a364 (428 bytes, 107 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x22 == 0) goto loc_103a500;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_103a3ec: // loop header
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
                goto loc_103a474;
            }
            x20 = (int64_t)(x21);
            loc_103a474:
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
                            goto loc_103a4bc;
                        }
                        x0 = (int64_t)(x23);
                        loc_103a4bc:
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
        loc_103a500:
        x0 = 0;
        goto loc_103a3ec;
        // 0x103a364..0x103a510: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1108cf8 (88 bytes, 22 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x22) {
            loc_1108d1c: // loop header
            auto call_1_1 = sub_1366d8c(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 40));
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (x22 != x19) goto loc_1108d1c;
            }
        }
        return ((int32_t)x20);
        // 0x1108cf8..0x1108d50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1108d50 (884 bytes, 221 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_1 = (1 + (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xcccccccccccccccd));
        auto call_0_2 = sub_11090c4(sret_x8, v0_1);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) != -40) {
            x23 = 0;
            x25 = 0xcccccccccccccccd;
            x26 = 1;
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_0);
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
                } else {
                    auto call_4_1 = sub_103a364(sret_x8, sp);
                    x0 = (int64_t)(call_4_1);
                    if (x27 != 0) {
                        if (x22 != x27) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                x22 = (int64_t)((x22 - 8));
                            } while (x27 != x22);
                            x0 = (int64_t)(local_0);
                            goto loc_1108e58;
                        }
                        x0 = (int64_t)(x27);
                        loc_1108e58:
                        auto call_9_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_9_1);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((x26 + (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * x25))) > (uint64_t)(x23));
        }
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x23) {
            loc_1108e88: // loop header
            return x0;
        }
        x25 = 0;
        x26 = 24;
        do {
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + (x25 << 3)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x23 != x28) {
                x27 = 0;
                do {
                    auto call_21_1 = sub_1366d8c(x23, x22);
                    if (((call_21_1) & 1) != 0) goto loc_1108f50;
                    x23 = (int64_t)((x23 + 40));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                } while (x28 != x23);
                goto loc_1108f50;
            }
            x27 = 0;
            loc_1108f50:
            auto v25_1 = ((*(int64_t*)(sret_x8) + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(((int32_t)x26)))) + 0x8);
            x8 = (int64_t)(*(int64_t*)(sret_x8));
            x22 = (int64_t)(*(int64_t*)(v25_1));
            x23 = (int64_t)((*(int64_t*)(arg1) + (x25 << 3)));
            x28 = (int64_t)(v25_1);
            if (x22 != *(int64_t*)((char*)(x28) + 0x8)) {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_26_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x23);
                *(int64_t*)(x28) = (*(int64_t*)(x28) + 8);
                x0 = (int64_t)(call_26_2);
            } else {
                auto call_27_1 = sub_c18990((x8 + (((int32_t)(x27)) * x26)), x23);
                x0 = (int64_t)(call_27_1);
            }
            x23 = (int64_t)(*(int64_t*)(arg1));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x23)) >> 3)) > (uint64_t)(x25));
        goto loc_1108e88;
        // 0x1108d50..0x11090c4: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 21 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x11090c4 (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11090c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x1)) {
            if ((uint64_t)(x1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_1109234;
            auto call_2_1 = operator_new@plt(((x1 + (x1 << 1)) << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((call_2_1 + ((x1 + (x1 << 1)) << 3)));
            x9 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x11 != 0) {
                x10 = 0;
                int64_t prev_x11_3 = x11;
                x11 = (int64_t)((((int64_t)(x11) >> 3) * 0xaaaaaaaaaaaaaaab));
                x12 = (int64_t)((x0 + ((((int64_t)(prev_x11_3) >> 3) * 0xaaaaaaaaaaaaaaab) * 24)));
                x13 = (int64_t)((x19 - x22));
                do {
                    *(int64_t*)((char*)((x12 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x12 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x12 + x10)) - 0x18) = *(__int128*)((char*)((x22 + x10)) - 0x18);
                    *(int64_t*)((char*)((x12 + x10)) - 0x8) = *(int64_t*)((char*)((x22 + x10)) - 0x8);
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x13 != x10);
                *(int64_t*)(arg0) = ((x0 + (x11 * 24)) + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x22 != x19) {
                    x21 = (int64_t)(x22);
                    do {
                        int64_t prev_x21_7 = x21;
                        x21 = (int64_t)((x21 - 0x18));
                        x23 = (int64_t)(*(int64_t*)((prev_x21_7 - 0x18)));
                        if (*(int64_t*)(x21) != 0) {
                            x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                            if (x20 != x23) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                    x20 = (int64_t)((x20 - 8));
                                } while (x23 != x20);
                                x0 = (int64_t)(*(int64_t*)(x21));
                                goto loc_11091e4;
                            }
                            x0 = (int64_t)(x23);
                            loc_11091e4:
                            *(int64_t*)((char*)(x22) - 0x10) = x23;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x22 = (int64_t)(x21);
                    } while (x22 != x19);
                }
                if (x19 == 0) {
                    loc_1109220:
                    return x0;
                }
                loc_11091fc: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_11091fc;
        }
        goto loc_1109220;
        loc_1109234:
        auto call_18_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_18_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_18_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_18_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x11090c4..0x1109288: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1109288 (636 bytes, 159 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1109288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_1108d50(/* sret_x8= */ sp);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((x21) & 1) != 0) {
            if (x21 == x23) {
            } else {
                loc_11092e4:
                sub_7c7d94(*(int64_t*)(x21), *(int64_t*)((char*)(x21) + 0x8));
                goto loc_11092d8;
            }
        }
        do {
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            *(int64_t*)(x19) = 0;
            auto call_5_1 = sub_1109504(x19, ((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 3));
            x0 = (int64_t)(call_5_1);
            if (x23 != x24) {
                do {
                    x20 = (int64_t)(*(int64_t*)(x23));
                    x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x20 != x25) {
                        do {
                            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                            if (x21 != *(int64_t*)((char*)(x19) + 0x10)) {
                                RtWeakPtr_InitNull_0x14d90dc(x21);
                                auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                                *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 8);
                                x0 = (int64_t)(call_8_2);
                            } else {
                                auto call_9_1 = sub_c18990(x19, x20);
                                x0 = (int64_t)(call_9_1);
                            }
                            x20 = (int64_t)((x20 + 8));
                        } while (x25 != x20);
                    }
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x24);
            }
            if (x23 != 0) {
                if (x21 != x23) {
                    x20 = (int64_t)(x21);
                    do {
                        int64_t prev_x20_16 = x20;
                        x20 = (int64_t)((x20 - 0x18));
                        x24 = (int64_t)(*(int64_t*)((prev_x20_16 - 0x18)));
                        if (*(int64_t*)(x20) != 0) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                            if (x19 != x24) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                    x19 = (int64_t)((x19 - 8));
                                } while (x24 != x19);
                                x0 = (int64_t)(*(int64_t*)(x20));
                                goto loc_11093c4;
                            }
                            x0 = (int64_t)(x24);
                            loc_11093c4:
                            *(int64_t*)((char*)(x21) - 0x10) = x24;
                            operator_delete@plt(x0);
                        }
                        x21 = (int64_t)(x20);
                    } while (x21 != x23);
                    x0 = (int64_t)(local_0);
                    goto loc_11093e4;
                }
                x0 = (int64_t)(x23);
                loc_11093e4:
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
            return x0;
            loc_11092d8: // loop header
            x21 = (int64_t)((x21 + 24));
        } while (x21 == x23);
        goto loc_11092e4;
        // 0x1109288..0x1109504: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x1109504 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1109504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_11095f0;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x19 = (int64_t)(call_2_1);
            x21 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)((x1 << 3));
            x26 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            if ((x22 - x20) != 0) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x26 - 8));
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c((x26 - 8), (x22 - 8));
                    x0 = (int64_t)(call_3_2);
                    x22 = (int64_t)((x22 - 8));
                    x26 = (int64_t)((x26 - 8));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + x24);
            if (x20 != x22) {
                do {
                    auto call_6_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
        }
        return x0;
        loc_11095f0:
        auto call_10_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_10_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_10_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1109504..0x110968c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1272590 (704 bytes, 176 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_74(/* sret_x8= */ &local_20);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg1)))));
        local_18 = (int64_t)(vcall_0_2);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(vcall_0_3)));
        if ((((int32_t)(x22)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_21(&local_20, ((int32_t)x20), &local_18, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5d8abc(&local_10);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_10, /* sret_x8= */ &local_30);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272748;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272748;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_4_1);
                goto loc_127274c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if ((((int32_t)x22) & (1ULL << 2)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_20, ((int32_t)x20), /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272788;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_127278c:
        return x0;
        loc_1272748:
        x20 = 0;
        loc_127274c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1272788:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_16_1);
        goto loc_127278c;
        // 0x1272590..0x1272850: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2442160) ---
    //   [0] 0xfa6bdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa6d94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10230ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1023168  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfa7bcc  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0xfa7cf4  own implementation (rendered above); introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xfa72c0  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0xfa8528  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0xfa8400  own implementation (rendered above); introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xfa7e74  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xfa7e84  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfa7e7c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfa7fcc  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0xfa7fa8  own implementation (rendered above); introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x10231ec  own implementation (rendered above); introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0xfa8680  own implementation (rendered above); introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
