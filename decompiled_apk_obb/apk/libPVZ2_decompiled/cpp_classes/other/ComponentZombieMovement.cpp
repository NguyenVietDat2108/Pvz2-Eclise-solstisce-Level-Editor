// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentZombieMovement | VTable: 0x239e260 (17 virtual slots) | type_info 0x239e2f0
// C++ name: ComponentZombieMovement
// Inheritance (RTTI primary bases): ComponentZombieMovement -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentZombieMovement : public ComponentBase {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    uint8_t u8_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x7e941c (104 bytes, 26 instructions)
    // strings: ["ComponentZombieMovement"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570f90) = call_1_1;
            auto call_1_2 = sub_63df08();
            call_1_1->vfunc_8("ComponentZombieMovement", call_1_2, g_data_0x7e9484);
            sub_7e9528();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570f90));
        }
        return x0;
        // 0x7e941c..0x7e9484: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7e9608 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7e9608..0x7e9610: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7ea2f8 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ComponentZombieMovement;
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_58);
                goto loc_7ea35c;
            }
            x0 = (int64_t)(x20);
            loc_7ea35c:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_7ea3a4;
            }
            x0 = (int64_t)(x20);
            loc_7ea3a4:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7ea2f8..0x7ea3e8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7ea3e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentZombieMovement_vfunc_2_0x7ea2f8(this);
        return operator_delete@plt(this);
        // 0x7ea3e8..0x7ea40c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x7e99d0 (1064 bytes, 266 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(this);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x20 != 0) {
                    auto call_11_1 = sub_c36fe4();
                    auto vcall_11_2 = x20->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, &local_8, /* sret_x8= */ &local_10);
                        auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        int64_t prev_x20_14 = x20;
                        x20 = (int64_t)(call_14_1);
                        x23 = (int64_t)(*(int32_t*)((char*)(prev_x20_14) + 0x24));
                        if (((call_14_3) & 1) == 0) {
                            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_15_1)));
                            x0 = (int64_t)(call_15_2);
                            if (x0 != 0) {
                                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x20 = (int64_t)(call_16_1);
                                goto loc_7e9b80;
                            }
                        }
                        x20 = 0;
                        loc_7e9b80:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, &local_8, /* sret_x8= */ &local_10);
                        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        int64_t prev_x20_18 = x20;
                        x20 = (int64_t)(call_18_2);
                        x24 = (int64_t)(*(int32_t*)((char*)(prev_x20_18) + 0x20));
                        x25 = (int64_t)(*(int32_t*)((char*)(prev_x20_18) + 0x1c));
                        x26 = (int64_t)(*(int32_t*)((char*)(prev_x20_18) + 0x18));
                        if (((call_18_4) & 1) == 0) {
                            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_19_1)));
                            x0 = (int64_t)(call_19_2);
                            if (x0 != 0) {
                                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x20 = (int64_t)(call_20_1);
                                goto loc_7e9be0;
                            }
                        }
                        x20 = 0;
                        loc_7e9be0:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if (x20 != 0) {
                            auto call_23_1 = sub_c36fe4();
                            auto vcall_23_2 = x20->vfunc_4(call_23_1);
                            x0 = (int64_t)(((((vcall_23_2) & 1) != 0) ? x20 : 0));
                        } else {
                            x0 = 0;
                        }
                        sub_c4bbb4(x0, 1);
                        auto call_25_2 = sub_66eb28((this + 64), g_data_0x2570f30);
                        *(int64_t*)((char*)(call_25_2) + 0x8) = *(int64_t*)(call_25_2);
                        x19 = (int64_t)((this + 64));
                        x20 = (int64_t)(call_25_2);
                        x21 = (int64_t)(*(int64_t*)(call_25_2));
                        if (*(int64_t*)((char*)(x20) + 0x10) != *(int64_t*)(x20)) {
                            *(int32_t*)(x21) = ((int32_t)x26);
                            *(int32_t*)((char*)(x21) + 0x4) = ((int32_t)x26);
                            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 20);
                        } else {
                            auto call_27_1 = operator_new@plt(20);
                            *(int32_t*)(call_27_1) = ((int32_t)x26);
                            *(int32_t*)((char*)(call_27_1) + 0x4) = ((int32_t)x26);
                            *(int32_t*)((char*)(call_27_1) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_27_1) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_27_1) + 0x10) = 0;
                            *(int64_t*)(x20) = call_27_1;
                            *(int64_t*)((char*)(x20) + 0x8) = (call_27_1 + 20);
                            *(int64_t*)((char*)(x20) + 0x10) = (call_27_1 + 20);
                            if (x21 != 0) {
                                operator_delete@plt(x21);
                            }
                        }
                        auto call_29_1 = sub_66eb28(x19, g_data_0x2570f48);
                        *(int64_t*)((char*)(call_29_1) + 0x8) = *(int64_t*)(call_29_1);
                        x20 = (int64_t)(call_29_1);
                        x21 = (int64_t)(*(int64_t*)(call_29_1));
                        if (*(int64_t*)((char*)(x20) + 0x10) != *(int64_t*)(x20)) {
                            *(int32_t*)(x21) = ((int32_t)x25);
                            *(int32_t*)((char*)(x21) + 0x4) = ((int32_t)x25);
                            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(x21) + 0x10) = 0;
                            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 20);
                        } else {
                            auto call_31_1 = operator_new@plt(20);
                            *(int32_t*)(call_31_1) = ((int32_t)x25);
                            *(int32_t*)((char*)(call_31_1) + 0x4) = ((int32_t)x25);
                            *(int32_t*)((char*)(call_31_1) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_31_1) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_31_1) + 0x10) = 0;
                            *(int64_t*)(x20) = call_31_1;
                            *(int64_t*)((char*)(x20) + 0x8) = (call_31_1 + 20);
                            *(int64_t*)((char*)(x20) + 0x10) = (call_31_1 + 20);
                            if (x21 != 0) {
                                operator_delete@plt(x21);
                            }
                        }
                        auto call_33_1 = sub_66eb28(x19, g_data_0x2570f60);
                        *(int64_t*)((char*)(call_33_1) + 0x8) = *(int64_t*)(call_33_1);
                        x19 = (int64_t)(call_33_1);
                        x20 = (int64_t)(*(int64_t*)(call_33_1));
                        if (*(int64_t*)((char*)(x19) + 0x10) != *(int64_t*)(x19)) {
                            *(int32_t*)(x20) = ((int32_t)x24);
                            *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x24);
                            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(x20) + 0x10) = 0;
                            *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 20);
                        } else {
                            auto call_35_1 = operator_new@plt(20);
                            *(int32_t*)(call_35_1) = ((int32_t)x24);
                            *(int32_t*)((char*)(call_35_1) + 0x4) = ((int32_t)x24);
                            *(int32_t*)((char*)(call_35_1) + 0x8) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_35_1) + 0xc) = ((int32_t)x23);
                            *(int32_t*)((char*)(call_35_1) + 0x10) = 0;
                            *(int64_t*)(x19) = call_35_1;
                            *(int64_t*)((char*)(x19) + 0x8) = (call_35_1 + 20);
                            *(int64_t*)((char*)(x19) + 0x10) = (call_35_1 + 20);
                            if (x20 != 0) {
                                operator_delete@plt(x20);
                            }
                        }
                    }
                }
            }
        }
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_37_1);
        return x0;
        // 0x7e99d0..0x7e9df8: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // vtable[14] @ 0x7e9df8 (748 bytes, 187 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            if (x20 != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_8_1 = sub_66eb28((this + 64), g_data_0x2570f30);
                auto call_8_2 = sub_66eb28((this + 64), g_data_0x2570f48);
                auto call_8_3 = sub_66eb28((this + 64), g_data_0x2570f60);
                auto call_8_4 = sub_66dab0(call_8_1, ((TimeMgr*)(x20))->m_curTime);
                auto call_8_5 = sub_66dab0(call_8_2, ((TimeMgr*)(x20))->m_curTime);
                auto call_8_6 = sub_66dab0(call_8_3, ((TimeMgr*)(x20))->m_curTime);
                *(float*)(&local_8) = call_8_4;
                *(float*)(&local_c) = call_8_5;
                *(float*)(&local_10) = call_8_6;
                auto call_8_7 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_7, &local_18, /* sret_x8= */ &local_20);
                auto call_8_9 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                int64_t prev_x20_8 = x20;
                x20 = (int64_t)(call_8_3);
                x21 = (int64_t)(call_8_2);
                x22 = (int64_t)(call_8_1);
                x23 = (int64_t)(call_8_7);
                s8 = (float)(*(float*)((char*)(prev_x20_8) + 0x24));
                if (((call_8_9) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                        x23 = (int64_t)(call_10_1);
                        goto loc_7e9fa8;
                    }
                }
                x23 = 0;
                loc_7e9fa8:
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x23->vfunc_13(&local_8);
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                x9 = (int64_t)(*(int64_t*)(x22));
                if (x9 != x8) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s8); // 0x7e9fd4
                    if (*(float*)((char*)(x9) + 0x8) <= s8) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x7e9fe0
                        if (*(float*)((char*)(x8) - 0x8) > s8) goto loc_7ea054;
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x9 = (int64_t)(*(int64_t*)(x21));
                if (x9 != x8) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s8); // 0x7e9ff8
                    if (*(float*)((char*)(x9) + 0x8) <= s8) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x7ea004
                        if (*(float*)((char*)(x8) - 0x8) > s8) goto loc_7ea054;
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x9 = (int64_t)(*(int64_t*)(x20));
                if (x9 != x8) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s8); // 0x7ea01c
                    if (*(float*)((char*)(x9) + 0x8) <= s8) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0x7ea028
                        if (*(float*)((char*)(x8) - 0x8) > s8) goto loc_7ea054;
                    }
                }
                this->vfunc_16() /* ComponentZombieMovement::vfunc_16 */;
                if (((int32_t)(this->u8_38)) != 0) {
                    this->u8_38 = 0;
                }
                this->i32_28 = 2;
            }
        }
        loc_7ea054:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0x7e9df8..0x7ea0e4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // vtable[16] @ 0x7ea0e4 (532 bytes, 133 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_3) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x19 != 0) {
                    auto call_11_1 = sub_c36fe4();
                    auto vcall_11_2 = x19->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (x19 != 0) {
                            auto call_17_1 = sub_c36fe4();
                            auto vcall_17_2 = x19->vfunc_4(call_17_1);
                            x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x19 : 0));
                        } else {
                            x0 = 0;
                        }
                        sub_c4bbb4(x0, 0);
                    }
                }
            }
        }
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0x7ea0e4..0x7ea2f8: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x7e9528 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e9528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ComponentZombieMovement") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentZombieMovement");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7e9610, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7e9528..0x7e9608: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x239e260) ---
    //   [0] 0x7e941c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7e9608  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7ea2f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7ea3e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7e99d0  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x7e9df8  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x7ea0e4  own implementation (rendered above); introduced by ComponentBase
};
