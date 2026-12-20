// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentLinearBurst | VTable: 0x2395ab0 (17 virtual slots) | type_info 0x2395b40
// C++ name: ComponentLinearBurst
// Inheritance (RTTI primary bases): ComponentLinearBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentLinearBurst : public ComponentBase {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_3c; // +0x3c
    int32_t i32_40; // +0x40
    int32_t i32_50; // +0x50
    float f32_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_120; // +0x120
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158

    // vtable[0] @ 0x7612e4 (104 bytes, 26 instructions)
    // strings: ["ComponentLinearBurst"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256fc60) = call_1_1;
            auto call_1_2 = sub_63df08();
            call_1_1->vfunc_8("ComponentLinearBurst", call_1_2, g_data_0x76134c);
            sub_76138c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        }
        return x0;
        // 0x7612e4..0x76134c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7616a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7616a0..0x7616a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7630a8 (424 bytes, 106 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ComponentLinearBurst;
        if (((this->u8_148) & 1) != 0) {
            operator_delete@plt(this->ptr_158);
        }
        if (((this->u8_130) & 1) != 0) {
            operator_delete@plt(this->ptr_140);
        }
        *(int64_t*)((this + 0xd0)) = &vtable_TargetInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0xd0)) + 0x48));
        x20 = (int64_t)((this + 0xd0));
        if (x0 != 0) {
            this->ptr_120 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_100);
        if (x0 != 0) {
            this->ptr_108 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_d0 = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(this->ptr_e0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_e8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_763174;
            }
            x0 = (int64_t)(x22);
            loc_763174:
            this->ptr_e8 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((this + 0x70)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((this + 0x70)) + 0x48));
        x20 = (int64_t)((this + 0x70));
        if (x0 != 0) {
            this->ptr_c0 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            this->ptr_a8 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_70 = (x21 + 16);
        x22 = (int64_t)(this->ptr_80);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_88);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_80);
                goto loc_763200;
            }
            x0 = (int64_t)(x22);
            loc_763200:
            this->ptr_88 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7630a8..0x763250: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x763250 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentLinearBurst_vfunc_2_0x7630a8(this);
        return operator_delete@plt(this);
        // 0x763250..0x763274: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x762a9c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_3c = 0x7f7fffff;
        return;
        // 0x762a9c..0x762aa8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x762d00 (580 bytes, 145 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_24 = 0, local_28 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_3c); // 0x762d74
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_3c) {
            x8 = (int64_t)(this->i32_40);
            if (((int32_t)(x8)) < ((int32_t)((((int32_t)(this->i32_50)) - 1)))) {
                this->i32_40 = ((int32_t)((((int32_t)x8) + 1)));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_5_1);
                }
                this->f32_3c = (((TimeMgr*)(x20))->m_curTime + this->f32_68);
                sub_762220(this, (((TimeMgr*)(x20))->m_curTime + this->f32_68), this->f32_68, /* sret_x8= */ &local_18);
                local_10 = 0;
                local_0 = 0;
                local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)(this->i32_40))))));
                x20 = (int64_t)(local_1c);
                x26 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(this->i32_40))));
                x27 = (int64_t)(local_24);
                if (((this->u8_148) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)((this + 328)) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)((this + 328));
                    if (((int32_t)x27) >= 1) goto loc_762e9c;
                    goto loc_762ed0;
                }
                x21 = (int64_t)(this->ptr_150);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_762f20;
                x22 = (int64_t)(this->ptr_158);
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_762e80;
                    goto loc_762e90;
                }
                auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_13_1);
                loc_762e80:
                memcpy@plt(x23, x22, x21);
                loc_762e90:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                if (((int32_t)x27) >= 1) {
                    loc_762e9c:
                    do {
                        auto call_17_1 = sub_ce4d8c();
                        auto call_17_2 = sub_ab0740(call_17_1, ((int32_t)x20));
                        x0 = (int64_t)(call_17_2);
                        if (((x0) & 1) != 0) {
                            local_28 = (int64_t)(((int32_t)x26));
                            sub_76249c(x0, &local_28, sp);
                        }
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x27 = (int64_t)((((int32_t)x27) - 1));
                    } while (x27 != 0);
                }
                loc_762ed0:
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_22_1 = sub_76268c(this);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_762f20:
        throw_length_error_0x5ac64c(sp);
        // 0x762d00..0x762f44: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76138c (340 bytes, 85 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76138c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentLinearBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentLinearBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x7616a8, 280, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentLinearBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x761bc0, 352, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x76138c..0x7614e0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x762220 (480 bytes, 120 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_762220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x21 = (int64_t)((arg0 + 48));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_7622c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_7622c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_3_1);
            goto loc_7622cc;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        loc_762340:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_762380:
        return x0;
        loc_7622c8:
        x22 = 0;
        loc_7622cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_2);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_10b035c(x21, /* sret_x8= */ &local_8);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
        d0 = (double)(simd_add_2s(*(double*)(&local_8), *(double*)((char*)(arg0) + 0x48))); // 0x762374
        *(double*)(sret_x8) = d0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(arg0) + 0x50);
        x0 = (int64_t)(call_12_3);
        goto loc_762380;
        // 0x762220..0x762400: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x76249c (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76249c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (v0_1 != 0) {
            sub_9b15a0(arg1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x7624f8
            *(double*)(&local_28) = d0;
            sub_ce4d8c(d0, simd_splat_imm(1));
            auto call_1_3 = sub_abb938(414000, *(int32_t*)((char*)(arg1) + 0x4), 1);
            auto call_1_4 = sub_ce4d8c();
            auto call_1_5 = sub_1230edc();
            sub_aa1efc(call_1_4, call_1_5);
            sub_105cef0(arg2, /* sret_x8= */ &local_20);
            x20 = (int64_t)(((int32_t)(call_1_3)));
            x21 = (int64_t)(call_1_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x19, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_12325f8(x19, 1);
            sub_ac46dc(x19, &local_28, ((int32_t)x20));
            std::string sso_8 = "animation";
            auto call_5_6 = sub_1232824(x19, &sso_8, 2);
            x0 = (int64_t)(call_5_6);
        }
        return x0;
        // 0x76249c..0x76268c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x76268c (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_76268c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_762884(this, /* sret_x8= */ &local_18);
        sub_76292c(this, sp);
        sub_7629d8(this, sp);
        x19 = (int64_t)(this);
        if (x19 == x8) {
            loc_7626e4: // loop header
            if (x19 == 0) goto loc_762754;
            x8 = (int64_t)(local_80);
            if (x8 == x19) goto loc_762748;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            x0 = (int64_t)(local_78);
            goto loc_76274c;
        }
        loc_762730:
        ((RtObject*)(*(int64_t*)(x19)))->vfunc_35(&local_18);
        goto loc_762720;
        loc_762720: // loop header
        x19 = (int64_t)((x19 + 8));
        if (x19 == local_8) goto loc_7626e4;
        goto loc_762730;
        loc_762748:
        x0 = (int64_t)(x19);
        loc_76274c:
        operator_delete@plt(x0);
        loc_762754:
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
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x76268c..0x762884: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // helper @ 0x762884 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_762884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        sub_76a040((arg0 + 112), sp, /* sret_x8= */ sret_x8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x7628e0
        *(float*)((char*)(sret_x8) + 0x8) = (*(float*)((char*)(sret_x8) + 0x8) / s0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x762884..0x76292c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x76292c (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76292c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_762b10(arg0, /* sret_x8= */ &local_8);
        sub_86efa4(arg1, 4, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        sub_7f6df4((arg0 + 208), arg1, sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x76292c..0x7629d8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7629d8 (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7629d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_762b10(arg0, /* sret_x8= */ &local_8);
        sub_86efa4(arg1, 2, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 48));
        sub_7f6c0c((arg0 + 208), arg1, sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x7629d8..0x762a84: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x762b10 (496 bytes, 124 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_762b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg0 + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        x21 = (int64_t)((arg0 + 48));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_28, /* sret_x8= */ &local_30);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_762bb8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_762bb8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_3_1);
            goto loc_762bbc;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_4_1);
        loc_762c30:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_762c80:
        return x0;
        loc_762bb8:
        x22 = 0;
        loc_762bbc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_6_2);
        if (x22 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
        *(__int128*)(&local_0) = *(float*)((char*)(x21) + 0x18);
        *(__int128*)(&local_10) = (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20));
        auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_20, (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x21) + 0x20)), *(float*)((char*)(x21) + 0x20));
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x58))); // 0x762c68
        double fv12_3 = simd_pack_f32x2((*(float*)(&local_0) + simd_lane_f32(d0, 0)), (*(float*)(&local_10) + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv12_3)); // 0x762c74
        *(double*)(sret_x8) = d0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)(arg0) + 0x60);
        x0 = (int64_t)(call_12_2);
        goto loc_762c80;
        // 0x762b10..0x762d00: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x76a040 (476 bytes, 119 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a040(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_769eb8(/* sret_x8= */ sret_x8);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                *(int64_t*)(sret_x8) = x20;
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x76a040..0x76a21c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x7f6c0c (488 bytes, 122 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            x0 = (int64_t)(call_13_1);
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6d40: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6d30;
                auto call_17_1 = sub_c36fe4();
                auto vcall_17_2 = x23->vfunc_4(call_17_1);
                x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                if (x21 == 0) goto loc_7f6d30;
                if (x0 == 0) goto loc_7f6d30;
                auto call_19_1 = sub_c56b90(x0, *(int32_t*)((char*)(arg0) + 0x28), x21);
                x0 = (int64_t)(call_19_1);
                if (((x0) & 1) == 0) goto loc_7f6d30;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_21_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6d40;
            }
        }
        do {
            return x0;
            loc_7f6d30: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6d40;
        // 0x7f6c0c..0x7f6df4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7f6df4 (484 bytes, 121 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6ed4: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6ec4;
                auto call_13_1 = sub_8051ec();
                auto vcall_13_2 = x23->vfunc_4(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x25 = (int64_t)(call_14_1);
                x24 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_18_2 = sub_8078a4(x23, ((int32_t)x24), x25);
                x0 = (int64_t)(call_18_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_20_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_20_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6ed4;
            }
        }
        do {
            return x0;
            loc_7f6ec4: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6ed4;
        // 0x7f6df4..0x7f6fd8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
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
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab0740 (52 bytes, 13 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) <= ((int32_t)x1)) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x188))) != 0);
        }
        return 0;
        // 0xab0740..0xab0774: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x2395ab0) ---
    //   [0] 0x7612e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7616a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7630a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x763250  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x762a9c  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x762d00  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
};
