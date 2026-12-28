// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorZenGardenBoostSelector | VTable: 0x2426a30 (101 virtual slots) | type_info 0x2426de0 | sizeof: 0x170 (368 bytes)
// C++ name: AdaptorZenGardenBoostSelector
// Inheritance (RTTI primary bases): AdaptorZenGardenBoostSelector -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2426d68 (offset_to_top -184, 9 slots): 0xd096a4, 0xd097dc, 0x5afa00, 0x5afa04, 0xd09f74, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2426dc0 (offset_to_top -192, 4 slots): 0xd0970c, 0xd0984c, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorZenGardenBoostSelector : public HotUIAdaptor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_60; // +0x60
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    int64_t m_boostSelectedDelegate; // +0x110 (AdaptorZenGardenBoostSelector :: RtReflectionDelegateBase)
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128

    // vtable[0] @ 0xd09174 (104 bytes, 26 instructions)
    // strings: ["AdaptorZenGardenBoostSelector"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583630) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenBoostSelector", call_1_2, &AdaptorZenGardenBoostSelector_construct_0xd091dc);
            AdaptorZenGardenBoostSelector_registerClass_0xd0921c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        }
        return x0;
        // 0xd09174..0xd091dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd092fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd092fc..0xd09304: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd09640 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        this->vtable = &vtable_AdaptorZenGardenBoostSelector;
        this->u8_b8 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_boostSelectedDelegate);
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd09640..0xd096a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd09770 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        this->vtable = &vtable_AdaptorZenGardenBoostSelector;
        this->u8_b8 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 360));
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_boostSelectedDelegate);
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xd09770..0xd097dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xd09f7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd09f7c..0xd09f84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xd09cb0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_44_0x81c678(this, (((int32_t)(((int32_t)(arg1)))) & 1));
        sub_125c314(this->ptr_e8);
        sub_ce4e00();
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            return sub_1555b3c();
        }
        return sub_1555bc4();
        // 0xd09cb0..0xd09cfc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xd09cfc (632 bytes, 158 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != 4) {
            x21 = (int64_t)RtWeakPtr_Resolve((this + 360));
            auto call_5_2 = sub_c6cd8c(x21, -1, -1, 0);
            x24 = (int64_t)((((int32_t)(x20)) - 1));
            x25 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x120));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_5_2) + 0x128) - x25)) >> 4)) > (uint64_t)(x24)) {
                sub_d0ab38(&this->m_boostSelectedDelegate);
                auto call_6_2 = sub_14d9170(&this->m_boostSelectedDelegate);
                x21 = (int64_t)(&this->m_boostSelectedDelegate);
                if (call_6_2 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    x20 = (int64_t)(((x20 == 0) ? 0 : (this + 304)));
                    goto loc_d09e38;
                }
                x20 = 0;
                loc_d09e38:
                auto call_13_1 = sub_14d9170(x21);
                if (call_13_1 != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve((x25 + (x24 << 4)));
                        x20->vfunc_5(*(int32_t*)((char*)(x21) + 0x28));
                    }
                }
            }
        }
        auto vcall_24_1 = this->vfunc_44(0) /* AdaptorZenGardenBoostSelector::vfunc_44 */;
        x0 = (int64_t)(vcall_24_1);
        return x0;
        // 0xd09cfc..0xd09f74: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // vtable[98] @ 0xd09f84 (492 bytes, 123 instructions)
    // strings: ["$DIALOG_TITLE","Boost Your [PlantName]","ZenGardenBoostSelector"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "$DIALOG_TITLE";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x20 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x21) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        sub_5afa28((x20 + 56), "Boost Your [PlantName]", 22);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x0 == 0) {
            auto call_8_1 = operator_new@plt(40);
            sub_d1b8a0(call_8_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd48));
        }
        sso_0 = "ZenGardenBoostSelector";
        auto call_9_1 = sub_d1c45c(x0, sp, &local_18);
        x20 = (int64_t)(call_9_1);
        sub_81c5cc(this, x20);
        auto call_11_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0xd09f84..0xd0a170: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[99] @ 0xd0a170 (508 bytes, 127 instructions)
    // strings: ["ButtonHide","Boost1_Button","Boost2_Button","Boost3_Button"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        std::string sso_0 = "ButtonHide";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(this->ptr_e8);
        x22 = (int64_t)(call_0_1);
        sub_a3b324(x22, 4, (this + 184));
        sso_0 = "Boost1_Button";
        auto call_2_2 = sub_125bf1c(x20, sp);
        x21 = (int64_t)((this + 184));
        x22 = (int64_t)(call_2_2);
        sub_a3b324(x22, 1, x21);
        sso_0 = "Boost2_Button";
        auto call_4_2 = sub_125bf1c(x20, sp);
        x22 = (int64_t)(call_4_2);
        sub_a3b324(x22, 2, x21);
        sso_0 = "Boost3_Button";
        auto call_6_2 = sub_125bf1c(x20, sp);
        x20 = (int64_t)(call_6_2);
        sub_a3b324(x20, 3, x21);
        auto call_8_2 = sub_d09968(this);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xd0a170..0xd0a36c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd0910c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorZenGardenBoostSelector_getRtClass_0xd0910c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583630) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenBoostSelector", call_1_2, &AdaptorZenGardenBoostSelector_construct_0xd091dc);
            AdaptorZenGardenBoostSelector_registerClass_0xd0921c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        }
        return x0;
        // 0xd0910c..0xd09174: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd091dc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_construct_0xd091dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(368);
        sub_d09580();
        return call_0_1;
        // 0xd091dc..0xd0921c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd0921c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorZenGardenBoostSelector_registerClass_0xd0921c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("AdaptorZenGardenBoostSelector") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorZenGardenBoostSelector");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorZenGardenBoostSelector_buildSymbols_0xd09304, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd0921c..0xd092fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd09304 (636 bytes, 159 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto AdaptorZenGardenBoostSelector_buildSymbols_0xd09304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583630) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorZenGardenBoostSelector", call_1_2, &AdaptorZenGardenBoostSelector_construct_0xd091dc);
            AdaptorZenGardenBoostSelector_registerClass_0xd0921c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583630) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorZenGardenBoostSelector", call_3_2, &AdaptorZenGardenBoostSelector_construct_0xd091dc);
            AdaptorZenGardenBoostSelector_registerClass_0xd0921c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583630));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_boostSelectedDelegate") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_boostSelectedDelegate");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_3) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_6_3) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_6_3) + 0x18) = 0;
        auto call_6_4 = sub_161b22c(arg0, sp);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &local_20, 272, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xd09304..0xd09580: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xd09580 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d09580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorZenGardenBoostSelector;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_14d90e4((arg0 + 272), 0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = &vtable_Sexy_Delegate1_int;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 360));
        return call_0_4;
        // 0xd09580..0xd09640: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xd096a4 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_0xb8_vfunc_0_0xd096a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorZenGardenBoostSelector;
        this->vtable = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 176));
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd096a4..0xd0970c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0970c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_0xc0_vfunc_0_0xd0970c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorZenGardenBoostSelector;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 360));
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x118))) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xd0970c..0xd09770: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd097dc (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_0xb8_vfunc_1_0xd097dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorZenGardenBoostSelector;
        this->vtable = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 176));
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xd097dc..0xd0984c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0984c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_0xc0_vfunc_1_0xd0984c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorZenGardenBoostSelector;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorZenGardenBoostSelector + 840)), 1, (&vtable_AdaptorZenGardenBoostSelector + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0xc0) + 360));
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x118))) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xd0984c..0xd098b8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd09968 (840 bytes, 210 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d09968(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_e8);
        if (x0->ptr_e8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 360));
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)((this + 360));
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_6_1);
                if (x22 != 0) {
                    std::string sso_50 = "DialogTitle";
                    auto call_7_1 = sub_125bf1c(x20, &sso_50);
                    x20 = (int64_t)(call_7_1);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_c6f2f8(x21, /* sret_x8= */ &local_50);
                    std::string sso_0 = "Boost Your ";
                    sub_14cfd1c(sp, /* sret_x8= */ &local_18);
                    auto call_13_4 = sub_5b7308(&local_18, ((((local_50) & 1) == 0) ? (&local_50 | 4) : local_60), ((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
                    local_40 = (int64_t)(*(int64_t*)((char*)(call_13_4) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(call_13_4);
                    *(int64_t*)(call_13_4) = 0;
                    *(int64_t*)((char*)(call_13_4) + 0x8) = 0;
                    *(int64_t*)((char*)(call_13_4) + 0x10) = 0;
                    x20->vfunc_103(&local_30);
                    if (((local_30) & 1) != 0) goto loc_d09bbc;
                    if (((local_18) & 1) != 0) goto loc_d09bcc;
                    loc_d09b48: // loop header
                    loc_d09b58: // loop header
                    sub_d0a36c(this);
                    sub_d0a618(this, 0);
                    sub_d0a618(this, 1);
                    auto call_17_4 = sub_d0a618(this, 2);
                    x0 = (int64_t)(call_17_4);
                    if (((local_50) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(local_60);
                        x0 = (int64_t)(call_18_1);
                    }
                }
            }
        }
        return x0;
        loc_d09bbc:
        operator_delete@plt(local_40);
        if (((local_18) & 1) == 0) goto loc_d09b48;
        loc_d09bcc:
        operator_delete@plt(local_28);
        if (((local_0) & 1) != 0) goto loc_d09b50;
        goto loc_d09b58;
        // 0xd09968..0xd09cb0: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xd09f74 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto AdaptorZenGardenBoostSelector_0xb8_vfunc_4_0xd09f74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorZenGardenBoostSelector_vfunc_94_0xd09cfc((this - 184));
        // 0xd09f74..0xd09f7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0a36c (684 bytes, 171 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0a36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        std::string sso_38 = "ImagePlant";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_38);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        auto call_2_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 360));
        auto call_2_4 = sub_1182bfc(call_2_1, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_2_6 = sub_1182b6c();
        sub_1175f5c(call_2_6, ((int32_t)(((int32_t)(call_2_4)))), /* sret_x8= */ &local_18);
        sub_14cf18c(&local_18, /* sret_x8= */ &local_38);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_695840("IMAGE_ZEN_GARDEN_PLANTS_", &local_38, /* sret_x8= */ &local_18);
        sub_5b3d24(&local_18, /* sret_x8= */ &local_10);
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
        if (((call_4_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_1421460(x19, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                goto loc_d0a514;
            }
        }
        sub_14d5a1c("WARNING: AdaptorZenGardenBoostSelector plant image was not found: %s\n", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
        loc_d0a514:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_12_1);
        if (((local_18) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xd0a36c..0xd0a618: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0xd0a618 (972 bytes, 243 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0a618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_14d5764("Boost%i_Button", ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1))), /* sret_x8= */ &local_8);
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_8);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)((((int32_t)(((int32_t)(arg1)))) + 1));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x24 = (int64_t)RtWeakPtr_Resolve((arg0 + 360));
        auto call_6_2 = sub_c6cd8c(x24, -1, -1, 0);
        x22 = (int64_t)(((int32_t)(x22)));
        x26 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x120));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_6_2) + 0x128) - x26)) >> 4)) > (uint64_t)(x22)) {
            sub_14d5764("Boost%i_Image", ((int32_t)x21), /* sret_x8= */ &local_8);
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, (x26 + (x22 << 4)), /* sret_x8= */ &local_20);
            auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)((x26 + (x22 << 4)));
            x24 = (int64_t)(call_7_2);
            if (((call_7_4) & 1) != 0) goto loc_d0a778;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_d0a778;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x24 = (int64_t)(call_9_1);
            goto loc_d0a77c;
        }
        x0 = (int64_t)(x19);
        x8 = (int64_t)(*(int64_t*)(x19));
        loc_d0a920:
        auto vcall_31_1 = x0->vfunc_44();
        x0 = (int64_t)(vcall_31_1);
        return x0;
        loc_d0a778:
        x24 = 0;
        loc_d0a77c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_d0a9e4(arg0, &local_8, (x24 + 120));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("Boost%i_Title", ((int32_t)x21), /* sret_x8= */ &local_8);
        auto call_14_2 = sub_125bf1c(x20, &local_8);
        x23 = (int64_t)(call_14_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x338));
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_14cfd1c((x24 + 48), /* sret_x8= */ &local_8);
        ((auto(*)(...))(x26))(x23, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("Boost%i_Description", ((int32_t)x21), /* sret_x8= */ &local_8);
        auto call_22_2 = sub_125bf1c(x20, &local_8);
        x20 = (int64_t)(call_22_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x338));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_14cfd1c((x21 + 72), /* sret_x8= */ &local_8);
        ((auto(*)(...))(x23))(x20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(x19);
        x8 = (int64_t)(*(int64_t*)(x19));
        goto loc_d0a920;
        // 0xd0a618..0xd0a9e4: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xd0a9e4 (340 bytes, 85 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0a9e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        sub_5b3d24(arg2, /* sret_x8= */ &local_8);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_1421460(x19, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                goto loc_d0aad0;
            }
        }
        sub_14d5a1c("WARNING: AdaptorZenGardenBoostSelector boost image was not found: %s\n", (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        loc_d0aad0:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd0a9e4..0xd0ab38: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xd0ab38 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0ab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_d0aba8;
            }
        }
        x20 = 0;
        loc_d0aba8:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_d0ac38;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_d0ac38;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_d0ac38:
        return x0;
        // 0xd0ab38..0xd0ac7c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2426a30) ---
    //   [0] 0xd09174  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd092fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd09640  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd09770  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xd09f7c  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0xd09cb0  own implementation (rendered above); introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0xd09cfc  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xd09f84  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0xd0a170  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
