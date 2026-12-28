// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentFamilyConditionRadius | VTable: 0x24a26c0 (26 virtual slots) | type_info 0x24a2790 | sizeof: 0x350 (848 bytes)
// C++ name: ComponentFamilyConditionRadius
// Inheritance (RTTI primary bases): ComponentFamilyConditionRadius -> ComponentConditionRadius -> ComponentRadiusBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentFamilyConditionRadius : public ComponentConditionRadius {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    int64_t m_condition_props; // +0x178 (ComponentConditionRadius :: ComponentConditionRadiusProps)
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t m_condition_family_props; // +0x258 (ComponentFamilyConditionRadius :: ComponentFamilyConditionRadiusProps)
    int64_t ptr_318; // +0x318
    int64_t ptr_320; // +0x320
    int64_t ptr_338; // +0x338
    int64_t ptr_340; // +0x340

    // vtable[0] @ 0x1194fe0 (104 bytes, 26 instructions)
    // strings: ["ComponentFamilyConditionRadius"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cd60) = call_1_1;
            auto call_1_2 = ComponentConditionRadius_getRtClass_0x8aed0c();
            call_1_1->vfunc_8("ComponentFamilyConditionRadius", call_1_2, &ComponentFamilyConditionRadius_construct_0x1195048);
            ComponentFamilyConditionRadiusProps_registerClass_0x1195144();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        }
        return x0;
        // 0x1194fe0..0x1195048: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11952ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11952ac..0x11952b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1195bf4 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ComponentFamilyConditionRadius;
        x20 = (int64_t)(this->ptr_338);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_340);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_338);
                goto loc_1195c58;
            }
            x0 = (int64_t)(x20);
            loc_1195c58:
            this->ptr_340 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_318);
        if (x0 != 0) {
            this->ptr_320 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4(&this->m_condition_family_props);
        this->vtable = &vtable_ComponentConditionRadius;
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            this->ptr_240 = x0;
            operator_delete@plt(x0);
        }
        sub_77dba4(&this->m_condition_props);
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
        // 0x1195bf4..0x1195d0c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1195d0c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentFamilyConditionRadius_vfunc_2_0x1195bf4(this);
        return operator_delete@plt(this);
        // 0x1195d0c..0x1195d30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1195764 (944 bytes, 236 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
                sub_603560(&local_28, (x20 + 120));
                auto v14_4 = ((((int64_t)((local_30 - local_28)) >> 3) * 0xaaaaaaaaaaaaaaab) + (((int64_t)((this->ptr_340 - this->ptr_338)) >> 3) * 0xaaaaaaaaaaaaaaab));
                sub_1195b14(&local_8, v14_4);
                sub_89eb6c(local_28, local_30, &local_40);
                sub_89eb6c(this->ptr_338, this->ptr_340, &local_40);
                sub_1195d30(local_28, local_30, this->ptr_338, this->ptr_340, local_8, &local_40);
                x8 = (int64_t)(*(uint8_t*)(x20));
                if (((x8) & 1) == 0) {
                    x19 = (int64_t)(((uint64_t)(((int32_t)x8)) < (uint64_t)(2)));
                    if (x20 != 0) goto loc_1195964;
                    if (x20 != 0) goto loc_11959ac;
                    loc_119594c: // loop header
                    if ((((int32_t)x19) & 1) == 0) goto loc_11959f0;
                    loc_1195950: // loop header
                    x0 = 0;
                    goto loc_11959f4;
                }
                x19 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) == 0));
                loc_1195964:
                x8 = (int64_t)(local_10);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_8);
                    goto loc_119599c;
                }
                x0 = (int64_t)(x20);
                loc_119599c:
                operator_delete@plt(x0);
                if (x20 == 0) goto loc_119594c;
                loc_11959ac:
                x8 = (int64_t)(local_30);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_28);
                    goto loc_11959e4;
                }
                x0 = (int64_t)(x20);
                loc_11959e4:
                operator_delete@plt(x0);
                if ((((int32_t)x19) & 1) != 0) goto loc_1195950;
            }
        }
        loc_11959f0:
        x0 = 1;
        loc_11959f4:
        return x0;
        // 0x1195764..0x1195b14: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 70 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x89eb6c (2068 bytes, 517 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89eb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x22 = 24;
        x23 = (int64_t)(arg0);
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(arg2);
        loc_89ebd0: // loop header
        local_18 = (int64_t)((x26 - 48));
        x19 = 0xaaaaaaaaaaaaaaab;
        x21 = (int64_t)(x23);
        x28 = (int64_t)((x26 - 24));
        loc_89ec04:
        x8 = (int64_t)((x26 - x21));
        x9 = (int64_t)((((int64_t)((x26 - x21)) >> 3) * x19));
        if ((uint64_t)((((int64_t)(x8) >> 3) * x19)) > (uint64_t)(5)) {
            if (x8 <= 167) goto loc_89f2a8;
            auto v6_1 = ((uint64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64))) >> 5);
            x9 = (int64_t)(((uint64_t)(((unsigned __int128)(uint64_t)(x8) * (unsigned __int128)(uint64_t)(x19)) >> 64)));
            x19 = (int64_t)(v6_1);
            x23 = (int64_t)((x21 + (v6_1 * x22)));
            if (x8 >= 23977) {
                auto call_7_1 = sub_89f8d4(x21, (x21 + ((((uint64_t)(x9) >> 6) + (((uint64_t)(x9) >> 6) << 1)) << 3)), x23, (x23 + ((((uint64_t)(x9) >> 6) + (((uint64_t)(x9) >> 6) << 1)) << 3)), x28, x27);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_89f380(x21, x23, x28, x27);
                x0 = (int64_t)(call_8_1);
            }
            auto v9_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)((x21 + (x19 * x22))) + 0x8));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            local_28 = (int64_t)(v9_2);
            x20 = (int64_t)(v9_1);
            x24 = (int64_t)(((int32_t)x0));
            x25 = (int64_t)(*(uint8_t*)(x21));
            x26 = (int64_t)(*(uint8_t*)(x23));
            if ((((uint64_t)(x20) < (uint64_t)(v9_2)) ? x20 : v9_2) != 0) {
                auto call_10_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)((x21 + (x19 * x22))) + 0x10) : (x23 + 1)));
                x0 = (int64_t)(call_10_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89ed7c;
                    loc_89ece8: // loop header
                    x8 = 24;
                    if (x21 == local_18) goto loc_89efdc;
                    x19 = (int64_t)(((x21 + (x19 * x8)) + 16));
                    x25 = (int64_t)((x23 + 1));
                    do {
                        auto v14_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x22));
                        x27 = (int64_t)(v14_1);
                        if ((((uint64_t)(x20) < (uint64_t)(x27)) ? x20 : x27) != 0) {
                            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), (((((int32_t)x26) & 1) == 0) ? x25 : *(int64_t*)(x19)));
                            x0 = (int64_t)(call_15_1);
                            if (((int32_t)(x0)) != 0) {
                                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89ed60;
                                goto loc_89ed84;
                            }
                        }
                        if ((uint64_t)(x27) < (uint64_t)(x20)) goto loc_89ed84;
                        loc_89ed60:
                        x22 = (int64_t)((x22 - 24));
                    } while (x21 != x22);
                    goto loc_89efdc;
                }
            }
            if ((uint64_t)(local_28) >= (uint64_t)(x20)) goto loc_89ece8;
            loc_89ed7c:
            x22 = (int64_t)(x28);
            loc_89edbc:
            x25 = (int64_t)((x21 + 24));
            if ((uint64_t)(x25) >= (uint64_t)(x22)) {
            } else {
                loc_89ee0c:
                auto v27_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x19 = (int64_t)((x23 + 1));
                x26 = (int64_t)(*(uint8_t*)(x23));
                x27 = (int64_t)(v27_1);
                loc_89ee2c:
                auto v29_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x20 = (int64_t)(v29_1);
                if ((((uint64_t)(x27) < (uint64_t)(x20)) ? x27 : x20) != 0) {
                    auto call_30_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)), (((((int32_t)x26) & 1) == 0) ? x19 : *(int64_t*)((char*)(x23) + 0x10)));
                    x0 = (int64_t)(call_30_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89ee28;
                        goto loc_89ee7c;
                    }
                }
                if ((uint64_t)(x20) < (uint64_t)(x27)) goto loc_89ee28;
                loc_89ee7c: // loop header
                auto v34_1 = (((((int32_t)(*(uint8_t*)((x22 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 - 0x18))) >> 1) : *(int64_t*)((char*)((x22 - 0x18)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 - 0x18)));
                x20 = (int64_t)(v34_1);
                x22 = (int64_t)((x22 - 0x18));
                if ((((uint64_t)(x27) < (uint64_t)(x20)) ? x27 : x20) != 0) {
                    auto call_35_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), (((((int32_t)x26) & 1) == 0) ? x19 : *(int64_t*)((char*)(x23) + 0x10)));
                    x0 = (int64_t)(call_35_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89ee7c;
                        goto loc_89eecc;
                    }
                }
                if ((uint64_t)(x20) >= (uint64_t)(x27)) goto loc_89ee7c;
                loc_89eecc:
                if ((uint64_t)(x25) <= (uint64_t)(x22)) goto loc_89edcc;
            }
            if (x25 != x23) {
                auto v42_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                auto v42_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(*(uint8_t*)(x23));
                x19 = (int64_t)(v42_1);
                x20 = (int64_t)(v42_2);
                if ((((uint64_t)(x19) < (uint64_t)(x20)) ? x19 : x20) != 0) {
                    auto call_43_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    x0 = (int64_t)(call_43_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89ef48;
                        goto loc_89ef7c;
                    }
                }
                if ((uint64_t)(x20) < (uint64_t)(x19)) {
                    loc_89ef48:
                    local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)(x25) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x23) = *(__int128*)(&local_30);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_89ef7c:
            if (((int32_t)x24) == 0) {
                auto call_49_1 = sub_89fde4(x21, x25, x27);
                auto call_49_2 = sub_89fde4((x25 + 24), x26, x27);
                x0 = (int64_t)(call_49_2);
                x23 = (int64_t)((x25 + 24));
                x24 = (int64_t)(((int32_t)(call_49_1)));
                if (((x0) & 1) != 0) goto loc_89f214;
                if ((((int32_t)x24) & 1) != 0) goto loc_89f22c;
            }
            x19 = 0xaaaaaaaaaaaaaaab;
            if ((((int64_t)((x25 - x21)) >> 3) * x19) < (((int64_t)((x26 - x25)) >> 3) * x19)) goto loc_89ebec;
            goto loc_89ebb4;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bb26dc) + (x9 << 2)) + g_data_0x1bb26dc)))(x0);
        loc_89ebb4: // loop header
        auto call_1_1 = sub_89eb6c((x25 + 24), x26, x27);
        x0 = (int64_t)(call_1_1);
        x22 = 24;
        x23 = (int64_t)(x21);
        x26 = (int64_t)(x25);
        goto loc_89ebd0;
        loc_89ebec: // loop header
        auto call_3_1 = sub_89eb6c(x21, x25, x27);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x25 + 24));
        x22 = 24;
        goto loc_89ec04;
        loc_89ed84:
        local_40 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(x21);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
        *(__int128*)(x21) = *(__int128*)(x22);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
        *(__int128*)(x22) = *(__int128*)(&local_30);
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_89edbc;
        loc_89edcc: // loop header
        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x22) + 0x10);
        *(__int128*)(x25) = *(__int128*)(x22);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x22) = *(__int128*)(&local_30);
        x23 = (int64_t)(((x23 == x25) ? x22 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        x25 = (int64_t)((x25 + 24));
        goto loc_89ee0c;
        loc_89ee28: // loop header
        x25 = (int64_t)((x25 + 24));
        goto loc_89ee2c;
        loc_89efdc:
        auto v53_1 = (((((int32_t)(*(uint8_t*)((char*)(x26) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x26) - 0x18)) >> 1) : *(int64_t*)((char*)(x26) - 0x10));
        x8 = (int64_t)(*(uint8_t*)((char*)(x26) - 0x18));
        x19 = (int64_t)(v53_1);
        x23 = (int64_t)((x21 + 24));
        if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
            auto call_54_1 = memcmp@plt((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) - 0x8) : (x28 + 1)));
            x0 = (int64_t)(call_54_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89f040;
                goto loc_89f0e4;
            }
        }
        if ((uint64_t)(x24) >= (uint64_t)(x19)) {
            loc_89f040:
            if (x23 == x28) goto loc_89f2b8;
            x19 = (int64_t)((x21 + 1));
            x23 = (int64_t)((x21 + 48));
            loc_89f050: // loop header
            auto v60_1 = (((((int32_t)(*(uint8_t*)((char*)(x23) - 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) - 0x18)) >> 1) : *(int64_t*)((char*)(x23) - 0x10));
            x8 = (int64_t)(*(uint8_t*)((char*)(x23) - 0x18));
            x20 = (int64_t)(v60_1);
            if ((((uint64_t)(x20) < (uint64_t)(x24)) ? x20 : x24) != 0) {
                auto call_61_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? x19 : *(int64_t*)((char*)(x21) + 0x10)), (((((int32_t)x8) & 1) == 0) ? (x23 - 23) : *(int64_t*)((char*)(x23) - 0x8)));
                x0 = (int64_t)(call_61_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89f0a4;
                    goto loc_89f0b4;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x20)) {
                loc_89f0a4:
                x23 = (int64_t)((x23 + 24));
                if (x26 != x23) goto loc_89f050;
                goto loc_89f2b8;
            }
            loc_89f0b4:
            local_40 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            *(__int128*)(&local_30) = *(__int128*)((char*)(x23) - 0x18);
            *(int64_t*)((char*)(x23) - 0x8) = *(int64_t*)((char*)(x28) + 0x10);
            *(__int128*)((char*)(x23) - 0x18) = *(__int128*)(x28);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x23) - 0x8);
            *(__int128*)(x28) = *(__int128*)(&local_30);
        }
        loc_89f0e4:
        if (x23 != x28) {
            x22 = (int64_t)((x21 + 1));
            loc_89f124:
            auto v71_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
            x24 = (int64_t)(*(uint8_t*)(x21));
            x25 = (int64_t)(v71_1);
            loc_89f140:
            auto v73_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x23));
            x19 = (int64_t)(v73_1);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) != 0) {
                auto call_74_1 = memcmp@plt((((((int32_t)x24) & 1) == 0) ? x22 : *(int64_t*)((char*)(x21) + 0x10)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                x0 = (int64_t)(call_74_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89f13c;
                    goto loc_89f190;
                }
            }
            if ((uint64_t)(x25) >= (uint64_t)(x19)) goto loc_89f13c;
            loc_89f190: // loop header
            auto v78_1 = (((((int32_t)(*(uint8_t*)((x28 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x28 - 0x18))) >> 1) : *(int64_t*)((char*)((x28 - 0x18)) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x28 - 0x18)));
            x19 = (int64_t)(v78_1);
            x28 = (int64_t)((x28 - 0x18));
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) != 0) {
                auto call_79_1 = memcmp@plt((((((int32_t)x24) & 1) == 0) ? x22 : *(int64_t*)((char*)(x21) + 0x10)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                x0 = (int64_t)(call_79_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f190;
                    goto loc_89f1e0;
                }
            }
            if ((uint64_t)(x25) < (uint64_t)(x19)) goto loc_89f190;
            loc_89f1e0:
            if ((uint64_t)(x23) < (uint64_t)(x28)) goto loc_89f0f4;
            x8 = 4;
            loc_89f1ec: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            x22 = 24;
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_89ebd0;
            }
        }
        loc_89f2b8: // loop header
        return x0;
        loc_89f0f4: // loop header
        local_40 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(x23);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x28);
        *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
        *(__int128*)(x28) = *(__int128*)(&local_30);
        x23 = (int64_t)((x23 + 0x18));
        goto loc_89f124;
        loc_89f13c: // loop header
        x23 = (int64_t)((x23 + 24));
        goto loc_89f140;
        loc_89f214:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x23 = (int64_t)(x21);
        x26 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x26 : x25));
        goto loc_89f1ec;
        loc_89f22c:
        x8 = 2;
        goto loc_89f1ec;
        loc_89f2a8:
        auto call_95_1 = sub_89fbbc(x21, x26, x27);
        x0 = (int64_t)(call_95_1);
        goto loc_89f2b8;
        // 0x89eb6c..0x89f380: 517 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 25 stack-frame save/restore/adjust; 104 basic blocks (4 unwind)
    }

    // helper @ 0x89f380 (776 bytes, 194 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89f380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(v0_2)) ? v0_1 : v0_2));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(v0_2);
        x25 = (int64_t)(*(uint8_t*)(arg1));
        x26 = (int64_t)(v0_1);
        if (x8 != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), x8);
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x22)) != 0) goto loc_89f420;
        }
        x22 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x26)) ? ((int32_t)(((uint64_t)(x26) < (uint64_t)(x24)))) : (~0)));
        loc_89f420:
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x26 = (int64_t)(v3_1);
        if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
            auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x22) & (1ULL << 31)) != 0) goto loc_89f484;
                loc_89f464: // loop header
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f514;
                x0 = 0;
                goto loc_89f658;
            }
        }
        x0 = (int64_t)((((uint64_t)(x26) >= (uint64_t)(x24)) ? ((int32_t)(((uint64_t)(x24) < (uint64_t)(x26)))) : (~0)));
        if ((((int32_t)x22) & (1ULL << 31)) == 0) goto loc_89f464;
        loc_89f484:
        if ((((int32_t)x0) & (1ULL << 31)) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(&local_0);
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x20 = (int64_t)(v10_1);
            x22 = (int64_t)(v10_2);
            if ((((uint64_t)(x20) < (uint64_t)(x22)) ? x20 : x22) != 0) {
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f5a8;
                    goto loc_89f61c;
                }
            }
            if ((uint64_t)(x22) < (uint64_t)(x20)) {
                loc_89f5a8:
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(arg2) = *(__int128*)(&local_0);
                loc_89f614:
                x0 = 2;
                goto loc_89f658;
            }
            loc_89f61c:
            x0 = 1;
            goto loc_89f658;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        x0 = 1;
        loc_89f658:
        return x0;
        loc_89f514:
        local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        auto v14_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v14_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(v14_1);
        x22 = (int64_t)(v14_2);
        if ((((uint64_t)(x21) < (uint64_t)(x22)) ? x21 : x22) != 0) {
            auto call_15_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_15_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_89f61c;
                goto loc_89f5e4;
            }
        }
        if ((uint64_t)(x22) < (uint64_t)(x21)) {
            loc_89f5e4:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(&local_0);
            goto loc_89f614;
        }
        goto loc_89f61c;
        // 0x89f380..0x89f688: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x89f688 (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89f688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_89f380(arg0, arg1, arg2, arg4);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(*(uint8_t*)(arg3));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x24 = (int64_t)(arg3);
        x26 = (int64_t)(v0_2);
        x27 = (int64_t)(v0_3);
        if ((((uint64_t)(x26) < (uint64_t)(x27)) ? x26 : x27) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f738;
                goto loc_89f89c;
            }
        }
        if ((uint64_t)(x27) < (uint64_t)(x26)) {
            loc_89f738:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
            *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg2) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(arg3) = *(__int128*)(&local_0);
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(*(uint8_t*)(arg2));
            x23 = (int64_t)((((int32_t)x21) + 1));
            x24 = (int64_t)(v5_1);
            x26 = (int64_t)(v5_2);
            if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) != 0) {
                auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f7d0;
                    goto loc_89f89c;
                }
            }
            if ((uint64_t)(x26) < (uint64_t)(x24)) {
                loc_89f7d0:
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(arg1) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(arg2) = *(__int128*)(&local_0);
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                auto v10_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg0));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x22 = (int64_t)(v10_1);
                x23 = (int64_t)((((int32_t)x21) + 2));
                x24 = (int64_t)(v10_2);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f868;
                        goto loc_89f89c;
                    }
                }
                if ((uint64_t)(x24) < (uint64_t)(x22)) {
                    loc_89f868:
                    local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(arg0);
                    *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(arg0) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
                    *(__int128*)(arg1) = *(__int128*)(&local_0);
                    x23 = (int64_t)((((int32_t)x21) + 3));
                }
            }
        }
        loc_89f89c:
        return ((int32_t)x23);
        // 0x89f688..0x89f8d4: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x89f8d4 (744 bytes, 186 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89f8d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_89f688(arg0, arg1, arg2, arg3, arg5);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg3));
        x9 = (int64_t)(*(uint8_t*)(arg4));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        x25 = (int64_t)(arg4);
        x27 = (int64_t)(v0_2);
        x28 = (int64_t)(v0_3);
        if ((((uint64_t)(x27) < (uint64_t)(x28)) ? x27 : x28) != 0) {
            auto call_1_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89f988;
                goto loc_89fb84;
            }
        }
        if ((uint64_t)(x28) < (uint64_t)(x27)) {
            loc_89f988:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
            *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(arg3) = *(__int128*)(arg4);
            *(int64_t*)((char*)(arg4) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg4) = *(__int128*)(&local_0);
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            x9 = (int64_t)(*(uint8_t*)(arg3));
            x24 = (int64_t)((((int32_t)x21) + 1));
            x25 = (int64_t)(v5_1);
            x27 = (int64_t)(v5_2);
            if ((((uint64_t)(x25) < (uint64_t)(x27)) ? x25 : x27) != 0) {
                auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89fa20;
                    goto loc_89fb84;
                }
            }
            if ((uint64_t)(x27) < (uint64_t)(x25)) {
                loc_89fa20:
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(arg2) = *(__int128*)(arg3);
                *(int64_t*)((char*)(arg3) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(arg3) = *(__int128*)(&local_0);
                auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                auto v10_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(*(uint8_t*)(arg2));
                x23 = (int64_t)(v10_1);
                x24 = (int64_t)((((int32_t)x21) + 2));
                x25 = (int64_t)(v10_2);
                if ((((uint64_t)(x23) < (uint64_t)(x25)) ? x23 : x25) != 0) {
                    auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89fab8;
                        goto loc_89fb84;
                    }
                }
                if ((uint64_t)(x25) < (uint64_t)(x23)) {
                    loc_89fab8:
                    local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(arg1);
                    *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                    *(__int128*)(arg1) = *(__int128*)(arg2);
                    *(int64_t*)((char*)(arg2) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                    *(__int128*)(arg2) = *(__int128*)(&local_0);
                    auto v15_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v15_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(arg0));
                    x9 = (int64_t)(*(uint8_t*)(arg1));
                    x22 = (int64_t)(v15_1);
                    x23 = (int64_t)(v15_2);
                    x24 = (int64_t)((((int32_t)x21) + 3));
                    if ((((uint64_t)(x22) < (uint64_t)(x23)) ? x22 : x23) != 0) {
                        auto call_16_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
                        x0 = (int64_t)(call_16_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89fb50;
                            goto loc_89fb84;
                        }
                    }
                    if ((uint64_t)(x23) < (uint64_t)(x22)) {
                        loc_89fb50:
                        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(arg0);
                        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                        *(__int128*)(arg0) = *(__int128*)(arg1);
                        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
                        *(__int128*)(arg1) = *(__int128*)(&local_0);
                        x24 = (int64_t)((((int32_t)x21) + 4));
                    }
                }
            }
        }
        loc_89fb84:
        return ((int32_t)x24);
        // 0x89f8d4..0x89fbbc: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x89fbbc (552 bytes, 138 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89fbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_89f380(arg0, (arg0 + 24), (arg0 + 48), arg2);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)((arg0 + 72));
        x21 = (int64_t)((arg0 + 48));
        if (x9 != arg1) {
            x24 = 0;
            x25 = (int64_t)((sp | 1));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x9)) >> 1) : *(int64_t*)((char*)(x9) + 0x8));
                x8 = (int64_t)(x21);
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(uint8_t*)(x21));
                x10 = (int64_t)(*(uint8_t*)(prev_x9_2));
                x21 = (int64_t)(prev_x9_2);
                x22 = (int64_t)(v2_1);
                x26 = (int64_t)(v2_2);
                if ((((uint64_t)(x22) < (uint64_t)(x26)) ? x22 : x26) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89fc8c;
                        goto loc_89fd98;
                    }
                }
                if ((uint64_t)(x26) < (uint64_t)(x22)) {
                    loc_89fc8c:
                    local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x21);
                    *(int64_t*)(x21) = 0;
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    x8 = (int64_t)(x24);
                    loc_89fca8: // loop header
                    *(uint16_t*)(((arg0 + x8) + 0x48)) = 0;
                    sub_5c4644(((arg0 + x8) + 0x48), 0);
                    *(int64_t*)((char*)(((arg0 + x8) + 0x48)) + 0x10) = *(int64_t*)((char*)((arg0 + x8)) + 0x40);
                    *(__int128*)(((arg0 + x8) + 0x48)) = *(__int128*)((char*)((arg0 + x8)) + 0x30);
                    *(int64_t*)((char*)((arg0 + x8)) + 0x30) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x38) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x40) = 0;
                    x26 = (int64_t)(x8);
                    if (x26 != -48) {
                        auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x26)) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x26)) + 0x18)) >> 1) : *(int64_t*)((char*)((arg0 + x26)) + 0x20));
                        auto v9_2 = (((uint64_t)(v9_1) < (uint64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8))) ? v9_1 : ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                        x8 = (int64_t)((arg0 + x26));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x26)) + 0x18));
                        x10 = (int64_t)(local_0);
                        x22 = (int64_t)(v9_1);
                        x27 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                        if (v9_2 != 0) {
                            auto call_10_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x25 : local_10), (((((int32_t)x9) & 1) == 0) ? (x8 + 25) : *(int64_t*)((char*)(x8) + 0x28)));
                            x0 = (int64_t)(call_10_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x26 - 24));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89fca8;
                                goto loc_89fd64;
                            }
                        }
                        x8 = (int64_t)((x26 - 24));
                        if ((((int32_t)((((uint64_t)(x27) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x27)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_89fca8;
                        loc_89fd64:
                        x0 = (int64_t)(((arg0 + x8) + 72));
                        goto loc_89fd74;
                    }
                    x0 = (int64_t)(arg0);
                    loc_89fd74:
                    *(uint8_t*)((char*)(x0) + 0x1) = 0;
                    *(uint8_t*)(((arg0 + x26) + 0x30)) = 0;
                    auto call_16_1 = sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(((arg0 + x26) + 0x30)) + 0x10) = local_10;
                    *(__int128*)(((arg0 + x26) + 0x30)) = *(__int128*)(&local_0);
                    x0 = (int64_t)(call_16_1);
                }
                loc_89fd98:
                x9 = (int64_t)((x21 + 24));
                x24 = (int64_t)((x24 + 24));
            } while (x9 != arg1);
        }
        return x0;
        // 0x89fbbc..0x89fde4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x89fde4 (892 bytes, 223 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89fde4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg2);
        x9 = (int64_t)((((int64_t)((arg1 - arg0)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x9) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb26f4) + (x9 << 2)) + g_data_0x1bb26f4)))))) { // jump table @ 0x1bb26f4
                case 0: case 1: goto loc_8a0124;
                case 2: goto loc_89fe50;
                case 3: goto loc_89feb0;
                case 4: goto loc_8a00c4;
                case 5: goto loc_8a00a4;
                default: goto loc_89fec8;
            }
            loc_8a0124:
            return x0;
        }
        loc_89fec8:
        sub_89f380(arg0, (arg0 + 24), (arg0 + 48), x8);
        x8 = (int64_t)((arg0 + 72));
        x21 = (int64_t)((arg0 + 48));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            x26 = (int64_t)((sp | 1));
            do {
                auto v9_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v9_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(x21);
                x10 = (int64_t)(*(uint8_t*)(prev_x8_9));
                x21 = (int64_t)(prev_x8_9);
                x22 = (int64_t)(v9_1);
                x27 = (int64_t)(v9_2);
                if ((((uint64_t)(x22) < (uint64_t)(x27)) ? x22 : x27) != 0) {
                    auto call_10_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x10) : (x9 + 1)));
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89ff68;
                        goto loc_8a008c;
                    }
                }
                if ((uint64_t)(x27) < (uint64_t)(x22)) {
                    loc_89ff68:
                    local_10 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x21);
                    *(int64_t*)(x21) = 0;
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    x8 = (int64_t)(x24);
                    loc_89ff84: // loop header
                    *(uint16_t*)(((arg0 + x8) + 0x48)) = 0;
                    sub_5c4644(((arg0 + x8) + 0x48), 0);
                    *(int64_t*)((char*)(((arg0 + x8) + 0x48)) + 0x10) = *(int64_t*)((char*)((arg0 + x8)) + 0x40);
                    *(__int128*)(((arg0 + x8) + 0x48)) = *(__int128*)((char*)((arg0 + x8)) + 0x30);
                    *(int64_t*)((char*)((arg0 + x8)) + 0x30) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x38) = 0;
                    *(int64_t*)((char*)((arg0 + x8)) + 0x40) = 0;
                    x27 = (int64_t)(x8);
                    if (x27 != -48) {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)((arg0 + x27)) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)((arg0 + x27)) + 0x18)) >> 1) : *(int64_t*)((char*)((arg0 + x27)) + 0x20));
                        auto v16_2 = (((uint64_t)(v16_1) < (uint64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8))) ? v16_1 : ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                        x8 = (int64_t)((arg0 + x27));
                        x9 = (int64_t)(*(uint8_t*)((char*)((arg0 + x27)) + 0x18));
                        x10 = (int64_t)(local_0);
                        x22 = (int64_t)(v16_1);
                        x28 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                        if (v16_2 != 0) {
                            auto call_17_1 = memcmp@plt((((((int32_t)x10) & 1) == 0) ? x26 : local_10), (((((int32_t)x9) & 1) == 0) ? (x8 + 25) : *(int64_t*)((char*)(x8) + 0x28)));
                            x0 = (int64_t)(call_17_1);
                            if (((int32_t)(x0)) != 0) {
                                x8 = (int64_t)((x27 - 24));
                                if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_89ff84;
                                goto loc_8a0040;
                            }
                        }
                        x8 = (int64_t)((x27 - 24));
                        if ((((int32_t)((((uint64_t)(x28) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x28)))) : (~0)))) & (1ULL << 31)) != 0) goto loc_89ff84;
                        loc_8a0040:
                        x0 = (int64_t)(((arg0 + x8) + 72));
                        goto loc_8a0050;
                    }
                    x0 = (int64_t)(arg0);
                    loc_8a0050:
                    *(uint8_t*)((char*)(x0) + 0x1) = 0;
                    *(uint8_t*)(((arg0 + x27) + 0x30)) = 0;
                    sub_5c4644(x0, 0);
                    *(int64_t*)((char*)(((arg0 + x27) + 0x30)) + 0x10) = local_10;
                    *(__int128*)(((arg0 + x27) + 0x30)) = *(__int128*)(&local_0);
                    x0 = (int64_t)(((x21 + 24) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_8a0124;
                }
                loc_8a008c:
                x0 = 1;
                x8 = (int64_t)((x21 + 24));
                x24 = (int64_t)((x24 + 24));
            } while (x8 != arg1);
            goto loc_8a0124;
        }
        loc_8a0120:
        x0 = 1;
        goto loc_8a0124;
        loc_89fe50:
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg1 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 - 0x18))) >> 1) : *(int64_t*)((char*)((arg1 - 0x18)) + 0x8));
        x8 = (int64_t)(*(uint8_t*)((arg1 - 0x18)));
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x21 = (int64_t)((arg1 - 0x18));
        x22 = (int64_t)(v2_1);
        x24 = (int64_t)(v2_2);
        if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) - 0x8) : (x21 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_8a0120;
                goto loc_8a00e8;
            }
        }
        if ((uint64_t)(x24) < (uint64_t)(x22)) {
            loc_8a00e8:
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x21);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(x21) = *(__int128*)(&local_0);
            x0 = 1;
            goto loc_8a0124;
        }
        goto loc_8a0120;
        loc_89feb0:
        sub_89f380(arg0, (arg0 + 24), (arg1 - 24), x8);
        goto loc_8a0120;
        loc_8a00a4:
        sub_89f8d4(arg0, (arg0 + 24), (arg0 + 48), (arg0 + 72), (arg1 - 24), x8);
        goto loc_8a0120;
        loc_8a00c4:
        sub_89f688(arg0, (arg0 + 24), (arg0 + 48), (arg1 - 24), x8);
        goto loc_8a0120;
        // 0x89fde4..0x8a0160: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x8aef7c (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8aef7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77c290(arg0);
        *(int64_t*)(arg0) = &vtable_ComponentConditionRadius;
        auto call_0_2 = sub_77da60((arg0 + 376));
        *(uint8_t*)((char*)(arg0) + 0x250) = 0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        *(__int128*)((char*)(arg0) + 0x240) = 0.0;
        return call_0_2;
        // 0x8aef7c..0x8af02c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1194f78 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ComponentFamilyConditionRadius_getRtClass_0x1194f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cd60) = call_1_1;
            auto call_1_2 = ComponentConditionRadius_getRtClass_0x8aed0c();
            call_1_1->vfunc_8("ComponentFamilyConditionRadius", call_1_2, &ComponentFamilyConditionRadius_construct_0x1195048);
            ComponentFamilyConditionRadiusProps_registerClass_0x1195144();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        }
        return x0;
        // 0x1194f78..0x1194fe0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1195048 (252 bytes, 63 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ComponentFamilyConditionRadius_construct_0x1195048(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(848);
        sub_8aef7c();
        *(int64_t*)(call_0_1) = &vtable_ComponentFamilyConditionRadius;
        sub_77da60((call_0_1 + 600));
        *(uint8_t*)((char*)(call_0_1) + 0x330) = 0;
        *(__int128*)((char*)(call_0_1) + 0x310) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x320) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x340) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x338) = 0;
        return call_0_1;
        // 0x1195048..0x1195144: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1195144 (360 bytes, 90 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ComponentFamilyConditionRadiusProps_registerClass_0x1195144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28783;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ComponentFamilyConditionRadiusProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ComponentFamilyConditionRadiusProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                x19->vfunc_5(sp, &ComponentFamilyConditionRadiusProps_buildSymbols_0x11952b4, 248, 0);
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
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xe) = *(__int128*)((char*)("ComponentFamilyConditionRadius") + 0xe);
                *(__int128*)(call_6_1) = *(__int128*)("ComponentFamilyConditionRadius");
                *(uint8_t*)((char*)(call_6_1) + 0x1e) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ComponentFamilyConditionRadius_buildSymbols_0x1195480, 848, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x1195144..0x11952ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x11952b4 (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ComponentFamilyConditionRadiusProps_buildSymbols_0x11952b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("ComponentConditionRadiusProps") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("ComponentConditionRadiusProps");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        auto vcall_0_2 = arg0->vfunc_11(&local_20);
        auto vcall_0_3 = vcall_0_2->vfunc_13();
        x21 = (int64_t)(vcall_0_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "AffectedFamilies";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_2) + 0x18) = 0;
        auto call_2_3 = sub_5c2ba8(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 224, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11952b4..0x1195480: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1195480 (648 bytes, 162 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ComponentFamilyConditionRadius_buildSymbols_0x1195480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cd60) = call_1_1;
            auto call_1_2 = ComponentConditionRadius_getRtClass_0x8aed0c();
            call_1_1->vfunc_8("ComponentFamilyConditionRadius", call_1_2, &ComponentFamilyConditionRadius_construct_0x1195048);
            ComponentFamilyConditionRadiusProps_registerClass_0x1195144();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258cd60) = call_3_1;
            auto call_3_2 = ComponentConditionRadius_getRtClass_0x8aed0c();
            call_3_1->vfunc_8("ComponentFamilyConditionRadius", call_3_2, &ComponentFamilyConditionRadius_construct_0x1195048);
            ComponentFamilyConditionRadiusProps_registerClass_0x1195144();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258cd60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("ComponentConditionRadius") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("ComponentConditionRadius");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_10 = 0;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_condition_family_props") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_condition_family_props");
        local_20 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_6_3);
        *(uint8_t*)((char*)(call_6_3) + 0x22) = 115;
        *(uint16_t*)((char*)(call_6_3) + 0x20) = 28783;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("ComponentFamilyConditionRadiusProps");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("ComponentFamilyConditionRadiusProps") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x23) = 0;
        auto call_6_4 = sub_161b22c(arg0, &local_10);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &local_30, 600, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1195480..0x1195708: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1195b14 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1195b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_1195b98;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
        }
        return x0;
        loc_1195b98:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1195b14..0x1195bf4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1195d30 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1195d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg4);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(arg0);
        if (x21 != arg3) {
            loc_1195d68: // loop header
            if (x23 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x24 = (int64_t)(v2_2);
                x25 = (int64_t)(*(uint8_t*)(x23));
                x26 = (int64_t)(v2_1);
                x27 = (int64_t)(*(uint8_t*)(x21));
                if ((((uint64_t)(x26) < (uint64_t)(x24)) ? x26 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), (((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1195e2c;
                        loc_1195dc8: // loop header
                        if ((((uint64_t)(x24) < (uint64_t)(x26)) ? x24 : x26) == 0) goto loc_1195e3c;
                        auto call_6_1 = memcmp@plt((((((int32_t)x27) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        x0 = (int64_t)(call_6_1);
                        if (((int32_t)(x0)) == 0) goto loc_1195e3c;
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1195e44;
                        loc_1195df8: // loop header
                        if (x23 != x19) {
                            sub_5afa28(x19, (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)), x24);
                        }
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 24));
                        goto loc_1195e44;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x26)) goto loc_1195dc8;
                loc_1195e2c:
                x23 = (int64_t)((x23 + 24));
                if (x21 != arg3) goto loc_1195d68;
            }
        }
        loc_1195e50:
        return x19;
        loc_1195e3c:
        if ((uint64_t)(x26) >= (uint64_t)(x24)) goto loc_1195df8;
        loc_1195e44:
        x21 = (int64_t)((x21 + 24));
        if (x21 != arg3) goto loc_1195d68;
        goto loc_1195e50;
        // 0x1195d30..0x1195e70: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (26 slots of 0x24a26c0) ---
    //   [0] 0x1194fe0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11952ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1195bf4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1195d0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8af5cc  inherited, implemented by ComponentConditionRadius; introduced by GameObject
    //   [8] 0x8af6cc  inherited, implemented by ComponentConditionRadius; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x8af814  inherited, implemented by ComponentConditionRadius; introduced by ComponentBase
    //   [14] 0x1124f08  inherited, implemented by ComponentRadiusBurst; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] 0x1124bac  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [18] 0x1124ca0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [19] 0x1124e10  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [20] 0x8afed4  inherited, implemented by ComponentConditionRadius; introduced by ComponentRadiusBurst
    //   [21] 0x8af880  inherited, implemented by ComponentConditionRadius; introduced by ComponentRadiusBurst
    //   [22] 0x8affc8  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [23] 0x11258b0  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [24] 0x77d498  inherited, implemented by ComponentRadiusBurst; introduced by ComponentRadiusBurst
    //   [25] 0x1195764  own implementation (rendered above); introduced by ComponentConditionRadius
};
