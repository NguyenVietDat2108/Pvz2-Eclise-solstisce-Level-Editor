// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTeleportActionHandler | VTable: 0x24da038 (19 virtual slots) | type_info 0x24da0d0 | sizeof: 0x50 (80 bytes)
// C++ name: ZombieTeleportActionHandler
// Inheritance (RTTI primary bases): ZombieTeleportActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTeleportActionHandler : public ZombieActionHandler {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_definition; // +0x10 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    uint64_t m_zombie; // +0x18 (ZombieActionHandler :: RtWeakPtr<RtObject>)
    bool m_done; // +0x20 (ZombieActionHandler :: bool, default=false)
    int32_t i32_24; // +0x24
    uint8_t u8_28; // +0x28
    float f32_2c; // +0x2c
    float f32_30; // +0x30
    float f32_34; // +0x34
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48

    // vtable[0] @ 0x148d038 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieTeleportActionHandler_getRtClass_0x148cf88(this);
        // 0x148d038..0x148d03c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x148d1c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x148d1c4..0x148d1cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1494028 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieTeleportActionHandler;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_1494080;
            }
            x0 = (int64_t)(x21);
            loc_1494080:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1494028..0x14940c0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14940c0 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieTeleportActionHandler;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_1494118;
            }
            x0 = (int64_t)(x21);
            loc_1494118:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombie);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x14940c0..0x1494160: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x148d450 (632 bytes, 158 instructions)
    // strings: ["onAnimationDone"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_148d6c8(this);
        auto call_0_2 = sub_1485d4c(this);
        sub_148c2bc(call_0_1, call_0_2, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_1);
        x24 = (int64_t)((this + 0x38));
        x25 = (int64_t)(*(int64_t*)((this + 0x38)));
        if (*(int64_t*)(x24) != 0) {
            x21 = (int64_t)(*(int64_t*)((this + 0x40)));
            x23 = (int64_t)((this + 0x40));
            if (x21 == x25) goto loc_148d4dc;
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x25 != x21);
            x0 = (int64_t)(this->vtable);
            goto loc_148d4e0;
        }
        x23 = (int64_t)((this + 64));
        loc_148d4f0:
        this->ptr_38 = local_18;
        *(int64_t*)(x23) = local_20;
        this->ptr_48 = local_28;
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
        props_9_2->vfunc_39((x20 + 216), 0, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_2c = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x70));
        this->f32_30 = ((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x70)) + *(float*)((char*)(x20) + 0x74));
        float fv15_1 = (((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x70)) + *(float*)((char*)(x20) + 0x74)) + *(float*)((char*)(x20) + 0x78));
        this->f32_34 = fv15_1;
        this->u8_28 = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x81)));
        return x0;
        loc_148d4dc:
        x0 = (int64_t)(x25);
        loc_148d4e0:
        *(int64_t*)(x23) = x25;
        operator_delete@plt(x0);
        this->vtable = 0;
        this->m_thisPtr = 0;
        this->m_definition = 0;
        goto loc_148d4f0;
        // 0x148d450..0x148d6c8: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x148d7b0 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_2c); // 0x148d804
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_2c) {
            if (((int32_t)(this->i32_24)) == 1) {
                auto call_4_1 = sub_148d90c(this);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(this->u8_28)) != 0) {
                    loc_148d8fc:
                    return x0;
                }
                sub_148da54(this);
                goto loc_148d8e8;
            }
        }
        if (((int32_t)(this->u8_28)) != 0) {
            if (x20 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_30); // 0x148d874
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_30) {
                if (((int32_t)(this->i32_24)) == 2) {
                    return sub_148da54(this);
                }
            }
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(104);
                auto call_13_2 = memset@plt(call_13_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_13_1;
                *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_13_2);
                x20 = (int64_t)(call_13_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_34); // 0x148d8d4
            if (((TimeMgr*)(x20))->m_curTime >= this->f32_34) {
                if (((int32_t)(this->i32_24)) == 3) {
                    loc_148d8e8:
                    return sub_148db34(this);
                }
            }
        }
        goto loc_148d8fc;
        // 0x148d7b0..0x148d90c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x148dc1c (764 bytes, 191 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->i32_24)) == 2) {
            x20 = (int64_t)(this->ptr_38);
            x24 = (int64_t)(this->ptr_40);
            if (x20 != x24) {
                x21 = (int64_t)(((char*)(&local_18) + 16));
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_c3cdc4(x22, 0);
                    local_18 = 0;
                    memset@plt(x21, 0, 108);
                    auto call_7_4 = sub_148d6c8(this);
                    if (((int32_t)(*(uint8_t*)((char*)(call_7_4) + 0x90))) != 0) {
                        local_28 = (int64_t)((local_28 | 0x800));
                    }
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x22->vfunc_36(&local_18);
                    if (x22 != 0) {
                        x8 = (int64_t)(local_80);
                        if (x8 != x22) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x25);
                            } while (x22 != x8);
                            x0 = (int64_t)(local_78);
                            goto loc_148ddc0;
                        }
                        x0 = (int64_t)(x22);
                        loc_148ddc0:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_60);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_48);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_30);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_28_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x20 != x24);
            }
        }
        return x0;
        // 0x148dc1c..0x148df18: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x871320 (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByColumn;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871320..0x87133c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc3574c (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3574c..0xc35750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ec88
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3eca0
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xd4), s9); // 0xc3ecf8
                if (*(float*)((char*)(x21) + 0xd4) >= s9) {
                    loc_c3ed64:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0xd4) = s9;
            *(int32_t*)((char*)(x21) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd) = 1;
            auto call_9_1 = sub_c4987c(arg0, 13);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ed64;
        // 0xc3ec70..0xc3ed84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc3ed84 (276 bytes, 69 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ed84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ed9c
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3edb4
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x294), s9); // 0xc3ee0c
                if (*(float*)((char*)(x21) + 0x294) >= s9) {
                    loc_c3ee78:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x294) = s9;
            *(int32_t*)((char*)(x21) + 0x290) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29) = 1;
            auto call_9_1 = sub_c4987c(arg0, 41);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ee78;
        // 0xc3ed84..0xc3ee98: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc496b4 (124 bytes, 31 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + (*(int32_t*)(x21) << 4)) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + *(int32_t*)(x21)) = 0;
                auto call_2_1 = sub_c4bc48(arg0, *(int32_t*)(x21));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 0x4));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
        }
        return x0;
        // 0xc496b4..0xc49730: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc575ec (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c575ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x420)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(x20, arg1);
            *(int64_t*)((char*)(arg0) + 0x418) = (*(int64_t*)((char*)(arg0) + 0x418) + 8);
            return call_1_2;
        }
        return sub_c18990((arg0 + 1040), arg1);
        // 0xc575ec..0xc57670: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xc57670 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c57670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x22 != x19) {
            loc_c57698: // loop header
            auto call_1_1 = sub_5ab660(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x22 != x19) goto loc_c57698;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        }
        return (x22 != x19);
        // 0xc57670..0xc576d0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc576d0 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c576d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        if (*(int64_t*)((char*)(x0) + 0x418) != *(int64_t*)((char*)(x0) + 0x410)) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x418) = x21;
        return x0;
        // 0xc576d0..0xc5771c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x103da5c (1372 bytes, 343 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_103daa4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x20 - 8));
        x27 = (int64_t)((x20 - 16));
        loc_103dac8:
        x8 = (int64_t)(((int64_t)((x20 - x21)) >> 3));
        x9 = (int64_t)((x20 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_103de14;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_103e0d4(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103dfb8(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x28 = (int64_t)(x22);
            } else {
                x28 = (int64_t)(x27);
                if (x21 == x28) goto loc_103dcbc;
                loc_103db78: // loop header
                auto vcall_12_1 = arg2->vfunc_2(*(int64_t*)(x28), *(int64_t*)(x23));
                if (((vcall_12_1) & 1) == 0) {
                    x28 = (int64_t)((x28 - 8));
                    if (x21 != x28) goto loc_103db78;
                    goto loc_103dcbc;
                }
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_103dc44;
                goto loc_103dc74;
            }
            loc_103dbec:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_21_1 = arg2->vfunc_2(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_21_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_23_1 = arg2->vfunc_2(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_23_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_103dbd0;
            bool cond_25 = (x25 == x23);
            int64_t prev_x25_25 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_25);
            if (!cond_25) {
                loc_103dc44:
                auto vcall_26_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_26_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_103dc74:
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_103e290(x21, x26, arg2);
                auto call_29_2 = sub_103e290((x26 + 8), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_103ddb0;
                if ((((int32_t)x24) & 1) != 0) goto loc_103ddc8;
            }
            if ((x26 - x21) < (x20 - x26)) goto loc_103dab4;
            goto loc_103da8c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf8ab4) + (x8 << 2)) + g_data_0x1bf8ab4)))(x0);
        loc_103da8c: // loop header
        auto call_1_1 = sub_103da5c((x26 + 8), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_103daa4;
        loc_103dab4: // loop header
        auto call_3_1 = sub_103da5c(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_103dac8;
        loc_103dbd0: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_103dbec;
        loc_103dcbc:
        auto vcall_33_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_33_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_103deac:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_103dce8: // loop header
            auto vcall_36_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x20 != x24) goto loc_103dce8;
                goto loc_103deac;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_103dd40:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_44_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_46_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_46_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_103dd30;
            x8 = 4;
            loc_103dd8c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103daa4;
            }
        }
        goto loc_103deac;
        loc_103dd30: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_103dd40;
        loc_103ddb0:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x26));
        x23 = (int64_t)(x21);
        goto loc_103dd8c;
        loc_103ddc8:
        x8 = 2;
        goto loc_103dd8c;
        loc_103de14:
        auto call_57_1 = sub_103dfb8(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x20) {
            x24 = 0;
            do {
                auto vcall_59_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_59_1);
                x22 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x25 = (int64_t)(x24);
                    loc_103de64: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_62_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_103de64;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x20);
        }
        goto loc_103deac;
        // 0x103da5c..0x103dfb8: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x103dfb8 (284 bytes, 71 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103dfb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        auto vcall_0_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = arg3->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_103e078;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_103e0c0;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_103e0ac:
                x0 = 2;
                goto loc_103e0c0;
            }
            loc_103e0b4:
            x0 = 1;
            goto loc_103e0c0;
        }
        x0 = 0;
        loc_103e0c0:
        return x0;
        loc_103e078:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        auto vcall_6_1 = arg3->vfunc_2(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_103e0ac;
        }
        goto loc_103e0b4;
        // 0x103dfb8..0x103e0d4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x103e0d4 (444 bytes, 111 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_103dfb8(arg0, arg1, arg2, arg5);
        auto vcall_0_2 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_2_1) & 1) == 0) goto loc_103e1a4;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103e1a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e1a8:
        auto vcall_6_1 = arg5->vfunc_2(*(int64_t*)(arg4), *(int64_t*)(arg3));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_7_1 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_8_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) == 0) goto loc_103e268;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_9_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_9_1) & 1) == 0) goto loc_103e270;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_103e274;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e274:
        return ((int32_t)x19);
        loc_103e1a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e1a8;
        loc_103e268:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e274;
        loc_103e270:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_103e274;
        // 0x103e0d4..0x103e290: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x103e290 (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8acc) + (x8 << 2)) + g_data_0x1bf8acc)))))) { // jump table @ 0x1bf8acc
                case 0: case 1: goto loc_103e490;
                case 2: goto loc_103e2e0;
                case 3: goto loc_103e3c8;
                case 4: goto loc_103e400;
                case 5: goto loc_103e3e0;
                default: goto loc_103e310;
            }
            loc_103e490:
            return x0;
        }
        loc_103e310:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_6_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((vcall_6_1) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x27 = (int64_t)(x24);
                    loc_103e364: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_9_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_9_1) & 1) != 0) goto loc_103e364;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_103e490;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_103e48c:
        x0 = 1;
        goto loc_103e490;
        loc_103e2e0:
        auto vcall_2_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_103e48c;
        loc_103e3c8:
        sub_103dfb8(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e3e0:
        sub_103e0d4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e400:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        auto vcall_15_2 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 16));
        if (((vcall_15_2) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            auto vcall_16_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x22));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                auto vcall_17_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
                if (((vcall_17_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
                }
            }
        }
        goto loc_103e48c;
        // 0x103e290..0x103e4ac: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x148c2bc (1136 bytes, 284 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148c2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_48 = 0;
        local_40 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x82))) != 0) {
            if (arg1 == 0) goto loc_148c5e4;
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_58);
            auto call_2_5 = sub_148c8fc(arg0, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_2_5)))) & 1) == 0) goto loc_148c5e4;
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_30);
            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_148c5c8;
            sub_14d90ec(x0, &local_58);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
            goto loc_148c5d4;
        }
        sub_86ea20(&local_40, 2);
        auto v5_2 = ((*(int32_t*)((char*)(arg0) + 0x68) + *(int32_t*)((char*)(arg0) + 0x64)) + *(int32_t*)((char*)(arg0) + 0x6c));
        local_58 = 0;
        auto call_5_3 = sub_14ceebc();
        auto call_5_4 = sub_5ccfd0(&local_58, call_5_3, &local_58);
        x22 = (int64_t)(call_5_4);
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x6c));
        if (((int32_t)(x26)) < ((int32_t)(x22))) {
            local_18 = 0;
            sub_871320(&local_20, &local_18);
            sub_103da5c(x23, x24, &local_20);
            if (((int32_t)((((int32_t)x22) - ((int32_t)x26)))) <= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x64)))) goto loc_148c46c;
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            if (x9 == x8) goto loc_148c46c;
            if ((uint64_t)((x9 - 8)) <= (uint64_t)(x8)) goto loc_148c46c;
            x9 = (int64_t)((x9 - 16));
            do {
                *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                bool cond_10 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)((x9 - 8));
            } while (cond_10);
            goto loc_148c46c;
        }
        sub_c5cd58(local_40, local_48);
        loc_148c46c:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) >= 1) {
            x26 = 0;
            loc_148c480: // loop header
            if (x24 != local_48) {
                x23 = (int64_t)(*(int64_t*)(x24));
                if (x23 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
                        auto call_18_5 = sub_c57670(arg1, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if ((((int32_t)(((int32_t)(call_18_5)))) & 1) != 0) goto loc_148c5b4;
                    }
                    if (arg1 == x23) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x83))) != 0) goto loc_148c5b4;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x23 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_58);
                    auto call_21_5 = sub_148c8fc(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x22 = (int64_t)((x23 + 8));
                    if ((((int32_t)(((int32_t)(call_21_5)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_30);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_58);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_6a1bd8(sret_x8, &local_58);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                loc_148c5b4:
                x24 = (int64_t)((x24 + 8));
                if (((int32_t)x26) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) goto loc_148c480;
            }
        }
        loc_148c5e4:
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        loc_148c5c8:
        sub_6a1bd8(sret_x8, &local_58);
        loc_148c5d4:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_148c5e4;
        // 0x148c2bc..0x148c72c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 75 basic blocks (20 unwind)
    }

    // helper @ 0x148c8fc (1676 bytes, 419 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148c8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_148c974;
            }
        }
        x21 = 0;
        loc_148c974:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = ZombieHamsterBall_getRtClass_0xb69fc8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_148ced8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9b17d0(*(float*)((char*)(x21) + 0x18));
        x22 = (int64_t)(call_10_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_15_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
            auto vcall_15_2 = x22->vfunc_4(call_15_1);
            if (((vcall_15_2) & 1) != 0) goto loc_148ced8;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_20_2 = sub_1366e28((arg0 + 176), x22);
        if (((call_20_2) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_25_2 = sub_c56a54(x22, 11);
            if (((call_25_2) & 1) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_35_2 = sub_c3e44c(x22, 41);
                    if (((call_35_2) & 1) == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_40_2 = sub_c3e44c(x22, 13);
                        if (((call_40_2) & 1) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                            auto call_45_2 = sub_c3e44c(x22, 23);
                            if (((call_45_2) & 1) == 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                if (x22 != 0) {
                                    auto call_51_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                                    auto vcall_51_2 = x22->vfunc_4(call_51_1);
                                    if (((vcall_51_2) & 1) != 0) goto loc_148ced8;
                                }
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                if (x22 != 0) {
                                    auto call_57_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                    auto vcall_57_2 = x22->vfunc_4(call_57_1);
                                    if (((vcall_57_2) & 1) != 0) goto loc_148ced8;
                                }
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                auto call_62_2 = sub_c4cdf4(x22);
                                if (((call_62_2) & 1) != 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                    auto call_67_2 = sub_c4d588(x22);
                                    if (((call_67_2) & 1) == 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) {
                                            x0 = (int64_t)((((int32_t)x21) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))));
                                            goto loc_148cedc;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_148ced8:
        x0 = 0;
        loc_148cedc:
        return x0;
        // 0x148c8fc..0x148cf88: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 105 basic blocks (26 unwind)
    }

    // helper @ 0x148cf88 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionHandler_getRtClass_0x148cf88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d50) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieTeleportActionHandler", x2, &ZombieTeleportActionHandler_construct_0x148d03c);
            ZombieTeleportActionHandler_registerClass_0x148d0e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d50));
        }
        return x0;
        // 0x148cf88..0x148d038: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x148d03c (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieTeleportActionHandler_construct_0x148d03c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_ZombieActionHandler;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieTeleportActionHandler;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x148d03c..0x148d0e4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x148d0e4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionHandler_registerClass_0x148d0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieTeleportActionHandler") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieTeleportActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieTeleportActionHandler_buildSymbols_0x148d1cc, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x148d0e4..0x148d1c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x148d1cc (644 bytes, 161 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionHandler_buildSymbols_0x148d1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieTeleportActionHandler_getRtClass_0x148cf88(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieTeleportActionHandler_getRtClass_0x148cf88();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionHandler";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2595e50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_148d298: // loop header
            sso_20 = "onAnimationDone";
            auto vcall_3_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_3_2 = sub_709e68(arg0, &sso_8);
            auto call_3_3 = sub_161be6c(arg0, 6, arg1, vcall_3_1, 1, call_3_2);
            auto vcall_3_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2595e20, call_3_3, 0);
            x0 = (int64_t)(vcall_3_4);
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x2595e50);
        if (((int32_t)(call_9_1)) == 0) goto loc_148d298;
        *(int32_t*)((char*)(g_data_0x2595e20) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2595e20) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2595e20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x148df18);
        *(int64_t*)(g_data_0x2595e20) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2595e20) + 0x28) = g_data_0x1494598;
        __cxa_guard_release@plt(g_data_0x2595e50);
        goto loc_148d298;
        // 0x148d1cc..0x148d450: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x148d6c8 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148d6c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_definition);
        return x19;
        // 0x148d6c8..0x148d7b0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x148d90c (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148d90c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_24 = 2;
        sub_1485d4c(this);
        sub_c576d0();
        auto call_0_3 = sub_148d6c8(this);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this->ptr_38);
        x21 = (int64_t)(call_0_3);
        x24 = (int64_t)(this->ptr_40);
        if (x20 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    auto call_2_3 = sub_148c8fc(x21, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                        sub_148e8e8(this, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                    }
                }
                auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_4_1);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        return x0;
        // 0x148d90c..0x148da54: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x148da54 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148da54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_24 = 3;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_38);
        x21 = (int64_t)(this->ptr_40);
        if (x0->ptr_38 != x0->ptr_40) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_148ed3c(call_2_2, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        return x0;
        // 0x148da54..0x148db34: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x148db34 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_148db34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_24 = 4;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_38);
        x22 = (int64_t)(this->ptr_40);
        if (x0->ptr_38 != x0->ptr_40) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_148ee94(this, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0x148db34..0x148dc1c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x148df18 (1480 bytes, 370 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148df18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_148d6c8(arg0);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)((call_0_1 + 0xd8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_0_1 + 0xd8))) >> 1) : *(int64_t*)((char*)(call_0_1) + 0xe0));
        x0 = (int64_t)(call_0_1);
        x2 = (int64_t)(v0_2);
        x8 = (int64_t)((call_0_1 + 0xd8));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = (int64_t)(*(uint8_t*)((call_0_1 + 0xd8)));
        x21 = (int64_t)(call_0_1);
        if (x2 == v0_3) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xe8) : (x8 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_148dfe0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_148e2a4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_148dfe0;
            }
            if (x2 != 0) {
                auto call_8_1 = memcmp@plt();
                x0 = (int64_t)(call_8_1);
                if (((int32_t)(x0)) != 0) goto loc_148e2a4;
            }
            loc_148dfe0:
            *(int32_t*)((char*)(arg0) + 0x24) = 1;
            x8 = (int64_t)(*(uint8_t*)((x21 + 0xf0)));
            x22 = (int64_t)((x21 + 0xf0));
            if (((x8) & 1) == 0) {
                x8 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xf8));
            }
            x9 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x120));
            x23 = (int64_t)((x21 + 288));
            if (((x9) & 1) == 0) {
                x9 = (int64_t)(((uint64_t)(x9) >> 1));
                if (x8 == 0) goto loc_148e160;
                loc_148e014: // loop header
                if (x9 != 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_16_1 = operator_new@plt(72);
                        memset@plt(call_16_1, 0, 72);
                        *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_16_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x26) + 0x180) = call_16_1;
                        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                        auto call_16_3 = operator_new@plt(16);
                        *(int32_t*)(call_16_3) = 0;
                        *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
                        *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
                    }
                    sub_a38b88(x8, x23, 0);
                }
                sub_1485d4c(arg0);
                ZombieAnimRig* props_18_2 = Zombie_GetAnimRig_0x6de754();
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 8));
                sub_14d90fc(&local_30, &local_28);
                std::string sso_10 = "onAnimationDone";
                sub_6fdddc(&local_90, &local_30, &sso_10);
                props_18_2->vfunc_39(x22, 0, &local_90);
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_90);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                goto loc_148e2a0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x128));
            if (x8 != 0) goto loc_148e014;
            loc_148e160:
            if (x9 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_26_1 = operator_new@plt(72);
                    memset@plt(call_26_1, 0, 72);
                    *(int64_t*)(call_26_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_26_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x24) + 0x180) = call_26_1;
                    *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_26_1) + 0x10) = (call_26_1 + 0x18);
                    auto call_26_3 = operator_new@plt(16);
                    *(int32_t*)(call_26_3) = 0;
                    *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_26_1 + 56)), call_26_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_26_1 + 48)), call_26_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_26_1) + 0x28) = call_26_3;
                    *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
                }
                sub_a38b88(x8, x23, 0);
            }
            sub_1485d4c(arg0);
            ZombieAnimRig* props_28_2 = Zombie_GetAnimRig_0x6de754();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
            sub_14d90fc(&local_8, sp);
            sso_10 = "onAnimationDone";
            sub_6fdddc(&local_38, &local_8, &sso_10);
            props_28_2->vfunc_39((x21 + 264), 0, &local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            loc_148e2a0:
            auto call_33_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_33_1);
        }
        loc_148e2a4:
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v34_2 = (((((int32_t)(*(uint8_t*)((x21 + 0xf0)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0xf0))) >> 1) : *(int64_t*)((char*)((x21 + 0xf0)) + 0x8));
        x8 = (int64_t)((x21 + 0xf0));
        x9 = (int64_t)(*(uint8_t*)((x21 + 0xf0)));
        x22 = (int64_t)(v34_1);
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x24 = (int64_t)(*(uint8_t*)(arg1));
        if (x22 == v34_2) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x100) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x22 == 0) goto loc_148e3a0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_148e334;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_148e3a0;
            }
            if (x22 == 0) goto loc_148e3a0;
            auto call_42_1 = memcmp@plt(x0, x1, x22);
            x0 = (int64_t)(call_42_1);
            if (((int32_t)(x0)) == 0) goto loc_148e3a0;
        }
        loc_148e334:
        auto v43_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x108)) >> 1) : *(int64_t*)((char*)(x21) + 0x110));
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x108));
        if (x22 == v43_1) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x118) : ((x21 + 264) + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x22 == 0) goto loc_148e3bc;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_148e3c4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_148e3bc;
            }
            if (x22 != 0) {
                auto call_52_1 = memcmp@plt(x0, x1, x22);
                x0 = (int64_t)(call_52_1);
                if (((int32_t)(x0)) != 0) goto loc_148e3c4;
            }
            loc_148e3bc:
            *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        }
        loc_148e3c4:
        return x0;
        loc_148e3a0:
        auto call_50_1 = sub_148e4e0(arg0);
        x0 = (int64_t)(call_50_1);
        goto loc_148e3c4;
        // 0x148df18..0x148e4e0: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 77 basic blocks (5 unwind)
    }

    // helper @ 0x148e4e0 (1032 bytes, 258 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148e4e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_148d6c8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) goto loc_148e6e8;
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(arg0) + 0x34)); // 0x148e568
            if (((TimeMgr*)(x21))->m_curTime < *(float*)((char*)(arg0) + 0x34)) goto loc_148e7a4;
            sub_1485d4c(arg0);
            ZombieAnimRig* props_5_2 = Zombie_GetAnimRig_0x6de754();
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (arg0 + 8));
            sub_14d90fc(&local_48, &local_40);
            std::string sso_28 = "onAnimationDone";
            sub_6fdddc(&local_100, &local_48, &sso_28);
            props_5_2->vfunc_39((x19 + 264), 0, &local_100);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            RtWeakPtr_Reset_0x14d9154(&local_100);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            goto loc_148e7a0;
        }
        sub_1485d4c(arg0);
        ZombieAnimRig* props_10_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onAnimationDone";
        sub_6fdddc(&local_50, &local_10, &sso_28);
        props_10_2->vfunc_39((x19 + 240), 0, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_148e7a0:
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_20_1);
        loc_148e7a4:
        return x0;
        loc_148e6e8:
        sub_1485d4c(arg0);
        ZombieAnimRig* props_15_2 = Zombie_GetAnimRig_0x6de754();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        sso_28 = "onAnimationDone";
        sub_6fdddc(&local_a8, &local_20, &sso_28);
        props_15_2->vfunc_39((x19 + 264), 0, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_148e7a0;
        // 0x148e4e0..0x148e8e8: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (9 unwind)
    }

    // helper @ 0x148e8e8 (1108 bytes, 277 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148e8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_148d6c8(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_50 = 0;
        local_58 = 0;
        local_48 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(x21) + 0xa0) - *(int64_t*)((char*)(x21) + 0x98)));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_148ec7c;
            auto call_14_1 = operator_new@plt(x0);
            local_58 = (int64_t)((call_14_1 + (x24 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            x23 = (int64_t)(call_14_1);
            x24 = (int64_t)((*(int64_t*)((char*)(x21) + 0xa0) - *(int64_t*)((char*)(x21) + 0x98)));
            if ((*(int64_t*)((char*)(x21) + 0xa0) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                local_50 = (int64_t)((x23 + x24));
            }
        }
        sub_c496b4(x22, &local_48);
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg1);
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_10 = 26;
        std::string sso_28 = "animation_start";
        std::string sso_10 = "animation_end";
        sub_148f5a8(call_18_2, &local_40, &sso_28, &sso_10);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3ed84(x22, *(float*)((char*)(x21) + 0x74));
        sub_1485d4c(arg0);
        x21 = (int64_t)(call_26_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        sub_c575ec(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_30_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_30_8);
        return x0;
        loc_148ec7c:
        throw_length_error_0x5ac8b8(&local_48);
        // 0x148e8e8..0x148ed3c: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 58 basic blocks (13 unwind)
    }

    // helper @ 0x148ed3c (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148ed3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40cc0(x20, 41, 0, 3.4028235e+38f, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_8_2 = x19->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 4)));
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x148ed3c..0x148ee94: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x148ee94 (1812 bytes, 453 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148ee94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_148d6c8(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg1);
        sub_148f9b0(call_0_3, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x21) + 0x40) != *(int64_t*)((char*)(x21) + 0x38)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8c), 0.0f); // 0x148ef00
            if (*(float*)((char*)(x20) + 0x8c) > 0.0f) {
                auto call_2_1 = sub_14a4318(0, 100);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x8c), ((float)((int32_t)(((int32_t)(call_2_1)))))); // 0x148ef1c
                if (*(float*)((char*)(x20) + 0x8c) > ((float)((int32_t)(((int32_t)(call_2_1)))))) {
                    auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, arg1, /* sret_x8= */ &local_68);
                    auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_68);
                    x20 = (int64_t)(call_3_1);
                    if (((call_3_3) & 1) != 0) goto loc_148f30c;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_148f30c;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                    x19 = (int64_t)(call_5_1);
                    goto loc_148f310;
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, arg1);
        sub_148fb60(arg0, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3ec70(x21, *(float*)((char*)(x20) + 0x7c));
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        auto call_10_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
        local_38 = 0;
        local_38 = 30;
        local_20 = 0;
        local_20 = 26;
        std::string sso_38 = "animation_start";
        std::string sso_20 = "animation_end";
        sub_148f5a8(call_10_4, &local_50, &sso_38, &sso_20);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0xa0) - *(int64_t*)((char*)(x20) + 0x98)));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_148f43c;
            auto call_24_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_24_1 + (x24 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0xa0) - *(int64_t*)((char*)(x20) + 0x98)));
            x22 = (int64_t)(call_24_1);
            if ((*(int64_t*)((char*)(x20) + 0xa0) - x1) >= 1) {
                memcpy@plt(x22, x1, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_c496b4(x21, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_32_2 = sub_c3e204(x20);
        if (((call_32_2) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            x20->vfunc_62();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_42_2 = sub_c3cdc4(x19, 0);
        x0 = (int64_t)(call_42_2);
        loc_148f2e0: // loop header
        return x0;
        loc_148f30c:
        x19 = 0;
        loc_148f310:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_c3cdc4(x19, 0);
        x19 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)((char*)(arg0) + 0x38));
        local_68 = 0;
        memset@plt(((char*)(&local_68) + 24), 0, 100);
        x19->vfunc_36(&local_68);
        if (x19 != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_c8);
                goto loc_148f3f4;
            }
            x0 = (int64_t)(x19);
            loc_148f3f4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            auto call_64_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_64_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        goto loc_148f2e0;
        loc_148f43c:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x148ee94..0x148f5a8: 453 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 113 basic blocks (20 unwind)
    }

    // helper @ 0x148f5a8 (1032 bytes, 258 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148f5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_3);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_ZMECH_PORT_FX") + 0xd);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ZMECH_PORT_FX");
        *(uint8_t*)((char*)(call_0_3) + 0x1d) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ &local_40);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, arg1, /* sret_x8= */ &local_40);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        int64_t prev_x23_8 = x23;
        x23 = (int64_t)(call_8_2);
        x25 = (int64_t)(*(int32_t*)((char*)(prev_x23_8) + 0x18));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x23 = (int64_t)(call_10_1);
                goto loc_148f75c;
            }
        }
        x23 = 0;
        loc_148f75c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_8 = (int64_t)(((int32_t)x25));
        local_10 = 0;
        *(float*)(&local_c) = (*(float*)((char*)(x23) + 0x1c) + -40.0f);
        sub_ac46dc(x20, &local_8, -1, (*(float*)((char*)(x23) + 0x1c) + -40.0f), -40.0f);
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_16_2 = x22->vfunc_23();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_16_2)) - 1)));
        sub_12325f8(x20, 1);
        local_8 = 0;
        local_10 = 0;
        sub_1230928(&local_8, arg2, 0);
        sub_1230928(&local_8, arg3, 0);
        auto call_16_6 = sub_1232950(x20, &local_8);
        x0 = (int64_t)(call_16_6);
        if (arg3 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg3) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg3 != x8);
                x0 = (int64_t)(local_8);
                goto loc_148f880;
            }
            x0 = (int64_t)(arg3);
            loc_148f880:
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0x148f5a8..0x148f9b0: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0x148f9b0 (432 bytes, 108 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148f9b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c420d0(x20, 41);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c420d0(x20, 13);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_12_2 = x19->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) & 0xfffffffb)));
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x148f9b0..0x148fb60: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x148fb60 (1596 bytes, 399 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148fb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_24 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_148d6c8();
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x21, /* sret_x8= */ &local_20);
        if (((int32_t)(local_20)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x5c)))) {
            local_10 = 0x43680000;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x84))) == 0) goto loc_148fd64;
            loc_148fc74: // loop header
            auto call_10_1 = sub_14a4318(0, 1);
            auto call_10_2 = sub_14a4318(0, *(int32_t*)((char*)(x20) + 0x88));
            x20 = (int64_t)(((int32_t)(call_10_2)));
            if (((int32_t)(((int32_t)(call_10_1)))) == 0) goto loc_148fde0;
            auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, arg1, /* sret_x8= */ &local_20);
            auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_11_1);
            if (((call_11_3) & 1) != 0) goto loc_148fdac;
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 == 0) goto loc_148fdac;
            auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_13_1);
            goto loc_148fdb0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x21, /* sret_x8= */ &local_20);
        auto v18_3 = (((int32_t)((((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x5c)))))) << 6))) + 232);
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)(v18_3)))));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x84))) != 0) goto loc_148fc74;
        loc_148fd64:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x20, /* sret_x8= */ &local_20);
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_24)) * 76))) + 222))))));
        loc_148ffd4:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x20->vfunc_13(&local_10);
        x21 = (int64_t)(call_53_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_57_2 = x20->vfunc_3(0xc3574c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_57_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_57_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_57_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_58_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_58_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_61_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_61_1);
        }
        return x0;
        loc_148fdac:
        x21 = 0;
        loc_148fdb0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_10b035c(x21, /* sret_x8= */ &local_8);
        if (((int32_t)((((int32_t)(local_c)) + ((int32_t)x20)))) > 4) {
            x8 = 0x44038000; /* 526.0f */
        } else {
            auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, arg1, /* sret_x8= */ &local_20);
            auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_28_1);
            if (((call_28_3) & 1) != 0) goto loc_148fea0;
            auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_29_1)));
            x0 = (int64_t)(call_29_2);
            if (x0 == 0) goto loc_148fea0;
            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_30_1);
            goto loc_148fea4;
        }
        loc_148fe98:
        local_14 = (int64_t)(((int32_t)x8));
        loc_148ff40:
        auto call_43_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10);
        if (((call_43_1) & 1) != 0) {
            auto call_44_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_1, arg1, /* sret_x8= */ &local_20);
            auto call_44_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_44_1);
            if (((call_44_3) & 1) == 0) {
                auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_45_1)));
                x0 = (int64_t)(call_45_2);
                if (x0 != 0) {
                    auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_46_1);
                    goto loc_148ffa8;
                }
            }
            goto loc_148ffa4;
        }
        goto loc_148ffd4;
        loc_148fde0:
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x21, /* sret_x8= */ &local_8);
        if (((int32_t)(local_c)) < ((int32_t)x20)) {
            x8 = 0x435e0000;
            goto loc_148fe98;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x21, /* sret_x8= */ &local_20);
        x8 = (int64_t)((((int32_t)(local_24)) - ((int32_t)x20)));
        loc_148ff2c:
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
        goto loc_148ff40;
        loc_148fea0:
        x21 = 0;
        loc_148fea4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_10b035c(x21, /* sret_x8= */ &local_20);
        x8 = (int64_t)((((int32_t)(local_24)) + ((int32_t)x20)));
        goto loc_148ff2c;
        // 0x148fb60..0x149019c: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 87 basic blocks (19 unwind)
    }

    // helper @ 0x1494598 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1494598..0x14945b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24da038) ---
    //   [0] 0x148d038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x148d1c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1494028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14940c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x148d450  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x148d7b0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x148dc1c  own implementation (rendered above); introduced by ZombieActionHandler
};
