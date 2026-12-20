// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHollyKnight | VTable: 0x246fa58 (121 virtual slots) | type_info 0x246fe20
// C++ name: PlantHollyKnight
// Inheritance (RTTI primary bases): PlantHollyKnight -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHollyKnight : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int32_t i32_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0xf51b40 (104 bytes, 26 instructions)
    // strings: ["PlantHollyKnight"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587590));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587590) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantHollyKnight", call_1_2, g_data_0xf51ba8);
            sub_f51c38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587590));
        }
        return x0;
        // 0xf51b40..0xf51ba8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf51cf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf51cf8..0xf51d00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10200b0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHollyKnight;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1020108;
            }
            x0 = (int64_t)(x21);
            loc_1020108:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10200b0..0x1020134: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020134 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHollyKnight;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_102018c;
            }
            x0 = (int64_t)(x21);
            loc_102018c:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1020134..0x10201c0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf5228c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_18 = -1;
        this->i32_10 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_2_1 = sub_f5235c(this);
        this->i32_14 = ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x208)));
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(int32_t*)((char*)(props_2_2) + 0x424) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x220) - *(int64_t*)((char*)(call_2_1) + 0x218))) >> 6)));
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_4_1->vfunc_33();
        // 0xf5228c..0xf5235c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xf531cc (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((this + 40));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f53240;
            }
        }
        x20 = 0;
        loc_f53240:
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
        // 0xf531cc..0xf53310: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[32] @ 0xf53310 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f5235c(this);
        this->i32_14 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x208)));
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_f530a4(props_0_2, ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x208))));
        return sub_f5334c(this);
        // 0xf53310..0xf5334c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf53458 (804 bytes, 201 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x22 = (int64_t)(this->m_plant);
            if (((int32_t)(x8)) != 12) {
                if (((int32_t)x8) != 11) goto loc_f53564;
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x22) + 0xcc)); // 0xf534ec
                if (((TimeMgr*)(x20))->m_curTime <= *(float*)((char*)(x22) + 0xcc)) goto loc_f53564;
                sub_f524c0(this, 12);
                x22 = (int64_t)(this->m_plant);
                goto loc_f53564;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x22) + 0xcc)); // 0xf53548
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(x22) + 0xcc)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x9c))) != 13) {
                    *(int32_t*)((char*)(x22) + 0x9c) = 13;
                }
            }
            loc_f53564:
            s8 = (float)(this->f32_10);
            x20 = (int64_t)RtWeakPtr_Resolve((x22 + 312));
            int64_t prev_x20_16 = x20;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_16) + 0x98)) + 0x118));
            if (x20 == 0) {
                auto call_17_1 = operator_new@plt(104);
                memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_17_1);
            }
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            nzcv = arm64_fcmp_nzcv((s8 + s9), ((TimeMgr*)(x20))->m_curTime); // 0xf53628
            x0 = (int64_t)(call_18_1);
            if ((s8 + s9) <= ((TimeMgr*)(x20))->m_curTime) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto vcall_23_3 = this->vfunc_58(2) /* PlantFramework::vfunc_58 */;
                auto call_23_4 = sub_1272014(this->m_plant, 2, ((int32_t)(*(float*)((char*)(x20) + 0x204))), vcall_23_3, *(float*)((char*)(x20) + 0x204));
                this->f32_10 = (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x118) + this->f32_10);
                x0 = (int64_t)(call_23_4);
                if (((x0) & 1) != 0) {
                    auto call_24_1 = sub_f5377c(this);
                    x0 = (int64_t)(call_24_1);
                }
            }
        }
        return x0;
        // 0xf53458..0xf5377c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xf53ba8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf53ba8..0xf53bb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf53bb0 (2352 bytes, 588 instructions)
    // floats: [-200,0.015625]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_f5235c(this);
        local_70 = 0;
        local_78 = 0;
        *(__int128*)(&local_50) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440);
        sub_86f340(&local_70, 2, &local_50, -1, -1);
        x8 = (int64_t)(local_70);
        x9 = (int64_t)((local_78 - local_70));
        x25 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x1c4));
        if (((int32_t)(((uint64_t)((local_78 - x8)) >> 3))) >= 1) {
            x21 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x22 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 29) - 8));
            loc_f53c58:
            auto call_3_1 = sub_c56b90(*(int64_t*)((char*)((x8 + (x21 << 3))) - 0x8), 2189, this->m_plant);
            if (((call_3_1) & 1) != 0) {
                x20 = (int64_t)((local_70 + x22));
                x23 = (int64_t)(((int64_t)((local_78 - ((local_70 + x22) + 8))) >> 3));
                if ((local_78 - (x20 + 8)) != 0) {
                    memmove@plt(x20);
                }
                local_78 = (int64_t)((x20 + (x23 << 3)));
            }
            if (x21 >= 2) goto loc_f53c4c;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        if (((int32_t)x25) >= 1) {
            x22 = 0;
            s8 = (float)(-200.0f);
            s9 = (float)(0.015625f);
            do {
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(((uint64_t)((local_78 - local_70)) >> 3));
                x10 = (int64_t)((local_78 - local_70));
                if (((int32_t)(((uint64_t)((local_78 - x8)) >> 3))) >= 1) {
                    x10 = (int64_t)(((((int64_t)((uint64_t)(x10) << 29)) >> 32) - 1));
                    x20 = 0;
                    do {
                        x11 = (int64_t)(*(int64_t*)((char*)(x8) + (x10 << 3)));
                        if (x20 != 0) {
                            if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x11) + 0x18) + s8) * s9))))) >= ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x18) + s8) * s9)))))) goto loc_f53d18;
                        }
                        x20 = (int64_t)(x11);
                        loc_f53d18:
                        bool cond_15 = ((x10 + 1) > 1);
                        x10 = (int64_t)((x10 - 1));
                    } while (cond_15);
                    if (x20 != 0) {
                        x8 = (int64_t)(local_58);
                        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                            *(int64_t*)(x8) = x20;
                            local_58 = (int64_t)((local_58 + 8));
                        } else {
                            sub_8724e8(&local_50, &local_30);
                        }
                        x8 = (int64_t)(local_70);
                        x9 = (int64_t)(((uint64_t)((local_78 - local_70)) >> 3));
                    }
                    if (((int32_t)x9) >= 1) {
                        x23 = (int64_t)(((int32_t)(x9)));
                        x26 = (int64_t)(((((int64_t)((uint64_t)(x9) << 32)) >> 29) - 8));
                        loc_f53d8c:
                        sub_10b035c(*(int64_t*)((char*)((x8 + (x23 << 3))) - 0x8), /* sret_x8= */ &local_48);
                        sub_10b035c(x20, /* sret_x8= */ &local_30);
                        if (((int32_t)(local_30)) == ((int32_t)(local_48))) {
                            if (((int32_t)(local_34)) == ((int32_t)(local_4c))) {
                                x21 = (int64_t)((local_70 + x26));
                                x27 = (int64_t)(((int64_t)((local_78 - ((local_70 + x26) + 8))) >> 3));
                                if ((local_78 - (x21 + 8)) != 0) {
                                    memmove@plt(x21);
                                }
                                local_78 = (int64_t)((x21 + (x27 << 3)));
                            }
                        }
                        if (x23 >= 2) goto loc_f53d80;
                    }
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x25));
        }
        auto call_31_1 = sub_f5235c(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)((x8 - x22));
        s9 = (float)(*(float*)((char*)(call_31_1) + 0x1cc));
        if (x20 != 0) {
            x23 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_f543dc;
            auto call_33_1 = operator_new@plt(x20);
            local_28 = (int64_t)((call_33_1 + (x23 << 3)));
            x21 = (int64_t)(call_33_1);
            if (x20 < 1) goto loc_f543cc;
            memcpy@plt(x21, x22, x20);
            local_20 = (int64_t)((x21 + x20));
            x8 = (int64_t)((x21 + x20));
            if (((int32_t)x25) < 1) goto loc_f540dc;
            loc_f53e78: // loop header
            if (x21 == x8) goto loc_f540ec;
            x20 = (int64_t)((this + 40));
            x23 = 0;
            x27 = (int64_t)(&vtable_TimeMgr);
            do {
                local_88 = 0;
                local_90 = (int64_t)(((((int64_t)((uint64_t)((x8 - x21)) << 29)) >> 32) - 1));
                auto call_37_1 = sub_14ceebc();
                auto call_37_2 = sub_5ccfd0(&local_88, call_37_1, &local_88);
                ((RtObject*)(*(int64_t*)((char*)(local_18) + (call_37_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_10);
                x8 = (int64_t)(local_30);
                x9 = (int64_t)(local_38);
                x21 = (int64_t)(call_37_2);
                x22 = (int64_t)(*(int64_t*)((char*)(local_18) + (call_37_2 << 3)));
                x28 = (int64_t)((((int32_t)x23) + 1));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))));
                if (x9 != x8) {
                    x10 = (int64_t)(local_10);
                    x11 = (int64_t)(local_14);
                    do {
                        if (((int32_t)x10) == ((int32_t)(*(int32_t*)(x8)))) {
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x8) + 0x4)))) goto loc_f53f24;
                        }
                        x8 = (int64_t)((x8 + 8));
                    } while (x9 != x8);
                }
                loc_f53f24:
                if (x9 == x8) {
                    if (((int32_t)((((int32_t)(local_10)) & ((int32_t)(local_14))))) != -1) {
                        x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        if (x23 == 0) {
                            auto call_45_1 = operator_new@plt(104);
                            memset@plt(call_45_1, 0, 104);
                            *(int64_t*)((char*)(x26) + 0x10) = call_45_1;
                            *(int64_t*)(call_45_1) = x27;
                            x23 = (int64_t)(call_45_1);
                        }
                        auto call_46_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_46_1, x20, /* sret_x8= */ &local_88);
                        auto call_46_3 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                        int64_t prev_x23_46 = x23;
                        x23 = (int64_t)(call_46_1);
                        s10 = (float)(*(float*)((char*)(prev_x23_46) + 0x24));
                        if (((call_46_3) & 1) == 0) {
                            auto call_47_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                            auto call_47_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_47_1)));
                            x0 = (int64_t)(call_47_2);
                            if (x0 != 0) {
                                auto call_48_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                                x23 = (int64_t)(call_48_1);
                                goto loc_f53fbc;
                            }
                        }
                        x23 = 0;
                        loc_f53fbc:
                        RtWeakPtr_Reset_0x14d9154(&local_88);
                        sub_816414(x23, &local_10, 1, (s8 + s10));
                        x8 = (int64_t)(local_38);
                        if (x8 != local_40) {
                            *(int64_t*)(x8) = local_10;
                            local_38 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(&local_30, &local_10);
                        }
                        x8 = (int64_t)(local_58);
                        x9 = (int64_t)(local_50);
                        x10 = (int64_t)(local_50);
                        if (x8 != x9) {
                            loc_f54014: // loop header
                            if (*(int64_t*)(x9) != x22) {
                                x9 = (int64_t)((x9 + 8));
                                if (x8 != x9) goto loc_f54014;
                            }
                            if (x8 != x9) {
                                x11 = (int64_t)((x9 + 8));
                                if (x11 != x8) {
                                    do {
                                        x10 = (int64_t)(*(int64_t*)(x11));
                                        if (x10 != x22) {
                                            *(int64_t*)(x9) = x10;
                                            x9 = (int64_t)((x9 + 0x8));
                                        }
                                        x11 = (int64_t)((x11 + 8));
                                    } while (x8 != x11);
                                    x8 = (int64_t)(local_58);
                                    x10 = (int64_t)(local_50);
                                }
                            }
                        }
                        x22 = (int64_t)((x10 + (x9 - x10)));
                        x23 = (int64_t)(((int64_t)((x8 - ((x10 + (x9 - x10)) + 8))) >> 3));
                        if ((x8 - (x22 + 8)) != 0) {
                            memmove@plt(x22);
                        }
                        local_58 = (int64_t)((x22 + (x23 << 3)));
                        x23 = (int64_t)(((int32_t)x28));
                    }
                }
                int64_t prev_x21_65 = x21;
                x21 = (int64_t)((local_18 + (x21 << 3)));
                x22 = (int64_t)(((int64_t)((local_20 - ((local_18 + (prev_x21_65 << 3)) + 8))) >> 3));
                if ((local_20 - (x21 + 8)) != 0) {
                    memmove@plt(x21);
                }
                local_20 = (int64_t)((x21 + (x22 << 3)));
                x8 = (int64_t)((x21 + (x22 << 3)));
                if (((int32_t)x23) >= ((int32_t)x25)) goto loc_f540e0;
            } while (x21 != x8);
            goto loc_f540e0;
        }
        x8 = 0;
        x21 = 0;
        if (((int32_t)x25) >= 1) goto loc_f53e78;
        loc_f540dc: // loop header
        x23 = 0;
        loc_f540e0:
        if (((int32_t)x23) >= ((int32_t)x25)) {
        } else {
            loc_f540f8:
            x8 = (int64_t)(local_58);
            x20 = (int64_t)((this + 40));
            x27 = (int64_t)(&vtable_TimeMgr);
            loc_f54110: // loop header
            x9 = (int64_t)(local_50);
            if (x9 != x8) {
                local_88 = 0;
                local_90 = (int64_t)(((((int64_t)((uint64_t)((x8 - x9)) << 29)) >> 32) - 1));
                auto call_77_1 = sub_14ceebc();
                auto call_77_2 = sub_5ccfd0(&local_88, call_77_1, &local_88);
                ((RtObject*)(*(int64_t*)((char*)(local_18) + (call_77_2 << 3))))->vfunc_89((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))));
                sub_9b1718(/* sret_x8= */ &local_10);
                x21 = (int64_t)(call_77_2);
                x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                int64_t prev_x23_77 = x23;
                x23 = (int64_t)((((int32_t)x23) + 1));
                s8 = (float)((s9 * ((float)((int32_t)(((int32_t)((((int32_t)prev_x23_77) + 1))))))));
                if (x22 == 0) {
                    auto call_78_1 = operator_new@plt(104);
                    memset@plt(call_78_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_78_1;
                    *(int64_t*)(call_78_1) = x27;
                    x22 = (int64_t)(call_78_1);
                }
                auto call_79_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_79_1, x20, /* sret_x8= */ &local_88);
                auto call_79_3 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                int64_t prev_x22_79 = x22;
                x22 = (int64_t)(call_79_1);
                s10 = (float)(*(float*)((char*)(prev_x22_79) + 0x24));
                if (((call_79_3) & 1) == 0) {
                    auto call_80_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                    auto call_80_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_80_1)));
                    x0 = (int64_t)(call_80_2);
                    if (x0 != 0) {
                        auto call_81_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                        x22 = (int64_t)(call_81_1);
                        goto loc_f541f0;
                    }
                }
                x22 = 0;
                loc_f541f0:
                RtWeakPtr_Reset_0x14d9154(&local_88);
                sub_816414(x22, &local_10, 1, (s8 + s10));
                int64_t prev_x21_83 = x21;
                x21 = (int64_t)((local_50 + (x21 << 3)));
                x22 = (int64_t)(((int64_t)((local_58 - ((local_50 + (prev_x21_83 << 3)) + 8))) >> 3));
                if ((local_58 - (x21 + 8)) != 0) {
                    memmove@plt(x21);
                }
                local_58 = (int64_t)((x21 + (x22 << 3)));
                x8 = (int64_t)((x21 + (x22 << 3)));
                if (((int32_t)x23) < ((int32_t)x25)) goto loc_f54110;
            }
        }
        do {
            if (((int32_t)x23) < ((int32_t)x25)) {
                x20 = (int64_t)((this + 40));
                x26 = (int64_t)(&vtable_TimeMgr);
                do {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x21 == 0) {
                        auto call_89_1 = operator_new@plt(104);
                        memset@plt(call_89_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_89_1;
                        *(int64_t*)(call_89_1) = x26;
                        x21 = (int64_t)(call_89_1);
                    }
                    auto call_90_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_90_1, x20, /* sret_x8= */ &local_88);
                    auto call_90_3 = RtWeakPtr_IsNull_0x14d926c(&local_88);
                    int64_t prev_x21_90 = x21;
                    x21 = (int64_t)(call_90_1);
                    s8 = (float)(*(float*)((char*)(prev_x21_90) + 0x24));
                    if (((call_90_3) & 1) == 0) {
                        auto call_91_1 = RtWeakPtr_GetTableId_0x14d9178(&local_88);
                        auto call_91_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_91_1)));
                        x0 = (int64_t)(call_91_2);
                        if (x0 != 0) {
                            auto call_92_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_88);
                            x21 = (int64_t)(call_92_1);
                            goto loc_f542e4;
                        }
                    }
                    x21 = 0;
                    loc_f542e4:
                    RtWeakPtr_Reset_0x14d9154(&local_88, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))));
                    sub_816414(x21, &local_10, 1, ((s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) + 1))))))) + s8));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (((int32_t)(x23)) < ((int32_t)x25));
            }
            sub_1274648(this->m_plant);
            auto call_95_2 = sub_f5235c(this);
            this->i32_14 = ((int32_t)(*(int32_t*)((char*)(call_95_2) + 0x208)));
            PlantAnimRig* props_95_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_f530a4(props_95_3, ((int32_t)(*(int32_t*)((char*)(call_95_2) + 0x208))));
            PlantFramework_vfunc_41_0x7c8834(this);
            sub_f524c0(this, 11);
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                local_78 = (int64_t)(x0);
                auto call_102_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_102_1);
            }
            return x0;
            loc_f53c4c: // loop header
            x8 = (int64_t)(local_70);
            x21 = (int64_t)((x21 - 1));
            x22 = (int64_t)((x22 - 8));
            goto loc_f53c58;
            loc_f53d80: // loop header
            x8 = (int64_t)(local_70);
            x23 = (int64_t)((x23 - 1));
            x26 = (int64_t)((x26 - 8));
            goto loc_f53d8c;
            loc_f540ec:
            x23 = 0;
        } while (0 >= ((int32_t)x25));
        goto loc_f540f8;
        loc_f543cc:
        x8 = (int64_t)(x21);
        if (((int32_t)x25) >= 1) goto loc_f53e78;
        goto loc_f540dc;
        loc_f543dc:
        throw_length_error_0x5ac8b8(&local_18);
        // 0xf53bb0..0xf544e0: 588 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 140 basic blocks (16 unwind)
    }

    // vtable[77] @ 0xf53ab8 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        if (x23 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(local_68);
                goto loc_f53b30;
            }
            x0 = (int64_t)(x23);
            loc_f53b30:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_f5334c(this);
        auto call_15_2 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0xf53ab8..0xf53ba8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf544e0 (476 bytes, 119 instructions)
    // strings: ["plantfood","plantfood_loop","plantfood_end"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = (int64_t)(v0_1);
        if (x25 >= 9) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)(x23);
            x21 = (int64_t)("plantfood");
            x24 = (int64_t)((x23 + x25));
            loc_f54534: // loop header
            if ((x8 - 8) != 0) {
                auto call_3_1 = memchr@plt(x0, 112);
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x22, x21, 9);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 1));
                        x8 = (int64_t)((x24 - (x22 + 1)));
                        if ((x24 - x0) >= 9) goto loc_f54534;
                        goto loc_f545a8;
                    }
                    if (x22 != x24) {
                        if ((x22 - x23) != -1) {
                            return sub_f524c0(this, 11);
                        }
                    }
                }
            }
            loc_f545a8:
            if (x25 > 13) {
                x0 = (int64_t)(x20);
                x8 = (int64_t)(x25);
                x21 = (int64_t)("plantfood_loop");
                loc_f545c0: // loop header
                if ((x8 - 13) != 0) {
                    auto call_13_1 = memchr@plt(x0, 112);
                    x0 = (int64_t)(call_13_1);
                    x22 = (int64_t)(call_13_1);
                    if (x0 != 0) {
                        auto call_14_1 = memcmp@plt(x22, x21, 14);
                        x0 = (int64_t)(call_14_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x22 + 1));
                            x8 = (int64_t)((x24 - (x22 + 1)));
                            if ((x24 - x0) > 13) goto loc_f545c0;
                            goto loc_f5461c;
                        }
                        if ((((int32_t)((((int32_t)(((x22 - x23) != -1))) & ((int32_t)((x22 != x24)))))) & 1) != 0) {
                            loc_f546a4:
                            return x0;
                        }
                    }
                }
            }
            loc_f5461c:
            if (x25 >= 13) {
                x21 = (int64_t)("plantfood_end");
                loc_f5462c: // loop header
                if ((x25 - 12) != 0) {
                    auto call_21_1 = memchr@plt(x20, 112);
                    x0 = (int64_t)(call_21_1);
                    x20 = (int64_t)(call_21_1);
                    if (x0 != 0) {
                        auto call_22_1 = memcmp@plt(x20, x21, 13);
                        x0 = (int64_t)(call_22_1);
                        if (((int32_t)(x0)) != 0) {
                            int64_t prev_x20_23 = x20;
                            x20 = (int64_t)((x20 + 1));
                            x25 = (int64_t)((x24 - (prev_x20_23 + 1)));
                            if ((x24 - x20) >= 13) goto loc_f5462c;
                            goto loc_f546a4;
                        }
                        if (x20 != x24) {
                            if ((x20 - x23) != -1) {
                                PlantAnimRig* props_27_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                auto vcall_27_2 = props_27_1->vfunc_33();
                                *(int32_t*)((char*)(this->m_plant) + 0x9c) = 1;
                                x0 = (int64_t)(vcall_27_2);
                            }
                        }
                    }
                }
            }
        }
        goto loc_f546a4;
        // 0xf544e0..0xf546bc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xf529d8 (896 bytes, 224 instructions)
    // strings: ["POPANIM_EFFECTS_HOLLY_RETICLE"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_68 = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        auto call_0_1 = sub_5d8abc((this + 40));
        x19 = (int64_t)((this + 40));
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
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xf52dc4);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xf52d58);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xf52d8c);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_816090(x21, this->m_plant, &local_f8, &local_c8, &local_98, &local_68, &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_2);
        *(uint8_t*)((char*)(call_10_2) + 0x1d) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_10_2) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_HOLLY_RETICLE") + 0xd);
        *(__int128*)(call_10_2) = *(__int128*)("POPANIM_EFFECTS_HOLLY_RETICLE");
        sub_5afa28((x20 + 280), call_10_2, 29);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_16_2 = sub_81660c(x19);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0xf529d8..0xf52d58: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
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

    // helper @ 0x816414 (184 bytes, 46 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2571908) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571908) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantLauncherSubSystem", call_1_2, g_data_0x8173a8);
            sub_817400();
        }
        auto call_2_1 = sub_aab864(x22);
        return sub_8164cc(call_2_1, arg0, arg1, ((int32_t)x19), farg0);
        // 0x816414..0x8164cc: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8164cc (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8164cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0;
        sub_817c8c(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x20) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x20, sp);
            sub_14d90ec((x20 + 8), (sp + 8));
            sub_14d90ec((x20 + 16), (sp + 16), /* sret_x8= */ sp);
            *(__int128*)((char*)(x20) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            x19 = (int64_t)((sp + 8));
            x20 = (int64_t)(sp);
            x22 = (int64_t)((sp + 16));
        } else {
            sub_818f24((arg0 + 16), sp);
            x19 = (int64_t)((sp + 8));
            x20 = (int64_t)(sp);
            x22 = (int64_t)((sp + 16));
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x8164cc..0x81660c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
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

    // helper @ 0x817400 (304 bytes, 76 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_817400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLauncherEntry";
                x0->vfunc_5(sp, g_data_0x817538, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantLauncherSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x817a24, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x817400..0x817530: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x817c8c (632 bytes, 158 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_817c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1c) = *(int64_t*)(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 32));
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 32));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_16);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 312));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x22);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x817c8c..0x817f04: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (11 unwind)
    }

    // helper @ 0x818f24 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x22 = (int64_t)(arg1);
        x24 = 0x666666666666666;
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8190b0;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 2)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_818fb4: // loop header
            sub_14d90ec((x19 + (x26 * 40)), arg1);
            sub_14d90ec(((x19 + (x26 * 40)) + 8), (arg1 + 8));
            auto call_4_3 = sub_14d90ec(((x19 + (x26 * 40)) + 16), (arg1 + 16));
            *(__int128*)((char*)((x19 + (x26 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x0 = (int64_t)(call_4_3);
            x20 = (int64_t)((x19 + (x26 * 40)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(((x19 + (x26 * 40)) + 40));
            x25 = 40;
            x26 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != x26) {
                do {
                    auto call_5_1 = sub_818de4((x20 - 40), (x22 - 40));
                    x0 = (int64_t)(call_5_1);
                    x20 = (int64_t)((x20 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x26 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_81903c;
            }
            x22 = (int64_t)(x26);
            loc_81903c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 * x25));
            if (x26 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x26 - 24));
                    RtWeakPtr_Reset_0x14d9154((x26 - 32));
                    auto call_9_3 = RtWeakPtr_Reset_0x14d9154((x26 - 40));
                    x0 = (int64_t)(call_9_3);
                    x26 = (int64_t)((x26 - 40));
                } while (x22 != x26);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8190b0:
        x19 = 0;
        goto loc_818fb4;
        // 0x818f24..0x81913c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xf51c38 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f51c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHollyKnight";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf51d00, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf51c38..0xf51cf8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5235c (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5235c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<HollyKnightProps>((void*)(x19));
        }
        return x19;
        // 0xf5235c..0xf524b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf524c0 (1304 bytes, 326 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f524c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) == ((int32_t)x1)) {
                loc_f52508: // loop header
                return x0;
            }
        }
        *(int32_t*)((char*)(x20) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(11)) goto loc_f52508;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf87cc) + (x8 << 2)) + g_data_0x1bf87cc)))))) { // jump table @ 0x1bf87cc
            case 0: goto loc_f5255c;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_f52508;
            case 9: goto loc_f52694;
            case 10: goto loc_f52574;
            case 11: goto loc_f52738;
            default: goto loc_f52508;
        }
        loc_f5255c:
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto vcall_6_2 = props_6_1->vfunc_33();
        x0 = (int64_t)(vcall_6_2);
        goto loc_f52508;
        loc_f52574:
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_7_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_HollyKnight>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(this->m_plant) + 0xcc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto vcall_13_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_13_1) & 1) != 0) {
            std::string sso_8 = "plantfood";
            auto call_14_1 = sub_9dde68(x20, &sso_8);
            *(float*)((char*)(this->m_plant) + 0xcc) = (call_14_1 + *(float*)((char*)(this->m_plant) + 0xcc));
            if (((local_8) & 1) == 0) goto loc_f5293c;
            operator_delete@plt(local_18);
            goto loc_f5293c;
        }
        local_8 = 12;
        auto call_32_1 = sub_9dde68(x20, &local_8);
        *(float*)((char*)(this->m_plant) + 0xcc) = (call_32_1 + *(float*)((char*)(this->m_plant) + 0xcc));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        x20->vfunc_34(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_f5293c:
        PlantAnimRig* props_37_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_f530a4(props_37_1, ((int32_t)(this->i32_14)));
        auto call_37_3 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f4);
        x0 = (int64_t)(call_37_3);
        goto loc_f52508;
        loc_f52694:
        PlantAnimRig* props_16_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_16_1);
        if (x20 != 0) {
            PlantAnimRig_HollyKnight* cast_vcall_19_1 = rt_dynamic_cast<PlantAnimRig_HollyKnight>((void*)(x20));
        }
        sub_f539b4();
        PlantAnimRig* props_20_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_f530a4(props_20_2, ((int32_t)(this->i32_14)));
        auto call_20_4 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f0);
        x0 = (int64_t)(call_20_4);
        goto loc_f52508;
        loc_f52738:
        x21 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(float*)((char*)(this->m_plant) + 0xcc) = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        RtWeakPtr_Reset_0x14d9154(sp);
        PlantAnimRig* props_27_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_27_3);
        x20 = (int64_t)(props_27_3);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_HollyKnight>((void*)(x20));
        }
        x0->vfunc_33();
        PlantAnimRig* props_31_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_31_3 = sub_f530a4(props_31_2, ((int32_t)(this->i32_14)));
        x0 = (int64_t)(call_31_3);
        goto loc_f52508;
        // 0xf524c0..0xf529d8: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xf530a4 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f530a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9db8d0(arg0, g_data_0x2587598, ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 0))));
        sub_9db8d0(arg0, g_data_0x25875e0, ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 0))));
        sub_9db8d0(arg0, g_data_0x2587628, ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 0))));
        sub_9db8d0(arg0, g_data_0x2587670, ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 0))));
        sub_9db8d0(arg0, (g_data_0x2587598 + 24), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 1))));
        sub_9db8d0(arg0, (g_data_0x25875e0 + 24), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 1))));
        sub_9db8d0(arg0, (g_data_0x2587628 + 24), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 1))));
        sub_9db8d0(arg0, (g_data_0x2587670 + 24), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 1))));
        sub_9db8d0(arg0, (g_data_0x2587598 + 48), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 2))));
        sub_9db8d0(arg0, (g_data_0x25875e0 + 48), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 2))));
        sub_9db8d0(arg0, (g_data_0x2587628 + 48), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 2))));
        return sub_9db8d0(arg0, (g_data_0x2587670 + 48), ((int32_t)((((int32_t)(((int32_t)(arg1)))) > 2))));
        // 0xf530a4..0xf531cc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf5334c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5334c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_f5235c(this);
        auto call_0_2 = sub_12714b0(this->m_plant);
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_0_4 = sub_13004bc((call_0_1 + 528), props_0_3, this->i32_18, *(float*)((char*)(this->m_plant) + 0xa4), ((float)((int32_t)(((int32_t)(call_0_2))))));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)((call_0_1 + 528));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        if (((int32_t)(((int32_t)(x0)))) == ((int32_t)(this->i32_18))) {
            return x0;
        }
        this->i32_18 = ((int32_t)x21);
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return sub_13008a0(x20, ((int32_t)x21), props_2_1);
        // 0xf5334c..0xf533f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf5377c (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5377c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_4 = 0;
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_28);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_HOLLY_ATTACK_FX") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_HOLLY_ATTACK_FX");
        *(uint8_t*)((char*)(call_0_4) + 0x1f) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_6);
        x23 = (int64_t)(local_2c);
        x24 = (int64_t)(local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)((192 + (((int32_t)x23) * 76)));
        x24 = (int64_t)((((int32_t)((((int32_t)x24) << 6))) + 232));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x19, 1);
        *(float*)(&local_0) = ((float)((int32_t)x24));
        *(float*)(&local_4) = ((float)((int32_t)x21));
        auto vcall_6_2 = this->vfunc_12() /* PlantFramework::vfunc_12 */;
        sub_ac46dc(x19, sp, (((int32_t)(vcall_6_2)) + 2));
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xf5377c..0xf539b4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf539b4 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f539b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != -1) {
            sub_f530a4(arg0, 0);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f53a74;
        }
        x0 = 0;
        loc_f53a74:
        return x0;
        // 0xf539b4..0xf53ab8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xf547e8 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f547e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("PlantAnimRig_HollyKnight") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_HollyKnight");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf548d0, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf547e8..0xf548c8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf54f58 (192 bytes, 48 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f54f58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HollyKnightProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf55020, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf54f58..0xf55018: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12714b0 (76 bytes, 19 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x12714ec
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        return v0_2;
        // 0x12714b0..0x12714fc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1272014 (588 bytes, 147 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(arg2)))));
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_86f340(&local_10, 2, sp, *(int32_t*)((char*)(arg0) + 0xb8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x24) {
            x23 = 0;
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x20), 40964, arg0);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((call_2_1) & 1) == 0) {
                    x21->vfunc_35(&local_28);
                    x23 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_12720fc;
            goto loc_1272108;
        }
        x23 = 0;
        if (x20 != 0) {
            loc_12720fc:
            operator_delete@plt(x20);
        }
        loc_1272108:
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_1272148;
            }
            x0 = (int64_t)(arg0);
            loc_1272148:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return (((int32_t)x23) & 1);
        // 0x1272014..0x1272260: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x13004bc (140 bytes, 35 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13004bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            if ((nzcv & 4u) == 0u) {
                x9 = (int64_t)((((int64_t)(x9) >> 6) - 1));
                if (x9 == 0) goto loc_1300528;
                x10 = (int64_t)((x10 + 8));
                x19 = 0;
                s0 = (float)((s0 / s1));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x10), s0); // 0x13004f8
                    if (*(float*)(x10) <= s0) goto loc_130052c;
                    x10 = (int64_t)((x10 + 64));
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
                goto loc_130052c;
            }
        }
        x19 = -1;
        loc_1300518: // loop header
        return ((int32_t)x19);
        loc_1300528:
        x19 = 0;
        loc_130052c:
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_1300518;
        if (((int32_t)x19) == ((int32_t)x2)) goto loc_1300518;
        sub_130059c(x0, ((int32_t)x19), x8);
        goto loc_1300518;
        // 0x13004bc..0x1300548: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x130059c (772 bytes, 193 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (arg2 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                local_0 = (int64_t)(((int64_t)(x8) >> 6));
                x26 = 0;
                x27 = (int64_t)(((int32_t)x1));
                x28 = (int64_t)((&local_10 | 1));
                if (0 == x27) {
                    loc_1300614:
                    x1 = (int64_t)(((x21 + (x27 << 6)) + 0x10));
                    x8 = (int64_t)((x21 + (x27 << 6)));
                    x9 = (int64_t)(*(uint8_t*)(((x21 + (x27 << 6)) + 0x10)));
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1300708;
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_1300710;
                    goto loc_1300744;
                }
                loc_1300630:
                x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x26 << 6)) + 0x30)) - 0x8));
                x25 = (int64_t)(((x21 + (x26 << 6)) + 0x30));
                if (x8 != *(int64_t*)(x25)) {
                    local_28 = (int64_t)(x8);
                    do {
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x28);
                                if (x21 != 0) goto loc_13006b8;
                                goto loc_13006c8;
                            }
                            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_16_1);
                            loc_13006b8:
                            memcpy@plt(x23, x22, x21);
                            loc_13006c8:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto call_19_1 = sub_9db8d0(arg2, &local_10, 0);
                        x0 = (int64_t)(call_19_1);
                        if (((local_10) & 1) != 0) {
                            auto call_20_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_20_1);
                        }
                        local_28 = (int64_t)((local_28 + 24));
                        x8 = (int64_t)((local_28 + 24));
                    } while (x8 != *(int64_t*)(x25));
                }
                loc_1300818:
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)(local_0) > (uint64_t)(x26)) goto loc_1300608;
            }
        }
        return x0;
        loc_1300608: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) goto loc_1300630;
        goto loc_1300614;
        loc_1300708:
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            loc_1300710:
            local_30 = 0;
            local_38 = 0;
            arg2->vfunc_13(x1, 0, 0, &local_30);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_1300744:
        x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x27 << 6)) + 0x30)) - 0x8));
        x25 = (int64_t)(((x21 + (x27 << 6)) + 0x30));
        if (x8 != *(int64_t*)(x25)) {
            local_28 = (int64_t)(x8);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_13007cc;
                        goto loc_13007dc;
                    }
                    auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_34_1);
                    loc_13007cc:
                    memcpy@plt(x23, x22, x21);
                    loc_13007dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_37_1 = sub_9db8d0(arg2, &local_10, 1);
                x0 = (int64_t)(call_37_1);
                if (((local_10) & 1) != 0) {
                    auto call_38_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_38_1);
                }
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)((local_28 + 24));
            } while (x8 != *(int64_t*)(x25));
        }
        goto loc_1300818;
        loc_130085c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x130059c..0x13008a0: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // helper @ 0x13008a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13008a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_130059c(arg0);
        // 0x13008a0..0x13008a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246fa58) ---
    //   [0] 0xf51b40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf51cf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10200b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1020134  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf5228c  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xf531cc  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0xf53310  own implementation (rendered above); introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf53458  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf53ba8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf53bb0  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xf53ab8  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xf544e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0xf529d8  own implementation (rendered above); introduced by PlantFramework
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
