// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunGun | VTable: 0x24552c8 (122 virtual slots) | type_info 0x24556a0
// C++ name: PlantSunGun
// Inheritance (RTTI primary bases): PlantSunGun -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunGun : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    int32_t i32_14; // +0x14
    int64_t ptr_18; // +0x18
    int32_t i32_1c; // +0x1c
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xe69810 (104 bytes, 26 instructions)
    // strings: ["PlantSunGun"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586700) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantSunGun", call_1_2, g_data_0xe69878);
            sub_e698d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        }
        return x0;
        // 0xe69810..0xe69878: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe69998 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe69998..0xe699a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015ff0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunGun;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_1016048;
            }
            x0 = (int64_t)(x21);
            loc_1016048:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1015ff0..0x1016064: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016064 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunGun;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_10160bc;
            }
            x0 = (int64_t)(x21);
            loc_10160bc:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1016064..0x10160e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe69dc8 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->i32_14 = 0;
        this->ptr_18 = 0;
        auto call_0_1 = sub_108aae8(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        call_0_2->vfunc_15(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_10 = 0;
        auto vcall_0_10 = this->vfunc_121(0, 1) /* PlantSunGun::vfunc_121 */;
        x0 = (int64_t)(vcall_0_10);
        return x0;
        // 0xe69dc8..0xe69ee0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe69ee0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_121(this->i32_10, 2) /* PlantSunGun::vfunc_121 */;
        // 0xe69ee0..0xe69ef4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x10160e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160e0..0x10160e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x10160e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160e8..0x10160f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10160f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160f0..0x10160f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x10160f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10160f8..0x10160fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe6a2dc (1204 bytes, 301 instructions)
    // strings: ["throw_object"]
    // floats: [3.1415927,180,500,-500,0,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "throw_object", 12);
            if (((int32_t)(call_1_1)) == 0) goto loc_e6a394;
        }
        loc_e6a354: // loop header
        return 0;
        loc_e6a394:
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0x18));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_propertySheet);
        auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_18, /* sret_x8= */ &local_30);
        auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(call_8_5);
        s9 = (float)(*(float*)((char*)(this->m_plant) + 0x1c));
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_8) + 0x98)) + 0x70));
        s11 = (float)(*(float*)((char*)(this->m_plant) + 0x98));
        if (((call_8_7) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_10_1);
                goto loc_e6a48c;
            }
        }
        x20 = 0;
        loc_e6a48c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
        auto call_12_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_5, &local_8, /* sret_x8= */ &local_30);
        auto call_12_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x20_12 = x20;
        x20 = (int64_t)(call_12_5);
        s12 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_12) + 0x98)) + 0x74));
        s13 = (float)(*(float*)((char*)(this->m_plant) + 0x98));
        if (((call_12_7) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_14_1);
                goto loc_e6a514;
            }
        }
        x20 = 0;
        loc_e6a514:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x20) + 0x98) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(this->i32_1c);
        if (((int32_t)(x8)) >= 1) {
            x23 = (int64_t)((((int32_t)x8) + 50));
            x24 = 0x2593760;
            s8 = (float)((s8 + (s10 * s11)));
            s9 = (float)((s9 + (s12 * s13)));
            s11 = (float)(3.1415927f);
            s12 = (float)(180.0f);
            s13 = (float)(500.0f);
            s14 = (float)(-500.0f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp, this->m_plant, d8, d9, 0.0f);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)(call_18_7);
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                if (x21 != 0) {
                    auto call_23_1 = sub_61f25c();
                    auto vcall_23_2 = x21->vfunc_4(call_23_1);
                    x21 = (int64_t)(((((vcall_23_2) & 1) != 0) ? x21 : 0));
                }
                auto call_24_2 = sub_14a4210((0.0f - ((*(float*)((char*)(x21) + 0x1c4) * s11) / s12)), ((*(float*)((char*)(x21) + 0x1c4) * s11) / s12));
                auto call_24_3 = cosf@plt(call_24_2);
                auto call_24_4 = sinf@plt(call_24_2);
                *(float*)((char*)(x20) + 0x90) = (call_24_3 * s13);
                *(float*)((char*)(x20) + 0x94) = (call_24_4 * s14);
                *(int32_t*)((char*)(x20) + 0x98) = 0;
                x23 = (int64_t)((((int32_t)x23) - 50));
            } while (((int32_t)(x23)) > 50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_e6a354;
        // 0xe6a2dc..0xe6a790: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 54 basic blocks (11 unwind)
    }

    // vtable[87] @ 0x10160fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10160fc..0x1016104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe69f2c (944 bytes, 236 instructions)
    // strings: ["plantfood_on","plantfood_collection","plantfood","plantfood_off"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        std::string sso_0 = "plantfood_on";
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_2 == 12) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a000;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a1e0;
                    bool cond_5 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_5);
                goto loc_e6a000;
            }
            auto call_7_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 12, /* sret_x8= */ sp);
            if (((int32_t)(call_7_1)) == 0) goto loc_e6a1e0;
        }
        loc_e6a000:
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood_collection";
        auto v8_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v8_2 == 20) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a0ac;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a240;
                    bool cond_13 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_13);
                goto loc_e6a0ac;
            }
            auto call_15_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 20, /* sret_x8= */ sp);
            if (((int32_t)(call_15_1)) == 0) goto loc_e6a240;
        }
        loc_e6a0ac:
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood";
        auto v16_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v16_2 == 9) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a150;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a274;
                    bool cond_21 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_21);
                goto loc_e6a150;
            }
            auto call_23_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 9, /* sret_x8= */ sp);
            if (((int32_t)(call_23_1)) == 0) goto loc_e6a274;
        }
        loc_e6a150:
        PlantAnimRig* props_24_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood_off";
        auto v24_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(props_24_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v24_2 == 13) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a2b4;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a22c;
                    bool cond_29 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_29);
                goto loc_e6a2b4;
            }
            auto call_34_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 13, /* sret_x8= */ sp);
            x0 = (int64_t)(call_34_1);
            if (((int32_t)(x0)) == 0) {
                loc_e6a22c:
                auto call_35_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_e6a2b4:
        return x0;
        loc_e6a1e0:
        x1 = (int64_t)(this->i32_10);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->i32_10 = 1;
        x1 = 1;
        x8 = (int64_t)(this->vtable);
        loc_e6a2a4:
        auto vcall_42_1 = this->vfunc_121(x1, 1);
        x0 = (int64_t)(vcall_42_1);
        goto loc_e6a2b4;
        loc_e6a240:
        x1 = (int64_t)(this->i32_10);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->i32_10 = 2;
        x1 = 2;
        x8 = (int64_t)(this->vtable);
        goto loc_e6a2a4;
        loc_e6a274:
        x1 = (int64_t)(this->i32_10);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->i32_10 = 3;
        x1 = 3;
        x8 = (int64_t)(this->vtable);
        goto loc_e6a2a4;
        // 0xe69f2c..0xe6a2dc: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xe6a790 (1552 bytes, 388 instructions)
    // strings: ["onAnimStoppedCallback","onAnimStoppedCallback","onAnimStoppedCallback","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf82bc
                case 0: goto loc_e6a7d4;
                case 1: goto loc_e6aa20;
                case 2: goto loc_e6a898;
                case 3: goto loc_e6a95c;
                default: goto loc_e6ac00;
            }
            loc_e6a7d4:
            if (((int32_t)x2) != 2) {
                if (((int32_t)x2) != 1) goto loc_e6ac00;
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_50, &local_48);
                std::string sso_30 = "onAnimStoppedCallback";
                sub_6fdddc(&local_160, &local_50, &sso_30);
                sub_e6ada0(props_4_1, &local_160);
                if (((local_168) & 1) != 0) {
                    operator_delete@plt(local_178);
                }
                RtWeakPtr_Reset_0x14d9154(&local_160);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_8_2);
                goto loc_e6ac00;
            }
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_34_2 = sub_9dc500();
            x0 = (int64_t)(call_34_2);
            if (((x0) & 1) == 0) {
                x1 = (int64_t)(this->i32_10);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
                }
                this->i32_10 = 1;
                auto vcall_37_1 = this->vfunc_121(1, 1) /* PlantSunGun::vfunc_121 */;
                x0 = (int64_t)(vcall_37_1);
            }
        }
        loc_e6ac00:
        return x0;
        loc_e6a898:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_18, &local_10);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_b0, &local_18, &sso_30);
            sub_e6b1b8(props_11_1, &local_b0);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_15_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_30_2 = sub_9dc500();
        x0 = (int64_t)(call_30_2);
        if (((x0) & 1) == 0) {
            x1 = (int64_t)(this->i32_10);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
            }
            this->i32_10 = 3;
            auto vcall_33_1 = this->vfunc_121(3, 1) /* PlantSunGun::vfunc_121 */;
            x0 = (int64_t)(vcall_33_1);
        }
        goto loc_e6ac00;
        loc_e6a95c:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_18_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_8, sp);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_58, &local_8, &sso_30);
            sub_e6b3bc(props_18_1, &local_58);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_22_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_38_2 = sub_9dc500();
        x0 = (int64_t)(call_38_2);
        if (((x0) & 1) == 0) {
            auto call_39_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_39_1);
        }
        goto loc_e6ac00;
        loc_e6aa20:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_25_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_108, &local_28, &sso_30);
            sub_e6afac(props_25_1, &local_108);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            RtWeakPtr_Reset_0x14d9154(&local_108);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_29_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_29_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_40_2 = sub_9dc500();
        x0 = (int64_t)(call_40_2);
        if (((x0) & 1) == 0) {
            x1 = (int64_t)(this->i32_10);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
            }
            this->i32_10 = 2;
            auto vcall_43_1 = this->vfunc_121(2, 1) /* PlantSunGun::vfunc_121 */;
            x0 = (int64_t)(vcall_43_1);
        }
        goto loc_e6ac00;
        // 0xe6a790..0xe6ada0: 388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 84 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61f25c (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61f25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aef8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256aef8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "SunGunProps", x2, g_data_0x61f310);
            sub_61f368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aef8));
        }
        return x0;
        // 0x61f25c..0x61f30c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61f368 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunGunProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61f438, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61f368..0x61f430: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc9d514 (1508 bytes, 377 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96));
        x21 = (int64_t)((arg0 + 96));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(x20) + 0x50);
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
        x0 = (int64_t)((arg0 + 256));
        if (x0 != (x20 + 560)) {
            sub_7635c0(x0, *(int64_t*)((char*)(x20) + 0x230), *(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(x20) + 0x58);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x148));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d6a0;
            loc_c9d648: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x22 != 0) goto loc_c9d6cc;
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_c9d6bc;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c9d6bc;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_17_1);
            goto loc_c9d6c0;
        }
        if (*(int64_t*)((char*)(x20) + 0x150) != 0) goto loc_c9d648;
        loc_c9d6a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_8);
        loc_c9d704:
        RtWeakPtr_Reset_0x14d9154();
        auto call_23_2 = sub_14ceebc();
        auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_5 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
        auto v23_6 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397) - (((uint64_t)(v23_4) >> 1) * 624)) << 3));
        auto v23_7 = ((v23_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_5)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
        *(int64_t*)((char*)(call_23_2) + 0x1380) = ((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624));
        auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) << 7));
        auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))) << 15));
        auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))));
        float fv23_12 = ((*(float*)((char*)(x20) + 0xdc) - *(float*)((char*)(x20) + 0xd8)) * ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd4) = (*(float*)((char*)(x20) + 0xd8) + fv23_12);
        auto call_23_13 = sub_14ceebc((*(float*)((char*)(x20) + 0xd8) + fv23_12), fv23_12, ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v23_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_16 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624)) << 3));
        auto v23_17 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397) - (((uint64_t)(v23_15) >> 1) * 624)) << 3));
        auto v23_18 = (*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_19 = ((((-((int32_t)((((int32_t)(v23_16)) & 1)))) & 0x9908b0df) ^ v23_17) ^ ((uint64_t)(((v23_16 & 0x7ffffffe) | v23_18)) >> 1));
        *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) = v23_19;
        *(int64_t*)((char*)(call_23_13) + 0x1380) = ((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624));
        auto v23_20 = (((uint64_t)(*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_21 = (0x9d2c5680 & ((v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) << 7));
        auto v23_22 = (v23_21 ^ (v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))));
        auto v23_23 = (((0xefc60000 & (v23_22 << 15)) ^ v23_22) ^ ((uint64_t)(((0xefc60000 & (v23_22 << 15)) ^ v23_22)) >> 18));
        float fv23_24 = ((*(float*)((char*)(x20) + 0xd4) - *(float*)((char*)(x20) + 0xd0)) * ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0xd0) + fv23_24);
        auto call_23_25 = sub_14ceebc((*(float*)((char*)(x20) + 0xd0) + fv23_24), fv23_24, ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        auto v23_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_28 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624)) << 3));
        auto v23_29 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397) - (((uint64_t)(v23_27) >> 1) * 624)) << 3));
        auto v23_30 = (*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_31 = ((((-((int32_t)((((int32_t)(v23_28)) & 1)))) & 0x9908b0df) ^ v23_29) ^ ((uint64_t)(((v23_28 & 0x7ffffffe) | v23_30)) >> 1));
        *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) = v23_31;
        *(int64_t*)((char*)(call_23_25) + 0x1380) = ((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624));
        auto v23_32 = (((uint64_t)(*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_33 = (0x9d2c5680 & ((v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) << 7));
        auto v23_34 = (v23_33 ^ (v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))));
        auto v23_35 = (((0xefc60000 & (v23_34 << 15)) ^ v23_34) ^ ((uint64_t)(((0xefc60000 & (v23_34 << 15)) ^ v23_34)) >> 18));
        float fv23_36 = ((*(float*)((char*)(x20) + 0xcc) - *(float*)((char*)(x20) + 0xc8)) * ((((float)((uint64_t)(v23_35))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0xc8) + fv23_36);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xe0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d9c4;
            loc_c9d960: // loop header
            sub_105cef0(/* sret_x8= */ &local_18);
            auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_18, /* sret_x8= */ &local_20);
            auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            if (((call_25_4) & 1) != 0) goto loc_c9d9e4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_c9d9e4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_27_1);
            goto loc_c9d9e8;
        }
        if (*(int64_t*)((char*)(x20) + 0xe8) != 0) goto loc_c9d960;
        loc_c9d9c4:
        auto vcall_29_1 = arg0->vfunc_52(0, 0.0f, 0.0f);
        x0 = (int64_t)(vcall_29_1);
        loc_c9da0c:
        auto v32_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6a))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        auto v32_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) == 0) ? ((int32_t)((((int32_t)(v32_1)) & 0xfffffff7))) : ((int32_t)((((int32_t)(v32_1)) | 8))));
        auto v32_3 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6e))) == 0) ? ((int32_t)((((int32_t)(v32_2)) & 0xffffffef))) : ((int32_t)((((int32_t)(v32_2)) | 16))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v32_3));
        return x0;
        loc_c9d6bc:
        x22 = 0;
        loc_c9d6c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x58) = x22;
        loc_c9d6cc:
        sub_105cb38((x22 + 328), /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_c9d704;
        loc_c9d9e4:
        x21 = 0;
        loc_c9d9e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((auto(*)(...))(x22))(arg0, x21, *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x114));
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_3);
        goto loc_c9da0c;
        // 0xc9d514..0xc9daf8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xc9daf8 (708 bytes, 177 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_7e04c0(arg0);
        auto call_0_2 = sub_ca2854(call_0_1, (call_0_1 + 120));
        *(float*)((char*)(arg0) + 0x90) = call_0_2;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        auto call_0_3 = sub_ca2854(call_0_2, (call_0_1 + 144));
        *(float*)((char*)(arg0) + 0x9c) = call_0_3;
        *(float*)((char*)(arg0) + 0xa0) = s1;
        *(float*)((char*)(arg0) + 0xa4) = s2;
        auto call_0_4 = sub_ca2854(call_0_3, (call_0_1 + 168));
        *(float*)((char*)(arg0) + 0xa8) = call_0_4;
        *(float*)((char*)(arg0) + 0xac) = s1;
        *(float*)((char*)(arg0) + 0xb0) = s2;
        auto call_0_5 = sub_7e04c0(arg0);
        auto call_0_6 = sub_14ceebc();
        auto v0_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624)) << 3));
        auto v0_10 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = ((v0_9 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_9)) & 1)))) & 0x9908b0df) ^ v0_10) ^ ((uint64_t)(v0_11) >> 1));
        *(int64_t*)((char*)(call_0_6) + 0x1380) = ((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624));
        auto v0_12 = (((uint64_t)(*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_13 = (0x9d2c5680 & ((v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) << 7));
        auto v0_14 = (0xefc60000 & ((v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))) << 15));
        auto v0_15 = (v0_14 ^ (v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))));
        float fv0_16 = ((*(float*)((char*)(call_0_5) + 0xcc) - *(float*)((char*)(call_0_5) + 0xc8)) * ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xdc) = (*(float*)((char*)(call_0_5) + 0xc8) + fv0_16);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_5) + 0xc8) + fv0_16), fv0_16, ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624)) << 3));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = ((v0_20 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_20)) & 1)))) & 0x9908b0df) ^ v0_21) ^ ((uint64_t)(v0_22) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624));
        auto v0_23 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_24 = (0x9d2c5680 & ((v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_25 = (0xefc60000 & ((v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_26 = (v0_25 ^ (v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_27 = ((*(float*)((char*)(call_0_1) + 0xcc) - *(float*)((char*)(call_0_1) + 0xc8)) * ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(call_0_1) + 0xc8) + fv0_27);
        auto call_0_28 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0xc8) + fv0_27), fv0_27, ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_30 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_31 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624)) << 3));
        auto v0_32 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397) - (((uint64_t)(v0_30) >> 1) * 624)) << 3));
        auto v0_33 = ((v0_31 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_31)) & 1)))) & 0x9908b0df) ^ v0_32) ^ ((uint64_t)(v0_33) >> 1));
        *(int64_t*)((char*)(call_0_28) + 0x1380) = ((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624));
        auto v0_34 = (((uint64_t)(*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_35 = (0x9d2c5680 & ((v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) << 7));
        auto v0_36 = (0xefc60000 & ((v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))) << 15));
        auto v0_37 = (v0_36 ^ (v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))));
        float fv0_38 = ((*(float*)((char*)(call_0_1) + 0xd4) - *(float*)((char*)(call_0_1) + 0xd0)) * ((((float)((uint64_t)((v0_37 ^ ((uint64_t)(v0_37) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(call_0_1) + 0xd0) + fv0_38);
        return call_0_28;
        // 0xc9daf8..0xc9ddbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe698d0 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e698d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSunGun";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe699a0, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe698d0..0xe69998: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe6ada0 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6ada0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_on";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6af5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6ae84;
                goto loc_e6ae94;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6ae84:
            memcpy@plt(x23, x22, x21);
            loc_e6ae94:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6af5c:
        throw_length_error_0x5ac64c();
        // 0xe6ada0..0xe6afac: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6afac (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6afac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_collection";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b168;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b090;
                goto loc_e6b0a0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b090:
            memcpy@plt(x23, x22, x21);
            loc_e6b0a0:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b168:
        throw_length_error_0x5ac64c();
        // 0xe6afac..0xe6b1b8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6b1b8 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6b1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b36c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b294;
                goto loc_e6b2a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b294:
            memcpy@plt(x23, x22, x21);
            loc_e6b2a4:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b36c:
        throw_length_error_0x5ac64c();
        // 0xe6b1b8..0xe6b3bc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6b3bc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6b3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_off";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b574;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b49c;
                goto loc_e6b4ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b49c:
            memcpy@plt(x23, x22, x21);
            loc_e6b4ac:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b574:
        throw_length_error_0x5ac64c();
        // 0xe6b3bc..0xe6b5c4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x108aae8 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589b48) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieRaSubSystem", call_1_2, g_data_0x108abb8);
            sub_108ac14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589b48));
        }
        return x0;
        // 0x108aae8..0x108ab50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108ac14 (312 bytes, 78 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunOwnerLink";
                x0->vfunc_5(sp, g_data_0x108ad54, 24, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieRaSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x108b0c0, 64, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x108ac14..0x108ad4c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (122 slots of 0x24552c8) ---
    //   [0] 0xe69810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe69998  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015ff0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016064  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe69dc8  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe69ee0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x10160e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [60] 0x10160e8  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x10160f0  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x10160f8  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe6a2dc  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x10160fc  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe69f2c  own implementation (rendered above); introduced by PlantFramework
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
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0xe6a790  own implementation (rendered above); introduced by PlantSunGun
};
