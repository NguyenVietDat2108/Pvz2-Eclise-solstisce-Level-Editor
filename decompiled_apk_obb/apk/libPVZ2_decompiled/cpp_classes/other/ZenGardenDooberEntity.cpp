// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenDooberEntity | VTable: 0x24d05d0 (21 virtual slots) | type_info 0x24d06d0 | sizeof: 0x158 (344 bytes)
// C++ name: ZenGardenDooberEntity
// Inheritance (RTTI primary bases): ZenGardenDooberEntity -> ZenGardenPopAnimEntity -> ZenGardenEntity -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24d0688 (offset_to_top -16, 4 slots): 0x13dbd60, 0x13dbd94, 0x13dd47c, 0x13dd6f8
// Secondary vtable 0x24d06b8 (offset_to_top -24, 3 slots): 0x13dbd68, 0x13dbdbc, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenDooberEntity : public ZenGardenPopAnimEntity {
public:
    // Member Fields (28 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    float m_screenPosition; // +0x38 (ZenGardenEntity :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_screenPosition_mY; // +0x3c (ZenGardenEntity::m_screenPosition.mY :: float)
    float m_screenPosition_mZ; // +0x40 (ZenGardenEntity::m_screenPosition.mZ :: float)
    int64_t m_touchDelegate; // +0x70 (ZenGardenDooberEntity :: RtReflectionDelegateBase)
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int32_t i32_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    float f32_f8; // +0xf8
    float f32_fc; // +0xfc
    float f32_100; // +0x100
    uint8_t u8_108; // +0x108
    int64_t ptr_118; // +0x118
    float f32_128; // +0x128
    float f32_12c; // +0x12c
    float f32_130; // +0x130
    float f32_134; // +0x134
    float f32_138; // +0x138
    float f32_13c; // +0x13c
    int32_t i32_140; // +0x140
    int32_t i32_144; // +0x144
    int32_t i32_148; // +0x148
    int32_t i32_14c; // +0x14c

    // vtable[0] @ 0x13db584 (104 bytes, 26 instructions)
    // strings: ["ZenGardenDooberEntity"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenDooberEntity", call_1_2, &ZenGardenDooberEntity_construct_0x13db5ec);
            ZenGardenDooberEntity_registerClass_0x13db62c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        return x0;
        // 0x13db584..0x13db5ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13db6f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13db6f4..0x13db6fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13dba9c (708 bytes, 177 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenDooberEntity + 200)), 1, (&vtable_ZenGardenDooberEntity + 248));
        this->vtable = &vtable_ZenGardenDooberEntity;
        this->u8_10 = fv0_1;
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c((this + 288));
        x20 = (int64_t)((this + 288));
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
        }
        auto call_11_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 72));
        x21 = (int64_t)((this + 72));
        if (((call_11_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x22);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x21, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((this->u8_108) & 1) != 0) {
            operator_delete@plt(this->ptr_118);
        }
        if (((this->u8_78) & 1) != 0) {
            operator_delete@plt(this->ptr_88);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_touchDelegate);
        auto call_26_2 = ZenGardenPopAnimEntity_vfunc_2_0xa294fc(this);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x13dba9c..0x13dbd60: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // vtable[3] @ 0x13dbd70 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenDooberEntity_vfunc_2_0x13dba9c(this);
        return operator_delete@plt(this);
        // 0x13dbd70..0x13dbd94: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13dbde4 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_70e0ec(this);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_70e0ec();
            local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
            *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1ba0260) /* rodata 0x1ba0260: i32x4={128, 0, 1, 0} */;
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_1_2 = sub_711354(call_1_1, &local_38, 2, 0, &local_8);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x13dbde4..0x13dbe94: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x13dbe94 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_70e0ec(this);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_70e0ec();
            return sub_7113f4(call_1_1, this);
        }
        return x0;
        // 0x13dbe94..0x13dbecc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13dccec (1744 bytes, 436 instructions)
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 72));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 72));
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                sub_154e9ac(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                ZenGardenEntity_vfunc_14_0x7cc24c(this, arg1);
                sub_14cd32c(&local_10);
                sub_14cd340(&local_10);
                *(float*)(&local_10) = (*(float*)(&local_10) * this->f32_f8);
                *(float*)(&local_14) = (*(float*)(&local_14) * this->f32_f8);
                *(float*)(&local_1c) = (*(float*)(&local_1c) * this->f32_f8);
                *(float*)(&local_20) = (*(float*)(&local_20) * this->f32_f8);
                s1 = (float)(simd_scvtf(this->f32_fc)); // 0x13dcdec
                s3 = (float)(simd_scvtf(this->f32_100)); // 0x13dcdf0
                *(float*)(&local_18) = ((this->f32_f8 * *(float*)(&local_18)) + s1);
                *(float*)(&local_24) = ((this->f32_f8 * *(float*)(&local_24)) + s3);
                x22 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->f32_138); // 0x13dce40
                s8 = (float)(this->f32_138);
                if (((TimeMgr*)(x22))->m_curTime >= s8) {
                    if (x22 == 0) {
                        auto call_10_1 = operator_new@plt(104);
                        memset@plt(call_10_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                        *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                        x22 = (int64_t)(call_10_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, (s8 + this->f32_13c)); // 0x13dce88
                    s9 = (float)(this->f32_13c);
                    if (((TimeMgr*)(x22))->m_curTime <= (s8 + s9)) {
                        if (x22 == 0) {
                            auto call_13_1 = operator_new@plt(104);
                            memset@plt(call_13_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
                            *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                            x22 = (int64_t)(call_13_1);
                        }
                        auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x21, /* sret_x8= */ sp);
                        auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                        int64_t prev_x22_14 = x22;
                        x22 = (int64_t)(call_14_1);
                        s10 = (float)(*(float*)((char*)(prev_x22_14) + 0x24));
                        if (((call_14_3) & 1) == 0) {
                            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_15_1)));
                            x0 = (int64_t)(call_15_2);
                            if (x0 != 0) {
                                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                                x22 = (int64_t)(call_16_1);
                                goto loc_13dcf18;
                            }
                        }
                        x22 = 0;
                        loc_13dcf18:
                        RtWeakPtr_Reset_0x14d9154(sp);
                        nzcv = arm64_fcmp_nzcv(((s10 - s8) / s9), 0.0f); // 0x13dcf28
                        s0 = (float)(((s10 - s8) / s9));
                        if (s0 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x13dcf34
                            if (s0 >= 1.0f) goto loc_13dcf70;
                            auto call_20_1 = sub_7ca638(2);
                            float fv20_2 = (call_20_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_144)) - ((int32_t)(this->i32_140)))))))));
                            goto loc_13dcf74;
                        }
                        loc_13dcf74:
                        sub_153bc20(sp, 255, 255, 255);
                        sub_9e06dc(x22, sp);
                    }
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_9dd6b0(x21, arg1, &local_10);
                sub_154eb48(arg1);
            }
        }
        auto call_29_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 288));
        x0 = (int64_t)(call_29_1);
        x21 = (int64_t)((this + 288));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_34_1);
            if (x22 != 0) {
                sub_6d0e74(*(int64_t*)(0x25a4618), -30);
                auto vcall_35_2 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
                auto call_35_3 = sub_6d0e74(*(int64_t*)(0x25a4618), -23);
                x23 = (int64_t)(((int32_t)(call_35_3)));
                x24 = (int64_t)(call_35_4);
                x26 = (int64_t)(*(int32_t*)(vcall_35_2));
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_5c1a08(x24, (this->m_screenPosition + ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26)))))))), ((this->m_screenPosition_mY - this->m_screenPosition_mZ) + ((float)((int32_t)x23))), this->m_screenPosition, ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x26))))))));
                x22 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->f32_138); // 0x13dd170
                s8 = (float)(this->f32_138);
                if (((TimeMgr*)(x22))->m_curTime >= s8) {
                    if (x22 == 0) {
                        auto call_43_1 = operator_new@plt(104);
                        memset@plt(call_43_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_43_1;
                        *(int64_t*)(call_43_1) = &vtable_TimeMgr;
                        x22 = (int64_t)(call_43_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, (s8 + this->f32_13c)); // 0x13dd1b4
                    s9 = (float)(this->f32_13c);
                    if (((TimeMgr*)(x22))->m_curTime <= (s8 + s9)) {
                        if (x22 == 0) {
                            auto call_46_1 = operator_new@plt(104);
                            memset@plt(call_46_1, 0, 104);
                            *(int64_t*)((char*)(x23) + 0x10) = call_46_1;
                            *(int64_t*)(call_46_1) = &vtable_TimeMgr;
                            x22 = (int64_t)(call_46_1);
                        }
                        auto call_47_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_1, x21, /* sret_x8= */ &local_10);
                        auto call_47_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        int64_t prev_x22_47 = x22;
                        x22 = (int64_t)(call_47_1);
                        s10 = (float)(*(float*)((char*)(prev_x22_47) + 0x24));
                        if (((call_47_3) & 1) == 0) {
                            auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_48_1)));
                            x0 = (int64_t)(call_48_2);
                            if (x0 != 0) {
                                auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_49_1);
                                goto loc_13dd23c;
                            }
                        }
                        x22 = 0;
                        loc_13dd23c:
                        RtWeakPtr_Reset_0x14d9154(&local_10, (s10 - s8));
                        nzcv = arm64_fcmp_nzcv(((s10 - s8) / s9), 0.0f); // 0x13dd24c
                        s8 = (float)(((s10 - s8) / s9));
                        if (s8 > 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13dd258
                            if (s8 >= 1.0f) goto loc_13dd298;
                            auto call_53_1 = sub_7ca638(2, d8);
                            float fv53_2 = (call_53_1 * ((float)((int32_t)(((int32_t)((((int32_t)(this->i32_144)) - ((int32_t)(this->i32_140)))))))));
                            x8 = (int64_t)(((int32_t)((fv53_2 + ((float)((int32_t)(((int32_t)(this->i32_140)))))))));
                            goto loc_13dd29c;
                        }
                        x8 = (int64_t)(this->i32_140);
                        loc_13dd29c:
                        *(int32_t*)((char*)(x22) + 0x228) = ((int32_t)x8);
                    }
                }
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto vcall_61_2 = x20->vfunc_13(arg1);
                x0 = (int64_t)(vcall_61_2);
            }
        }
        return x0;
        loc_13dcf70:
        goto loc_13dcf74;
        loc_13dd298:
        x8 = (int64_t)(this->i32_144);
        goto loc_13dd29c;
        // 0x13dccec..0x13dd3bc: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (14 unwind)
    }

    // vtable[15] @ 0x13dd484 (500 bytes, 125 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = ZenGardenPopAnimEntity_vfunc_15_0xa29e3c(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_138); // 0x13dd4e0
        s8 = (float)(this->f32_138);
        if (((TimeMgr*)(x20))->m_curTime > s8) {
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s8) / this->f32_13c), 0.0f); // 0x13dd528
            s8 = (float)(((((TimeMgr*)(x20))->m_curTime - s8) / this->f32_13c));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13dd538
                x0 = (int64_t)(this->i32_148);
                if (s8 >= 1.0f) goto loc_13dd594;
                auto call_7_1 = sub_7ca638(d8);
                this->m_screenPosition = (this->f32_128 + (call_7_1 * (this->f32_130 - this->f32_128)));
                auto call_7_2 = sub_7ca638(this->i32_14c, d8, this->f32_128, (this->f32_130 - this->f32_128));
                x0 = (int64_t)(call_7_2);
                s0 = (float)((this->f32_12c + (call_7_2 * (this->f32_134 - this->f32_12c))));
                goto loc_13dd5e4;
            }
            this->m_screenPosition = std::bit_cast<float>((int32_t)(((int32_t)(this->i32_128))));
            s0 = (float)(this->f32_12c);
            loc_13dd5e4: // loop header
            this->m_screenPosition_mY = s0;
        }
        if (this->ptr_e0 == 0) {
            if (this->ptr_d0 == 0) {
                loc_13dd65c:
                return x0;
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->f32_138 + this->f32_13c)); // 0x13dd63c
        if (((TimeMgr*)(x20))->m_curTime > (this->f32_138 + this->f32_13c)) {
            auto vcall_21_1 = ((auto(*)(...))(this->ptr_f0))((this + 200));
            this->ptr_d0 = 0;
            this->ptr_d8 = 0;
            this->i32_e8 = 0;
            this->ptr_e0 = 0;
            x0 = (int64_t)(vcall_21_1);
        }
        goto loc_13dd65c;
        loc_13dd594:
        x8 = (int64_t)((this + 304));
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                x8 = (int64_t)((this + 296));
            }
        }
        this->m_screenPosition = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)(x8)))));
        x9 = (int64_t)(this->i32_14c);
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x9) & 31)))) & 30464) != 0) {
                s0 = (float)(this->f32_12c);
                goto loc_13dd5e4;
            }
        }
        s0 = (float)(this->f32_134);
        goto loc_13dd5e4;
        // 0x13dd484..0x13dd678: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x13dd6ec (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 700000;
        // 0x13dd6ec..0x13dd6f8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13dd778 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x13dd778..0x13dd780: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x13dd800 (540 bytes, 135 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_138); // 0x13dd870
        s8 = (float)(this->f32_138);
        if (((TimeMgr*)(x21))->m_curTime >= s8) {
            if (x21 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, (s8 + this->f32_13c)); // 0x13dd8b4
            if (((TimeMgr*)(x21))->m_curTime <= (s8 + this->f32_13c)) goto loc_13dd9c4;
        }
        auto call_6_1 = sub_a29f4c(this, arg1);
        if (((call_6_1) & 1) != 0) {
            sub_73285c(&this->m_touchDelegate);
            auto call_7_2 = sub_14d9170(&this->m_touchDelegate);
            x21 = (int64_t)(&this->m_touchDelegate);
            if (call_7_2 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x20 = (int64_t)(((x22 == 0) ? 0 : (this + 144)));
                goto loc_13dd94c;
            }
            x20 = 0;
            loc_13dd94c:
            auto call_14_1 = sub_14d9170(x21);
            x0 = (int64_t)(call_14_1);
            if (x0 == 0) goto loc_13dd9c8;
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x21 != 0) {
                auto vcall_20_1 = x20->vfunc_5(arg1);
                x0 = (int64_t)(vcall_20_1);
                goto loc_13dd9c8;
            }
        }
        loc_13dd9c4:
        x0 = 0;
        loc_13dd9c8:
        return (((int32_t)x0) & 1);
        // 0x13dd800..0x13dda1c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x13dd704 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        auto call_0_1 = sub_a29c20(this);
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(sret_x8) + 0x8))); // 0x13dd728
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(d0, 0) * this->f32_f8), (simd_lane_f32(d0, 1) * this->f32_f8)))); // 0x13dd730
        *(double*)((char*)(sret_x8) + 0x8) = d0;
        d2 = (double)(simd_scvtf_2s(*(double*)(sret_x8))); // 0x13dd744
        d1 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(d2, 0) * this->f32_f8), (simd_lane_f32(d2, 1) * this->f32_f8)))); // 0x13dd750
        d3 = (double)(simd_scvtf_2s(this->f64_fc)); // 0x13dd754
        float vl0_2_y = ((this->m_screenPosition_mY - this->m_screenPosition_mZ) + simd_lane_f32(d3, 1));
        d1 = (double)(simd_scvtf_2s(d1)); // 0x13dd760
        double fv0_3 = simd_pack_f32x2(((this->m_screenPosition + simd_lane_f32(d3, 0)) + simd_lane_f32(d1, 0)), (vl0_2_y + simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_3)); // 0x13dd768
        *(double*)(sret_x8) = d0;
        return call_0_1;
        // 0x13dd704..0x13dd778: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x73285c (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73285c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_7328cc;
            }
        }
        x20 = 0;
        loc_7328cc:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_73295c;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_73295c;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_73295c:
        return x0;
        // 0x73285c..0x7329a0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x7cc064 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xa29230 (112 bytes, 28 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a29230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7cc064(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenPopAnimEntity + 200)), 1, (&vtable_ZenGardenPopAnimEntity + 248));
        *(int64_t*)(arg0) = &vtable_ZenGardenPopAnimEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(uint8_t*)((char*)(arg0) + 0x68) = 1;
        return call_0_3;
        // 0xa29230..0xa292a0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa29960 (208 bytes, 52 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0xa29c20 (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xa29f4c (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto sub_a29f4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        this->vfunc_20(/* sret_x8= */ &local_8) /* ZenGardenDooberEntity::vfunc_20 */;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x9 = (int64_t)(local_8);
        if (((int32_t)(x9)) <= ((int32_t)(x8))) {
            if (((int32_t)((((int32_t)(local_10)) + ((int32_t)x9)))) > ((int32_t)x8)) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
                x9 = (int64_t)(local_c);
                if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_a29fd0;
            }
        }
        x0 = 0;
        loc_a29fb0: // loop header
        return x0;
        loc_a29fd0:
        x0 = (int64_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)x9)))) > ((int32_t)x8)));
        goto loc_a29fb0;
        // 0xa29f4c..0xa29fe8: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x13db51c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ZenGardenDooberEntity_getRtClass_0x13db51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenDooberEntity", call_1_2, &ZenGardenDooberEntity_construct_0x13db5ec);
            ZenGardenDooberEntity_registerClass_0x13db62c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        return x0;
        // 0x13db51c..0x13db584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13db5ec (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_construct_0x13db5ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_13db960();
        return call_0_1;
        // 0x13db5ec..0x13db62c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13db62c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ZenGardenDooberEntity_registerClass_0x13db62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenDooberEntity";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZenGardenDooberEntity_buildSymbols_0x13db6fc, 344, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13db62c..0x13db6f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13db6fc (612 bytes, 153 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto ZenGardenDooberEntity_buildSymbols_0x13db6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_1_1;
            auto call_1_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_1_1->vfunc_8("ZenGardenDooberEntity", call_1_2, &ZenGardenDooberEntity_construct_0x13db5ec);
            ZenGardenDooberEntity_registerClass_0x13db62c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bb0) = call_3_1;
            auto call_3_2 = ZenGardenPopAnimEntity_getRtClass_0xa28e84();
            call_3_1->vfunc_8("ZenGardenDooberEntity", call_3_2, &ZenGardenDooberEntity_construct_0x13db5ec);
            ZenGardenDooberEntity_registerClass_0x13db62c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZenGardenPopAnimEntity";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_touchDelegate";
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_161b22c(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 112, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13db6fc..0x13db960: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x13db960 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13db960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_a29230(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ZenGardenDooberEntity + 200)), 1, (&vtable_ZenGardenDooberEntity + 248));
        *(int64_t*)(arg0) = &vtable_ZenGardenDooberEntity;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        sub_14d90e4((arg0 + 112), 0);
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x30) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x18) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0x78)) + 0x48) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x68) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) + 0x70) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x50) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x58) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x98) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0xa0) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x90) = 0;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x78) + 168));
        *(uint8_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        return call_0_4;
        // 0x13db960..0x13dba6c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x13dba6c (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13dba6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x13dba6c..0x13dba9c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13dbd60 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x10_vfunc_0_0x13dbd60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenDooberEntity_vfunc_2_0x13dba9c((this - 16));
        // 0x13dbd60..0x13dbd68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dbd68 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x18_vfunc_0_0x13dbd68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenDooberEntity_vfunc_2_0x13dba9c((this - 24));
        // 0x13dbd68..0x13dbd70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dbd94 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x10_vfunc_1_0x13dbd94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenDooberEntity_vfunc_2_0x13dba9c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x13dbd94..0x13dbdbc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dbdbc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x18_vfunc_1_0x13dbdbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenDooberEntity_vfunc_2_0x13dba9c((this - 24));
        return operator_delete@plt((this - 24));
        // 0x13dbdbc..0x13dbde4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dd47c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x10_vfunc_2_0x13dd47c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZenGardenDooberEntity_vfunc_14_0x13dccec((this - 16));
        // 0x13dd47c..0x13dd484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13dd6f8 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto ZenGardenDooberEntity_0x10_vfunc_3_0x13dd6f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 700000;
        // 0x13dd6f8..0x13dd704: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ddc0c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ddc0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13ddc0c..0x13ddc28: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24d05d0) ---
    //   [0] 0x13db584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13db6f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13dba9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13dbd70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13dbde4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x13dbe94  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7cc2ec  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [14] 0x13dccec  own implementation (rendered above); introduced by ZenGardenEntity
    //   [15] 0x13dd484  own implementation (rendered above); introduced by ZenGardenEntity
    //   [16] 0x7cc2a0  inherited, implemented by ZenGardenEntity; introduced by ZenGardenEntity
    //   [17] 0x13dd6ec  own implementation (rendered above); introduced by ZenGardenEntity
    //   [18] 0x13dd778  own implementation (rendered above); introduced by ZenGardenEntity
    //   [19] 0x13dd800  own implementation (rendered above); introduced by ZenGardenEntity
    //   [20] 0x13dd704  own implementation (rendered above); introduced by ZenGardenPopAnimEntity
};
