// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemTent | VTable: 0x24075e8 (70 virtual slots) | type_info 0x2407850
// C++ name: GridItemTent
// Inheritance (RTTI primary bases): GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2407828 (offset_to_top -16, 4 slots): 0xc0ca30, 0xc0ca8c, 0x628260, 0xba7bec
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemTent : public GridItemGravestone {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    int64_t ptr_1c; // +0x1c
    int32_t i32_124; // +0x124
    int32_t i32_144; // +0x144
    int64_t ptr_148; // +0x148
    float f32_170; // +0x170
    uint8_t u8_174; // +0x174

    // vtable[0] @ 0xba705c (104 bytes, 26 instructions)
    // strings: ["GridItemTent"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d8f0) = call_1_1;
            auto call_1_2 = sub_12663d4();
            call_1_1->vfunc_8("GridItemTent", call_1_2, g_data_0xba70c4);
            sub_ba7154();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d8f0));
        }
        return x0;
        // 0xba705c..0xba70c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xba7220 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xba7220..0xba7228: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c9c4 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->ptr_148 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344((this + 328));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc0c9c4..0xc0ca28: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xba7c00 (992 bytes, 248 instructions)
    // strings: ["\\W^"]
    // floats: [2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        this->vfunc_19(1) /* RealObject::vfunc_19 */;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_170);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xba7c7c
        if (s8 <= *(float*)((char*)(x20) + 0x24)) {
            if (((int32_t)(this->u8_174)) == 0) {
                auto call_4_1 = sub_ba7940(this);
                x20 = (int64_t)(call_4_1);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                    *(int64_t*)((call_5_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x620) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                    *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                    *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_5_1);
                }
                sub_ba7fe0(this, /* sret_x8= */ &local_8);
                auto call_6_2 = sub_5e5924((x21 + 8), &local_8);
                x22 = (int64_t)(call_6_2);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_1069570(x21);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
                auto call_15_5 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 0, 0, -1);
                RtWeakPtr_Reset_0x14d9154(sp);
                s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x178))); // 0xba7df0
                *(float*)(&local_8) = (this->f32_18 + s1);
                sub_628058(call_15_5, &local_8, (this->f32_18 + s1), s1);
                x21 = (int64_t)(call_15_5);
                if (x21 != 0) {
                    auto call_16_1 = sub_b97010();
                    x21->vfunc_4(call_16_1);
                } else {
                }
                sub_b97570();
                auto call_18_2 = sub_14ceebc();
                auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v18_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v18_5 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
                auto v18_6 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397) - (((uint64_t)(v18_4) >> 1) * 624)) << 3));
                auto v18_7 = ((v18_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_5)) & 1)))) & 0x9908b0df) ^ v18_6) ^ ((uint64_t)(v18_7) >> 1));
                *(int64_t*)((char*)(call_18_2) + 0x1380) = ((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624));
                auto v18_8 = (((uint64_t)(*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v18_9 = (0x9d2c5680 & ((v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) << 7));
                auto v18_10 = (0xefc60000 & ((v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))) << 15));
                auto v18_11 = (v18_10 ^ (v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))));
                float fv18_12 = ((*(float*)((char*)(x20) + 0x158) - *(float*)((char*)(x20) + 0x154)) * ((((float)((uint64_t)((v18_11 ^ ((uint64_t)(v18_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
                this->f32_170 = (this->f32_170 + (*(float*)((char*)(x20) + 0x154) + fv18_12));
                RtWeakPtr_Reset_0x14d9154(&local_20, (this->f32_170 + (*(float*)((char*)(x20) + 0x154) + fv18_12)), (*(float*)((char*)(x20) + 0x158) - *(float*)((char*)(x20) + 0x154)), *(float*)((char*)(x20) + 0x154), this->f32_170);
            }
        }
        auto call_19_1 = GridItemGravestone_vfunc_29_0x12671cc(this);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0xba7c00..0xba7fe0: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // vtable[44] @ 0xba7bd8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(406990, this->i32_124, 0);
        // 0xba7bd8..0xba7bec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xc0ca28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc0ca28..0xc0ca30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[56] @ 0xba84cc (608 bytes, 152 instructions)
    // strings: ["TentAnimRig","onDestroyAnimCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_174)) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<TentAnimRig>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onDestroyAnimCompleted";
            sub_6fdddc(&local_30, &local_20, sp);
            sub_ba872c(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_13_3);
        }
        this->u8_174 = 1;
        return x0;
        // 0xba84cc..0xba872c: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // vtable[61] @ 0xba7674 (716 bytes, 179 instructions)
    // floats: [2.3283064e-10,0,0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        GridItemGravestone_vfunc_61_0x1266bb0(this);
        sub_1266de4(this, 3);
        this->u8_174 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_ba7940(this);
        auto call_2_2 = sub_14ceebc();
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_5 = *(int64_t*)((char*)(call_2_2) + (((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = *(int64_t*)((char*)(call_2_2) + (((*(int64_t*)((char*)(call_2_2) + 0x1380) + 397) - (((uint64_t)(v2_4) >> 1) * 624)) << 3));
        auto v2_7 = ((v2_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_5)) & 1)))) & 0x9908b0df) ^ v2_6) ^ ((uint64_t)(v2_7) >> 1));
        *(int64_t*)((char*)(call_2_2) + 0x1380) = ((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1) - (((uint64_t)(v2_3) >> 1) * 624));
        auto v2_8 = (((uint64_t)(*(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_9 = (0x9d2c5680 & ((v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3))) << 7));
        auto v2_10 = (0xefc60000 & ((v2_9 ^ (v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)))) << 15));
        auto v2_11 = (v2_10 ^ (v2_9 ^ (v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)))));
        float fv2_12 = ((*(float*)((char*)(call_2_1) + 0x158) - *(float*)((char*)(call_2_1) + 0x154)) * ((((float)((uint64_t)((v2_11 ^ ((uint64_t)(v2_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto call_2_13 = sub_14a4210(0.0f, (*(float*)((char*)(call_2_1) + 0x154) + fv2_12), *(float*)((char*)(call_2_1) + 0x154), 0.0f);
        this->f32_170 = (((TimeMgr*)(x20))->m_curTime + call_2_13);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        *(uint8_t*)((char*)(x20) + 0x249) = 1;
        sub_ba7aa8(this);
        auto vcall_6_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xba4404);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_6_4);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_6_4));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_6_4) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_7_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_7_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_10_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xba7674..0xba7940: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[62] @ 0xba8344 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        if (((int32_t)(this->u8_174)) != 0) {
            local_18 = (int64_t)((local_18 | 128));
        }
        GridItemGravestone_vfunc_62_0x1267934(this, &local_8);
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_ba83d0;
            }
            x0 = (int64_t)(this);
            loc_ba83d0:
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
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0xba8344..0xba84cc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[68] @ 0xba7bd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 19;
        // 0xba7bd0..0xba7bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xba8904 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_147d6e4(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_ba7940(this);
            x0 = (int64_t)((((int32_t)((((int32_t)x20) + 1))) >= ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x17c)))));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xba8904..0xba894c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x629054 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_629054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        auto call_2_1 = sub_1095244(x8, *(int32_t*)((char*)(arg0) + 0x54));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_2_1));
        return call_2_1;
        // 0x629054..0x6290bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x62ef2c (220 bytes, 55 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ef2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0xa0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_62ef94;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x8);
                goto loc_62eff0;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_62eff0:
        return x0;
        loc_62ef94:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_62efdc;
                goto loc_62efec;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_62efdc:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_62efec:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_62eff0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x62ef2c..0x62f008: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7e4fe4 (436 bytes, 109 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e4fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e5154;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_7e5088;
                goto loc_7e5098;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_7e5088:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_7e5098:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_BasicZombieWeights;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7e515c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_7e5120;
                goto loc_7e5130;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_7e5120:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_7e5130:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_7e5154:
        throw_length_error_0x5ac64c(arg0);
        loc_7e515c:
        throw_length_error_0x5ac64c(x21);
        // 0x7e4fe4..0x7e5198: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, g_data_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, g_data_0x9079a4);
            sub_907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x921e8c (580 bytes, 145 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_921e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfd1c(arg0, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_8) & 1) == 0) ? (&local_8 | 4) : x23));
        local_20 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_28 = (int64_t)(call_2_7);
        sub_9220d0(x19, 140, &local_20, /* sret_x8= */ &local_30);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_20);
        local_28 = (int64_t)(g_data_0x1c48058);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        return x19;
        // 0x921e8c..0x9220d0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x9221e8 (1184 bytes, 296 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9221e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(arg0);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            local_38 = (int64_t)((arg1 + 1));
            local_28 = (int64_t)(((char*)(&local_60) + 24));
            x25 = (int64_t)((&local_40 | 1));
            do {
                local_70 = 0;
                local_60 = 0;
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                    local_70 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    *(__int128*)(&local_60) = *(__int128*)(x27);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9225c8;
                    x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_60 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_9222d0;
                        goto loc_9222e0;
                    }
                    auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_8_1);
                    x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_9222d0:
                    memcpy@plt(x24, x23, x22);
                    loc_9222e0:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_11_1 = sub_603560(local_28, (x27 + 24));
                x0 = (int64_t)(call_11_1);
                if (x28 == x26) {
                    x21 = 0;
                    if (x28 != 0) goto loc_922508;
                    goto loc_922548;
                }
                loc_922380: // loop header
                local_48 = 0;
                local_50 = 0;
                local_40 = 0;
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_50 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_40) = *(__int128*)(x28);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9225b8;
                    x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_40 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)(x25);
                        if (x22 != 0) goto loc_9223f4;
                        goto loc_922404;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                    loc_9223f4:
                    auto call_29_1 = memcpy@plt(x24, x23, x22);
                    x0 = (int64_t)(call_29_1);
                    loc_922404:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto v31_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                x8 = (int64_t)(((uint64_t)(local_40) >> 1));
                x9 = (int64_t)(*(uint8_t*)(arg1));
                x21 = (int64_t)((((int32_t)(local_40)) & 1));
                if (x2 == v31_1) {
                    x0 = (int64_t)(((((int32_t)x21) == 0) ? x25 : local_50));
                    x1 = (int64_t)((((((int32_t)x9) & 1) == 0) ? local_38 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if (((int32_t)x21) != 0) goto loc_922498;
                    if (x2 == 0) goto loc_9224ac;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9224e0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9224ac;
                }
                x22 = 0;
                if (((int32_t)x21) == 0) {
                } else {
                    loc_9224d4:
                    auto call_45_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_45_1);
                }
                loc_9224dc:
                if (((int32_t)x22) == 0) {
                    loc_9224e0:
                    x28 = (int64_t)((x28 + 24));
                    if (x28 != x26) goto loc_922380;
                    x21 = 0;
                    if (x28 != 0) goto loc_922508;
                    goto loc_922548;
                }
                x21 = 1;
                if (x28 != 0) {
                    loc_922508:
                    x8 = (int64_t)(local_80);
                    if (x8 != x28) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x28 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_922540;
                    }
                    x0 = (int64_t)(x28);
                    loc_922540:
                    auto call_58_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_58_1);
                }
                loc_922548:
                if (((local_60) & 1) != 0) {
                    auto call_60_1 = operator_delete@plt(local_70);
                    x0 = (int64_t)(call_60_1);
                }
                if (((int32_t)x21) != 0) goto loc_922584;
                x27 = (int64_t)((x27 + 48));
            } while (x27 != local_20);
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_922584:
        return x0;
        do {
            if ((uint64_t)(x22) < (uint64_t)(-16)) {
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                    if (x22 != 0) goto loc_922358;
                    goto loc_922368;
                }
                auto call_18_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
                *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_18_1);
                x25 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
                loc_922358:
                auto call_19_1 = memcpy@plt(x24, x23, x22);
                x0 = (int64_t)(call_19_1);
                loc_922368:
                *(uint8_t*)((char*)(x24) + x22) = 0;
                x22 = 1;
                if (((int32_t)((((int32_t)(local_40)) & 1))) == 0) {
                    goto loc_9224dc;
                }
                goto loc_9224d4;
            }
            throw_length_error_0x5ac64c(sret_x8);
            loc_922498:
            if (x2 != 0) {
                auto call_41_1 = memcmp@plt();
                x0 = (int64_t)(call_41_1);
                if (((int32_t)(x0)) != 0) {
                    x22 = 0;
                    goto loc_9224d4;
                }
            }
            loc_9224ac:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
        } while (((local_60) & 1) != 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_70;
        *(__int128*)(sret_x8) = *(__int128*)(&local_60);
        x22 = 1;
        if (((int32_t)x21) == 0) goto loc_9224dc;
        goto loc_9224d4;
        loc_9225b8:
        throw_length_error_0x5ac64c(&local_40);
        loc_9225c8:
        throw_length_error_0x5ac64c(&local_60);
        // 0x9221e8..0x922688: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 91 basic blocks (5 unwind)
    }

    // helper @ 0xa7b314 (176 bytes, 44 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a7b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_a7b3c4(arg0);
        auto call_0_2 = sub_a7c518((arg0 + 16), arg1);
        x0 = (int64_t)(call_0_2);
        if ((arg0 + 24) != x0) {
            auto call_1_1 = sub_a7aae4(sret_x8, *(int64_t*)((char*)(sret_x8) + 0x8), *(int64_t*)((char*)(x0) + 0x38), *(int64_t*)((char*)(x0) + 0x40));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa7b314..0xa7b3c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xaa0e44 (1264 bytes, 316 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x12 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 > v1_1) {
                x9 = (int64_t)((x12 + (((int64_t)((x28 - x26)) >> 3) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x11 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x9) > (uint64_t)(x11)) goto loc_aa12e4;
                x8 = (int64_t)((((int64_t)((x8 - x26)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                    x11 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x11 == 0) goto loc_aa12c8;
                }
                local_20 = (int64_t)(x11);
                auto call_5_1 = operator_new@plt(((x11 + (x11 << 1)) << 3));
                x0 = (int64_t)(call_5_1);
                loc_aa0f1c: // loop header
                local_28 = (int64_t)(x0);
                x23 = (int64_t)((x0 + (x27 * 24)));
                x24 = (int64_t)((x0 + (x27 * 24)));
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                        } else {
                            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_aa12d4;
                            x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                            if ((uint64_t)(x25) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                                x27 = (int64_t)((x23 + 0x1));
                                if (x25 != 0) goto loc_aa0fa4;
                                goto loc_aa0fb4;
                            }
                            auto call_13_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x25;
                            *(int64_t*)((char*)(x23) + 0x10) = call_13_1;
                            *(int64_t*)(x23) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                            x27 = (int64_t)(call_13_1);
                            loc_aa0fa4:
                            memcpy@plt(x27, x26, x25);
                            loc_aa0fb4:
                            *(uint8_t*)((char*)(x27) + x25) = 0;
                        }
                        x21 = (int64_t)((x21 + 24));
                        x23 = (int64_t)((x23 + 24));
                    } while (arg3 != x21);
                    x26 = (int64_t)(*(int64_t*)(arg0));
                }
                x8 = (int64_t)(x24);
                if (x26 != arg1) {
                    x9 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                        *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                        *(int64_t*)((char*)(x9) - 0x18) = 0;
                        *(int64_t*)((char*)(x9) - 0x10) = 0;
                        *(int64_t*)((char*)(x9) - 0x8) = 0;
                        x8 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x9 - 24));
                    } while (x26 != x9);
                }
                x9 = (int64_t)((local_28 + (local_20 * 24)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x10 != arg1) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x19);
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 0x18));
                    } while (x10 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x21) {
                    x20 = (int64_t)(x19);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        }
                        x19 = (int64_t)(x20);
                    } while (x21 != x19);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x19 = (int64_t)(x24);
                goto loc_aa12a4;
            }
            local_28 = (int64_t)(x12);
            x8 = (int64_t)((((int64_t)((x28 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (x12 > x8) {
                x23 = (int64_t)(x28);
                x27 = (int64_t)((arg2 + (x8 * 24)));
                if (x27 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x27);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_aa12dc;
                            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                                x23 = (int64_t)((x23 + 0x1));
                                if (x24 != 0) goto loc_aa113c;
                                goto loc_aa114c;
                            }
                            auto call_40_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x23) + 0x8) = x24;
                            *(int64_t*)((char*)(x23) + 0x10) = call_40_1;
                            *(int64_t*)(x23) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
                            x23 = (int64_t)(call_40_1);
                            x26 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            loc_aa113c:
                            memcpy@plt(x23, x25, x24);
                            loc_aa114c:
                            *(uint8_t*)((char*)(x23) + x24) = 0;
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                        x27 = (int64_t)((x27 + 24));
                    } while (arg3 != x27);
                }
                if (local_20 < 1) {
                    loc_aa12a4:
                    return x19;
                }
                goto loc_aa1184;
            }
            x23 = (int64_t)(x28);
            loc_aa1184:
            x8 = (int64_t)((x23 - (arg1 + ((local_28 + (local_28 << 1)) << 3))));
            x9 = (int64_t)((x23 - ((local_28 + (local_28 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x28)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x9 = (int64_t)((x9 + 0x18));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while ((uint64_t)(x9) < (uint64_t)(x28));
            }
            if (x8 != 0) {
                x24 = 0;
                x25 = (int64_t)(((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 0xffffffffffffffe8));
                x26 = (int64_t)(((x26 + ((x27 + (((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab)) * 24)) - 24));
                do {
                    x8 = (int64_t)((x23 + x24));
                    x20 = (int64_t)(((x23 + x24) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(uint8_t*)((char*)(x8) - 0x17) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x26 + x24)) + 0x10);
                    *(__int128*)(x20) = *(__int128*)((x26 + x24));
                    *(int64_t*)((x26 + x24)) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x8) = 0;
                    *(int64_t*)((char*)((x26 + x24)) + 0x10) = 0;
                    x24 = (int64_t)((x24 - 24));
                } while (x25 != x24);
            }
            if (arg2 != arg3) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v59_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v59_1);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg3 != x21);
            }
        }
        goto loc_aa12a4;
        loc_aa12c8:
        local_20 = 0;
        x0 = 0;
        goto loc_aa0f1c;
        loc_aa12d4:
        throw_length_error_0x5ac64c(x23);
        loc_aa12dc:
        throw_length_error_0x5ac64c(x23);
        loc_aa12e4:
        throw_length_error_0x5ac8b8(arg0);
        // 0xaa0e44..0xaa1334: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 74 basic blocks (1 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb97010 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b97010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d278));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d278) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bdb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xdb8) = call_2_1;
                auto call_2_2 = sub_c36fe4();
                call_2_1->vfunc_8("ZombieBasic", call_2_2, g_data_0xb53310);
                sub_b53368();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieLostCityBasic", x2, g_data_0xb970c4);
            sub_b9711c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d278));
        }
        return x0;
        // 0xb97010..0xb970c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb9711c (580 bytes, 145 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9711c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieLostCityBasic";
                x0->vfunc_5(&sso_18, g_data_0xb97368, 1104, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x21) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_b97010();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        std::string sso_0 = "ZS_LCB_Tent";
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_0 = 22;
        local_10 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 11);
        auto call_6_4 = sub_ac7638(call_6_2, 16, &local_18);
        x0 = (int64_t)(call_6_4);
        if (((local_b0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb9711c..0xb97360: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xb97570 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b97570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c3d428(arg0, 16, 0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onTentPlayed";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b976d8(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb97570..0xb976d8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xb976d8 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b976d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b97864;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b977b4;
                goto loc_b977c4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b977b4:
            memcpy@plt(x23, x22, x21);
            loc_b977c4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_b97864:
        throw_length_error_0x5ac64c();
        // 0xb976d8..0xb978b4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xba6b2c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba6b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTentProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xba6bf8, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba6b2c..0xba6bf0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba7154 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba7154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTent";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xba7228, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba7154..0xba7220: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xba7940 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba7940(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemTentProps>((void*)(x19));
        }
        return x19;
        // 0xba7940..0xba7a9c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xba7aa8 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba7aa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_126767c(this);
        this->i32_144 = ((int32_t)(call_0_1));
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        auto call_4_2 = sub_1496360();
        auto vcall_4_3 = x20->vfunc_4(call_4_2);
        ((RtObject*)(((((vcall_4_3) & 1) != 0) ? x20 : 0)))->vfunc_32(this->i32_144, 0);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xba7aa8..0xba7bd0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xba7fe0 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba7fe0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        local_78 = 0;
        auto call_0_1 = sub_ba7940();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x160));
        x28 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x168));
        if (x20 != x28) {
            x19 = (int64_t)(&vtable_BasicZombieWeights);
            x26 = (int64_t)(((char*)(&local_38) + 32));
            x27 = (int64_t)((&local_20 | 1));
            do {
                sub_7e4fe4(&local_38, x20);
                local_20 = 0;
                local_30 = 0;
                if (((local_58) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x26);
                } else {
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ba81ec;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_ba80dc;
                        goto loc_ba80ec;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_ba80dc:
                    memcpy@plt(x23, x22, x21);
                    loc_ba80ec:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                sub_5c8888(&local_78, &local_20, local_70);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_58) & 1) != 0) {
                    operator_delete@plt(local_68);
                }
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
                Sexy_RtObject_vfunc_2_0x163b344(&local_38);
                x20 = (int64_t)((x20 + 64));
            } while (x28 != x20);
        }
        auto call_18_1 = sub_5c8bd0(&local_78);
        x0 = (int64_t)(call_18_1);
        if (((int32_t)(local_a0)) != 0) {
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
        }
        local_98 = 0;
        if (x19 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_78);
                goto loc_ba81b0;
            }
            x0 = (int64_t)(x19);
            loc_ba81b0:
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        loc_ba81ec:
        throw_length_error_0x5ac64c(&local_20);
        // 0xba7fe0..0xba82e4: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // helper @ 0xba872c (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba872c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x24a) = 1;
        local_8 = 0;
        local_18 = 0;
        local_8 = 6;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ba88b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ba8804;
                goto loc_ba8814;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ba8804:
            memcpy@plt(x23, x22, x21);
            loc_ba8814:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_ba88b4:
        throw_length_error_0x5ac64c();
        // 0xba872c..0xba8904: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xba8a80 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba8a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TentAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xba8b50, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xba8a80..0xba8b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc3c17c (244 bytes, 61 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x76))) != 0));
        return ((int32_t)x19);
        // 0xc3c17c..0xc3c270: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc3c38c (300 bytes, 75 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
            sub_c58bf4((x20 + 244), 0, &local_10, (x20 + 8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))), /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14d91c8((arg0 + 1088), &local_8);
            auto call_5_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_7);
        }
        return x0;
        // 0xc3c38c..0xc3c4b8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0xc3cde0 (800 bytes, 200 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3cde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_c3ce58;
            }
        }
        x20 = 0;
        loc_c3ce58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_5d8abc((arg0 + 168));
        x22 = (int64_t)((arg0 + 168));
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x21);
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(x22, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_10_4 = sub_1069ac4(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_10_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x22, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(call_10_4, &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
        auto call_10_14 = sub_5ac2b0((x20 + 244), 0, &local_10, (x20 + 8), 1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_8dd940(call_10_4, (call_10_14 + 256));
        sub_8dd980(call_10_4);
        sub_9e08ac(call_10_4, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))) == 1));
        call_10_4->vfunc_50(*(int32_t*)((char*)(x20) + 0xf0));
        auto call_10_20 = sub_c3e8f0(arg0);
        *(float*)((char*)(arg0) + 0x198) = call_10_20;
        ZombieAnimRig* props_10_21 = Zombie_GetAnimRig_0x6de754(arg0);
        arg0->vfunc_118();
        sub_8ddaa4(props_10_21);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_9dbcdc(call_10_4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_10_31 = sub_c3d144(arg0);
        x0 = (int64_t)(call_10_31);
        return x0;
        // 0xc3cde0..0xc3d100: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (10 unwind)
    }

    // helper @ 0x1069570 (132 bytes, 33 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_9572e8(*(int64_t*)(0x2593760), (arg0 + 176));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 176));
        x21 = 0x2593760;
        if (((call_0_1) & 1) == 0) {
            sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x20);
        }
        auto call_2_1 = sub_9572e8(*(int64_t*)(x21), (arg0 + 200));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 200));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x19);
        // 0x1069570..0x10695f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1265c10 (104 bytes, 26 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1265c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258e390) = call_1_1;
            auto call_1_2 = sub_76c644();
            call_1_1->vfunc_8("GridItemGravestonePropertySheet", call_1_2, g_data_0x1265ce0);
            sub_1265d20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e390));
        }
        return x0;
        // 0x1265c10..0x1265c78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1266de4 (512 bytes, 128 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) != ((int32_t)(x20))) {
            if ((uint64_t)(((int32_t)x20)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1c2bc98
                    case 0: case 4: goto loc_1266e24;
                    case 1: goto loc_1266e2c;
                    case 2: goto loc_1266f24;
                    case 3: goto loc_1266f98;
                    case 5: goto loc_1266f54;
                    default: goto loc_1266fd0;
                }
                loc_1266e24:
                x8 = (int64_t)(*(int64_t*)(arg0));
                loc_1266f08:
                auto vcall_5_1 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
                x0 = (int64_t)(vcall_5_1);
                loc_1266f8c:
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4));
                loc_1266fcc:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
            }
            loc_1266fd0:
            *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)x20);
            *(int32_t*)((char*)(arg0) + 0x160) = 0;
        }
        return x0;
        loc_1266e2c:
        auto call_4_1 = sub_14ceebc();
        auto v4_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_4 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624)) << 3));
        auto v4_5 = *(int64_t*)((char*)(call_4_1) + (((*(int64_t*)((char*)(call_4_1) + 0x1380) + 397) - (((uint64_t)(v4_3) >> 1) * 624)) << 3));
        auto v4_6 = ((v4_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_4)) & 1)))) & 0x9908b0df) ^ v4_5) ^ ((uint64_t)(v4_6) >> 1));
        *(int64_t*)((char*)(call_4_1) + 0x1380) = ((*(int64_t*)((char*)(call_4_1) + 0x1380) + 1) - (((uint64_t)(v4_2) >> 1) * 624));
        auto v4_7 = (((uint64_t)(*(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_8 = (0x9d2c5680 & ((v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3))) << 7));
        auto v4_9 = (0xefc60000 & ((v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))) << 15));
        auto v4_10 = (v4_9 ^ (v4_8 ^ (v4_7 ^ *(int64_t*)((char*)(call_4_1) + (*(int64_t*)((char*)(call_4_1) + 0x1380) << 3)))));
        *(float*)((char*)(arg0) + 0x164) = (((((float)((uint64_t)((v4_10 ^ ((uint64_t)(v4_10) >> 18))))) * 2.3283064e-10f) * 0.5f) + 0.0f);
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1266f08;
        loc_1266f24:
        *(int32_t*)((char*)(arg0) + 0x164) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
        auto vcall_6_1 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_6_1);
        loc_1266fc4:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb));
        goto loc_1266fcc;
        loc_1266f54:
        sub_13eef00((arg0 + 328), arg0, 3, 1);
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x168)));
        auto vcall_7_2 = arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_7_2);
        goto loc_1266f8c;
        loc_1266f98:
        sub_126742c(arg0, 1000.0f);
        auto vcall_9_2 = arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        x0 = (int64_t)(vcall_9_2);
        goto loc_1266fc4;
        // 0x1266de4..0x1266fe4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x126742c (584 bytes, 146 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126742c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12674d4;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12674d4;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12674d8;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_1267550:
        s0 = (float)(0.0f);
        loc_12675d4:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_12674d4:
        x21 = 0;
        loc_12674d8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0x1267590
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x126759c
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_12675d4;
        // 0x126742c..0x1267674: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x126767c (48 bytes, 12 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = (*(float*)((char*)(arg0) + 0x118) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c)))))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - ((int32_t)(((int32_t)((fv0_1 / *(float*)((char*)(arg0) + 0x11c)))))));
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - 1))) < ((int32_t)(v0_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - 1))) : ((int32_t)(v0_2)));
        return v0_3;
        // 0x126767c..0x12676ac: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137809c (744 bytes, 186 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137809c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        x22 = (int64_t)(call_0_3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_1366ec8((*(int64_t*)((char*)(x22) + 0xb8) + (*(int32_t*)((char*)(arg0) + 0x10) * 40)), call_11_1);
        if (((call_11_2) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x21 = (int64_t)(call_13_1);
            }
            auto call_14_1 = sub_5e5924((x21 + 8), (x22 + 208));
            x22 = (int64_t)(call_14_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_17_5 = sub_5ab660(&local_10, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_17_5)))) & 1) == 0) goto loc_13782a4;
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        auto call_19_1 = sub_14d90ec(sret_x8, arg1);
        x0 = (int64_t)(call_19_1);
        loc_13782c0:
        return x0;
        loc_13782a4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_20_3);
        goto loc_13782c0;
        // 0x137809c..0x1378384: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (9 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1405b10 (656 bytes, 164 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1405bc0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_1377d88();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1405c84;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1405bc0;
        }
        x19 = 0;
        loc_1405d08:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1405c84:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = sub_1377d88();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_1405d08;
        // 0x1405b10..0x1405da0: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x1496360 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595e90) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("GravestoneAnimRig", call_1_2, g_data_0x1496430);
            sub_1496488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        }
        return x0;
        // 0x1496360..0x14963c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1496488 (196 bytes, 49 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1496554, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1496488..0x149654c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x24075e8) ---
    //   [0] 0xba705c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xba7220  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  inherited, implemented by GridItemGravestone; introduced by Sexy::RtObject
    //   [3] 0xc0c9c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1266af8  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x1266fe4  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1267c24  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [21] 0x804e58  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x1267bfc  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xba7c00  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x804e68  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xba7bd8  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0xc0ca28  own implementation (rendered above); introduced by GridItem
    //   [55] 0x1267098  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [56] 0xba84cc  own implementation (rendered above); introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xba7674  own implementation (rendered above); introduced by GridItem
    //   [62] 0xba8344  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [66] 0x804eb8  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0xba7bd0  own implementation (rendered above); introduced by GridItemGravestone
    //   [69] 0xba8904  own implementation (rendered above); introduced by GridItemGravestone
};
