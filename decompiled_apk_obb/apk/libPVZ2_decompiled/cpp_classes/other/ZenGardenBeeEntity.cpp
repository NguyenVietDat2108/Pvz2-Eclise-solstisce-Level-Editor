// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBeeEntity | VTable: 0x2493150 (62 virtual slots) | type_info 0x24933a0 | sizeof: 0x148 (328 bytes)
// C++ name: ZenGardenBeeEntity
// Inheritance (RTTI primary bases): ZenGardenBeeEntity -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x2493350 (offset_to_top -16, 4 slots): 0x10d7c34, 0x10d7c68, 0x10d7e64, 0x10d7e80
// Secondary vtable 0x2493380 (offset_to_top -24, 3 slots): 0x10d7c3c, 0x10d7c90, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenBeeEntity : public ZenGardenEntity {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    float m_screenPosition; // +0x38 (ZenGardenEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_screenPosition_mY; // +0x3c (ZenGardenEntity::m_screenPosition.mY :: float)
    float m_screenPosition_mZ; // +0x40 (ZenGardenEntity::m_screenPosition.mZ :: float)
    int32_t i32_48; // +0x48
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    uint64_t m_animRig; // +0xf8 (ZenGardenBeeEntity :: RtWeakPtr<PopAnimRig_ZenGardenBee>)
    float m_bounds; // +0x100 (ZenGardenBeeEntity :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float m_bounds_mY; // +0x104 (ZenGardenBeeEntity::m_bounds.mY :: float)
    float m_bounds_mWidth; // +0x108 (ZenGardenBeeEntity::m_bounds.mWidth :: float)
    float m_bounds_mHeight; // +0x10c (ZenGardenBeeEntity::m_bounds.mHeight :: float)
    float m_velocity; // +0x110 (ZenGardenBeeEntity :: SexyVector2, default={"x":0,"y":0})
    float m_velocity_mY; // +0x114 (ZenGardenBeeEntity::m_velocity.mY :: float)
    float m_targetScreenPos; // +0x118 (ZenGardenBeeEntity :: SexyVector2, default={"x":0,"y":0})
    float m_targetScreenPos_mY; // +0x11c (ZenGardenBeeEntity::m_targetScreenPos.mY :: float)
    uint64_t m_targetSlot; // +0x120 (ZenGardenBeeEntity :: RtWeakPtr<RtObject>)
    uint64_t m_zenScene; // +0x128 (ZenGardenBeeEntity :: RtWeakPtr<RtObject>)
    int32_t i32_130; // +0x130
    int32_t i32_13c; // +0x13c
    uint8_t u8_140; // +0x140

    // vtable[0] @ 0x10d53c8 (104 bytes, 26 instructions)
    // strings: ["ZenGardenBeeEntity"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a7e0) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenBeeEntity", call_1_2, &ZenGardenBeeEntity_construct_0x10d5430);
            ZenGardenBeeEntity_registerClass_0x10d5530();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7e0));
        }
        return x0;
        // 0x10d53c8..0x10d5430: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10d62f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10d62f8..0x10d6300: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10d7a98 (412 bytes, 103 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenBeeEntity + 528)), 1, (&vtable_ZenGardenBeeEntity + 576));
        this->vtable = &vtable_ZenGardenBeeEntity;
        this->u8_10 = fv0_1;
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_animRig);
        x20 = (int64_t)(&this->m_animRig);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((this->u8_e0) & 1) != 0) {
            operator_delete@plt(this->ptr_f0);
        }
        auto call_13_1 = ZenGardenEntity_vfunc_2_0x7cc0b4(this);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x10d7a98..0x10d7c34: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x10d7c44 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenBeeEntity_vfunc_2_0x10d7a98(this);
        return operator_delete@plt(this);
        // 0x10d7c44..0x10d7c68: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10d78d0 (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x10d79d0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x692c24, &local_68);
        auto call_0_2 = sub_70e0ec();
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        auto call_0_3 = sub_711354(call_0_2, &local_38, 0, 0, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x10d78d0..0x10d79d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x10d7a74 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_70e0ec(this);
        return sub_7113f4(call_0_1, this);
        // 0x10d7a74..0x10d7a98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x10d717c (720 bytes, 180 instructions)
    // strings: ["ZEN_GARDEN_BEE"]
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_10 = "ZEN_GARDEN_BEE";
        sub_1482b10((this + 24), &sso_10);
        auto call_2_1 = sub_10d744c();
        sub_105cef0((call_2_1 + 40), /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = PopAnimRig_ZenGardenBee_getRtClass_0x6efe7c();
        auto call_6_3 = sub_9da144(x20, call_6_2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_6_3 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(&this->m_animRig, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        sub_6f0250(x20);
        auto call_10_3 = sub_10d744c();
        this->m_bounds = *(__int128*)((char*)(call_10_3) + 0x64);
        auto call_10_4 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        float fv10_5 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)))))) * 0.5f) + call_10_4);
        this->m_bounds = fv10_5;
        auto call_10_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_bounds_mY, (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c)))))) * 0.5f));
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x720))); // 0x10d7354
        this->m_bounds_mY = ((s1 * 0.5f) + call_10_6);
        auto call_10_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_bounds_mWidth, (s1 * 0.5f));
        this->m_bounds_mWidth = call_10_7;
        auto call_10_8 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_bounds_mHeight);
        this->m_bounds_mHeight = call_10_8;
        sub_10d76bc(this, 0);
        auto call_10_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_10);
        return x0;
        // 0x10d717c..0x10d744c: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // vtable[14] @ 0x10d7cb8 (428 bytes, 107 instructions)
    // floats: [100,-100]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        ZenGardenEntity_vfunc_14_0x7cc24c(this);
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        auto call_4_2 = sub_9e08a4(x21);
        s0 = (float)(((((call_4_2) & 1) != 0) ? -100.0f : 100.0f)); // 0x10d7d78
        auto call_4_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0, -100.0f);
        auto call_4_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        *(float*)(&local_18) = (*(float*)(&local_18) - call_4_3);
        *(float*)(&local_24) = (*(float*)(&local_24) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))));
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)(&local_24) + ((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4))))))))), ((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_5, x20, /* sret_x8= */ &local_8);
        auto call_4_7 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(call_4_5);
        if (((call_4_7) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_6_1);
                goto loc_10d7e00;
            }
        }
        x20 = 0;
        loc_10d7e00:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_2 = sub_9dd6b0(x20, arg1, &local_10);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x10d7cb8..0x10d7e64: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[15] @ 0x10d7e8c (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        ZenGardenEntity_vfunc_15_0x7cc29c(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x21 = (int64_t)(this->i32_48);
        if ((uint64_t)(((int32_t)((((int32_t)(x21)) - 2)))) >= (uint64_t)(3)) {
            sub_10d7fe8(this);
            x21 = (int64_t)(this->i32_48);
        }
        x20 = (int64_t)((this + 128));
        do {
            if (this->ptr_98 == 0) {
                if (this->ptr_88 == 0) goto loc_10d7f9c;
            }
            ((auto(*)(...))(this->ptr_a8))(x20);
            bool cond_11 = (((int32_t)(this->i32_48)) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(this->i32_48)));
        } while (cond_11);
        loc_10d7f9c:
        auto call_12_1 = sub_10d8170(this);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x10d7e8c..0x10d7fe8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x10d7e74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 900000;
        // 0x10d7e74..0x10d7e80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x10d7e6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10d7e6c..0x10d7e74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x10d8278 (1260 bytes, 315 instructions)
    // strings: ["ZenGarden","BeeSpeedup","Play_UI_ZG_Game_Bee_Enter","Play_UI_ZG_Game_Bee_Exit"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x21 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        sub_10d8764(this, /* sret_x8= */ &local_38);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) < (uint64_t)(2)) {
            x8 = (int64_t)(this->i32_48);
            if (((int32_t)(x8)) != 4) goto loc_10d8630;
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(local_38);
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                if (((int32_t)((((int32_t)(local_40)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                    x9 = (int64_t)(local_3c);
                    if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                        if (((int32_t)((((int32_t)(local_44)) + ((int32_t)x9)))) > ((int32_t)x8)) goto loc_10d862c;
                    }
                }
            }
            auto call_8_1 = sub_7112c8(this->m_zenScene, arg1);
            x22 = (int64_t)(call_8_1);
            if (x22 == 0) goto loc_10d858c;
            auto call_9_1 = sub_72dbd0(x22);
            if (((call_9_1) & 1) == 0) goto loc_10d858c;
            if (*(int64_t*)(&g_data_0x256cbb8) == 0) {
                operator_new@plt(32);
                sub_692c28();
            }
            auto call_12_1 = sub_692ec4();
            if (((call_12_1) & 1) == 0) goto loc_10d858c;
            local_20 = 0;
            local_20 = 18;
            local_8 = 0;
            local_8 = 20;
            std::string sso_20 = "ZenGarden";
            std::string sso_8 = "BeeSpeedup";
            sub_115ed0c(&sso_20, &sso_8);
            this->m_targetSlot = x22;
            sub_10d76bc(this, 5);
            auto vcall_17_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x70d494);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x20 = (int64_t)(*(int64_t*)(vcall_17_2));
            x21 = (int64_t)(*(int64_t*)((char*)(vcall_17_2) + 0x8));
            if (x20 != x21) {
                do {
                    x20->vfunc_5(x22);
                    x20 = (int64_t)((x20 + 48));
                } while (x21 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_10d86c4;
            x0 = 1;
            goto loc_10d8698;
        }
        if (((int32_t)x8) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
            x9 = (int64_t)(local_38);
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                if (((int32_t)((((int32_t)(local_40)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                    x9 = (int64_t)(local_3c);
                    if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                        if (((int32_t)((((int32_t)(local_44)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                            if ((uint64_t)(((int32_t)((((int32_t)(this->i32_48)) - 1)))) <= (uint64_t)(1)) {
                                if (*(int64_t*)(&g_data_0x2569d98) == 0) {
                                    operator_new@plt(88);
                                    sub_119fd68();
                                }
                                auto call_30_1 = sub_11a2dac();
                                if (((call_30_1) & 1) == 0) goto loc_10d86d4;
                                sub_692c84(x21);
                                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                                if (x8 == 0) {
                                    auto call_32_1 = operator_new@plt(72);
                                    memset@plt(call_32_1, 0, 72);
                                    *(int64_t*)(call_32_1) = &vtable_AudioMgr;
                                    *(int64_t*)((call_32_1 + 0x18)) = 0;
                                    *(int64_t*)((char*)(x21) + 0x180) = call_32_1;
                                    *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
                                    *(int64_t*)((char*)(call_32_1) + 0x10) = (call_32_1 + 0x18);
                                    auto call_32_3 = operator_new@plt(16);
                                    *(int32_t*)(call_32_3) = 0;
                                    *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
                                    __atomic_store_n((uint64_t*)((call_32_1 + 56)), call_32_3, __ATOMIC_RELEASE);
                                    __atomic_store_n((uint64_t*)((call_32_1 + 48)), call_32_3, __ATOMIC_RELEASE);
                                    *(int64_t*)((char*)(call_32_1) + 0x28) = call_32_3;
                                    *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
                                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                                }
                                sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Enter", 0);
                                x0 = 1;
                                goto loc_10d8698;
                            }
                        }
                    }
                }
            }
        }
        loc_10d8694:
        x0 = 0;
        loc_10d8698: // loop header
        return x0;
        loc_10d858c:
        auto call_34_1 = sub_13abe70((this->m_zenScene + 600));
        if (((call_34_1) & 1) == 0) {
            sub_692e70(x21);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_36_1 = operator_new@plt(72);
                memset@plt(call_36_1, 0, 72);
                *(int64_t*)(call_36_1) = &vtable_AudioMgr;
                *(int64_t*)((call_36_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_36_1;
                *(int64_t*)((char*)(call_36_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x10) = (call_36_1 + 0x18);
                auto call_36_3 = operator_new@plt(16);
                *(int32_t*)(call_36_3) = 0;
                *(int64_t*)((char*)(call_36_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_36_1 + 56)), call_36_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_36_1 + 48)), call_36_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_36_1) + 0x28) = call_36_3;
                *(int64_t*)((char*)(call_36_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Exit", 0);
        }
        loc_10d862c:
        x8 = (int64_t)(this->i32_48);
        loc_10d8630:
        if (((int32_t)x8) == 10) {
            auto call_40_1 = sub_13abe70((this->m_zenScene + 600));
            if (((call_40_1) & 1) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
                x9 = (int64_t)(local_38);
                if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                    if (((int32_t)((((int32_t)(local_40)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                        x9 = (int64_t)(local_3c);
                        if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                            if (((int32_t)((((int32_t)(local_44)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                                sub_10d76bc(this, 11);
                            }
                        }
                    }
                }
            }
        }
        goto loc_10d8694;
        loc_10d86c4:
        sub_96c98c(x19);
        x0 = 1;
        goto loc_10d8698;
        loc_10d86d4:
        sub_10d76bc(this);
        x0 = 1;
        goto loc_10d8698;
        // 0x10d8278..0x10d8764: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // vtable[20] @ 0x10d8fa4 (324 bytes, 81 instructions)
    // floats: [0,2.3283064e-10]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc(this, this->m_bounds_mWidth, 0.0f);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((fmaxf(this->m_bounds_mWidth, 0.0f) - fminf(this->m_bounds_mWidth, 0.0f)) * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        this->m_screenPosition = (this->m_bounds + (fminf(this->m_bounds_mWidth, 0.0f) + fv0_11));
        auto call_0_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), -80, (this->m_bounds + (fminf(this->m_bounds_mWidth, 0.0f) + fv0_11)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f), ((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))));
        this->m_screenPosition_mY = ((float)((int32_t)(((int32_t)(call_0_12)))));
        this->m_targetScreenPos = std::bit_cast<float>((int32_t)(((int32_t)(this->m_screenPosition))));
        this->m_targetScreenPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(this->m_bounds_mY))));
        return call_0_12;
        // 0x10d8fa4..0x10d90e8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x10d90e8 (112 bytes, 28 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((this->m_targetScreenPos - this->m_screenPosition), (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        float vl0_2_x = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float vl0_3_y = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x10d9110
        x0 = (int64_t)(this);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.1f); // 0x10d9128
        if (s0 > 0.1f) {
            return x0;
        }
        this->m_screenPosition = this->m_targetScreenPos;
        return sub_10d76bc(this, 1);
        // 0x10d90e8..0x10d9158: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x10d9158 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9158..0x10d915c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x10d915c (660 bytes, 165 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Flight_Idle_LP"]
    // floats: [0,2.3283064e-10]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(arg1)) == 0) {
            auto call_1_1 = sub_14ceebc(this->m_bounds_mWidth);
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_4 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624)) << 3));
            auto v1_5 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397) - (((uint64_t)(v1_3) >> 1) * 624)) << 3));
            auto v1_6 = ((v1_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_4)) & 1)))) & 0x9908b0df) ^ v1_5) ^ ((uint64_t)(v1_6) >> 1));
            *(int64_t*)((char*)(call_1_1) + 0x1380) = ((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624));
            auto v1_7 = (((uint64_t)(*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_8 = (0x9d2c5680 & ((v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) << 7));
            auto v1_9 = (0xefc60000 & ((v1_8 ^ (v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))) << 15));
            auto v1_10 = (v1_9 ^ (v1_8 ^ (v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))));
            float fv1_11 = ((fmaxf(this->m_bounds_mWidth, 0.0f) - fminf(this->m_bounds_mWidth, 0.0f)) * (((float)((uint64_t)((v1_10 ^ ((uint64_t)(v1_10) >> 18))))) * 2.3283064e-10f));
            this->m_targetScreenPos = (this->m_bounds + (fminf(this->m_bounds_mWidth, 0.0f) + fv1_11));
            auto call_1_12 = sub_14ceebc((this->m_bounds + (fminf(this->m_bounds_mWidth, 0.0f) + fv1_11)), this->m_bounds_mHeight);
            auto v1_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_15 = *(int64_t*)((char*)(call_1_12) + (((*(int64_t*)((char*)(call_1_12) + 0x1380) + 1) - (((uint64_t)(v1_13) >> 1) * 624)) << 3));
            auto v1_16 = *(int64_t*)((char*)(call_1_12) + (((*(int64_t*)((char*)(call_1_12) + 0x1380) + 397) - (((uint64_t)(v1_14) >> 1) * 624)) << 3));
            auto v1_17 = ((v1_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_15)) & 1)))) & 0x9908b0df) ^ v1_16) ^ ((uint64_t)(v1_17) >> 1));
            *(int64_t*)((char*)(call_1_12) + 0x1380) = ((*(int64_t*)((char*)(call_1_12) + 0x1380) + 1) - (((uint64_t)(v1_13) >> 1) * 624));
            auto v1_18 = (((uint64_t)(*(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_19 = (0x9d2c5680 & ((v1_18 ^ *(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3))) << 7));
            auto v1_20 = (0xefc60000 & ((v1_19 ^ (v1_18 ^ *(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3)))) << 15));
            auto v1_21 = (v1_20 ^ (v1_19 ^ (v1_18 ^ *(int64_t*)((char*)(call_1_12) + (*(int64_t*)((char*)(call_1_12) + 0x1380) << 3)))));
            float fv1_22 = ((fmaxf(this->m_bounds_mHeight, 0.0f) - fminf(this->m_bounds_mHeight, 0.0f)) * (((float)((uint64_t)((v1_21 ^ ((uint64_t)(v1_21) >> 18))))) * 2.3283064e-10f));
            this->m_targetScreenPos_mY = (this->m_bounds_mY + (fminf(this->m_bounds_mHeight, 0.0f) + fv1_22));
        }
        sub_10d88b0(this);
        sub_6f0250();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        return sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Flight_Idle_LP", 0);
        // 0x10d915c..0x10d93f0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[24] @ 0x10d93f0 (316 bytes, 79 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((this->m_targetScreenPos - this->m_screenPosition), (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        float vl0_2_x = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float vl0_3_y = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x10d9430
        x0 = (int64_t)(this);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.1f); // 0x10d9448
        if (s0 <= 0.1f) {
            sub_10d952c(this);
            s8 = (float)(this->m_targetScreenPos);
            s9 = (float)(this->m_targetScreenPos);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            auto call_7_2 = sub_9e08a4(x20);
            if ((((int32_t)((((int32_t)((s9 > s8))) ^ ((int32_t)(call_7_2))))) & 1) != 0) {
                this->m_velocity = std::bit_cast<float>((int32_t)(0));
                auto call_8_1 = sub_10d76bc(this, 2);
                x0 = (int64_t)(call_8_1);
            } else {
                auto call_9_1 = sub_10d7fe8(this);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x10d93f0..0x10d952c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[25] @ 0x10d99d4 (184 bytes, 46 instructions)
    // strings: ["Stop_UI_ZG_Game_Bee_Flight_Idle_LP"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Stop_UI_ZG_Game_Bee_Flight_Idle_LP", 0);
        // 0x10d99d4..0x10d9a8c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x10d9a8c (308 bytes, 77 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Flight_Turn"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10d9bc0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6f03a4(call_0_1, &local_8);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_2_1 = sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Flight_Turn", 0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x10d9a8c..0x10d9bc0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x10d9bc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9bc8..0x10d9bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x10d9bcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9bcc..0x10d9bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x10d9bd0 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x8 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        sub_692e70(x8);
        auto call_2_2 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10d9ca4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_2_3 = sub_6f0980(call_2_2, &local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x10d9bd0..0x10d9ca4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x10d9cac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9cac..0x10d9cb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x10d9cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9cb0..0x10d9cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x10d9cb4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_10d88b0(this);
        auto call_0_2 = sub_6f0464();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_130 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
        return x0;
        // 0x10d9cb4..0x10d9d20: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x10d9d20 (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_13abe70((this->m_zenScene + 600));
        if (((call_0_1) & 1) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            s8 = (float)(*(float*)((char*)(x20) + 0x18));
            s9 = (float)(this->f32_130);
            if (*(int64_t*)(&g_data_0x256e518) == 0) {
                operator_new@plt(8);
                sub_1483a30();
            }
            auto call_5_1 = sub_1483a84();
            nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(call_5_1) + 0x60)); // 0x10d9db4
            if ((s8 - s9) > *(float*)((char*)(call_5_1) + 0x60)) goto loc_10d9e00;
        }
        if (*(int64_t*)(&g_data_0x2569d98) != 0) {
            auto call_7_1 = sub_11a2dac();
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) == 0) goto loc_10d9e00;
            loc_10d9dd0: // loop header
            return x0;
        }
        operator_new@plt(88);
        sub_119fd68();
        auto call_9_3 = sub_11a2dac(*(int64_t*)((char*)(x21) + 0xd98));
        x0 = (int64_t)(call_9_3);
        if (((x0) & 1) != 0) goto loc_10d9dd0;
        loc_10d9e00:
        return sub_10d76bc(this, 3);
        // 0x10d9d20..0x10d9e34: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[34] @ 0x10d9e34 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_130 = 0x7f7fffff;
        return;
        // 0x10d9e34..0x10d9e40: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x10d9e40 (196 bytes, 49 instructions)
    // floats: [0.5,7]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        sub_10d88b0(this);
        sub_6f07d4();
        sub_10d8764(this, /* sret_x8= */ &local_8);
        float fv0_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_targetSlot) + 0x128))) - ((int32_t)(local_10))))))));
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), 7.0f, (fv0_4 * 0.5f), 0.5f);
        this->m_targetScreenPos = (call_0_5 + (*(float*)((char*)(this->m_targetSlot) + 0x38) + (fv0_4 * 0.5f)));
        s0 = (float)(simd_scvtf(*(float*)((char*)(this->m_targetSlot) + 0x12c))); // 0x10d9ec8
        float fv0_6 = ((*(float*)((char*)(this->m_targetSlot) + 0x3c) - *(float*)((char*)(this->m_targetSlot) + 0x40)) - s0);
        this->m_targetScreenPos_mY = fv0_6;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x10d9e40..0x10d9f04: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x10d9f04 (136 bytes, 34 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((this->m_targetScreenPos - this->m_screenPosition), (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        float vl0_2_x = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float vl0_3_y = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x10d9f2c
        x0 = (int64_t)(this);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.1f); // 0x10d9f44
        if (s0 > 0.1f) {
            return x0;
        }
        auto call_4_1 = sub_c946d4((this->m_targetSlot + 80));
        nzcv = arm64_fcmp_nzcv(call_4_1, 0.0f); // 0x10d9f64
        if (call_4_1 > 0.0f) {
        } else {
            this->m_targetSlot = 0;
        }
        return sub_10d76bc(this);
        // 0x10d9f04..0x10d9f8c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x10d9f8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d9f8c..0x10d9f90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x10d9f90 (596 bytes, 149 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Pollinate","Play_UI_ZG_Game_Bee_Pollinate_Critical"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e518));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_1483a30();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x518));
        }
        auto call_2_1 = sub_148417c(x8);
        *(int64_t*)((this + 308)) = call_2_1;
        this->i32_13c = ((int32_t)x1);
        this->u8_140 = ((int32_t)(((uint64_t)(x1) >> 32)));
        auto call_2_2 = sub_10d88b0(this);
        x0 = (int64_t)(call_2_2);
        if ((((uint64_t)(x1) >> 32) & 0xff) == 0) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10da1e4);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_6f0618(x0, &local_8);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            x1 = (int64_t)("Play_UI_ZG_Game_Bee_Pollinate");
            goto loc_10da184;
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10da1e4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6f070c(x0, &local_38);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Play_UI_ZG_Game_Bee_Pollinate_Critical");
        loc_10da184:
        auto call_9_1 = sub_a38d18(x8, x1, 0);
        this->m_targetScreenPos = this->m_screenPosition;
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10d9f90..0x10da1e4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[39] @ 0x10da20c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10da20c..0x10da210: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x10da210 (804 bytes, 201 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e518));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_1483a30();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x518));
        }
        auto call_2_1 = sub_1484014(x8, *(int32_t*)((char*)(this->m_targetSlot) + 0xf0), (this + 308));
        local_38 = 0;
        local_48 = 0;
        local_38 = 11522;
        sub_14cfd1c(&local_38, /* sret_x8= */ &local_70);
        sub_710e4c(((int32_t)(((int32_t)(call_2_1)))), /* sret_x8= */ &local_20);
        auto call_2_4 = sub_5b7308(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 4) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(((int32_t)(call_2_1)));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x0);
            if (((local_20) & 1) == 0) goto loc_10da308;
            goto loc_10da344;
        }
        sub_5b5b84(&local_50, *(int64_t*)((char*)(x0) + 0x10), *(int64_t*)((char*)(x0) + 0x8));
        if (((local_20) & 1) == 0) {
            loc_10da308:
            if (((local_70) & 1) != 0) goto loc_10da354;
            loc_10da310: // loop header
            if (((local_38) & 1) != 0) {
                loc_10da318: // loop header
                operator_delete@plt(local_48);
            }
            loc_10da320: // loop header
            local_0 = 0;
            local_10 = 0;
            if (((local_50) & 1) != 0) goto loc_10da368;
            local_10 = (int64_t)(local_60);
            *(__int128*)(&local_0) = *(__int128*)(&local_50);
            goto loc_10da374;
        }
        loc_10da344:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_10da310;
        loc_10da354:
        operator_delete@plt(local_80);
        if (((local_38) & 1) != 0) goto loc_10da318;
        goto loc_10da320;
        loc_10da368:
        sub_5b5b84(sp, local_60, local_58);
        loc_10da374:
        sub_10da534(this, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)(&local_a0) = *(__int128*)((char*)(this->m_targetSlot) + 0x50);
        *(__int128*)(&local_b0) = *(__int128*)((char*)(this->m_targetSlot) + 0x60);
        *(__int128*)(&local_c0) = *(__int128*)((char*)(this->m_targetSlot) + 0x70);
        auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x10d7080);
        *(__int128*)(&local_80) = *(__int128*)(&local_b0);
        *(__int128*)(&local_90) = *(__int128*)(&local_c0);
        *(__int128*)(&local_70) = *(__int128*)(&local_a0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_17_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_17_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_18_1 = x22->vfunc_5(&local_70, ((int32_t)x20));
                x0 = (int64_t)(vcall_18_1);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c(x21);
            x0 = (int64_t)(call_21_1);
        }
        this->m_targetSlot = 0;
        if (((local_50) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x10da210..0x10da534: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (6 unwind)
    }

    // vtable[41] @ 0x10da610 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_10d88b0(this);
        sub_6f08ac();
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), -90);
        this->m_targetScreenPos = ((float)((int32_t)(((int32_t)(call_0_3)))));
        return call_0_3;
        // 0x10da610..0x10da650: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x10da650 (100 bytes, 25 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((this->m_targetScreenPos - this->m_screenPosition), (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        float vl0_2_x = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float vl0_3_y = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x10da678
        x0 = (int64_t)(this);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.1f); // 0x10da690
        if (s0 > 0.1f) {
            return x0;
        }
        return sub_711244(this->m_zenScene);
        // 0x10da650..0x10da6b4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x10da6b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10da6b4..0x10da6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0x10da6b8 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        sub_10d88b0(this);
        sub_6f07d4();
        d0 = (double)(simd_scvtf_2s(*(double*)((*(int64_t*)(0x2593760) + 1820)))); // 0x10da6f8
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
        auto call_0_4 = sub_10d744c(d0, simd_splat_imm(0x3f0000003f000000));
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(this->m_zenScene) + 0x1a0));
        double fv0_6 = simd_pack_f32x2((*(float*)((char*)(call_0_4) + 0x74) * call_0_5), (*(float*)((char*)(call_0_4) + 0x78) * call_0_5));
        float vl0_7_x = ((simd_lane_f32(d0, 0) * 0x3f0000003f000000) + (*(float*)((char*)(call_0_4) + 0x74) * call_0_5));
        float vl0_8_y = ((simd_lane_f32(d0, 1) * 0x3f0000003f000000) + (*(float*)((char*)(call_0_4) + 0x78) * call_0_5));
        this->m_targetScreenPos = vl0_7_x;
        this->m_targetScreenPos_mY = vl0_8_y;
        return call_0_5;
        // 0x10da6b8..0x10da73c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x10da7ac (104 bytes, 26 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((this->m_targetScreenPos - this->m_screenPosition), (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        float vl0_2_x = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float vl0_3_y = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x10da7d4
        x0 = (int64_t)(this);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.1f); // 0x10da7ec
        if (s0 > 0.1f) {
            return x0;
        }
        return sub_10d76bc(this, 9);
        // 0x10da7ac..0x10da814: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x10da814 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10da814..0x10da818: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x10da818 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10da8a4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_6f0a4c(call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x10da818..0x10da8a4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x10da8ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10da8ac..0x10da8b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x10da8b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10da8b0..0x10da8b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0x10da8b4 (192 bytes, 48 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Resting_Start"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_10d88b0();
        sub_6f0b14();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Resting_Start", 0);
        // 0x10da8b4..0x10da974: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[51] @ 0x10da974 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e518));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_1483a30();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e518));
        }
        auto call_2_1 = sub_1483c50(x8);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            return sub_10d76bc(this, 13);
        }
        return x0;
        // 0x10da974..0x10da9f0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[52] @ 0x10da9f0 (184 bytes, 46 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Resting_Stop"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Resting_Stop", 0);
        // 0x10da9f0..0x10daaa8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[53] @ 0x10daaa8 (308 bytes, 77 instructions)
    // strings: ["Play_UI_ZG_Game_Bee_Resting_Disturb"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10dabdc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_6f0be4(call_0_1, &local_8);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        auto call_2_1 = sub_a38d18(x8, "Play_UI_ZG_Game_Bee_Resting_Disturb", 0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x10daaa8..0x10dabdc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x10dabe4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dabe4..0x10dabe8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x10dabe8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dabe8..0x10dabec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0x10dabec (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10dac78);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_6f0cac(call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x10dabec..0x10dac78: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x10dac80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dac80..0x10dac84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x10dac84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dac84..0x10dac88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x10dac88 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_10d88b0(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10dad14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_2 = sub_6f0d78(call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x10dac88..0x10dad14: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x10dad1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dad1c..0x10dad20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10dad20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10dad20..0x10dad24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x608df4 (100 bytes, 25 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_a29334(arg0);
        auto call_0_2 = sub_a29c20(arg0, /* sret_x8= */ sp);
        *(uint16_t*)((char*)(arg0) + 0x68) = 0x100;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x608df4..0x608e58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x608e58 (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint16_t*)((char*)(arg0) + 0x68) = 0;
        return;
        // 0x608e58..0x608e60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c24 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x692c24..0x692c28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c28 (36 bytes, 9 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256cbb8) = arg0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenInputManager;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x692c28..0x692c4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x692c84 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) goto loc_692cbc;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            goto loc_692cc0;
        }
        if (((int32_t)x8) == 1) {
            *(int64_t*)((char*)(x0) + 0x10) = 0;
        }
        *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x1);
        loc_692cc4:
        sub_692d54();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        loc_692cbc:
        if (((int32_t)x1) != 0) {
            loc_692cc0:
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            goto loc_692cc4;
        }
        return x0;
        // 0x692c84..0x692cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x692d54 (284 bytes, 71 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 2) {
            if (((int32_t)x8) != 3) goto loc_692e24;
            auto call_2_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_1);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x1d);
            *(__int128*)(call_2_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR");
            *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_BEE_CURSOR") + 0x10);
            *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
            auto call_2_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
            x0 = (int64_t)(call_2_2);
            goto loc_692e10;
        }
        auto call_3_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_3_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x19);
        *(__int128*)(call_3_1) = *(__int128*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR");
        *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("POPANIM_ZEN_GARDEN_CURSORS_REMOVAL_CURSOR") + 0x10);
        *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
        auto call_3_2 = sub_711280(*(int64_t*)((char*)(x0) + 0x18), sp);
        x0 = (int64_t)(call_3_2);
        loc_692e10:
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        loc_692e2c:
        return x0;
        loc_692e24:
        auto call_6_1 = sub_711288(*(int64_t*)((char*)(x0) + 0x18));
        x0 = (int64_t)(call_6_1);
        goto loc_692e2c;
        // 0x692d54..0x692e70: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x692e70 (68 bytes, 17 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            if (((int32_t)x8) == 1) {
                *(int64_t*)((char*)(x0) + 0x10) = 0;
            }
            *(int32_t*)((char*)(x0) + 0x8) = 0;
            sub_692d54(x0);
            return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x692c24);
        }
        return x0;
        // 0x692e70..0x692eb4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x692ec4 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_692ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 3);
        // 0x692ec4..0x692ed4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f0250 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6f0250..0x6f031c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6f03a4 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f03a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        local_0 = 0;
        local_0 = 8;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f03a4..0x6f0464: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0464 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_0_1 = sub_14ceebc(arg0);
        auto call_0_2 = sub_5ccfd0(sp, call_0_1, sp);
        sub_14d5764("ready%d", (((int32_t)(call_0_2)) + 1), /* sret_x8= */ sp);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x6f0558);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_4 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f0464..0x6f0558: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0558 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "ready_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f0558..0x6f0618: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0618 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b95240) /* rodata 0x1b95240: i32x4={0, 0, 99, 0} */;
        auto call_0_1 = sub_14ceebc(arg0);
        auto call_0_2 = sub_5ccfd0(sp, call_0_1, sp);
        sub_14d5764("action%d", ((((int32_t)(call_0_2)) >= 90) ? 2 : (2 + 1)), /* sret_x8= */ sp);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_4 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_4);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f0618..0x6f070c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f070c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f070c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "actionCritical";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f070c..0x6f07d4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f07d4 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f07d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "flyingToPlant";
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f07d4..0x6f08ac: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6f08ac (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f08ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "flyingOffscreen";
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f08ac..0x6f0980: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6f0980 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "nothing_to_do";
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f0980..0x6f0a4c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0a4c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "restingin";
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f0a4c..0x6f0b14: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0b14 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto call_0_1 = sub_9dcb30(arg0, sp);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6f0b14..0x6f0be4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6f0be4 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "resting_selected";
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f0be4..0x6f0cac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0cac (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "resting_trans";
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6f0cac..0x6f0d78: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0d78 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        local_0 = 0;
        local_0 = 8;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg1) + 0x14);
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg1) + 0x8);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6f0d78..0x6f0e38: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x6f0e8c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f0e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6f0e8c..0x6f0ea8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70d494 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70d494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x70d494..0x70d498: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x710e4c (600 bytes, 150 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_710e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        auto v0_7 = ((((int32_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)))) == 0) ? "[" : "[");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, ((((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) == 0) ? v0_7 : "["), ((((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) == 0) ? 23 : (23 + 1)));
        sub_14a4dc8(&local_8, "{", ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))), /* sret_x8= */ &local_20);
        *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
        *(uint8_t*)(sret_x8) = 0;
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x24 = 60;
        x25 = (int64_t)(v0_4);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14a4dc8(sret_x8, "{", ((int32_t)x21), /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        sub_14a4dc8(sret_x8, "{", (((int32_t)(arg0)) - (((int32_t)x25) * ((int32_t)x24))), /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_8_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0x710e4c..0x7110a4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x711244 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        if (x0 != 0) {
            auto call_1_1 = sub_8aeb28();
            *(int64_t*)((char*)(arg0) + 0x190) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x711244..0x711270: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x711280 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608df4((arg0 + 472));
        // 0x711280..0x711288: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711288 (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_608e58((arg0 + 472));
        // 0x711288..0x711290: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7112c8 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7112c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        if (x21 != x22) {
            do {
                auto call_1_1 = sub_728ea8(*(int64_t*)(x21), arg1);
                x20 = (int64_t)(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
                if (((call_1_1) & 1) != 0) {
                    loc_711308:
                    return x20;
                }
            } while (x22 != x21);
        }
        x20 = 0;
        goto loc_711308;
        // 0x7112c8..0x71131c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x711354 (160 bytes, 40 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_8 = 0;
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg4) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg4) + 0x8);
        auto call_0_1 = sub_71b830(*(int64_t*)((char*)(arg0) + 0x1c0), &local_38, arg2, arg3, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x711354..0x7113f4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7113f4 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7113f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71b968(*(int64_t*)((char*)(arg0) + 0x1c0));
        // 0x7113f4..0x7113fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711bb4 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0;
        *(float*)(&local_20) = farg0;
        *(float*)(&local_24) = farg1;
        auto call_0_1 = sub_711cc4();
        auto call_0_2 = Effect_FloatingText_getRtClass_0x9b66e8();
        auto call_0_3 = sub_8ae4cc(call_0_2, 83, 1);
        sub_9b76d0(call_0_3, arg1);
        sub_9b7718(call_0_3, 7);
        sub_153bc90(&local_10, 1);
        call_0_3->vfunc_13(&local_10);
        sub_9b7724(call_0_3, *(float*)((char*)(call_0_1) + 0x28));
        sub_9b777c(call_0_3, 0.2f);
        sub_9b7774(call_0_3, 0.8f);
        sub_ac4cb8(call_0_3, 1);
        sub_ac46c4(call_0_3, &local_20, 0xf4240);
        local_10 = 0;
        auto call_0_13 = sub_9b7784(call_0_3, &local_10, sp);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x711bb4..0x711cc4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x711cc4 (460 bytes, 115 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x711cc4..0x711e90: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x728ea8 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_728ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_728f20;
            }
        }
        x21 = 0;
        loc_728f20:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21->vfunc_16(sp);
        s0 = (float)(simd_scvtf(*(float*)(&local_0))); // 0x728f44
        s1 = (float)(simd_scvtf(*(float*)(&local_4))); // 0x728f58
        local_0 = (int64_t)(((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x38) + s0))))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40)) + s1))))));
        x8 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x38) + s0))));
        x9 = (int64_t)(((int32_t)(((*(float*)((char*)(arg0) + 0x3c) - *(float*)((char*)(arg0) + 0x40)) + s1))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        if (((int32_t)(x11)) < ((int32_t)(x8))) {
            x0 = 0;
        } else {
            x0 = 0;
            x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            if (((int32_t)(x10)) >= ((int32_t)x9)) {
                if (((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) > ((int32_t)x11)) {
                    x0 = (int64_t)((((int32_t)((((int32_t)(local_c)) + ((int32_t)x9)))) > ((int32_t)x10)));
                }
            }
        }
        return x0;
        // 0x728ea8..0x728fec: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x72dbd0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_72dbd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x158))) == 4) {
            auto call_1_1 = sub_c946d4((x0 + 80));
            nzcv = arm64_fcmp_nzcv(call_1_1, 0.1f); // 0x72dbf4
            return (call_1_1 > 0.1f);
        }
        return 0;
        // 0x72dbd0..0x72dc0c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc064 (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7cc064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8ae3a8(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenEntity + 192)), 1, (&vtable_ZenGardenEntity + 240));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        return call_0_1;
        // 0x7cc064..0x7cc0b4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e8114 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) == 4);
        // 0x8e8114..0x8e8124: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e814c (120 bytes, 30 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e814c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = sub_8e81c4();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
        } else {
        }
        return x0;
        // 0x8e814c..0x8e81c4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8e81c4 (244 bytes, 61 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e81c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        sub_1182db0(call_0_1, ((int32_t)(*(int32_t*)(arg0))), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = sub_c6ccd0(x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_4_2);
        return x19;
        // 0x8e81c4..0x8e82b8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x8e8328 (248 bytes, 62 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e8328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13abebc(*(int32_t*)(arg0));
        auto call_0_2 = sub_8e81c4(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(call_0_2);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        auto call_2_1 = sub_11a0104(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x11c));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            s8 = (float)(((float)((int32_t)x8)));
            if ((((int32_t)x20) & 1) == 0) goto loc_8e83a0;
            goto loc_8e83f0;
        }
        s8 = (float)(*(float*)((char*)(x0) + 0x74));
        if ((((int32_t)x20) & 1) == 0) {
            loc_8e83a0:
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_8_1 = sub_111b214(x20);
            x0 = (int64_t)(call_8_1);
            s8 = (float)((s8 - ((float)((int64_t)((call_8_1 - *(int64_t*)((char*)(arg0) + 0x8)))))));
        }
        loc_8e83f0:
        return d8;
        // 0x8e8328..0x8e8420: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9b76d0 (60 bytes, 15 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b76d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 192));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9b76d0..0x9b770c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7718 (12 bytes, 3 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return;
        // 0x9b7718..0x9b7724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7724 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x9b7744
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 != s1) {
            auto vcall_1_1 = arg0->vfunc_20();
            x0 = (int64_t)(vcall_1_1);
            s1 = (float)((vcall_1_1 + farg0));
        }
        *(float*)((char*)(arg0) + 0xb0) = s1;
        return x0;
        // 0x9b7724..0x9b7774: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7774 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        return;
        // 0x9b7774..0x9b777c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b777c (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b777c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb8) = farg0;
        return;
        // 0x9b777c..0x9b7784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7784 (144 bytes, 36 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x110) = call_0_1;
        *(float*)((char*)(arg0) + 0x114) = call_0_2;
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg2));
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg2) + 0x8)), *(float*)((char*)(arg2) + 0x8));
        *(float*)((char*)(arg0) + 0x118) = call_0_3;
        *(float*)((char*)(arg0) + 0x11c) = call_0_4;
        return call_0_4;
        // 0x9b7784..0x9b7814: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x81);
        // 0x9e08a4..0x9e08ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa29334 (456 bytes, 114 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v6_1);
                x8 = (int64_t)((arg0 + 0x50));
                x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_2) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_a294b4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_a29454;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_a294b4;
                    }
                    if (x2 == 0) goto loc_a294b4;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_a294b4;
                }
                loc_a29454:
                sub_a29580(arg0);
            }
        }
        x21 = (int64_t)((arg0 + 80));
        if (x21 != arg1) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v17_1);
        }
        auto call_18_1 = PopAnimRig_getRtClass_0x9d8dac();
        sub_a296f4(call_18_1, x21, call_18_1, 1, /* sret_x8= */ sp);
        sub_14d91c8(x19, sp);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_4);
        loc_a294b4:
        return x0;
        // 0xa29334..0xa294fc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xa29580 (240 bytes, 60 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x19 = (int64_t)((arg0 + 72));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa29580..0xa29670: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa296f4 (620 bytes, 155 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a296f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1641c4c();
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8)))->vfunc_2(call_0_1, arg1, (((int32_t)(((int32_t)(arg3)))) & 1), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_1) & 1) == 0) goto loc_a2988c;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 == 0) goto loc_a2988c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_12_1 = sub_9da144(x21, arg2);
            x20 = (int64_t)(call_12_1);
            if (x20 == 0) goto loc_a298a4;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            goto loc_a298ac;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_a298ac:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_a2988c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        loc_a298a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        goto loc_a298ac;
        // 0xa296f4..0xa29960: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_a299f0;
        // 0xa29960..0xa29a30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa29c20 (224 bytes, 56 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_1 = sub_a29960((arg0 + 72));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 72));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_5_2 = x20->vfunc_16(sret_x8);
            x0 = (int64_t)(vcall_5_2);
        }
        return x0;
        // 0xa29c20..0xa29d00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc946d4 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c946d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8e8328(arg0);
        // 0xc946d4..0xc946d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d5360 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZenGardenBeeEntity_getRtClass_0x10d5360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a7e0) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenBeeEntity", call_1_2, &ZenGardenBeeEntity_construct_0x10d5430);
            ZenGardenBeeEntity_registerClass_0x10d5530();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a7e0));
        }
        return x0;
        // 0x10d5360..0x10d53c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d5430 (256 bytes, 64 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_construct_0x10d5430(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_7cc064();
        *(int64_t*)(call_0_1) = &vtable_ZenGardenBeeEntity;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenBeeEntity + 528)), 1, (&vtable_ZenGardenBeeEntity + 576));
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = &vtable_Sexy_Delegate1_BeeState;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = &vtable_Sexy_Delegate1_BeeState;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(int64_t*)((call_0_1 + 0xe0)) = 0;
        *(int64_t*)((char*)((call_0_1 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((call_0_1 + 0xe0)) + 0x10) = 0;
        *(int32_t*)((char*)((call_0_1 + 0xe0)) - 0x98) = -1;
        RtWeakPtr_InitNull_0x14d90dc(((call_0_1 + 0xe0) + 24));
        *(int64_t*)((call_0_1 + 313)) = 0;
        *(int64_t*)((call_0_1 + 308)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x108) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x130) = 0x7f7fffff;
        return call_0_1;
        // 0x10d5430..0x10d5530: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x10d5530 (3528 bytes, 882 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZenGardenBeeEntity_registerClass_0x10d5530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZenGardenBeeEntity";
                x0->vfunc_5(&sso_28, &ZenGardenBeeEntity_buildSymbols_0x10d6300, 328, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x258a7e0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7e0) = call_7_1;
            auto call_7_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_7_1->vfunc_8("ZenGardenBeeEntity", call_7_2, &ZenGardenBeeEntity_construct_0x10d5430);
            ZenGardenBeeEntity_registerClass_0x10d5530();
        }
        auto call_8_1 = sub_10d6d30(x19);
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        local_10 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_11 = 0x4f52544e495f5342;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_BeeState);
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8, /* sret_x8= */ &local_28);
        sub_10d6f0c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_BeeState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 14;
        local_11 = 0x454c44495f5342;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7);
        sub_10d6f0c(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        std::string sso_10 = "BS_IDLE_TURNING";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d940) /* rodata 0x1b8d940: i32x4={224, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_10d6f0c(x19, 2, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_28 = 3;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d950) /* rodata 0x1b8d950: i32x4={232, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d960) /* rodata 0x1b8d960: i32x4={240, 0, 1, 0} */;
        local_11 = 0x47555248535f5342;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d970) /* rodata 0x1b8d970: i32x4={248, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8);
        sub_10d6f0c(x19, 3, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_READY_FOR_TARGET";
        local_10 = 38;
        local_28 = 4;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d980) /* rodata 0x1b8d980: i32x4={256, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d990) /* rodata 0x1b8d990: i32x4={264, 0, 1, 0} */;
        local_21 = 0x544547;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9a0) /* rodata 0x1b8d9a0: i32x4={272, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19, /* sret_x8= */ &local_28);
        sub_10d6f0c(x19, 4, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_MOVING_TO_PLANT";
        local_10 = 36;
        local_28 = 5;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9b0) /* rodata 0x1b8d9b0: i32x4={280, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9c0) /* rodata 0x1b8d9c0: i32x4={288, 0, 1, 0} */;
        local_21 = 21582;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8d9d0) /* rodata 0x1b8d9d0: i32x4={296, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_10d6f0c(x19, 5, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_SPEED_UP_ACTION";
        local_10 = 36;
        local_28 = 6;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8d9e0) /* rodata 0x1b8d9e0: i32x4={304, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8d9f0) /* rodata 0x1b8d9f0: i32x4={312, 0, 1, 0} */;
        local_21 = 20047;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da00) /* rodata 0x1b8da00: i32x4={320, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_10d6f0c(x19, 6, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 16;
        local_28 = 7;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da10) /* rodata 0x1b8da10: i32x4={328, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da20) /* rodata 0x1b8da20: i32x4={336, 0, 1, 0} */;
        local_11 = 0x4f5254554f5f5342;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_19 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b8da30) /* rodata 0x1b8da30: i32x4={344, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 8);
        sub_10d6f0c(x19, 7, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_MOVING_TO_REST";
        local_10 = 34;
        local_28 = 8;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b8da40) /* rodata 0x1b8da40: i32x4={352, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b8da50) /* rodata 0x1b8da50: i32x4={360, 0, 1, 0} */;
        local_21 = 84;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba1c80) /* rodata 0x1ba1c80: i32x4={368, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17, /* sret_x8= */ &local_28);
        sub_10d6f0c(x19, 8, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba1c90) /* rodata 0x1ba1c90: i32x4={376, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7730) /* rodata 0x1ba7730: i32x4={384, 0, 1, 0} */;
        sso_10 = "BS_REST_START";
        local_10 = 26;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7740) /* rodata 0x1ba7740: i32x4={392, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 13);
        sub_10d6f0c(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 14;
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7700) /* rodata 0x1ba7700: i32x4={400, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7710) /* rodata 0x1ba7710: i32x4={408, 0, 1, 0} */;
        local_11 = 0x545345525f5342;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7720) /* rodata 0x1ba7720: i32x4={416, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 7);
        sub_10d6f0c(x19, 10, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_REST_INTERRUPT";
        local_10 = 34;
        local_28 = 11;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba76d0) /* rodata 0x1ba76d0: i32x4={424, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba76e0) /* rodata 0x1ba76e0: i32x4={432, 0, 1, 0} */;
        local_21 = 84;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba76f0) /* rodata 0x1ba76f0: i32x4={440, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17, /* sret_x8= */ &local_28);
        sub_10d6f0c(x19, 11, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "BS_REST_INTERRUPT_END";
        local_28 = 12;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bbfb90) /* rodata 0x1bbfb90: i32x4={448, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bba850) /* rodata 0x1bba850: i32x4={456, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b95230) /* rodata 0x1b95230: i32x4={464, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_10d6f0c(x19, 12, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b951d0) /* rodata 0x1b951d0: i32x4={472, 0, 1, 0} */;
        local_28 = 13;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b951e0) /* rodata 0x1b951e0: i32x4={480, 0, 1, 0} */;
        sso_10 = "BS_REST_AWAKEN";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b951f0) /* rodata 0x1b951f0: i32x4={488, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_60_2 = sub_10d6f0c(x19, 13, &local_28);
        x0 = (int64_t)(call_60_2);
        if (((local_c0) & 1) != 0) {
            auto call_61_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_61_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_63_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_63_1);
        }
        return x0;
        // 0x10d5530..0x10d62f8: 882 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 55 stack-frame save/restore/adjust; 101 basic blocks (28 unwind)
    }

    // helper @ 0x10d6300 (2608 bytes, 652 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto ZenGardenBeeEntity_buildSymbols_0x10d6300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_69 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a7e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7e0) = call_1_1;
            auto call_1_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_1_1->vfunc_8("ZenGardenBeeEntity", call_1_2, &ZenGardenBeeEntity_construct_0x10d5430);
            ZenGardenBeeEntity_registerClass_0x10d5530();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7e0) = call_3_1;
            auto call_3_2 = ZenGardenEntity_getRtClass_0x7cbc14();
            call_3_1->vfunc_8("ZenGardenBeeEntity", call_3_2, &ZenGardenBeeEntity_construct_0x10d5430);
            ZenGardenBeeEntity_registerClass_0x10d5530();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x7e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "ZenGardenEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_40 = "m_animRig";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15973;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<PopAnimRig_ZenGardenBee>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PopAnimRig_ZenGardenBee>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_6_4 = sub_161b22c(arg0, &local_60);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 248, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_60 = 0;
        local_68 = 0;
        local_61 = 0x73646e756f625f6d;
        local_40 = 0;
        local_48 = 0;
        local_40 = 10;
        local_60 = 16;
        local_70 = 0;
        local_69 = 0;
        local_50 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 0x100, call_12_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_velocity";
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_50 = 0;
        local_49 = 0x32726f;
        auto call_16_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 272, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_70 = 0;
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_60 = 0;
        local_68 = 0;
        local_60 = 34;
        local_50 = 0;
        sso_60 = "m_targetScreenPos";
        local_49 = 0x32726f;
        auto call_20_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 280, call_20_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 24;
        local_49 = 0x746f6c53;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_50 = 0;
        local_30 = 0;
        local_31 = 0x3e7463;
        sso_40 = "m_targetSlot";
        std::string sso_20 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_10) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_20, /* sret_x8= */ &local_60);
        auto call_24_2 = sub_161b22c(arg0, &local_60);
        auto vcall_24_3 = arg0->vfunc_10(3, call_24_2, 0);
        x21 = (int64_t)(vcall_24_3);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 288, x21);
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        local_49 = 25966;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_50 = 0;
        local_30 = 0;
        local_31 = 0x3e7463;
        sso_40 = "m_zenScene";
        *(__int128*)(&local_21) = *(__int128*)(&local_10);
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_30_2 = sub_161b22c(arg0, &local_60);
        auto vcall_30_3 = arg0->vfunc_10(3, call_30_2, 0);
        x21 = (int64_t)(vcall_30_3);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x22))(arg0, arg1, &sso_40, 296, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258a818), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_10d68c4: // loop header
            auto call_37_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_37_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_37_1) + 0xf) = *(int64_t*)((char*)("BeeState_CmdPropertyGet") + 0xf);
            *(__int128*)(call_37_1) = *(__int128*)("BeeState_CmdPropertyGet");
            *(uint8_t*)((char*)(call_37_1) + 0x17) = 0;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            auto vcall_37_2 = arg0->vfunc_7(2, 0);
            sso_20 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_20, /* sret_x8= */ &local_60);
            auto call_37_4 = sub_161b22c(arg0, &local_60);
            auto vcall_37_5 = arg0->vfunc_8(1, call_37_4, 0);
            x21 = (int64_t)(vcall_37_2);
            x22 = (int64_t)(vcall_37_5);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_39_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_39_2 = ((auto(*)(...))(x23))(arg0, arg1, &local_40, g_data_0x258a7e8, call_39_1, 1);
            x21 = (int64_t)(vcall_39_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258a850), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_10d6c00;
            loc_10d69fc: // loop header
            auto call_44_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_44_1);
            *(int64_t*)((char*)(call_44_1) + 0xf) = *(int64_t*)((char*)("BeeState_CmdPropertySet") + 0xf);
            *(__int128*)(call_44_1) = *(__int128*)("BeeState_CmdPropertySet");
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_44_1) + 0x17) = 0;
            auto vcall_44_2 = arg0->vfunc_7(2, 0);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 32;
            *(__int128*)(&local_21) = *(__int128*)(&local_0);
            local_31 = 0;
            sub_161b238(&local_20, /* sret_x8= */ &local_60);
            auto call_44_4 = sub_161b22c(arg0, &local_60);
            auto vcall_44_5 = arg0->vfunc_8(1, call_44_4, 0);
            x22 = (int64_t)(vcall_44_2);
            x23 = (int64_t)(vcall_44_5);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_46_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_46_2 = ((auto(*)(...))(x25))(arg0, arg1, &local_40, g_data_0x258a820, call_46_1, 1);
            x22 = (int64_t)(vcall_46_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 16;
            local_61 = 0x6574617453656542;
            local_69 = 0;
            auto vcall_50_1 = arg0->vfunc_7(6, 4);
            auto vcall_50_2 = arg0->vfunc_14(arg1, &local_60, vcall_50_1, x21, x22);
            x0 = (int64_t)(vcall_50_2);
            if (((local_60) & 1) != 0) {
                auto call_51_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_51_1);
            }
            return x0;
        }
        auto call_54_1 = __cxa_guard_acquire@plt(g_data_0x258a818);
        if (((int32_t)(call_54_1)) == 0) goto loc_10d68c4;
        *(int64_t*)((char*)(g_data_0x258a7e8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x258a7e8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x258a7e8) + 0x20) = 0;
        *(int64_t*)(g_data_0x258a7e8) = &vtable_Sexy_Delegate2_ZenGardenBeeEntity_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x258a7e8) + 0x8) = g_data_0x10dad24;
        *(int64_t*)((char*)(g_data_0x258a7e8) + 0x28) = g_data_0x10daf9c;
        __cxa_guard_release@plt(g_data_0x258a818);
        goto loc_10d68c4;
        loc_10d6c00:
        auto call_56_1 = __cxa_guard_acquire@plt(g_data_0x258a850);
        if (((int32_t)(call_56_1)) == 0) goto loc_10d69fc;
        *(int64_t*)((char*)(g_data_0x258a820) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x258a820) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x258a820) + 0x20) = 0;
        *(int64_t*)(g_data_0x258a820) = &vtable_Sexy_Delegate2_ZenGardenBeeEntity_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x258a820) + 0x8) = g_data_0x10dae54;
        *(int64_t*)((char*)(g_data_0x258a820) + 0x28) = g_data_0x10daf9c;
        __cxa_guard_release@plt(g_data_0x258a850);
        goto loc_10d69fc;
        // 0x10d6300..0x10d6d30: 652 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 90 basic blocks (12 unwind)
    }

    // helper @ 0x10d6d30 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d6d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_10d6dc0: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_10d6db8;
                goto loc_10d6e30;
            }
            if ((nzcv & 2u) != 0u) goto loc_10d6df4;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_10d6df4;
            x25 = (int64_t)(x8);
            goto loc_10d6dc0;
        }
        x25 = (int64_t)(x24);
        loc_10d6df4:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_10d6dfc: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_10d6e58:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_10d6e64: // loop header
            auto call_21_1 = sub_10d8b70(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_10d6e64;
                goto loc_10d6ed8;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_10d6f0c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_10d6ed8:
        return x19;
        loc_10d6db8: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_10d6dc0;
        loc_10d6e30:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_10d6dfc;
        }
        goto loc_10d6e58;
        // 0x10d6d30..0x10d6f0c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x10d6f0c (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d6f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_BeeState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_BeeState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10d6ffc;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_10d7058;
        }
        return sub_10db030(arg0, x2);
        loc_10d6ffc:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_10d7044;
                goto loc_10d7054;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_10d7044:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_10d7054:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_10d7058:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x10d6f0c..0x10d7080: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x10d7080 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d7080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10d7080..0x10d7084: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7168 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d7168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0xa8));
        // 0x10d7168..0x10d717c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10d744c (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d744c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "B");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x10d744c..0x10d7618: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x10d76bc (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d76bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = this->vfunc_0() /* ZenGardenBeeEntity::vfunc_0 */;
        auto call_2_2 = sub_10d8b70(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_10d78b0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_10d7844;
                goto loc_10d7854;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_10d7844:
            memcpy@plt(x22, x21, x20);
            loc_10d7854:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_10d8c00((this + 72), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_10d78b0:
        throw_length_error_0x5ac64c();
        // 0x10d76bc..0x10d78d0: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x10d79d0 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d79d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        if (x8 == 0) {
            operator_new@plt(32);
            sub_692c28();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cbb8));
        }
        auto call_2_1 = sub_692ec4(x8);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x48));
        if (((x0) & 1) != 0) {
            if ((uint64_t)(((int32_t)((((int32_t)x8) - 1)))) > (uint64_t)(1)) {
                loc_10d7a48:
                return x0;
            }
            goto loc_10d7a34;
        }
        if (((int32_t)x8) == 4) {
            loc_10d7a34:
            return sub_10d76bc(arg0);
        }
        goto loc_10d7a48;
        // 0x10d79d0..0x10d7a6c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10d7c34 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x10_vfunc_0_0x10d7c34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenBeeEntity_vfunc_2_0x10d7a98((this - 16));
        // 0x10d7c34..0x10d7c3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7c3c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x18_vfunc_0_0x10d7c3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenBeeEntity_vfunc_2_0x10d7a98((this - 24));
        // 0x10d7c3c..0x10d7c44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7c68 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x10_vfunc_1_0x10d7c68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenBeeEntity_vfunc_2_0x10d7a98((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10d7c68..0x10d7c90: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7c90 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x18_vfunc_1_0x10d7c90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenBeeEntity_vfunc_2_0x10d7a98((this - 24));
        return operator_delete@plt((this - 24));
        // 0x10d7c90..0x10d7cb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7e64 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x10_vfunc_2_0x10d7e64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenBeeEntity_vfunc_14_0x10d7cb8((this - 16));
        // 0x10d7e64..0x10d7e6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7e80 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto ZenGardenBeeEntity_0x10_vfunc_3_0x10d7e80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 900000;
        // 0x10d7e80..0x10d7e8c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d7fe8 (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d7fe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        auto call_0_1 = atan2f@plt(this, (this->m_targetScreenPos_mY - this->m_screenPosition_mY), (this->m_targetScreenPos - this->m_screenPosition), this->m_screenPosition_mY, this->m_targetScreenPos);
        auto call_0_2 = sub_10d744c();
        s0 = (float)(simd_scvtf(*(float*)(((((int32_t)(this->i32_48)) == 5) ? (call_0_2 + 128) : (call_0_2 + 124))))); // 0x10d8044
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), s0);
        float fv0_4 = ((this->m_targetScreenPos - this->m_screenPosition) * (this->m_targetScreenPos - this->m_screenPosition));
        float fv0_5 = ((this->m_targetScreenPos_mY - this->m_screenPosition_mY) * (this->m_targetScreenPos_mY - this->m_screenPosition_mY));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_4 + fv0_5)), sqrtf((fv0_4 + fv0_5))); // 0x10d8078
        s1 = (float)((fv0_4 + fv0_5));
        s8 = (float)(sqrtf((fv0_4 + fv0_5)));
        d9 = (double)(call_0_1);
        d10 = (double)(call_0_3);
        if __overflow(sqrtf(s1), sqrtf(s1)) {
            auto call_1_1 = sqrtf@plt(d1);
            d8 = (double)(call_1_1);
        }
        auto call_2_1 = cosf@plt(d9);
        this->m_velocity = (s10 * call_2_1);
        auto call_2_2 = sinf@plt(d9);
        this->m_velocity_mY = (s10 * call_2_2);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)((s10 * call_2_2));
        s10 = (float)(this->m_velocity);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            auto call_3_2 = memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_3_2);
            x20 = (int64_t)(call_3_1);
        }
        this->m_screenPosition = ((s10 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition);
        this->m_screenPosition_mY = ((s9 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition_mY);
        float fv4_1 = ((this->m_targetScreenPos - ((s10 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition)) * (this->m_targetScreenPos - ((s10 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition)));
        float fv4_2 = ((this->m_targetScreenPos_mY - ((s9 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition_mY)) * (this->m_targetScreenPos_mY - ((s9 * *(float*)((char*)(x20) + 0x28)) + this->m_screenPosition_mY)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv4_1 + fv4_2)), sqrtf((fv4_1 + fv4_2))); // 0x10d8128
        s0 = (float)(sqrtf((fv4_1 + fv4_2)));
        s1 = (float)((fv4_1 + fv4_2));
        if (!__overflow(s0, s0)) {
            nzcv = arm64_fcmp_nzcv(s0, s8); // 0x10d8130
            if (s0 >= s8) {
                loc_10d8138: // loop header
                this->m_velocity = 0;
                this->m_screenPosition = this->m_targetScreenPos;
            }
            loc_10d8144: // loop header
            return x0;
        }
        auto call_8_1 = sqrtf@plt(d1);
        nzcv = arm64_fcmp_nzcv(call_8_1, s8); // 0x10d8164
        x0 = (int64_t)(call_8_1);
        if (x0 >= s8) goto loc_10d8138;
        goto loc_10d8144;
        // 0x10d7fe8..0x10d8170: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x10d8170 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d8170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_10d81e0;
            }
        }
        x20 = 0;
        loc_10d81e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9e08a4(x20);
        nzcv = arm64_fcmp_nzcv(this->m_velocity, 0.0f); // 0x10d81f4
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)((this->m_velocity > 0.0f));
        if (this->m_velocity != 0.0f) {
            if ((((int32_t)((((int32_t)x0) ^ ((int32_t)x8)))) & 1) != 0) {
                auto call_6_1 = sub_10d8a40(this);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x10d8170..0x10d8250: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x10d8764 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d8764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s3 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_10d87dc;
            }
        }
        x21 = 0;
        loc_10d87dc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9e08a4(x21);
        auto call_4_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        auto call_4_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 100);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(call_4_3))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(call_4_4));
        s3 = (float)((((((int32_t)(((int32_t)(call_4_2)))) & 1) != 0) ? -0.0f : 0.0f)); // 0x10d8854
        float fv4_5 = ((this->m_screenPosition_mY - this->m_screenPosition_mZ) - (((float)((int32_t)(((int32_t)(call_4_4))))) * 0.5f));
        auto v4_6 = ((int32_t)((s3 + (this->m_screenPosition - (((float)((int32_t)(((int32_t)(((int32_t)(call_4_3))))))) * 0.5f)))));
        *(int32_t*)(sret_x8) = ((int32_t)(v4_6));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(fv4_5))));
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x10d8764..0x10d88b0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10d88b0 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d88b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_animRig, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_10d8920;
            }
        }
        x19 = 0;
        loc_10d8920:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x10d88b0..0x10d896c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10d8a40 (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 248), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 248));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_10d8ab4;
            }
        }
        x19 = 0;
        loc_10d8ab4:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_8_2 = sub_9e08a4(x20);
        auto call_8_3 = sub_9e08ac(x19, (((int32_t)((~((int32_t)(call_8_2))))) & 1));
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0x10d8a40..0x10d8b70: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x10d8b70 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_10d8bf0;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_10d8b70(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_10d8bf4:
                return x0;
            }
            auto call_7_1 = sub_10d6d30(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_10d8bf4;
        }
        x0 = 0;
        goto loc_10d8bf4;
        loc_10d8bf0:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_10d8bf4;
        // 0x10d8b70..0x10d8c00: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x10d8c00 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_10d8c54;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_10d8c54:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_10d8cec;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_10d8cec:
            x0 = 1;
        }
        return x0;
        // 0x10d8c00..0x10d8d00: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x10d8d08 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d8d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x20 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_10d8b70(x20, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        double fv2_5 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        auto v2_6 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        *(__int128*)(&local_54) = fv2_5;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        local_38 = (int64_t)(v2_6);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        local_68 = (int64_t)(v2_8);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_a8 = 0;
        local_b0 = 0;
        local_98 = (int64_t)(v2_11);
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(call_2_2);
        x8 = (int64_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))));
        x9 = (int64_t)(v2_6);
        x10 = (int64_t)(v2_8);
        x11 = (int64_t)(v2_11);
        x12 = (int64_t)(*(int64_t*)(call_2_2));
        x13 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x20 = (int64_t)(((char*)(&local_8) + 152));
        x26 = (int64_t)(&local_8);
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x13) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x13);
        } else {
            x8 = (int64_t)((x12 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((x12 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_10d8f80;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x20 + 1));
                if (x21 != 0) goto loc_10d8e90;
                goto loc_10d8ea0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_10d8e90:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_10d8ea0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)(local_68);
            x11 = (int64_t)(local_98);
        }
        *(int32_t*)((arg0 + 0x48)) = ((int32_t)x8);
        *(__int128*)((char*)((arg0 + 0x48)) + 0x1c) = *(__int128*)((char*)((x26 + 16)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = x9;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x10) = *(__int128*)((x26 + 16));
        *(__int128*)((char*)((arg0 + 0x48)) + 0x4c) = *(__int128*)((char*)((x26 + 64)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x60) = x10;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x40) = *(__int128*)((x26 + 64));
        *(__int128*)((char*)((arg0 + 0x48)) + 0x7c) = *(__int128*)((char*)((x26 + 112)) + 0xc);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x90) = x11;
        *(__int128*)((char*)((arg0 + 0x48)) + 0x70) = *(__int128*)((x26 + 112));
        if ((arg0 + 0x48) != &local_8) {
            auto call_12_1 = sub_5afa28((arg0 + 224), ((((local_a0) & 1) != 0) ? local_b0 : (x20 + 1)), ((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8));
            x0 = (int64_t)(call_12_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_10d8f80:
        throw_length_error_0x5ac64c(x20);
        // 0x10d8d08..0x10d8fa4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x10d952c (1192 bytes, 298 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10d952c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_screenPosition, ((this->m_bounds + this->m_bounds_mWidth) + -10.0f)); // 0x10d957c
        s8 = (float)(-10.0f);
        if (this->m_screenPosition > ((this->m_bounds + this->m_bounds_mWidth) + s8)) {
            x26 = 1;
        } else {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            auto call_6_2 = sub_9e08a4(x20);
            if (((call_6_2) & 1) != 0) {
                x26 = 0;
            } else {
                nzcv = arm64_fcmp_nzcv(this->m_screenPosition, (this->m_bounds + 10.0f)); // 0x10d9604
                x26 = (int64_t)((this->m_screenPosition > (this->m_bounds + 10.0f)));
            }
        }
        nzcv = arm64_fcmp_nzcv(this->m_screenPosition_mY, (this->m_bounds_mY + 10.0f)); // 0x10d9634
        x22 = (int64_t)(&this->m_bounds_mY);
        x23 = 0xefc60000;
        x24 = 0x9d2c5680;
        x25 = (int64_t)(&this->m_bounds);
        x27 = 0x9908b0df;
        s0 = (float)(this->m_screenPosition_mY);
        s1 = (float)(this->m_bounds_mY);
        if (s0 > (s1 + 10.0f)) {
            nzcv = arm64_fcmp_nzcv(s0, ((s1 + this->m_bounds_mHeight) + s8)); // 0x10d9650
            if (s0 <= ((s1 + this->m_bounds_mHeight) + s8)) goto loc_10d9668;
            x27 = 1;
            goto loc_10d972c;
        }
        x27 = 0;
        loc_10d972c:
        auto call_14_1 = sub_14ceebc((this->m_bounds_mWidth * 0.3f), 0.2f, 0.3f);
        auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_4 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * 624)) << 3));
        auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_3) >> 1) * 624)) << 3));
        auto v14_6 = ((v14_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_4)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
        auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v14_8 = (x24 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
        auto v14_9 = (0xefc60000 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
        auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
        float fv14_11 = ((fmaxf((this->m_bounds_mWidth * 0.3f), 0.0f) - fminf((this->m_bounds_mWidth * 0.3f), 0.0f)) * (((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * 2.3283064e-10f));
        s9 = (float)(((((int32_t)x26) != 0) ? (-((this->m_bounds_mWidth * 0.2f) + (fminf((this->m_bounds_mWidth * 0.3f), 0.0f) + fv14_11))) : ((this->m_bounds_mWidth * 0.2f) + (fminf((this->m_bounds_mWidth * 0.3f), 0.0f) + fv14_11)))); // 0x10d9834
        *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * 624));
        auto call_14_12 = sub_14ceebc(fabsf(s9), 0.8f, (-((this->m_bounds_mWidth * 0.2f) + (fminf((this->m_bounds_mWidth * 0.3f), 0.0f) + fv14_11))));
        auto v14_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v14_15 = *(int64_t*)((char*)(call_14_12) + (((*(int64_t*)((char*)(call_14_12) + 0x1380) + 1) - (((uint64_t)(v14_13) >> 1) * 624)) << 3));
        auto v14_16 = *(int64_t*)((char*)(call_14_12) + (((*(int64_t*)((char*)(call_14_12) + 0x1380) + 397) - (((uint64_t)(v14_14) >> 1) * 624)) << 3));
        auto v14_17 = (*(int64_t*)((char*)(call_14_12) + (*(int64_t*)((char*)(call_14_12) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v14_18 = ((((-((int32_t)((((int32_t)(v14_15)) & 1)))) & 0x9908b0df) ^ v14_16) ^ ((uint64_t)(((v14_15 & 0x7ffffffe) | v14_17)) >> 1));
        *(int64_t*)((char*)(call_14_12) + (*(int64_t*)((char*)(call_14_12) + 0x1380) << 3)) = v14_18;
        *(int64_t*)((char*)(call_14_12) + 0x1380) = ((*(int64_t*)((char*)(call_14_12) + 0x1380) + 1) - (((uint64_t)(v14_13) >> 1) * 624));
        auto v14_19 = (((uint64_t)(*(int64_t*)((char*)(call_14_12) + (*(int64_t*)((char*)(call_14_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v14_20 = (0x9d2c5680 & ((v14_19 ^ *(int64_t*)((char*)(call_14_12) + (*(int64_t*)((char*)(call_14_12) + 0x1380) << 3))) << 7));
        auto v14_21 = (v14_20 ^ (v14_19 ^ *(int64_t*)((char*)(call_14_12) + (*(int64_t*)((char*)(call_14_12) + 0x1380) << 3))));
        auto v14_22 = (((0xefc60000 & (v14_21 << 15)) ^ v14_21) ^ ((uint64_t)(((0xefc60000 & (v14_21 << 15)) ^ v14_21)) >> 18));
        s2 = (float)(((((int32_t)x27) != 0) ? (-(((fabsf(s9) * 0.8f) * (((float)((uint64_t)(v14_22))) * 2.3283064e-10f)) + 0.0f)) : (((fabsf(s9) * 0.8f) * (((float)((uint64_t)(v14_22))) * 2.3283064e-10f)) + 0.0f))); // 0x10d9900
        this->m_targetScreenPos = (this->m_screenPosition + s9);
        nzcv = arm64_fcmp_nzcv((this->m_screenPosition + s9), this->m_bounds); // 0x10d990c
        this->m_targetScreenPos_mY = (this->m_screenPosition_mY + s2);
        float fv14_23 = std::bit_cast<float>(((int32_t)(*(int32_t*)((((this->m_screenPosition + s9) < this->m_bounds) ? x25 : &this->m_targetScreenPos)))));
        this->m_targetScreenPos = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((((this->m_screenPosition + s9) < this->m_bounds) ? x25 : &this->m_targetScreenPos))))));
        *(float*)(&local_10) = (this->m_bounds + this->m_bounds_mWidth);
        nzcv = arm64_fcmp_nzcv((this->m_bounds + this->m_bounds_mWidth), fv14_23); // 0x10d9934
        auto v14_24 = *(int32_t*)((((this->m_bounds + this->m_bounds_mWidth) < fv14_23) ? &local_10 : &this->m_targetScreenPos));
        nzcv = arm64_fcmp_nzcv((this->m_screenPosition_mY + s2), this->m_bounds_mY); // 0x10d994c
        this->m_targetScreenPos = std::bit_cast<float>((int32_t)(((int32_t)(v14_24))));
        auto v14_25 = *(int32_t*)((((this->m_screenPosition_mY + s2) < this->m_bounds_mY) ? x22 : &this->m_targetScreenPos_mY));
        nzcv = arm64_fcmp_nzcv((this->m_bounds_mY + this->m_bounds_mHeight), std::bit_cast<float>(((int32_t)(v14_25)))); // 0x10d9964
        this->m_targetScreenPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(v14_25))));
        *(float*)(&local_10) = (this->m_bounds_mY + this->m_bounds_mHeight);
        auto v14_26 = (((this->m_bounds_mY + this->m_bounds_mHeight) < std::bit_cast<float>(((int32_t)(v14_25)))) ? &local_10 : &this->m_targetScreenPos_mY);
        this->m_targetScreenPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)(v14_26)))));
        x0 = (int64_t)(call_14_12);
        return x0;
        loc_10d9668:
        auto call_13_1 = sub_14ceebc();
        auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v13_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v13_4 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * 624)) << 3));
        auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_3) >> 1) * 624)) << 3));
        auto v13_6 = ((v13_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_4)) & 1)))) & x27) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
        *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * 624));
        auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v13_8 = (x24 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
        auto v13_9 = (x23 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
        auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0x10d9724
        x27 = (int64_t)((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * 2.3283064e-10f) + 0.0f) > 0.5f));
        goto loc_10d972c;
        // 0x10d952c..0x10d99d4: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x10d9bc0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d9bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 1);
        // 0x10d9bc0..0x10d9bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10d9ca4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10d9ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 1);
        // 0x10d9ca4..0x10d9cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10da1e4 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10da1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_10d76bc(arg0, 8);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        return call_0_1;
        // 0x10da1e4..0x10da20c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10da534 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10da534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        float fv0_1 = ((*(float*)((char*)(this->m_targetSlot) + 0x3c) - *(float*)((char*)(this->m_targetSlot) + 0x40)) + -55.0f);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this->m_zenScene);
        s8 = (float)(fv0_1);
        s9 = (float)((*(float*)((char*)(this->m_targetSlot) + 0x38) + 20.0f));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_711bb4(x19, sp, d9, d8);
        x0 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x10da534..0x10da610: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10da8a4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10da8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 10);
        // 0x10da8a4..0x10da8ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dabdc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dabdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 12);
        // 0x10dabdc..0x10dabe4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dac78 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dac78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 10);
        // 0x10dac78..0x10dac80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dad14 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dad14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_10d76bc(arg0, 1);
        // 0x10dad14..0x10dad1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dad24 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dad24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10dae30;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10dadcc;
                goto loc_10daddc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10dadcc:
            memcpy@plt(x23, x22, x21);
            loc_10daddc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_14fa434(x19, sp, *(int32_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_10dae30:
        throw_length_error_0x5ac64c(sp);
        // 0x10dad24..0x10dae54: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10dae54 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dae54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10daf78;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10daefc;
                goto loc_10daf0c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_10daefc:
            memcpy@plt(x23, x22, x21);
            loc_10daf0c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_5b2aa4(x20, sp);
        auto call_9_2 = sub_14fc8a0(x20, ((int32_t)(call_9_1)), 0);
        auto call_9_3 = sub_10d8d08(arg0, ((int32_t)(call_9_2)));
        x0 = (int64_t)(call_9_3);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_10daf78:
        throw_length_error_0x5ac64c(sp);
        // 0x10dae54..0x10daf9c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10daf9c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10daf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x10daf9c..0x10dafac: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10db030 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10db030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_10db324;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_10db0d8: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_BeeState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_BeeState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_BeeState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10db334;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_10db1cc;
                    goto loc_10db1dc;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_10db1cc:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_10db1dc:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_BeeState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10db324:
        x21 = 0;
        goto loc_10db0d8;
        loc_10db334:
        throw_length_error_0x5ac64c(x23);
        // 0x10db030..0x10db354: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x10db354 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10db354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10db354..0x10db370: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10db370 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10db370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10db370..0x10db38c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10db38c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10db38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10db38c..0x10db3a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10db3a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10db3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10db3a8..0x10db3c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119fd54 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x119fd54..0x119fd58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a0a2c (52 bytes, 13 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            x0 = (int64_t)(*(int64_t*)(x8));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (!cond_1) {
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) == ((int32_t)x1)) {
                        loc_11a0a5c:
                        return x0;
                    }
                    x0 = (int64_t)((x0 + 40));
                } while (x8 != x0);
            }
        }
        x0 = 0;
        goto loc_11a0a5c;
        // 0x11a0a2c..0x11a0a60: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x11a2298 (296 bytes, 74 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)(x8) == *(int64_t*)((char*)(x8) + 0x8));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x19 = (int64_t)(*(int64_t*)(prev_x8_1));
            if (!cond_1) {
                loc_11a22c0: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x10))) != ((int32_t)x1)) {
                    x19 = (int64_t)((x19 + 40));
                    if (x8 != x19) goto loc_11a22c0;
                    goto loc_11a2388;
                }
                if (x19 != 0) {
                    auto call_6_1 = sub_8e8114(x19);
                    x0 = (int64_t)(call_6_1);
                    if (((x0) & 1) != 0) {
                        *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) - ((int64_t)(int32_t)(((int32_t)x20))));
                        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                            operator_new@plt(232);
                            sub_9ea554();
                        }
                        sub_9ebcec();
                        auto vcall_9_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd54);
                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                        x0 = (int64_t)(vcall_9_2);
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x10));
                        x20 = (int64_t)(*(int64_t*)(0x2513070));
                        x21 = (int64_t)(*(int64_t*)(vcall_9_2));
                        x22 = (int64_t)(*(int64_t*)((char*)(vcall_9_2) + 0x8));
                        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                            do {
                                auto vcall_10_1 = x21->vfunc_5(((int32_t)x19));
                                x0 = (int64_t)(vcall_10_1);
                                x21 = (int64_t)((x21 + 48));
                            } while (x22 != x21);
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                        }
                        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                        if ((((int32_t)x8) - 1) == 0) goto loc_11a2398;
                    }
                }
            }
        }
        loc_11a2388:
        return x0;
        loc_11a2398:
        return sub_96c98c(x20);
        // 0x11a2298..0x11a23c0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x11a2dac (96 bytes, 24 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)(x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x19 != x20) {
                do {
                    auto call_2_1 = sub_8e8114(x19);
                    if (((call_2_1) & 1) != 0) {
                        auto call_3_1 = sub_8e8328(x19);
                        nzcv = arm64_fcmp_nzcv(call_3_1, 0.0f); // 0x11a2de0
                        if (call_3_1 > 0.0f) goto loc_11a2e04;
                    }
                    x19 = (int64_t)((x19 + 40));
                } while (x20 != x19);
            }
        }
        x0 = 0;
        loc_11a2df8: // loop header
        return x0;
        loc_11a2e04:
        x0 = 1;
        goto loc_11a2df8;
        // 0x11a2dac..0x11a2e0c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11a2e0c (108 bytes, 27 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a2e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)(x8));
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x19 != x20) {
                do {
                    auto call_2_1 = sub_8e8114(x19);
                    if (((call_2_1) & 1) != 0) {
                        auto call_3_1 = sub_8e8328(x19);
                        nzcv = arm64_fcmp_nzcv(call_3_1, farg0); // 0x11a2e48
                        if (call_3_1 > farg0) goto loc_11a2e70;
                    }
                    x19 = (int64_t)((x19 + 40));
                } while (x20 != x19);
            }
        }
        x0 = 0;
        loc_11a2e60: // loop header
        return x0;
        loc_11a2e70:
        x0 = 1;
        goto loc_11a2e60;
        // 0x11a2e0c..0x11a2e78: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12442cc (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x3c0) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12442cc..0x124431c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x124431c (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124431c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x3c0);
        // 0x124431c..0x1244324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab960 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593250);
        // 0x13ab960..0x13ab97c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13aba08 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13aba08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593290);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x25932d0);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0x13aba08..0x13aba4c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x13abe70 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abe70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != 0) {
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            auto call_1_1 = ZenGardenBeeTutorial_getRtClass_0x5b06ec(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
            return ((auto(*)(...))(local_8))(x19, call_1_1, local_8);
        }
        return 0;
        // 0x13abe70..0x13abebc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13abebc (252 bytes, 63 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13abebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_1246048(call_0_1, g_data_0x2593230);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_1246048(call_1_1, g_data_0x2593290);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                auto call_2_2 = sub_1246048(call_2_1, g_data_0x25932d0);
                if (((call_2_2) & 1) == 0) goto loc_13abf48;
            }
            x19 = 0;
            goto loc_13abf24;
        }
        x19 = 1;
        loc_13abf24: // loop header
        return ((int32_t)x19);
        loc_13abf48:
        auto call_7_1 = sub_1182b6c();
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_7_2 = sub_1175f18(call_7_1, sp);
        x19 = (int64_t)((((int32_t)(call_7_2)) != ((int32_t)x19)));
        if (((local_0) & 1) == 0) goto loc_13abf24;
        operator_delete@plt(local_10);
        goto loc_13abf24;
        // 0x13abebc..0x13abfb8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1483a30 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(&g_data_0x256e518) = arg0;
        *(int64_t*)(arg0) = &vtable_ZenGardenBeeManager;
        return;
        // 0x1483a30..0x1483a4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1483a84 (460 bytes, 115 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "B");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x1483a84..0x1483c50: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x1483c50 (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_13ab944(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_13aba08();
            if (((call_1_1) & 1) == 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                }
                auto vcall_4_1 = x0->vfunc_3();
                auto call_4_2 = sub_1483d3c(arg0, vcall_4_1);
                if (((call_4_2) & 1) != 0) {
                    auto call_5_1 = sub_13ab960();
                    s8 = (float)(((((call_5_1) & 1) != 0) ? 60.0f : 120.0f)); // 0x1483cd4
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                    if (x8 == 0) {
                        operator_new@plt(88);
                        sub_119fd68();
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd98));
                    }
                    return sub_11a2e0c(x8, d8);
                }
            }
        }
        return 0;
        // 0x1483c50..0x1483d3c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1483d3c (240 bytes, 60 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x21);
        auto call_2_2 = sub_124431c(arg1);
        auto call_2_3 = sub_1483a84();
        if ((call_2_2 - call_2_1) > *(int32_t*)((char*)(call_2_3) + 0x5c)) {
            sub_1483ed0(arg0, arg1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_111b214(x20);
        auto call_6_2 = sub_124431c(arg1);
        return (call_6_1 >= call_6_2);
        // 0x1483d3c..0x1483e2c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1483ed0 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1483ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x20);
        x20 = (int64_t)(call_2_1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)(call_3_1) = &vtable_CheatManager;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int64_t*)((call_3_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_3_1;
            *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
            *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
        }
        auto call_4_1 = sub_1483a84();
        auto call_4_2 = sub_14a4318(((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x58))), *(int32_t*)((char*)(call_4_1) + 0x5c));
        return sub_12442cc(arg1, (x20 + ((int64_t)(int32_t)(((int32_t)(call_4_2))))));
        // 0x1483ed0..0x1483fa0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1484014 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1484014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto call_2_1 = sub_9ef494(x8);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        x23 = (int64_t)(call_2_1);
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd98));
        }
        auto call_4_1 = sub_11a0a2c(x8, ((int32_t)x19));
        x22 = 0;
        x24 = (int64_t)(call_4_1);
        if (x23 != 0) {
            if (x24 != 0) {
                sub_1483ed0(arg0, x23);
                auto call_6_2 = sub_8e814c(x24);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg2) + 0x4), 0.0f); // 0x14840bc
                s0 = (float)(call_6_2);
                s1 = (float)(*(float*)((char*)(arg2) + 0x4));
                if (s1 != 0.0f) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd98));
                    s8 = (float)(((s0 * s1) / 100.0f));
                    if (x0 != 0) goto loc_1484100;
                    goto loc_14840ec;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd98));
                s8 = (float)(*(float*)((char*)(arg2) + 0x8));
                if (x0 == 0) {
                    loc_14840ec:
                    operator_new@plt(88);
                    sub_119fd68();
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd98));
                }
                loc_1484100:
                sub_11a2298(x0, ((int32_t)x19), ((int32_t)(((int32_t)(s8)))));
                x22 = (int64_t)(((int32_t)(s8)));
                if (*(int64_t*)(&g_data_0x256cbb8) == 0) {
                    operator_new@plt(32);
                    sub_692c28();
                }
                sub_692e70();
            }
        }
        return ((int32_t)x22);
        // 0x1484014..0x148417c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x148417c (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148417c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_1483a84();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x90) - *(int64_t*)((char*)(call_0_1) + 0x88)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x22) >> 60) != 0) goto loc_148436c;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 4)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
            x19 = (int64_t)(call_2_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x90) - *(int64_t*)((char*)(x20) + 0x88)));
            x22 = (int64_t)((sp + 8));
            x23 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x20) + 0x90) - x1) < 1) goto loc_1484220;
            memcpy@plt(x19, x1, x20);
            x19 = (int64_t)((x19 + x20));
            goto loc_1484220;
        }
        x19 = 0;
        x22 = (int64_t)((sp + 8));
        x23 = 0;
        loc_1484220:
        local_48 = 0;
        local_50 = 0;
        local_30 = 0;
        local_40 = 0;
        local_28 = 0;
        if (x23 != x19) {
            do {
                sub_14843d8(&local_28, std::bit_cast<uint64_t>(*(__int128*)(x23)), simd_lane_u64(*(__int128*)(x23), 1), ((int32_t)(std::bit_cast<uint64_t>(*(__int128*)(x23)))), *(__int128*)(x23));
                x23 = (int64_t)((x23 + 16));
            } while (x19 != x23);
            x1 = (int64_t)(local_40);
            if (local_48 == 0) goto loc_148427c;
            auto call_8_1 = sub_1557fc0();
            x8 = (int64_t)(((int32_t)(call_8_1)));
            goto loc_14842a0;
        }
        x1 = 0;
        loc_148427c:
        local_18 = 0;
        auto call_10_1 = sub_14ceebc();
        auto call_10_2 = sub_5ccfd0(&local_18, call_10_1, &local_18);
        x8 = (int64_t)(call_10_2);
        loc_14842a0:
        x0 = (int64_t)(local_28);
        x11 = (int64_t)((local_30 - local_28));
        if ((local_30 - x0) != 0) {
            x9 = 0;
            x10 = 0;
            int64_t prev_x11_12 = x11;
            x11 = (int64_t)((x0 + 8));
            x12 = (int64_t)((((int64_t)(prev_x11_12) >> 2) * 0xcccccccccccccccd));
            do {
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x11) + 0x8))) + ((int32_t)x10)));
                if (((int32_t)x8) < ((int32_t)(x10))) goto loc_148435c;
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((x11 + 20));
            } while ((uint64_t)(x9) < (uint64_t)(x12));
        }
        x19 = 0;
        x20 = 0;
        if (((int32_t)(local_50)) != 0) {
            loc_14842f8: // loop header
            x8 = (int64_t)(local_48);
            if (x8 != 0) {
                operator_delete@plt(x8);
                x0 = (int64_t)(local_28);
            }
        }
        loc_148430c: // loop header
        local_48 = 0;
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            *(int64_t*)(x22) = x0;
            operator_delete@plt(x0);
        }
        return x20;
        loc_148435c:
        x19 = (int64_t)(*(int64_t*)(x11));
        x20 = (int64_t)(*(int64_t*)((char*)(x11) - 0x8));
        if (((int32_t)(local_50)) != 0) goto loc_14842f8;
        goto loc_148430c;
        loc_148436c:
        throw_length_error_0x5ac8b8(sp);
        // 0x148417c..0x14843d8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x14843d8 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14843d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x10 = 0;
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)((x9 + 16));
            x12 = (int64_t)((((int64_t)(prev_x11_1) >> 2) * 0xcccccccccccccccd));
            s0 = (float)(std::bit_cast<float>(((int32_t)(arg2))));
            s1 = (float)(std::bit_cast<float>(((int32_t)(((uint64_t)(arg1) >> 32)))));
            do {
                if (((int32_t)(*(int32_t*)((char*)(x11) - 0x10))) == ((int32_t)(arg1))) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) - 0xc), s1); // 0x1484444
                    if (*(float*)((char*)(x11) - 0xc) == s1) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x11) - 0x8), s0); // 0x1484450
                        if (*(float*)((char*)(x11) - 0x8) == s0) goto loc_1484570;
                    }
                }
                x10 = (int64_t)((x10 + 1));
                x11 = (int64_t)((x11 + 20));
            } while ((uint64_t)(x10) < (uint64_t)(x12));
            x23 = (int64_t)(x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x9) > (uint64_t)(x8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(x8) + 0x8) = arg2;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x19);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
        } else {
            int64_t prev_x8_9 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - x23)) >> 2) * 0xcccccccccccccccd) + 1));
            x10 = 0xcccccccccccccccd;
            x24 = (int64_t)((prev_x8_9 - x23));
            x25 = (int64_t)((((int64_t)((prev_x8_9 - x23)) >> 2) * 0xcccccccccccccccd));
            x26 = 0xccccccccccccccc;
            if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_1484594;
            x9 = (int64_t)((((int64_t)((x9 - x23)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_148458c;
            }
            auto call_12_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_12_1);
            loc_14844f4: // loop header
            auto v13_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x24) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v13_2 = (v13_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x24) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int64_t*)((x0 + (x25 * 20))) = arg1;
            *(int64_t*)((char*)((x0 + (x25 * 20))) + 0x8) = arg2;
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x19);
            x21 = (int64_t)(((x0 + (x25 * 20)) + (v13_2 * 20)));
            x22 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x24 >= 1) {
                auto call_14_1 = memcpy@plt(x21, x23, x24);
                x0 = (int64_t)(call_14_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x23 != 0) {
                auto call_16_1 = operator_delete@plt(x23);
                x0 = (int64_t)(call_16_1);
            }
        }
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        loc_1484558: // loop header
        return x0;
        loc_1484570:
        auto v19_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v19_1));
        *(int32_t*)(x11) = ((int32_t)x19);
        goto loc_1484558;
        loc_148458c:
        x0 = 0;
        goto loc_14844f4;
        loc_1484594:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14843d8..0x148459c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (62 slots of 0x2493150) ---
    //   [0] 0x10d53c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10d62f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10d7a98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10d7c44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10d78d0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x10d7a74  own implementation (rendered above); introduced by GameObject
    //   [9] 0x10d717c  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7cc2ec  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [14] 0x10d7cb8  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0x10d7e8c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [17] 0x10d7e74  own implementation (rendered above); introduced by ZenGardenEntity
    //   [18] 0x10d7e6c  own implementation (rendered above); introduced by ZenGardenEntity
    //   [19] 0x10d8278  own implementation (rendered above); introduced by ZenGardenEntity
    //   [20] 0x10d8fa4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [21] 0x10d90e8  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [22] 0x10d9158  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [23] 0x10d915c  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [24] 0x10d93f0  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [25] 0x10d99d4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [26] 0x10d9a8c  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [27] 0x10d9bc8  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [28] 0x10d9bcc  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [29] 0x10d9bd0  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [30] 0x10d9cac  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [31] 0x10d9cb0  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [32] 0x10d9cb4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [33] 0x10d9d20  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [34] 0x10d9e34  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [35] 0x10d9e40  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [36] 0x10d9f04  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [37] 0x10d9f8c  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [38] 0x10d9f90  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [39] 0x10da20c  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [40] 0x10da210  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [41] 0x10da610  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [42] 0x10da650  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [43] 0x10da6b4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [44] 0x10da6b8  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [45] 0x10da7ac  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [46] 0x10da814  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [47] 0x10da818  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [48] 0x10da8ac  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [49] 0x10da8b0  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [50] 0x10da8b4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [51] 0x10da974  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [52] 0x10da9f0  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [53] 0x10daaa8  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [54] 0x10dabe4  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [55] 0x10dabe8  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [56] 0x10dabec  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [57] 0x10dac80  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [58] 0x10dac84  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [59] 0x10dac88  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [60] 0x10dad1c  own implementation (rendered above); introduced by ZenGardenBeeEntity
    //   [61] 0x10dad20  own implementation (rendered above); introduced by ZenGardenBeeEntity
};
