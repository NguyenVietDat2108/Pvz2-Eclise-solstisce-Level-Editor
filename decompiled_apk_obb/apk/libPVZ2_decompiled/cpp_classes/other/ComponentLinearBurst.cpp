// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentLinearBurst | VTable: 0x2395ab0 (17 virtual slots) | type_info 0x2395b40 | sizeof: 0x160 (352 bytes)
// C++ name: ComponentLinearBurst
// Inheritance (RTTI primary bases): ComponentLinearBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentLinearBurst : public ComponentBase {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    float m_nextCreateColumnEffectTime; // +0x3c (ComponentLinearBurst :: float)
    int32_t m_distanceOfBurst; // +0x40 (ComponentLinearBurst :: long, default=0)
    int64_t m_props; // +0x48 (ComponentLinearBurst :: ComponentLinearBurstProps)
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc60) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentLinearBurst", call_1_2, &ComponentLinearBurst_construct_0x76134c);
            ComponentLinearBurstProps_registerClass_0x76138c();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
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
        this->m_nextCreateColumnEffectTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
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
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextCreateColumnEffectTime); // 0x762d74
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextCreateColumnEffectTime) {
            x8 = (int64_t)(this->m_distanceOfBurst);
            if (((int32_t)(x8)) < ((int32_t)((((int32_t)(this->i32_50)) - 1)))) {
                this->m_distanceOfBurst = ((int32_t)((((int32_t)x8) + 1)));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_5_1);
                }
                this->m_nextCreateColumnEffectTime = (((TimeMgr*)(x20))->m_curTime + this->f32_68);
                sub_762220(this, (((TimeMgr*)(x20))->m_curTime + this->f32_68), this->f32_68, /* sret_x8= */ &local_18);
                local_10 = 0;
                local_0 = 0;
                local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) + ((int32_t)(this->m_distanceOfBurst))))));
                x20 = (int64_t)(local_1c);
                x26 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(this->m_distanceOfBurst))));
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
    // helper @ 0x6287d0 (156 bytes, 39 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6287d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_24(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f), *(float*)((char*)(arg0) + 0x18), 0.015625f, /* sret_x8= */ sp);
        auto v0_2 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) + 1))) - ((int32_t)(local_0)));
        auto v0_3 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) >= ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)((((int32_t)(v0_2)) <= ((int32_t)(((int32_t)(arg1))))));
        x9 = (int64_t)(v0_3);
        return (((int32_t)x9) & ((int32_t)x8));
        // 0x6287d0..0x62886c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76127c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentLinearBurst_getRtClass_0x76127c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc60) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentLinearBurst", call_1_2, &ComponentLinearBurst_construct_0x76134c);
            ComponentLinearBurstProps_registerClass_0x76138c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        }
        return x0;
        // 0x76127c..0x7612e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76134c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto ComponentLinearBurst_construct_0x76134c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_7614e0();
        return call_0_1;
        // 0x76134c..0x76138c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x76138c (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentLinearBurstProps_registerClass_0x76138c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                x19->vfunc_5(sp, &ComponentLinearBurstProps_buildSymbols_0x7616a8, 280, 0);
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
                auto vcall_6_1 = x0->vfunc_5(sp, &ComponentLinearBurst_buildSymbols_0x761bc0, 352, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x76138c..0x7614e0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7614e0 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7614e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentLinearBurst;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        sub_8ae3a8((arg0 + 112));
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = &vtable_DamageInfoProps;
        sub_8ae3a8((arg0 + 208));
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(double*)((char*)(arg0) + 0xf8) = simd_splat_imm(0xffffffffffffffff);
        *(int64_t*)((char*)(arg0) + 0xd0) = &vtable_TargetInfoProps;
        return memset@plt((arg0 + 256), 0, 96);
        // 0x7614e0..0x7616a0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x7616a8 (1304 bytes, 326 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentLinearBurstProps_buildSymbols_0x7616a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        std::string sso_30 = "GridAreaForAnimation";
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x74636552;
        local_1d = 0;
        auto call_0_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 0, call_0_1);
        x22 = 0x74636552;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sso_30 = "BoardAreaForDamage";
        local_18 = 8;
        local_19 = (int64_t)(((int32_t)x22));
        local_1d = 0;
        auto call_4_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 16, call_4_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "TimeBetweenGridHits";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_8_1);
        sso_30 = "InitialDelay";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 36, vcall_10_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "DamageProps";
        std::string sso_18 = "DamageInfoProps";
        auto call_12_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 40, call_12_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "TargetProps";
        sso_18 = "TargetInfoProps";
        auto call_16_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 136, call_16_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("PopAnimLinearEffectName") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("PopAnimLinearEffectName");
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_20_2 = arg0->vfunc_7(4, 1);
        auto vcall_20_3 = arg0->vfunc_10(0, vcall_20_2, 0);
        arg0->vfunc_13(arg1, &local_30, 232, vcall_20_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_22_1) + 0xf) = *(int64_t*)((char*)("PopAnimSquareEffectName") + 0xf);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)(call_22_1) = *(__int128*)("PopAnimSquareEffectName");
        auto vcall_22_2 = arg0->vfunc_7(4, 1);
        auto vcall_22_3 = arg0->vfunc_10(0, vcall_22_2, 0);
        auto vcall_22_4 = arg0->vfunc_13(arg1, &local_30, 0x100, vcall_22_3);
        x0 = (int64_t)(vcall_22_4);
        if (((local_30) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x7616a8..0x761bc0: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x761bc0 (844 bytes, 211 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentLinearBurst_buildSymbols_0x761bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc60) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentLinearBurst", call_1_2, &ComponentLinearBurst_construct_0x76134c);
            ComponentLinearBurstProps_registerClass_0x76138c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc60) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentLinearBurst", call_3_2, &ComponentLinearBurst_construct_0x76134c);
            ComponentLinearBurstProps_registerClass_0x76138c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("ComponentLinearBurstProps") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("ComponentLinearBurstProps");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 72, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_nextCreateColumnEffectTime") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_nextCreateColumnEffectTime");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 60, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_distanceOfBurst";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 64, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x761bc0..0x761f0c: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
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
            auto call_1_5 = Effect_PopAnim_getRtClass_0x1230edc();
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

    // helper @ 0x764314 (388 bytes, 97 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) != *(int64_t*)(*(int64_t*)(x0))) {
            x22 = 0;
            x23 = 0;
            x24 = 0xd20d20d20d20d21;
            x25 = 624;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 0xefc60000;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_2_1 = sub_14ceebc();
                auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_3 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25)) << 3));
                auto v2_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_4) >> 1) * x25)) << 3));
                auto v2_6 = ((v2_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_3)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
                *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25));
                auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
                auto v2_9 = (x28 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
                auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
                float fv2_11 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x8) - *(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4));
                float fv2_12 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4) + (fv2_11 * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9)));
                auto call_2_13 = sub_764498(arg1, ((int32_t)(*(int32_t*)((*(int64_t*)(x8) + x22)))), fv2_12, 0.0f, ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9));
                auto v2_14 = (((int64_t)((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) - *(int64_t*)(*(int64_t*)(arg0)))) >> 2) * x26);
                x0 = (int64_t)(call_2_13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 12));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(v2_14) > (uint64_t)(x23));
        }
        return x0;
        // 0x764314..0x764498: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x769eb8 (392 bytes, 98 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_769eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
        memset@plt((sret_x8 + 16), 0, 108);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x21 = (int64_t)((sret_x8 + 16));
        if (x8 != 0) {
            x9 = (int64_t)(((int64_t)(x8) >> 3));
            x11 = (int64_t)(*(int64_t*)(x10));
            if (x11 != 0) {
                *(int64_t*)(x21) = (1 << (x11 & 63));
                x8 = (int64_t)((1 << (x11 & 63)));
                if ((uint64_t)(x9) >= (uint64_t)(2)) goto loc_769f3c;
                goto loc_769f68;
            }
            x8 = 0;
            if ((uint64_t)(x9) >= (uint64_t)(2)) {
                loc_769f3c:
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 8));
                x11 = 1;
                do {
                    x12 = (int64_t)(*(int64_t*)(x10));
                    if (x12 != 0) {
                        *(int64_t*)(x21) = ((x11 << (x12 & 63)) | x8);
                        x8 = (int64_t)(((x11 << (x12 & 63)) | x8));
                    }
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 8));
                } while (x9 != 0);
            }
        }
        loc_769f68:
        auto call_9_1 = sub_764314(sp, sret_x8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x769eb8..0x76a040: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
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
                auto call_17_1 = Zombie_getRtClass_0xc36fe4();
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
                auto call_13_1 = GridItem_getRtClass_0x8051ec();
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

    // helper @ 0x7f7680 (208 bytes, 52 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f7680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 == 0));
        goto loc_7f7710;
        // 0x7f7680..0x7f7750: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8078a4 (560 bytes, 140 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8078a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 12)) != 0) {
            if (arg2 != 0) {
                auto vcall_2_1 = arg0->vfunc_50(arg2);
                if (((vcall_2_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 13)) != 0) {
            if (arg2 != 0) {
                auto vcall_5_1 = arg0->vfunc_50(arg2);
                if (((vcall_5_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807ac0;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_807ac0;
                }
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807944;
                }
                x0 = 1;
                if ((((int32_t)x9) & 1) == 0) {
                    loc_807ac4:
                    return x0;
                }
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_807ac4;
            }
        }
        loc_807944:
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            if (arg2 != 0) {
                auto call_20_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_20_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            if (arg2 != 0) {
                auto call_23_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_23_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 6)) != 0) {
            if (arg2 != 0) {
                auto call_26_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                if (((call_26_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 7)) != 0) {
            if (arg2 != 0) {
                auto call_29_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                x0 = 1;
                x8 = (int64_t)(((int32_t)(call_29_1)));
                if ((((int32_t)x20) & (1ULL << 14)) != 0) goto loc_807ac4;
                if ((((int32_t)x8) & 1) != 0) goto loc_807a28;
                goto loc_807ac4;
            }
        }
        if ((((int32_t)x20) & (1ULL << 14)) == 0) {
            loc_807a28:
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a38
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a50
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_38_1 = arg0->vfunc_51();
                if (((vcall_38_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_40_1 = arg0->vfunc_51();
                if (((vcall_40_1) & 1) == 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_42_1 = arg0->vfunc_52();
                if (((vcall_42_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_44_1 = arg0->vfunc_52();
                if (((vcall_44_1) & 1) == 0) goto loc_807ac0;
            }
            x0 = 0;
            goto loc_807ac4;
        }
        loc_807ac0:
        x0 = 1;
        goto loc_807ac4;
        // 0x8078a4..0x807ad4: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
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

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x18))));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_86f138;
            return 0;
        }
        return 0;
        loc_86f138:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + ((int32_t)x9)))) > ((int32_t)x8)) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x1c))));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + ((int32_t)x9)))) > ((int32_t)x8));
            }
            return 0;
        }
        return 0;
        // 0x86f110..0x86f180: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727c4..0x8727e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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
