// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPeppermint | VTable: 0x2441320 (127 virtual slots) | type_info 0x24709e0 | sizeof: 0x60 (96 bytes)
// C++ name: PlantPeppermint
// Inheritance (RTTI primary bases): PlantPeppermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPeppermint : public PlantEmpowermint {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_powerUpFlags; // +0x10 (PlantEmpowermint :: long, default=0)
    int32_t m_powerUpRegionRect; // +0x14 (PlantEmpowermint :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_state; // +0x28 (PlantEmpowermint :: long)
    float m_activeEndTime; // +0x2c (PlantEmpowermint :: float)
    uint64_t m_powerUpRegion; // +0x30 (PlantEmpowermint :: RtWeakPtr<RtObject>)
    float m_fireEndTime; // +0x38 (PlantPeppermint :: float)
    float m_lastFireDamageTick; // +0x3c (PlantPeppermint :: float)
    bool m_fireActive; // +0x40 (PlantPeppermint :: bool)
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0xf5b400 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantPeppermint_getRtClass_0xf5b350(this);
        // 0xf5b400..0xf5b404: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf5b558 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf5b558..0xf5b560: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf5bce8 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_PlantPeppermint;
        sub_f5bdbc(this);
        x21 = (int64_t)(this->ptr_48);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_50);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_f5bd60;
                        }
                        x0 = (int64_t)(x24);
                        loc_f5bd60:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->ptr_48);
                goto loc_f5bd80;
            }
            x0 = (int64_t)(x21);
            loc_f5bd80:
            this->ptr_50 = x21;
            operator_delete@plt(x0);
        }
        return PlantEmpowermint_vfunc_2_0x1020a08(this);
        // 0xf5bce8..0xf5bdbc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xf5c0a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantPeppermint_vfunc_2_0xf5bce8(this);
        return operator_delete@plt(this);
        // 0xf5c0a4..0xf5c0c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf5c0c8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->m_powerUpFlags = 8;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_fireActive = 0;
        this->m_fireEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_lastFireDamageTick = ((TimeMgr*)(x20))->m_curTime;
        auto vcall_2_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->m_activeEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return vcall_2_1;
        // 0xf5c0c8..0xf5c154: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf5c154 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        PeppermintProps* props_0_1 = Get_PeppermintProps_0xf5c2dc(this);
        x0 = (int64_t)(props_0_1);
        x21 = (int64_t)(props_0_1);
        if (((int32_t)(this->m_fireActive)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_fireEndTime); // 0xf5c1b8
            if (((TimeMgr*)(x20))->m_curTime > this->m_fireEndTime) {
                auto call_4_1 = sub_f5bdbc(this);
                this->m_fireActive = 0;
                x0 = (int64_t)(call_4_1);
            } else {
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    auto call_6_2 = memset@plt(call_6_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_6_2);
                    x20 = (int64_t)(call_6_1);
                }
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->m_lastFireDamageTick + *(float*)((char*)(x21) + 0x200))); // 0xf5c210
                if (((TimeMgr*)(x20))->m_curTime > (this->m_lastFireDamageTick + *(float*)((char*)(x21) + 0x200))) {
                    if (x20 == 0) {
                        auto call_9_1 = operator_new@plt(104);
                        memset@plt(call_9_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                        *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_9_1);
                    }
                    this->m_lastFireDamageTick = ((TimeMgr*)(x20))->m_curTime;
                    auto call_10_1 = sub_f5c438(this);
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        if (((int32_t)(this->m_state)) == 11) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_activeEndTime); // 0xf5c2a4
            if (((TimeMgr*)(x20))->m_curTime > this->m_activeEndTime) {
                return this->vfunc_124(12) /* PlantEmpowermint::vfunc_124 */;
            }
        }
        return x0;
        // 0xf5c154..0xf5c2dc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf5c740 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_f5c804(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        PeppermintProps* props_2_1 = Get_PeppermintProps_0xf5c2dc(this);
        this->m_fireEndTime = (((TimeMgr*)(x20))->m_curTime + props_2_1->FireDuration);
        x0 = (int64_t)(props_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_fireActive = 1;
        this->m_lastFireDamageTick = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xf5c740..0xf5c804: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
            *(int64_t*)(arg0) = x21;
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
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xec2b3c (184 bytes, 46 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec2b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 592), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0xec2b3c..0xec2bf4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xf5b350 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantPeppermint_getRtClass_0xf5b350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587718));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587718) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, &PlantEmpowermint_construct_0xf58514);
                PlantEmpowermint_registerClass_0xf5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantPeppermint", x2, &PlantPeppermint_construct_0xf5b404);
            PlantPeppermint_registerClass_0xf5b494();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587718));
        }
        return x0;
        // 0xf5b350..0xf5b400: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf5b404 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantPeppermint_construct_0xf5b404(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 1;
        *(int64_t*)(call_0_1) = &vtable_PlantEmpowermint;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantPeppermint;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        return call_0_1;
        // 0xf5b404..0xf5b494: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf5b494 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantPeppermint_registerClass_0xf5b494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantPeppermint";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantPeppermint_buildSymbols_0xf5b560, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf5b494..0xf5b558: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5b560 (600 bytes, 150 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantPeppermint_buildSymbols_0xf5b560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PlantPeppermint_getRtClass_0xf5b350(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantPeppermint_getRtClass_0xf5b350();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantEmpowermint";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_fireEndTime";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 56, vcall_2_2);
        sso_0 = "m_lastFireDamageTick";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 60, vcall_4_1);
        sso_0 = "m_fireActive";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 64, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xf5b560..0xf5b7b8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xf5bdbc (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5bdbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_48);
        x24 = (int64_t)(this->ptr_50);
        if (x0->ptr_48 != x0->ptr_50) {
            x26 = (int64_t)(&vtable_TimeMgr);
            x27 = 1;
            s8 = (float)(0.0f);
            do {
                auto call_2_1 = sub_f5cd7c(&local_8, x19);
                x0 = (int64_t)(call_2_1);
                if (x20 != x28) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                        auto call_3_3 = sub_5d8abc(sp);
                        if (((call_3_3) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(sp);
                            auto call_8_2 = sub_5ec398(x21);
                            x21 = (int64_t)(call_8_2);
                            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                            if (x22 == 0) {
                                auto call_9_1 = operator_new@plt(104);
                                memset@plt(call_9_1, 0, 104);
                                *(int64_t*)((char*)(x25) + 0x10) = call_9_1;
                                *(int64_t*)(call_9_1) = x26;
                                x22 = (int64_t)(call_9_1);
                            }
                            *(uint8_t*)((char*)(x21) + 0x25c) = ((int32_t)x27);
                            *(float*)((char*)(x21) + 0x258) = (*(float*)((char*)(x22) + 0x24) + s8);
                        }
                        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_11_1);
                        x20 = (int64_t)((x20 + 8));
                    } while (x28 != x20);
                }
                if (x20 != 0) {
                    if (x21 != x20) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_f5bf30;
                    }
                    x0 = (int64_t)(x20);
                    loc_f5bf30:
                    auto call_18_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_18_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x24);
        }
        return x0;
        // 0xf5bdbc..0xf5bff4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xf5bff4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5bff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_f5c088;
            x22 = (int64_t)(x23);
            do {
                int64_t prev_x22_3 = x22;
                x22 = (int64_t)((x22 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                if (*(int64_t*)(x22) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_f5c058;
                    }
                    x0 = (int64_t)(x24);
                    loc_f5c058:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(x22);
            } while (x23 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_f5c08c;
        }
        return x0;
        loc_f5c088:
        x0 = (int64_t)(x21);
        loc_f5c08c:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xf5bff4..0xf5c0a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xf5c2dc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_PeppermintProps_0xf5c2dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PeppermintProps>((void*)(x19));
        }
        return x19;
        // 0xf5c2dc..0xf5c438: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf5c438 (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5c438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        PeppermintProps* props_0_1 = Get_PeppermintProps_0xf5c2dc(this);
        memset@plt(((char*)(&local_28) + 24), 0, 100, /* sret_x8= */ &local_28);
        local_28 = (int64_t)(this->m_plant);
        this->vfunc_20(0, 0x800, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_20 */;
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x20->vfunc_35(&local_28);
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_f5c580;
            }
            x0 = (int64_t)(x19);
            loc_f5c580:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_88);
                goto loc_f5c5c8;
            }
            x0 = (int64_t)(x19);
            loc_f5c5c8:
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
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xf5c438..0xf5c740: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0xf5c804 (1400 bytes, 350 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5c804(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(__int128*)(&local_20) = *(__int128*)("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE") + 0x10);
        x21 = 0;
        x22 = (int64_t)(&vtable_TimeMgr);
        x26 = 69;
        x27 = 21065;
        s8 = (float)(0.05f);
        do {
            auto call_1_1 = operator_new@plt(48);
            local_60 = (int64_t)(call_1_1);
            *(uint8_t*)((char*)(call_1_1) + 0x22) = ((int32_t)x26);
            *(uint16_t*)((char*)(call_1_1) + 0x20) = ((int32_t)x27);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(call_1_1) + 0x23) = 0;
            *(__int128*)(call_1_1) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)(&local_10);
            sub_105cef0(&local_50, /* sret_x8= */ &local_68);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            sub_ce4d8c();
            auto call_3_2 = sub_abb938(414000, ((int32_t)x21), 1);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            x20 = -1;
            x24 = (int64_t)(((int32_t)(call_3_2)));
            do {
                auto call_4_1 = sub_ce4d8c();
                auto call_4_2 = Effect_PopAnim_getRtClass_0x1230edc();
                auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_4_3 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                x0 = (int64_t)(local_58);
                x25 = (int64_t)(call_4_3);
                if ((uint64_t)(x0) < (uint64_t)(local_60)) {
                    sub_14d90ec(x0, &local_70);
                    local_58 = (int64_t)((local_58 + 8));
                } else {
                    sub_d31d90(&local_50, &local_70);
                }
                RtWeakPtr_Reset_0x14d9154(&local_70);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x26 = (int64_t)RtWeakPtr_Resolve(&local_68);
                if (*(int64_t*)((char*)(x23) + 0xfc8) == 0) {
                    auto call_12_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x23) + 0xfc8) = call_12_1;
                    auto call_12_2 = PopAnimRig_getRtClass_0x9d8dac();
                    call_12_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_12_2, &EffectAnimRig_FirePeashooterFireSquare_construct_0xec2ffc);
                    EffectAnimRig_FirePeashooterFireSquare_registerClass_0xec30d0();
                }
                sub_123251c(x25, x26);
                *(int32_t*)((char*)(x25) + 0x1c) = ((int32_t)x24);
                auto call_13_2 = sub_5ec398(x25);
                sub_ec2b3c(call_13_2, x25);
                auto call_13_4 = sub_5ec398(x25);
                x25 = (int64_t)(call_13_4);
                x26 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x26 == 0) {
                    auto call_14_1 = operator_new@plt(104);
                    memset@plt(call_14_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_14_1;
                    *(int64_t*)(call_14_1) = x22;
                    x26 = (int64_t)(call_14_1);
                }
                *(float*)((char*)(x25) + 0x258) = ((((float)((int32_t)(((int32_t)((((int32_t)x20) + 1)))))) * s8) + *(float*)((char*)(x26) + 0x24));
                *(uint8_t*)((char*)(x25) + 0x25c) = 0;
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while ((uint64_t)(((int32_t)(x20))) < (uint64_t)(8));
            x0 = (int64_t)(this->ptr_50);
            if (x0 != this->ptr_58) {
                sub_f5cd7c(x0, &local_50);
                this->ptr_50 = (this->ptr_50 + 24);
                x26 = 69;
                x27 = 21065;
                if (x20 != 0) goto loc_f5caf8;
                goto loc_f5cb2c;
            }
            sub_103a8e0(x25, &local_50);
            x26 = 69;
            x27 = 21065;
            if (x20 != 0) {
                loc_f5caf8:
                if (x24 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x20 != x24);
                    x0 = (int64_t)(local_50);
                    goto loc_f5cb24;
                }
                x0 = (int64_t)(x20);
                loc_f5cb24:
                operator_delete@plt(x0);
            }
            loc_f5cb2c:
            auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_68);
            bool cond_25 = ((uint64_t)(((int32_t)x21)) < (uint64_t)(4));
            x0 = (int64_t)(call_25_1);
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while (cond_25);
        x8 = (int64_t)(this->ptr_48);
        x9 = (int64_t)(this->ptr_50);
        if (x9 == x8) {
            loc_f5cb50: // loop header
            return x0;
        }
        x20 = 0;
        x22 = 24;
        x23 = 0xaaaaaaaaaaaaaaab;
        x24 = 76;
        s8 = (float)(-120.0f);
        s9 = (float)(-98.0f);
        do {
            if (*(int64_t*)((char*)((x8 + (x20 * x22))) + 0x8) != *(int64_t*)((x8 + (x20 * x22)))) {
                x25 = 0;
                x26 = 0;
                x27 = 232;
                s10 = (float)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) * ((int32_t)x24)))) + 222)))))) + s8));
                do {
                    *(float*)(&local_50) = (((float)((int32_t)x27)) + s9);
                    *(float*)(&local_54) = s10;
                    local_58 = 0;
                    x28 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 * x22)));
                    x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + (x20 * x22)) + x25));
                    auto call_37_2 = sub_ac46dc(x21, &local_50, -1);
                    auto v37_3 = (*(int64_t*)((char*)((*(int64_t*)(x28) + (x20 * x22))) + 0x8) - *(int64_t*)((*(int64_t*)(x28) + (x20 * x22))));
                    x0 = (int64_t)(call_37_2);
                    x8 = (int64_t)(*(int64_t*)(x28));
                    x25 = (int64_t)((x25 + 8));
                    x26 = (int64_t)((x26 + 1));
                    x27 = (int64_t)((((int32_t)x27) + 64));
                } while ((uint64_t)(((int64_t)(v37_3) >> 3)) > (uint64_t)(x26));
                x9 = (int64_t)(this->ptr_50);
            }
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x23)) > (uint64_t)(x20));
        goto loc_f5cb50;
        // 0xf5c804..0xf5cd7c: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 65 basic blocks (7 unwind)
    }

    // helper @ 0xf5cd7c (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5cd7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_f5ce10;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_f5ce10:
        throw_length_error_0x5ac8b8(arg0);
        // 0xf5cd7c..0xf5ce7c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x103a8e0 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_103aa7c;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_103a970: // loop header
            auto call_4_1 = sub_f5cd7c((x22 + (x21 * 24)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 24)));
            x9 = (int64_t)(((x22 + (x21 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x22 + (x21 * 24)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x23) {
                x10 = 0;
                x12 = (int64_t)((x23 - x11));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x10));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_103a9e8;
            }
            x20 = (int64_t)(x23);
            loc_103a9e8:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_103aa30;
                        }
                        x0 = (int64_t)(x22);
                        loc_103aa30:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103aa7c:
        x22 = 0;
        goto loc_103a970;
        // 0x103a8e0..0x103aaa4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x2441320) ---
    //   [0] 0xf5b400  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf5b558  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf5bce8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xf5c0a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf5c0c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xf58bc4  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf5c154  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [60] 0x1020470  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [61] 0x1020478  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [76] 0x1020480  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [87] 0x102048c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x1020494  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0x102049c  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [122] 0x10204a0  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [123] 0xf5c740  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
