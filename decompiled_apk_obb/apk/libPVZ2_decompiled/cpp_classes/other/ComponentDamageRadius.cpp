// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentDamageRadius | VTable: 0x2425b70 (25 virtual slots) | type_info 0x2425c40
// C++ name: ComponentDamageRadius
// Inheritance (RTTI primary bases): ComponentDamageRadius -> ComponentRadiusBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentDamageRadius : public ComponentRadiusBurst {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int32_t i32_160; // +0x160
    int32_t i32_248; // +0x248
    int32_t i32_24c; // +0x24c

    // vtable[0] @ 0xcfabcc (104 bytes, 26 instructions)
    // strings: ["ComponentDamageRadius"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfabcc..0xcfac34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcfae44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcfae44..0xcfae4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcfc060 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentDamageRadius;
        sub_cfc234((this + 376));
        this->vtable = &vtable_ComponentRadiusBurst;
        sub_77dba4((this + 168));
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        RtWeakPtr_Reset_0x14d9154((this + 80));
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xcfc060..0xcfc0f0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcfc0f0 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentDamageRadius;
        sub_cfc234((this + 376));
        this->vtable = &vtable_ComponentRadiusBurst;
        sub_77dba4((this + 168));
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        RtWeakPtr_Reset_0x14d9154((this + 80));
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xcfc0f0..0xcfc188: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xcfc018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11258a4(this);
        // 0xcfc018..0xcfc01c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xcfb460 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_cfb484(this);
        return sub_cfb5e4(this);
        // 0xcfb460..0xcfb484: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0xcfc01c (68 bytes, 17 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->i32_248);
        x20 = (int64_t)(this->i32_24c);
        if (((int32_t)((((int32_t)(x0->i32_24c)) | ((int32_t)(x0->i32_248))))) != 0) {
            auto call_1_1 = sub_ce4d8c();
            return sub_abb580(call_1_1, ((int32_t)x19), ((int32_t)x20), 0.0f);
        }
        return x0;
        // 0xcfc01c..0xcfc060: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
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
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb484 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cfb484(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        this->vfunc_19(&local_20) /* ComponentRadiusBurst::vfunc_19 */;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_cfb584;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x24 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        auto call_4_1 = sub_cfb900(this, &local_8);
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(((int32_t)(call_4_1)));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        sub_cfbb40(this, ((int32_t)x20));
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_cfb584:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xcfb484..0xcfb5e4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xcfb5e4 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_cfb5e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        local_20 = 0;
        this->vfunc_18(&local_20) /* ComponentRadiusBurst::vfunc_18 */;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_cfb6d4;
            auto call_2_1 = operator_new@plt(x20);
            local_18 = (int64_t)((call_2_1 + (x24 << 3)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_cfb900(this, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_cfb6d4:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xcfb5e4..0xcfb730: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xcfb900 (576 bytes, 144 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        x19 = 0;
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x21 = (int64_t)((arg0 + 48));
            x22 = (int64_t)((arg0 + 616));
            do {
                x23 = (int64_t)(*(int64_t*)(x26));
                if (x23 != 0) {
                    auto call_3_1 = sub_c36fe4();
                    auto vcall_3_2 = x23->vfunc_4(call_3_1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, x21);
                    sub_76a040(x22, &local_10, /* sret_x8= */ &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x23->vfunc_35(&local_18);
                    x24 = (int64_t)(((int32_t)(vcall_3_2)));
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x118));
                    if (x28 != 0) {
                        x8 = (int64_t)(local_80);
                        if (x8 != x28) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x25);
                            } while (x28 != x8);
                            x0 = (int64_t)(local_78);
                            goto loc_cfb9f0;
                        }
                        x0 = (int64_t)(x28);
                        loc_cfb9f0:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_60);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_48);
                    x24 = (int64_t)((((int32_t)x24) & 1));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_30);
                    x19 = (int64_t)((((int32_t)x19) + ((int32_t)x24)));
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    sub_cfbd48(arg0);
                    sub_cfbe2c(arg0, x23);
                }
                x26 = (int64_t)((x26 + 8));
            } while (x26 != x27);
        }
        return ((int32_t)x19);
        // 0xcfb900..0xcfbb40: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0xcfbb40 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfbb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 48));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x20->vfunc_39(((int32_t)x19));
            }
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xcfbb40..0xcfbcb4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xcfbd48 (228 bytes, 57 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfbd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x230));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x230))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_cfbe04:
                return x0;
            }
            loc_cfbd6c: // loop header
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
            return sub_a38b88(x8, (arg0 + 560), 0);
        }
        if (*(int64_t*)((char*)(arg0) + 0x238) != 0) goto loc_cfbd6c;
        goto loc_cfbe04;
        // 0xcfbd48..0xcfbe2c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xcfbe2c (492 bytes, 123 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfbe2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x250));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_cfbe70;
                goto loc_cfbfa4;
            }
            if (*(int64_t*)((char*)(x0) + 0x258) != 0) {
                loc_cfbe70:
                auto call_5_1 = sub_ce4d8c(x0);
                auto call_5_2 = sub_1230edc();
                sub_aa1efc(call_5_1, call_5_2);
                sub_105cef0((x0 + 592), /* sret_x8= */ &local_20);
                x21 = (int64_t)(call_5_5);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_12325f8(x20, 1);
                double fv9_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + 0.0f), (*(float*)((char*)(arg1) + 0x1c) + -20.0f));
                *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x18) + 0.0f);
                *(float*)(&local_c) = (*(float*)((char*)(arg1) + 0x1c) + -20.0f);
                *(float*)(&local_10) = (*(float*)((char*)(arg1) + 0x20) + 0.0f);
                auto vcall_9_6 = arg1->vfunc_23(fv9_5, (*(float*)((char*)(arg1) + 0x20) + 0.0f), -134217728.0 /* rodata 0x1bec8b8: f32x2={0.0f, -20.0f} */, 0.0f);
                sub_ac46dc(x20, &local_8, (((int32_t)(vcall_9_6)) + 1));
                std::string sso_8 = "animation";
                auto call_9_8 = sub_1232824(x20, &sso_8, 0);
                x0 = (int64_t)(call_9_8);
            }
        }
        loc_cfbfa4:
        return x0;
        // 0xcfbe2c..0xcfc018: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xcfc234 (220 bytes, 55 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xf0)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x140) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x128) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                goto loc_cfc2cc;
            }
            x0 = (int64_t)(x21);
            loc_cfc2cc:
            *(int64_t*)((char*)(arg0) + 0x108) = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        return sub_77dba4(arg0);
        // 0xcfc234..0xcfc310: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1123a68 (340 bytes, 85 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentRadiusBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x1123bc4, 184, 0);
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
                std::string sso_0 = "ComponentRadiusBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x112438c, 376, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1123a68..0x1123bbc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11258a4 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_11258a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_160 = 0x7f7fffff;
        return;
        // 0x11258a4..0x11258b0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x2425b70) ---
    //   [0] 0xcfabcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcfae44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcfc060  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xcfc0f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1124b98  inherited, implemented by ComponentRadiusBurst; introduced by ComponentBase
    //   [14] 0x1124f08  inherited, implemented by ComponentRadiusBurst; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] 0x1124bac  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [18] 0x1124ca0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [19] 0x1124e10  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [20] 0xcfc018  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [21] 0xcfb460  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [22] 0x8affc8  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [23] 0x11258b0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [24] 0xcfc01c  own implementation (rendered above); introduced by ComponentRadiusBurst
};
