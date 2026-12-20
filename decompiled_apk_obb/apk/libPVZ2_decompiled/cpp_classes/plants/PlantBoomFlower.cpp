// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBoomFlower | VTable: 0x2481fa8 (121 virtual slots) | type_info 0x2482370
// C++ name: PlantBoomFlower
// Inheritance (RTTI primary bases): PlantBoomFlower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBoomFlower : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    float f32_14; // +0x14
    uint8_t u8_25; // +0x25
    uint8_t u8_26; // +0x26
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xfda61c (104 bytes, 26 instructions)
    // strings: ["PlantBoomFlower"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588048) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantBoomFlower", call_1_2, g_data_0xfda684);
            sub_fda744();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        }
        return x0;
        // 0xfda61c..0xfda684: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfda808 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfda808..0xfda810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025844 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBoomFlower;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_102589c;
            }
            x0 = (int64_t)(x21);
            loc_102589c:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 24));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1025844..0x10258d0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10258d0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBoomFlower;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_1025928;
            }
            x0 = (int64_t)(x21);
            loc_1025928:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 24));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10258d0..0x1025964: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfdaf70 (176 bytes, 44 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->i32_10)) == 1) {
            x19 = (int64_t)(&this->m_plant);
        } else {
            *(int64_t*)((char*)((this + 0x8)) + 0x8) = 0x7f7fffff00000001;
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((this + 0x8)));
            *(uint8_t*)((char*)(props_2_1) + 0x424) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((this + 0x8)) + 0x8))) == 1)));
            x0 = (int64_t)(props_2_1);
            x19 = (int64_t)((this + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            x0->vfunc_33();
        }
        x0 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_7_1->vfunc_33();
        // 0xfdaf70..0xfdb020: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xfdc620 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((this + 48));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fdc694;
            }
        }
        x20 = 0;
        loc_fdc694:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(x19, sp);
            auto call_9_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_9_5);
        }
        return x0;
        // 0xfdc620..0xfdc764: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[36] @ 0xfdc8b0 (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_26)) != 0) {
            auto call_1_1 = sub_5d8abc((this + 24));
            if (((call_1_1) & 1) == 0) {
                this->vfunc_42() /* PlantFramework::vfunc_42 */;
                this->vfunc_100() /* PlantBoomFlower::vfunc_100 */;
            }
        }
        auto call_3_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->i32_10)) == 0) {
                if (((int32_t)(this->u8_25)) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_14); // 0xfdc954
                    if (((TimeMgr*)(x20))->m_curTime > this->f32_14) {
                        auto call_9_1 = sub_1271f48(this->m_plant);
                        x0 = (int64_t)(call_9_1);
                        if (((x0) & 1) == 0) {
                            auto call_10_1 = sub_5d8abc((this + 24));
                            x0 = (int64_t)(call_10_1);
                            if (((x0) & 1) == 0) {
                                auto call_11_1 = sub_fdb58c(this);
                                x0 = (int64_t)(call_11_1);
                            }
                        }
                    }
                }
            }
            x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x21 = (int64_t)(this->m_plant);
            if (((int32_t)(x8)) != 12) {
                if (((int32_t)x8) != 11) {
                    loc_fdca50:
                    return x0;
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x21) + 0xcc)); // 0xfdc9d4
                if (((TimeMgr*)(x20))->m_curTime <= *(float*)((char*)(x21) + 0xcc)) goto loc_fdca50;
                return sub_fdb10c(this, 12);
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x19))->m_curTime, *(float*)((char*)(x21) + 0xcc)); // 0xfdca34
            if (((TimeMgr*)(x19))->m_curTime > *(float*)((char*)(x21) + 0xcc)) {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) != 13) {
                    *(int32_t*)((char*)(x21) + 0x9c) = 13;
                }
            }
        }
        goto loc_fdca50;
        // 0xfdc8b0..0xfdca60: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfdca60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfdca60..0xfdca68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfdca68 (772 bytes, 193 instructions)
    // strings: ["PlantAnimRig_BoomFlower","onAnimStoppedCallback"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_12777bc(this->m_plant);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_fdcb28;
            goto loc_fdcb94;
        }
        if (*(int64_t*)((char*)(x20) + 0x68) != 0) {
            loc_fdcb28:
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(x20, (x21 + 96), 0.0f);
        }
        loc_fdcb94:
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_13_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_BoomFlower>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_fdcd6c(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_21_3);
        return x0;
        // 0xfdca68..0xfdcd6c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[86] @ 0xfdb754 (128 bytes, 32 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_1271f48(this->m_plant);
                if (((call_2_1) & 1) != 0) {
                    if (((int32_t)(this->u8_26)) == 0) goto loc_fdb7c4;
                }
            }
        }
        x0 = 0;
        loc_fdb7b8: // loop header
        return x0;
        loc_fdb7c4:
        sub_fdb7d4(this);
        x0 = 1;
        goto loc_fdb7b8;
        // 0xfdb754..0xfdb7d4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xfdcf7c (592 bytes, 148 instructions)
    // strings: ["plantfood","reload"]
    // floats: [7e-323,7e-323]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(v0_1);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 + 1));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x8 >= 9) {
            x0 = (int64_t)(x24);
            x21 = (int64_t)("plantfood");
            x25 = (int64_t)((x24 + x8));
            loc_fdcfd0: // loop header
            if ((x8 - 8) != 0) {
                auto call_3_1 = memchr@plt(x0, 112);
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x22, x21, 9);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 1));
                        x8 = (int64_t)((x25 - (x22 + 1)));
                        if ((x25 - x0) >= 9) goto loc_fdcfd0;
                        goto loc_fdd0d0;
                    }
                    if (x22 != x25) {
                        if ((x22 - x24) != -1) {
                            if (((int32_t)(this->i32_10)) != 0) {
                                this->i32_10 = 0;
                                auto call_10_1 = sub_fdb900(this);
                                x21 = (int64_t)(call_10_1);
                                x22 = (int64_t)TimeMgr::GetInstance();
                                this->f32_14 = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x1e8));
                                PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant, (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x1e8)), *(float*)((char*)(x21) + 0x1e8));
                                *(uint8_t*)((char*)(props_12_1) + 0x424) = ((int32_t)((((int32_t)(this->i32_10)) == 1)));
                                x0 = (int64_t)(props_12_1);
                                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_fdd0c4;
                                *(double*)((x0 + 588)) = 7e-323;
                                goto loc_fdd0c4;
                            }
                            PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            x0 = (int64_t)(props_14_1);
                            loc_fdd0c4:
                            auto vcall_15_1 = x0->vfunc_33();
                            x0 = (int64_t)(vcall_15_1);
                        }
                    }
                }
            }
        }
        loc_fdd0d0:
        auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v16_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x8 >= 6) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("reload");
            x23 = (int64_t)((x22 + x8));
            loc_fdd100: // loop header
            if ((x8 - 5) != 0) {
                auto call_19_1 = memchr@plt(x0, 114);
                x0 = (int64_t)(call_19_1);
                x21 = (int64_t)(call_19_1);
                if (x0 != 0) {
                    auto call_20_1 = memcmp@plt(x21, x20, 6);
                    x0 = (int64_t)(call_20_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x23 - (x21 + 1)));
                        if ((x23 - x0) >= 6) goto loc_fdd100;
                        goto loc_fdd1b4;
                    }
                    if (x21 != x23) {
                        if ((x21 - x22) != -1) {
                            if (((int32_t)(this->i32_10)) != 1) {
                                this->ptr_10 = 0x7f7fffff00000001;
                                PlantAnimRig* props_26_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                *(uint8_t*)((char*)(props_26_1) + 0x424) = ((int32_t)((((int32_t)(this->i32_10)) == 1)));
                                x0 = (int64_t)(props_26_1);
                                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
                                    *(double*)((x0 + 588)) = 7e-323;
                                }
                                auto vcall_28_1 = x0->vfunc_33();
                                x0 = (int64_t)(vcall_28_1);
                            }
                            this->u8_25 = 0;
                        }
                    }
                }
            }
        }
        loc_fdd1b4:
        return x0;
        // 0xfdcf7c..0xfdd1cc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xfdb584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_26 = 0;
        return sub_fdb58c(this);
        // 0xfdb584..0xfdb58c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xfdba90 (936 bytes, 234 instructions)
    // strings: ["POPANIM_EFFECTS_BOOMBALLOON_RETICLE"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_68 = 0, local_70 = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        auto call_0_1 = sub_5d8abc((this + 48));
        x19 = (int64_t)((this + 48));
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_8157fc();
            auto call_1_2 = sub_8ae4cc(call_1_1, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_30);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_68 = (int64_t)(&vtable_Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const);
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_Projectile_PlantLauncherProps_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xfdbee8);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xfdbe38);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xfdbea8);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xfdbee0);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        sub_816090(x21, this->m_plant, &local_f8, &local_c8, &local_98, &local_68, &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_10_2) + 0x22) = 69;
        local_20 = (int64_t)(call_10_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_10_2) = *(__int128*)("POPANIM_EFFECTS_BOOMBALLOON_RETICLE");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_BOOMBALLOON_RETICLE") + 0x10);
        *(uint8_t*)((char*)(call_10_2) + 0x23) = 0;
        *(uint16_t*)((char*)(call_10_2) + 0x20) = 19523;
        sub_5afa28((x20 + 280), call_10_2, 35);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_16_2 = sub_81660c(x19);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0xfdba90..0xfdbe38: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8157fc (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8157fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571900));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571900) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ComponentPlantLauncher", call_1_2, g_data_0x8158cc);
            sub_8159b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571900));
        }
        return x0;
        // 0x8157fc..0x815864: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8159b0 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8159b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentPlantLauncher";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x815a78, 304, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8159b0..0x815a70: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x816090 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x90) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg2) + 0x28);
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg3) + 0x28);
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg4) + 0x28);
        *(__int128*)((char*)(arg0) + 0xfc) = *(__int128*)((char*)(arg5) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf0) = *(__int128*)((char*)(arg5) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg5) + 0x28);
        *(__int128*)((char*)(arg0) + 0xcc) = *(__int128*)((char*)(arg6) + 0x14);
        *(__int128*)((char*)(arg0) + 0xc0) = *(__int128*)((char*)(arg6) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg6) + 0x28);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x816090..0x8161e0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x81660c (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81660c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x81676c);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 32));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 6, sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x816b38);
        auto call_0_5 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x81660c..0x81676c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xfda11c (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fda11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoomFlowerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfda1e8, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfda11c..0xfda1e0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfda744 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fda744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBoomFlower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfda810, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfda744..0xfda808: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfdb10c (1144 bytes, 286 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb10c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) == ((int32_t)x1)) {
                loc_fdb154: // loop header
                return x0;
            }
        }
        *(int32_t*)((char*)(x20) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(11)) goto loc_fdb154;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8908) + (x8 << 2)) + g_data_0x1bf8908)))))) { // jump table @ 0x1bf8908
            case 0: goto loc_fdb1a8;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_fdb154;
            case 9: goto loc_fdb2e0;
            case 10: goto loc_fdb1c0;
            case 11: goto loc_fdb2fc;
            default: goto loc_fdb154;
        }
        loc_fdb1a8:
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto vcall_6_2 = props_6_1->vfunc_33();
        x0 = (int64_t)(vcall_6_2);
        goto loc_fdb154;
        loc_fdb1c0:
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_7_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_BoomFlower>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(this->m_plant) + 0xcc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto vcall_13_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_13_1) & 1) != 0) {
            std::string sso_18 = "plantfood";
            auto call_14_1 = sub_9dde68(x20, &sso_18);
            *(float*)((char*)(this->m_plant) + 0xcc) = (call_14_1 + *(float*)((char*)(this->m_plant) + 0xcc));
            if (((local_18) & 1) == 0) goto loc_fdb4bc;
            operator_delete@plt(local_28);
            goto loc_fdb4bc;
        }
        local_18 = 12;
        auto call_24_1 = sub_9dde68(x20, &local_18);
        *(float*)((char*)(this->m_plant) + 0xcc) = (call_24_1 + *(float*)((char*)(this->m_plant) + 0xcc));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 0x8));
        sub_14d90fc(&local_10, &local_8);
        sso_18 = "PlayIdleLooped";
        sub_6fdddc(&local_30, &local_10, &sso_18);
        x20->vfunc_34(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_fdb4bc:
        auto call_31_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f4);
        x0 = (int64_t)(call_31_1);
        goto loc_fdb154;
        loc_fdb2e0:
        auto call_16_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f0);
        x0 = (int64_t)(call_16_1);
        goto loc_fdb154;
        loc_fdb2fc:
        x21 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(float*)((char*)(this->m_plant) + 0xcc) = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        auto call_23_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_23_2);
        goto loc_fdb154;
        // 0xfdb10c..0xfdb584: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0xfdb58c (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb58c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->i32_10)) == 0) {
            this->u8_25 = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_38 = 0;
            local_28 = 12;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(props_1_1, &local_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xfdb58c..0xfdb754: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xfdb7d4 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb7d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = 1;
        auto vcall_0_1 = this->vfunc_18(0, 1) /* PlantFramework::vfunc_18 */;
        *(int32_t*)((char*)(this->m_plant) + 0x108) = -1;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(vcall_0_1) + 0x18), 467.2f); // 0xfdb834
        x20 = (int64_t)(vcall_0_1);
        if (*(float*)((char*)(x20) + 0x18) > 467.2f) {
            *(float*)((char*)(x20) + 0x90) = (-*(float*)((char*)(x20) + 0x90));
        }
        auto call_2_1 = sub_fdb900(this);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1e4))); // 0xfdb858
            *(float*)((char*)(x20) + 0xec) = s0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1e0))); // 0xfdb864
            *(float*)((char*)(x20) + 0xf0) = s0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 24), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->u8_26 = 1;
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xfdb7d4..0xfdb900: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xfdb900 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BoomFlowerProps>((void*)(x19));
        }
        return x19;
        // 0xfdb900..0xfdba5c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfdcd6c (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdcd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fdcf2c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_fdce48;
                goto loc_fdce58;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fdce48:
            memcpy@plt(x23, x22, x21);
            loc_fdce58:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_fdcefc;
        }
        x0 = 0;
        loc_fdcefc:
        return x0;
        loc_fdcf2c:
        throw_length_error_0x5ac64c();
        // 0xfdcd6c..0xfdcf7c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xfdd2fc (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdd2fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_BoomFlower") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_BoomFlower");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xfdd3e4, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfdd2fc..0xfdd3dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10cd568 (40 bytes, 10 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return *(float*)((char*)(x0) + 0x8);
        }
        return 0.0f;
        // 0x10cd568..0x10cd590: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2481fa8) ---
    //   [0] 0xfda61c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfda808  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025844  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10258d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfdaf70  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0xfdc620  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xfdc8b0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfdca60  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfdca68  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [86] 0xfdb754  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfdcf7c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0xfdb584  own implementation (rendered above); introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xfdba90  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
