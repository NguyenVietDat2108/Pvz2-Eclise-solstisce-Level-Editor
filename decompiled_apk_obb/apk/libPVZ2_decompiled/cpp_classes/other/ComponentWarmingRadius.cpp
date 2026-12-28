// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentWarmingRadius | VTable: 0x2398a40 (25 virtual slots) | type_info 0x2398bb0 | sizeof: 0x2f8 (760 bytes)
// C++ name: ComponentWarmingRadius
// Inheritance (RTTI primary bases): ComponentWarmingRadius -> ComponentRadiusBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentWarmingRadius : public ComponentRadiusBurst {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    bool m_isOriginDisplaced; // +0x39 (ComponentRadiusBurst :: bool, default=false)
    int64_t m_displacedOrigin; // +0x3c (ComponentRadiusBurst :: Point, default={"mX":-1,"mY":-1})
    int64_t m_gridOrigin; // +0x44 (ComponentRadiusBurst :: Point, default={"mX":0,"mY":0})
    int64_t m_completionCallback; // +0x50 (ComponentRadiusBurst :: RtReflectionDelegateBase)
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t m_props; // +0xa8 (ComponentRadiusBurst :: ComponentRadiusBurstProps)
    float m_nextPropagateTime; // +0x160 (ComponentRadiusBurst :: float, default=3.4028235e+38)
    float m_nextApplyTime; // +0x164 (ComponentRadiusBurst :: float, default=3.4028235e+38)
    float m_nextAnimationStartTime; // +0x168 (ComponentRadiusBurst :: float, default=3.4028235e+38)
    int64_t m_warming_props; // +0x178 (ComponentWarmingRadius :: ComponentWarmingRadiusProps)
    float f32_230; // +0x230

    // vtable[0] @ 0x77ba38 (104 bytes, 26 instructions)
    // strings: ["ComponentWarmingRadius"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = ComponentRadiusBurst_getRtClass_0x1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, &ComponentWarmingRadius_construct_0x77baa0);
            ComponentWarmingRadiusProps_registerClass_0x77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77ba38..0x77baa0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x77bc28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x77bc28..0x77bc30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x77c6b8 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentWarmingRadius;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_77c4f8(&this->m_warming_props);
        this->vtable = &vtable_ComponentRadiusBurst;
        sub_77dba4(&this->m_props);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_completionCallback);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x77c6b8..0x77c778: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x77c778 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentWarmingRadius_vfunc_2_0x77c6b8(this);
        return operator_delete@plt(this);
        // 0x77c778..0x77c79c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x77c79c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        return sub_112589c(this, (((TimeMgr*)(x20))->m_curTime + this->f32_230), this->f32_230);
        // 0x77c79c..0x77c808: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x77d228 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1125828(this);
        // 0x77d228..0x77d22c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x77c808 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77c82c(this);
        return sub_77cae4(this);
        // 0x77c808..0x77c82c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x77cd20 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_18 = 0;
        local_10 = 0;
        this->vfunc_17(&local_28) /* ComponentRadiusBurst::vfunc_17 */;
        this->vfunc_18(&local_10) /* ComponentRadiusBurst::vfunc_18 */;
        sub_77cf50(/* sret_x8= */ &local_8);
        if (x20 != x22) {
            do {
                auto call_1_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_1_2 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_4(call_1_1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(x20))) + 0x20));
                if ((((int32_t)(*(uint8_t*)((char*)(((((vcall_1_2) & 1) != 0) ? *(int64_t*)(x20) : 0)) + 0x24))) & 1) != 0) {
                    auto call_2_1 = sub_133a0c0();
                    if (((call_2_1) & 1) != 0) goto loc_77ce84;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        if (x22 != x23) {
            do {
                x19 = (int64_t)(*(int64_t*)(x22));
                if (x19 != 0) {
                    auto call_6_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_6_2 = x19->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & (1ULL << 1)) != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto call_12_2 = sub_1366428((x20 + 40), x19);
                            if (((call_12_2) & 1) != 0) goto loc_77ce84;
                        }
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
        }
        x19 = 0;
        loc_77ce88:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_77ce84:
        x19 = 1;
        goto loc_77ce88;
        // 0x77cd20..0x77cf50: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x764314 (388 bytes, 97 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x769eb8 (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x77b9d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentWarmingRadius_getRtClass_0x77b9d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = ComponentRadiusBurst_getRtClass_0x1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, &ComponentWarmingRadius_construct_0x77baa0);
            ComponentWarmingRadiusProps_registerClass_0x77bae0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        return x0;
        // 0x77b9d0..0x77ba38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77baa0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto ComponentWarmingRadius_construct_0x77baa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(760);
        sub_77c154();
        return call_0_1;
        // 0x77baa0..0x77bae0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x77bae0 (328 bytes, 82 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentWarmingRadiusProps_registerClass_0x77bae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentWarmingRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                x19->vfunc_5(sp, &ComponentWarmingRadiusProps_buildSymbols_0x77bc30, 0x180, 0);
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
                std::string sso_0 = "ComponentWarmingRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, &ComponentWarmingRadius_buildSymbols_0x77bee4, 760, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x77bae0..0x77bc28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x77bc30 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentWarmingRadiusProps_buildSymbols_0x77bc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("ComponentRadiusBurstProps");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto vcall_0_2 = arg0->vfunc_11(&local_20);
        auto vcall_0_3 = vcall_0_2->vfunc_13();
        x21 = (int64_t)(vcall_0_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "PulseInitialDelay";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_2_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        sso_20 = "GridItemDamageProps";
        local_18 = 0;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 192, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 30;
        sso_20 = "PlantDamageProps";
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 288, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x77bc30..0x77bee4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x77bee4 (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto ComponentWarmingRadius_buildSymbols_0x77bee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_1_1;
            auto call_1_2 = ComponentRadiusBurst_getRtClass_0x1123990();
            call_1_1->vfunc_8("ComponentWarmingRadius", call_1_2, &ComponentWarmingRadius_construct_0x77baa0);
            ComponentWarmingRadiusProps_registerClass_0x77bae0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fed0) = call_3_1;
            auto call_3_2 = ComponentRadiusBurst_getRtClass_0x1123990();
            call_3_1->vfunc_8("ComponentWarmingRadius", call_3_2, &ComponentWarmingRadius_construct_0x77baa0);
            ComponentWarmingRadiusProps_registerClass_0x77bae0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256fed0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ComponentRadiusBurst";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_warming_props";
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xb) = *(__int128*)((char*)("ComponentWarmingRadiusProps") + 0xb);
        *(__int128*)(call_6_2) = *(__int128*)("ComponentWarmingRadiusProps");
        *(uint8_t*)((char*)(call_6_2) + 0x1b) = 0;
        auto call_6_3 = sub_161b22c(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 376, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x77bee4..0x77c154: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x77c154 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_77c290(arg0);
        *(int64_t*)(arg0) = &vtable_ComponentWarmingRadius;
        sub_77c3cc((arg0 + 376));
        *(__int128*)(&local_10) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x77c154..0x77c290: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x77c290 (316 bytes, 79 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(uint8_t*)((char*)(arg0) + 0x39) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentRadiusBurst;
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        sub_14d90e4((arg0 + 80), 0);
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x30) = 0;
        *(int32_t*)((char*)((arg0 + 0x58)) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0x58)) + 0x48) = 0;
        auto call_0_4 = sub_77da60(((arg0 + 0x58) + 80));
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0x7f7fffff;
        *(double*)((char*)(arg0) + 0x160) = simd_splat_gpr(0x7f7fffff);
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        return call_0_4;
        // 0x77c290..0x77c3cc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x77c3cc (300 bytes, 75 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77da60(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        sub_8ae3a8((arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_DamageInfoProps;
        auto call_0_3 = sub_8ae3a8((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        return call_0_3;
        // 0x77c3cc..0x77c4f8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x77c4f8 (328 bytes, 82 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(&vtable_DamageInfoProps);
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x170) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x158) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_77c594;
            }
            x0 = (int64_t)(x23);
            loc_77c594:
            *(int64_t*)((char*)(arg0) + 0x138) = x23;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((arg0 + 0xc0)) = (x22 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xc0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xc0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x110) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xf8) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = (x21 + 16);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_77c618;
            }
            x0 = (int64_t)(x22);
            loc_77c618:
            *(int64_t*)((char*)(arg0) + 0xd8) = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return sub_77dba4(arg0);
        // 0x77c4f8..0x77c640: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x77c82c (696 bytes, 174 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_77c82c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_18 = 0;
        local_10 = 0;
        this->vfunc_18(&local_10) /* ComponentRadiusBurst::vfunc_18 */;
        sub_77cf50(/* sret_x8= */ &local_8);
        x19 = (int64_t)(this);
        if (x23 != x24) {
            x19 = (int64_t)((this + 568));
            do {
                x20 = (int64_t)(*(int64_t*)(x23));
                if (x20 != 0) {
                    auto call_3_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & (1ULL << 1)) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            auto call_9_2 = sub_1366428((x21 + 40), x20);
                            if (((call_9_2) & 1) != 0) {
                                sub_769eb8(x19, /* sret_x8= */ &local_28);
                                x20->vfunc_35(&local_28);
                                if (x20 != 0) {
                                    x8 = (int64_t)(local_90);
                                    if (x8 != x20) {
                                        x21 = (int64_t)(x8);
                                        do {
                                            x21 = (int64_t)((x21 - 0x18));
                                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                            }
                                            x8 = (int64_t)(x21);
                                        } while (x20 != x8);
                                        x0 = (int64_t)(local_88);
                                        goto loc_77c978;
                                    }
                                    x0 = (int64_t)(x20);
                                    loc_77c978:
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
                            }
                        }
                    }
                }
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x77c82c..0x77cae4: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // helper @ 0x77cae4 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_77cae4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_18 = 0;
        local_10 = 0;
        this->vfunc_17(&local_10) /* ComponentRadiusBurst::vfunc_17 */;
        sub_77cf50(/* sret_x8= */ &local_8);
        x19 = (int64_t)(this);
        if (x22 != x23) {
            x19 = (int64_t)((this + 664));
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_3_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_3_2 = x20->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & 1) != 0) {
                            sub_769eb8(x19, /* sret_x8= */ &local_28);
                            x20->vfunc_35(&local_28);
                            if (x20 != 0) {
                                x8 = (int64_t)(local_90);
                                if (x8 != x20) {
                                    x24 = (int64_t)(x8);
                                    do {
                                        x24 = (int64_t)((x24 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x24);
                                    } while (x20 != x8);
                                    x0 = (int64_t)(local_88);
                                    goto loc_77cbc8;
                                }
                                x0 = (int64_t)(x20);
                                loc_77cbc8:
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
                        }
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x23);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x77cae4..0x77cd20: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x77cf50 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77cf50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "C");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_77d22c(x20, 10, &local_8, /* sret_x8= */ sret_x8);
        auto call_2_8 = sub_14d8788();
        auto call_2_9 = sub_14d89ec(call_2_8, local_8);
        x0 = (int64_t)(call_2_9);
        return x0;
        // 0x77cf50..0x77d090: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x77d22c (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77d22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x77d22c..0x77d344: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x77dc80 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77dc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x77dc80..0x77dc9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112589c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x160) = farg0;
        return;
        // 0x112589c..0x11258a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133a0c0 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133a0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (*(int64_t*)((char*)(arg0) + 0x90) == x19) {
            RtWeakPtr_InitNull_0x14d90dc();
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
        }
        auto call_3_1 = sub_5d8abc(&local_8);
        if (((call_3_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_12735f4(x19, 6);
        if (((call_9_2) & 1) == 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_14_2 = sub_12735f4(x19, 7);
            if (((call_14_2) & 1) == 0) goto loc_133a1f0;
        }
        x19 = 1;
        goto loc_133a258;
        loc_133a1f0:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_20_2 = sub_12735f4(x19, 8);
        x19 = (int64_t)(((int32_t)(call_20_2)));
        goto loc_133a258;
        // 0x133a0c0..0x133a2d4: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x2398a40) ---
    //   [0] 0x77ba38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x77bc28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x77c6b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x77c778  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x77c79c  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x1124f08  inherited, implemented by ComponentRadiusBurst; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] 0x1124bac  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [18] 0x1124ca0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [19] 0x1124e10  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [20] 0x77d228  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [21] 0x77c808  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [22] 0x77cd20  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [23] 0x11258b0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [24] 0x77d498  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
};
