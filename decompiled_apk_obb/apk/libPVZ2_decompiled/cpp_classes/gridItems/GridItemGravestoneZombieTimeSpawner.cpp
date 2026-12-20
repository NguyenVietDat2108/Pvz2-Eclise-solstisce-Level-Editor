// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestoneZombieTimeSpawner | VTable: 0x24d65b0 (70 virtual slots) | type_info 0x24d6a10
// C++ name: GridItemGravestoneZombieTimeSpawner
// Inheritance (RTTI primary bases): GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24d67f0 (offset_to_top -16, 4 slots): 0x14403c0, 0x144041c, 0x628260, 0x1267be8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestoneZombieTimeSpawner : public GridItemGravestone {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_20; // +0x20
    float f32_118; // +0x118
    int32_t i32_144; // +0x144
    int64_t ptr_148; // +0x148
    float f32_170; // +0x170
    float f32_174; // +0x174

    // vtable[0] @ 0x143ccac (104 bytes, 26 instructions)
    // strings: ["GridItemGravestoneZombieTimeSpawner"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594a38) = call_1_1;
            auto call_1_2 = sub_12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawner", call_1_2, g_data_0x143cd14);
            sub_143cda4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        }
        return x0;
        // 0x143ccac..0x143cd14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143ce8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143ce8c..0x143ce94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144035c (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->ptr_148 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344((this + 328));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x144035c..0x14403c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x143d74c (1952 bytes, 488 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"]
    // floats: [-1,2.3283064e-10,0,0.5,-0.5,2.3283064e-10,0,2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        GridItemGravestone_vfunc_29_0x12671cc(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x25d))) != 0) {
            loc_143d868: // loop header
            return x0;
        }
        auto call_11_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_11_1);
        x21 = 0x2593760;
        if (x0 != 0) {
            sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
            auto call_12_2 = sub_8d6034();
            x0 = (int64_t)(call_12_2);
        }
        if ((((int32_t)x0) & 1) != 0) goto loc_143d868;
        x27 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x9a8)) + 0xe0))) != 5) goto loc_143d868;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s10 = (float)(this->f32_170);
        if (x21 == 0) {
            auto call_16_1 = operator_new@plt(104);
            auto call_16_2 = memset@plt(call_16_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
            *(int64_t*)(call_16_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_16_2);
            x21 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv(s10, -1.0f); // 0x143d934
        x24 = 0xefc60000;
        x25 = 0x9d2c5680;
        x26 = 0x9908b0df;
        s8 = (float)(-1.0f);
        s9 = (float)(*(float*)((char*)(x21) + 0x24));
        if (s10 == s8) {
            auto call_18_1 = sub_143ea84(this);
            s10 = (float)(simd_scvtf(*(float*)((char*)(call_18_1) + 0x154))); // 0x143d950
            s11 = (float)(simd_scvtf(*(float*)((char*)(call_18_1) + 0x158))); // 0x143d954
            auto call_18_2 = sub_14ceebc(*(float*)((char*)(call_18_1) + 0x154), *(float*)((char*)(call_18_1) + 0x158));
            auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_5 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
            auto v18_6 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397) - (((uint64_t)(v18_4) >> 1) * 624)) << 3));
            auto v18_7 = ((v18_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_5)) & 1)))) & x26) ^ v18_6) ^ ((uint64_t)(v18_7) >> 1));
            *(int64_t*)((char*)(call_18_2) + 0x1380) = ((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624));
            auto v18_8 = (((uint64_t)(*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v18_9 = (x25 & ((v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) << 7));
            auto v18_10 = (x24 & ((v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))) << 15));
            auto v18_11 = (v18_10 ^ (v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))));
            float fv18_12 = ((s11 - s10) * ((((float)((uint64_t)((v18_11 ^ ((uint64_t)(v18_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            this->f32_170 = (s9 + (fv18_12 + s10));
            *(float*)((char*)(x20) + 0x258) = (s9 + (fv18_12 + s10));
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            s9 = (float)((s9 + (fv18_12 + s10)));
            if (x21 == 0) {
                auto call_19_1 = operator_new@plt(104);
                memset@plt(call_19_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_19_1;
                *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_19_1);
            }
            auto call_20_1 = sub_14a4210(-0.5f, 0.5f, ((s9 - *(float*)((char*)(x21) + 0x24)) * 0.5f));
            *(float*)((char*)(x20) + 0x254) = (call_20_1 + (*(float*)((char*)(x21) + 0x24) + ((s9 - *(float*)((char*)(x21) + 0x24)) * 0.5f)));
            x0 = (int64_t)(call_20_1);
            goto loc_143dc04;
        }
        nzcv = arm64_fcmp_nzcv(s9, s10); // 0x143da84
        if (s9 >= s10) {
            sub_143d61c(this, /* sret_x8= */ &local_38);
            auto call_22_2 = sub_aae9f0(*(int64_t*)((char*)(x27) + 0x9a8), &local_38, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            local_8 = (int64_t)(this->ptr_18);
            call_22_2->vfunc_57(&local_8, 1);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x21 == 0) {
                auto call_23_1 = operator_new@plt(104);
                memset@plt(call_23_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_23_1;
                *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_23_1);
            }
            auto call_24_1 = sub_143ea84(this);
            s10 = (float)(simd_scvtf(*(float*)((char*)(call_24_1) + 0x15c))); // 0x143db30
            s11 = (float)(simd_scvtf(*(float*)((char*)(call_24_1) + 0x160))); // 0x143db34
            auto call_24_2 = sub_14ceebc(*(float*)((char*)(call_24_1) + 0x15c), *(float*)((char*)(call_24_1) + 0x160));
            auto v24_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v24_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v24_5 = *(int64_t*)((char*)(call_24_2) + (((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1) - (((uint64_t)(v24_3) >> 1) * 624)) << 3));
            auto v24_6 = *(int64_t*)((char*)(call_24_2) + (((*(int64_t*)((char*)(call_24_2) + 0x1380) + 397) - (((uint64_t)(v24_4) >> 1) * 624)) << 3));
            auto v24_7 = ((v24_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v24_5)) & 1)))) & x26) ^ v24_6) ^ ((uint64_t)(v24_7) >> 1));
            *(int64_t*)((char*)(call_24_2) + 0x1380) = ((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1) - (((uint64_t)(v24_3) >> 1) * 624));
            auto v24_8 = (((uint64_t)(*(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v24_9 = (x25 & ((v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3))) << 7));
            auto v24_10 = (x24 & ((v24_9 ^ (v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)))) << 15));
            auto v24_11 = (v24_10 ^ (v24_9 ^ (v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)))));
            float fv24_12 = ((s11 - s10) * ((((float)((uint64_t)((v24_11 ^ ((uint64_t)(v24_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            this->f32_170 = (*(float*)((char*)(x21) + 0x24) + (fv24_12 + s10));
            x0 = (int64_t)(call_24_2);
        }
        loc_143dc04:
        nzcv = arm64_fcmp_nzcv(this->f32_174, s8); // 0x143dc08
        s9 = (float)(this->f32_174);
        if (s9 == s8) {
            auto call_26_1 = sub_143ea84(this);
            s8 = (float)(simd_scvtf(*(float*)((char*)(call_26_1) + 0x164))); // 0x143dc20
            s9 = (float)(simd_scvtf(*(float*)((char*)(call_26_1) + 0x168))); // 0x143dc24
            auto call_26_2 = sub_14ceebc(*(float*)((char*)(call_26_1) + 0x164), *(float*)((char*)(call_26_1) + 0x168));
            auto v26_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v26_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_26_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v26_5 = *(int64_t*)((char*)(call_26_2) + (((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1) - (((uint64_t)(v26_3) >> 1) * 624)) << 3));
            auto v26_6 = *(int64_t*)((char*)(call_26_2) + (((*(int64_t*)((char*)(call_26_2) + 0x1380) + 397) - (((uint64_t)(v26_4) >> 1) * 624)) << 3));
            auto v26_7 = ((v26_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v26_5)) & 1)))) & x26) ^ v26_6) ^ ((uint64_t)(v26_7) >> 1));
            *(int64_t*)((char*)(call_26_2) + 0x1380) = ((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1) - (((uint64_t)(v26_3) >> 1) * 624));
            auto v26_8 = (((uint64_t)(*(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v26_9 = (x25 & ((v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3))) << 7));
            auto v26_10 = (x24 & ((v26_9 ^ (v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)))) << 15));
            auto v26_11 = (v26_10 ^ (v26_9 ^ (v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)))));
            float fv26_12 = ((s9 - s8) * ((((float)((uint64_t)((v26_11 ^ ((uint64_t)(v26_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            x0 = (int64_t)(call_26_2);
            x21 = (int64_t)(((int32_t)((fv26_12 + s8))));
            if (((int32_t)(x21)) < 1) goto loc_143d868;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x20 == 0) {
                auto call_28_1 = operator_new@plt(104);
                auto call_28_2 = memset@plt(call_28_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_28_1;
                *(int64_t*)(call_28_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_28_2);
                x20 = (int64_t)(call_28_1);
            }
            this->f32_174 = (*(float*)((char*)(x20) + 0x24) + ((float)((int32_t)x21)));
            goto loc_143d868;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x21 == 0) {
            auto call_31_1 = operator_new@plt(104);
            auto call_31_2 = memset@plt(call_31_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_31_1;
            *(int64_t*)(call_31_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_31_2);
            x21 = (int64_t)(call_31_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), s9); // 0x143dd78
        if (*(float*)((char*)(x21) + 0x24) < s9) goto loc_143d868;
        sub_143e34c(this, -1);
        sub_143e34c(this, 0);
        sub_143e34c(this, 1);
        sub_12676ac(this, 3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onDeathAnimFinished";
        sub_6fdddc(&local_40, &local_28, &sso_8);
        sub_143e5ec(x20, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_37_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_37_2);
        goto loc_143d868;
        // 0x143d74c..0x143deec: 488 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // vtable[61] @ 0x143d2fc (800 bytes, 200 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_143d61c(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_1069570(x20);
        GridItemGravestone_vfunc_61_0x1266bb0(this);
        auto call_4_4 = sub_812988();
        auto call_4_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_4);
        sub_813308(call_4_5, this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 224));
        auto call_16_4 = sub_5ac2b0((x21 + 244), 0, &local_10, (x21 + 8), 1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(int32_t*)((char*)(call_16_4) + 0x84));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 518) != 0) {
                *(int32_t*)((char*)(x20) + 0x250) = ((int32_t)x8);
            }
        }
        x20->vfunc_32(this->i32_144, 0);
        auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_19_2);
        return x0;
        // 0x143d2fc..0x143d61c: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // vtable[62] @ 0x143e800 (636 bytes, 159 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = GridItemGravestone_vfunc_62_0x1267934(this);
        nzcv = arm64_fcmp_nzcv(this->f32_118, 0.0f); // 0x143e834
        x0 = (int64_t)(call_0_1);
        if (this->f32_118 <= 0.0f) {
            this->i32_118 = 0x3f800000;
            x20 = (int64_t)RtWeakPtr_Resolve((this + 312));
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
            }
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x25d))) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onDeathAnimFinished";
                sub_6fdddc(&local_30, &local_20, sp);
                sub_143e5ec(x20, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        // 0x143e800..0x143ea7c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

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

    // helper @ 0x8050d4 (276 bytes, 69 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8050d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = sub_1265c10();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0x8050d4..0x8051e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x812988 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25718b8) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("GravestoneSubSystem", call_1_2, g_data_0x812a58);
            sub_812ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718b8));
        }
        return x0;
        // 0x812988..0x8129f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x812ab4 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneSubSystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x812b84, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x812ab4..0x812b7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x813308 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_813308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x10) = 1;
            auto call_1_1 = sub_ce4d8c();
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x812fac);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            local_40 = (int64_t)(g_data_0x814b5c);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x3e0));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_1_1) + 0x3e0)) + 0x248));
            x10 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            if (*(int64_t*)((char*)(x8) + 0x248) != *(int64_t*)((char*)(x8) + 0x250)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
                *(int64_t*)(x9) = x10;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_40;
                *(int64_t*)((char*)(x8) + 0x248) = (*(int64_t*)((char*)(x8) + 0x248) + 48);
            } else {
                sub_5f5c04((x8 + 576), &local_18);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        } else {
            sub_814bd4((arg0 + 24), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x813308..0x8134a0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x814bd4 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_814d40;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_814c80;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_814c80:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_814c8c: // loop header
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
                goto loc_814ce0;
            }
            x24 = (int64_t)(x23);
            loc_814ce0:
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
        loc_814d40:
        x19 = 0;
        goto loc_814c8c;
        // 0x814bd4..0x814dc4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8cf554 (196 bytes, 49 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cf554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8cf620, 5112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8cf554..0x8cf618: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8d6034 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x40);
        // 0x8d6034..0x8d603c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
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

    // helper @ 0x12676ac (648 bytes, 162 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12676ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_8050d4(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_1) + 0x108));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12676fc;
            goto loc_126787c;
        }
        if (*(int64_t*)((char*)(x20) + 0x110) != 0) {
            loc_12676fc:
            auto call_4_1 = sub_ce4d8c();
            auto call_4_2 = sub_1230edc();
            auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
            x22 = (int64_t)(call_4_3);
            x23 = (int64_t)((x20 + 264));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e3a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12678b4;
            loc_126772c: // loop header
            sub_105cef0(x23, /* sret_x8= */ &local_18);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_123251c(x22, x23, 0);
            *(float*)(&local_18) = (*(float*)((char*)(arg0) + 0x18) + 0.0f);
            *(float*)(&local_20) = (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8));
            sub_ac46dc(x22, &local_18, -1, (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8)), *(float*)((char*)(arg0) + 0x20), 0.0f, *(float*)(&g_data_0x258e3a8));
            sub_12325f8(x22, 1);
            auto vcall_9_6 = arg0->vfunc_44();
            *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)((((int32_t)(vcall_9_6)) + 1)));
            if (((int32_t)x21) != 0) {
                sub_14d5764("animation%d", (((int32_t)x21) + 1), /* sret_x8= */ sp);
                sub_1232824(x22, sp, 0);
            } else {
                std::string sso_0 = "animation";
                sub_1232824(x22, sp, 0);
            }
        }
        loc_126787c:
        auto call_14_1 = sub_10b0608(arg0, (x20 + 288), 0.0f);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_12678b4:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x258e3a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_126772c;
        *(int32_t*)(&g_data_0x258e3a8) = 0x420c0000;
        __cxa_guard_release@plt(g_data_0x258e3a0);
        goto loc_126772c;
        // 0x12676ac..0x1267934: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x130d164 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(__int128*)((char*)(arg0) + 0x38) = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130d22c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_130d204;
                goto loc_130d214;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x21;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_130d204:
            auto call_7_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_130d214:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_130d22c:
        throw_length_error_0x5ac64c(arg0);
        // 0x130d164..0x130d25c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d46c (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        goto loc_130d4f8;
        // 0x130d46c..0x130d53c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x130d610 (860 bytes, 215 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x24 != 0) {
            x26 = (int64_t)((x24 - 1));
            x28 = (int64_t)(((x24 - 1) & x24));
            if ((x26 & x24) == 0) goto loc_130d69c;
            x25 = (int64_t)(x20);
            if ((uint64_t)(x25) < (uint64_t)(x24)) goto loc_130d6a0;
            x25 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x24)) * x24)));
            goto loc_130d6a0;
        }
        loc_130d780:
        sub_130e0bc(arg0, x20, g_data_0x1c34330, &local_8, sp, /* sret_x8= */ &local_10);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x24 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x24)))), s1); // 0x130d7bc
            if ((s0 * ((float)((uint64_t)(x24)))) >= s1) goto loc_130d830;
        }
        x8 = (int64_t)((x24 << 1));
        if ((uint64_t)(x24) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x24 - 1) & x24) != 0));
        } else {
            x9 = 1;
        }
        auto v31_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_130e1d8(arg0, v31_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x24) != 0) {
            if ((uint64_t)(x20) >= (uint64_t)(x24)) goto loc_130d828;
            x25 = (int64_t)(x20);
            goto loc_130d830;
        }
        x25 = (int64_t)((x8 & x20));
        loc_130d830:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)));
        if (x8 != 0) {
            *(int64_t*)(local_10) = *(int64_t*)(x8);
            *(int64_t*)(x8) = local_10;
        } else {
            *(int64_t*)(local_10) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = local_10;
            *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(*(int64_t*)(local_10));
            if (*(int64_t*)(x8) != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                x10 = (int64_t)((x24 - 1));
                if ((x10 & x24) != 0) {
                    if ((uint64_t)(x9) < (uint64_t)(x24)) goto loc_130d8a8;
                    x9 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x24)) * x24)));
                    goto loc_130d8a8;
                }
                x9 = (int64_t)((x9 & x10));
                loc_130d8a8:
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x9 << 3)) = x8;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        local_10 = 0;
        loc_130d8c4:
        return (x27 + 40);
        loc_130d69c:
        x25 = (int64_t)((x26 & x20));
        loc_130d6a0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)));
        if (x8 != 0) {
            x27 = (int64_t)(*(int64_t*)(x8));
            if (x27 != 0) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v8_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != x20) {
                        if (x28 != 0) {
                            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_130d700;
                            if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x25) goto loc_130d708;
                            goto loc_130d780;
                        }
                        x8 = (int64_t)((x8 & x26));
                        loc_130d700:
                        if (x8 != x25) goto loc_130d780;
                    }
                    loc_130d708:
                    auto v16_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1) : *(int64_t*)((char*)((x27 + 0x10)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1));
                    x9 = (int64_t)((x27 + 0x10));
                    x10 = (int64_t)(*(uint8_t*)((x27 + 0x10)));
                    if (v16_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x20) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x21 == 0) goto loc_130d8c4;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + x9)) + 0x11))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_130d778;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_130d8c4;
                        }
                        if (x21 == 0) goto loc_130d8c4;
                        auto call_24_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_24_1)) == 0) goto loc_130d8c4;
                    }
                    loc_130d778:
                    x27 = (int64_t)(*(int64_t*)(x27));
                } while (x27 != 0);
            }
        }
        goto loc_130d780;
        loc_130d828:
        x25 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x24)) * x24)));
        goto loc_130d830;
        // 0x130d610..0x130d96c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x130d96c (532 bytes, 133 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        if (x22 != 0) {
            x8 = (int64_t)((x22 - 1));
            x9 = (int64_t)(((x22 - 1) & x22));
            if ((x8 & x22) == 0) goto loc_130d9bc;
            x24 = (int64_t)(x23);
            if ((uint64_t)(x22) > (uint64_t)(x24)) goto loc_130d9c0;
            x24 = (int64_t)((x23 - (((uint64_t)(x23) / (uint64_t)(x22)) * x22)));
            goto loc_130d9c0;
        }
        loc_130da20:
        auto call_17_1 = operator_new@plt(32);
        *(int32_t*)((char*)(call_17_1) + 0x10) = ((int32_t)x21);
        RtWeakPtr_InitNull_0x14d90dc((call_17_1 + 24));
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = x23;
        x20 = (int64_t)(call_17_1);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x22 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x22)))), s1); // 0x130da5c
            if ((s0 * ((float)((uint64_t)(x22)))) >= s1) goto loc_130dad0;
        }
        x8 = (int64_t)((x22 << 1));
        if ((uint64_t)(x22) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x22 - 1) & x22) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_130e558(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x22) != 0) {
            if ((uint64_t)(x22) <= (uint64_t)(x23)) goto loc_130dac8;
            x24 = (int64_t)(x23);
            goto loc_130dad0;
        }
        x24 = (int64_t)((x8 & x23));
        loc_130dad0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x24 << 3)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            *(int64_t*)(x20) = *(int64_t*)(x8);
        } else {
            *(int64_t*)(x20) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = x20;
            *(int64_t*)((char*)(x9) + (x24 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_130db38;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)((x22 - 1));
            if ((x9 & x22) != 0) {
                if ((uint64_t)(x8) < (uint64_t)(x22)) goto loc_130db2c;
                x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x22)) * x22)));
                goto loc_130db2c;
            }
            x8 = (int64_t)((x8 & x9));
            loc_130db2c:
            x8 = (int64_t)((*(int64_t*)(arg0) + (x8 << 3)));
        }
        *(int64_t*)(x8) = x20;
        loc_130db38:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        loc_130db44:
        return (x20 + 24);
        loc_130d9bc:
        x24 = (int64_t)((x8 & x23));
        loc_130d9c0:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x24 << 3)));
        if (x10 != 0) {
            x20 = (int64_t)(*(int64_t*)(x10));
            if (x20 != 0) {
                do {
                    x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x10 != x23) {
                        if (x9 != 0) {
                            if ((uint64_t)(x10) < (uint64_t)(x22)) goto loc_130da04;
                            if ((x10 - (((uint64_t)(x10) / (uint64_t)(x22)) * x22)) == x24) goto loc_130da0c;
                            goto loc_130da20;
                        }
                        x10 = (int64_t)((x10 & x8));
                        loc_130da04:
                        if (x10 != x24) goto loc_130da20;
                    }
                    loc_130da0c:
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) == ((int32_t)x21)) goto loc_130db44;
                    x20 = (int64_t)(*(int64_t*)(x20));
                } while (x20 != 0);
            }
        }
        goto loc_130da20;
        loc_130dac8:
        x24 = (int64_t)((x23 - (((uint64_t)(x23) / (uint64_t)(x22)) * x22)));
        goto loc_130dad0;
        // 0x130d96c..0x130db80: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130dbe0 (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130dbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = arg1->vfunc_0();
        auto call_0_2 = sub_163a150(vcall_0_1, 1);
        auto call_0_3 = sub_5c97c0((call_0_2 + 472), arg3);
        x0 = (int64_t)(call_0_3);
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((call_0_2 + 480) != x0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        } else {
            x23 = 0;
        }
        auto call_3_1 = sub_130dc88(arg0, arg1, x23);
        sub_1426f34(*(int32_t*)((char*)(arg3) + 0x18), ((float)((int32_t)x22)), call_3_1, *(float*)((char*)(arg3) + 0x1c), *(float*)((char*)(arg3) + 0x20));
        return sub_130dda0(arg0, arg1, x23);
        // 0x130dbe0..0x130dc88: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x130df04 (440 bytes, 110 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x25 = (int64_t)((x24 - 1));
            x26 = (int64_t)(((x24 - 1) & x24));
            if ((x25 & x24) != 0) {
                x27 = (int64_t)(x19);
                if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_130df8c;
                x27 = (int64_t)((x19 - (((uint64_t)(x19) / (uint64_t)(x24)) * x24)));
                goto loc_130df8c;
            }
            x27 = (int64_t)((x25 & x19));
            loc_130df8c:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x27 << 3)));
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)(x8));
                if (x20 == 0) goto loc_130e080;
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v7_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                loc_130dfbc: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 == x19) {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1) : *(int64_t*)((char*)((x20 + 0x10)) + 0x8));
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x10)));
                    if (v9_1 != x21) goto loc_130e058;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x20) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) != 0) goto loc_130e064;
                    if (x21 == 0) goto loc_130e080;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_130e058;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_130e080;
                }
                if (x26 != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_130e050;
                    if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_130e058;
                    goto loc_130e07c;
                }
                x8 = (int64_t)((x8 & x25));
                loc_130e050:
                if (x8 == x27) {
                    loc_130e058: // loop header
                    x20 = (int64_t)(*(int64_t*)(x20));
                    if (x20 != 0) goto loc_130dfbc;
                    goto loc_130e080;
                }
            }
        }
        loc_130e07c:
        x20 = 0;
        loc_130e080:
        return x20;
        loc_130e064:
        if (x21 != 0) {
            auto call_25_1 = memcmp@plt(x0, x22, x21);
            if (((int32_t)(call_25_1)) != 0) goto loc_130e058;
        }
        goto loc_130e080;
        // 0x130df04..0x130e0bc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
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

    // helper @ 0x143c560 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143c560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(64);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneZombieTimeSpawnerPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawnerPropertySheet") + 0x10);
                *(__int128*)((char*)(call_2_1) + 0x20) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawnerPropertySheet") + 0x20);
                *(uint8_t*)((char*)(call_2_1) + 0x30) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x143c75c, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143c560..0x143c640: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143cda4 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143cda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25966;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneZombieTimeSpawner");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawner") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x143ce94, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143cda4..0x143ce8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143d61c (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143d61c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_143ea84();
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x170))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x170)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x178));
        x0 = (int64_t)(call_0_1);
        if (v0_2 != 0) {
            x20 = (int64_t)((x0 + 368));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5e5924((x21 + 8), x20);
            x20 = (int64_t)(call_3_1);
            if ((x21 + 16) == x20) goto loc_143d700;
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_4_2;
        }
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_8230a0(/* sret_x8= */ sret_x8);
        loc_143d700:
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x143d61c..0x143d728: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x143e34c (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143e34c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        sub_143d61c(this, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_8 = (int64_t)(this->ptr_18);
        local_10 = (int64_t)(((int32_t)(this->i32_20)));
        sub_628058(call_0_2, &local_8);
        local_10 = (int64_t)(((int32_t)(this->i32_20)));
        auto call_0_5 = sub_9b17f8(this->f32_1c);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(call_0_5)) + ((int32_t)(((int32_t)(arg1)))))))), (uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))))); // 0x143e3f8
        nzcv = (((((nzcv >> 3) & 1u) != (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(call_0_5)) + ((int32_t)(((int32_t)(arg1)))))))), (uint32_t)(0U)) : 0x8u; // 0x143e3fc
        auto v0_6 = (((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)(((int32_t)(arg1)))) : (-((int32_t)(((int32_t)(arg1))))));
        auto call_0_7 = sub_14ceebc();
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_7) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_10 = *(int64_t*)((char*)(call_0_7) + (((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = *(int64_t*)((char*)(call_0_7) + (((*(int64_t*)((char*)(call_0_7) + 0x1380) + 397) - (((uint64_t)(v0_9) >> 1) * 624)) << 3));
        auto v0_12 = ((v0_10 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_10)) & 1)))) & 0x9908b0df) ^ v0_11) ^ ((uint64_t)(v0_12) >> 1));
        auto v0_13 = (((uint64_t)(*(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_14 = (0x9d2c5680 & ((v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3))) << 7));
        auto v0_15 = (0xefc60000 & ((v0_14 ^ (v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)))) << 15));
        auto v0_16 = (v0_15 ^ (v0_14 ^ (v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)))));
        float fv0_17 = ((((float)((uint64_t)((v0_16 ^ ((uint64_t)(v0_16) >> 18))))) * 2.3283064e-10f) + (((float)((uint64_t)((v0_16 ^ ((uint64_t)(v0_16) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_7) + 0x1380) = ((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1) - (((uint64_t)(v0_8) >> 1) * 624));
        *(float*)(&local_8) = ((((fv0_17 + 0.0f) + -1.0f) * 64.0f) + this->f32_18);
        *(float*)(&local_c) = (this->f32_1c + ((float)((int32_t)(((int32_t)((((int32_t)(v0_6)) * 76)))))));
        auto call_0_18 = sub_69e624(((((fv0_17 + 0.0f) + -1.0f) * 64.0f) + this->f32_18), 64.0f, (this->f32_1c + ((float)((int32_t)(((int32_t)((((int32_t)(v0_6)) * 76))))))), -1.0f);
        auto call_0_19 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_18);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        sub_69f640(call_0_19, call_0_2, &local_8, &local_20, 1, 0, 70.0f, 1.0f);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x143e34c..0x143e5ec: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x143e5ec (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143e5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x25d) = 1;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? "closed_die" : "open_die"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8)) = 0;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_143e7b0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_143e6fc;
                goto loc_143e70c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_143e6fc:
            memcpy@plt(x23, x22, x21);
            loc_143e70c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        *(int32_t*)((char*)(arg0) + 0x24c) = ((int32_t)(call_9_1));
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
        loc_143e7b0:
        throw_length_error_0x5ac64c();
        // 0x143e5ec..0x143e800: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x143ea84 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143ea84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemGravestoneZombieTimeSpawnerPropertySheet>((void*)(x19));
        }
        return x19;
        // 0x143ea84..0x143ebe0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x143ed28 (232 bytes, 58 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143ed28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25966;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GravestoneAnimRig_ZombieTimeSpawner");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GravestoneAnimRig_ZombieTimeSpawner") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x143ee18, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143ed28..0x143ee10: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x14ffca8 (2048 bytes, 512 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ffca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_144 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_175 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_148 = 0;
        local_160 = 0;
        *(int64_t*)((char*)(&local_b8) + 0xb5) = 0;
        local_158 = 0;
        local_b8 = (int64_t)(&local_148);
        local_c0 = 0;
        *(double*)(&local_f8) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_e0 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)(&local_e8) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)(&local_130) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_118 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(&local_b8) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_144 = 0;
        local_175 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_70 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "object", 6, /* sret_x8= */ &local_b8);
        local_175 = 0;
        local_b0 = 0;
        sub_14f22a0(&local_b8);
        local_30 = 0;
        local_38 = (int64_t)(&local_a0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x0 = (int64_t)(((char*)(&local_30) + 16));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x30));
        if (((local_70) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_80;
            *(__int128*)(x0) = *(__int128*)(&local_70);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15001fc;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_14ffe04;
                goto loc_14ffe14;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_14ffe04:
            memcpy@plt(x23, x22, x21);
            loc_14ffe14:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        auto vcall_9_1 = ((auto(*)(...))(x26))(x20, &local_30);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (x21 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_58);
                goto loc_14ffe70;
            }
            x0 = (int64_t)(x21);
            loc_14ffe70:
            operator_delete@plt(x0);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_15004a8(&local_b8);
        if ((((int32_t)x20) & 1) != 0) {
            sub_14fc27c(&local_8, &local_148);
            local_175 = 1;
            x8 = (int64_t)(local_14);
            x20 = (int64_t)(&local_8);
            if (((int32_t)(x8)) == 0) goto loc_14fff10;
            local_30 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(local_20);
            if ((uint64_t)(x9) >= (uint64_t)(local_28)) goto loc_14fff00;
            *(int64_t*)(x9) = local_30;
            local_20 = (int64_t)((local_20 + 8));
            goto loc_14fff10;
        }
        x20 = 0;
        if (((local_70) & 1) == 0) {
        } else {
            loc_150007c:
            operator_delete@plt(local_80);
        }
        do {
            if (((int32_t)(local_144)) != 0) {
                if (x19 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x19) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x19);
                }
            }
            if (x19 != 0) {
                x22 = 0;
                do {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                    if (x23 != 0) {
                        do {
                            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                            if (x0 != 0) {
                                operator_delete_array@plt(x0);
                            }
                            x23 = (int64_t)(x24);
                        } while (x23 != 0);
                    }
                    *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x19);
                local_128 = 0;
                x8 = (int64_t)(local_118);
                x9 = (int64_t)(local_120);
                if (x8 != 0) {
                    if ((uint64_t)(x9) >= (uint64_t)(2)) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                    }
                }
                if (x19 == 0) goto loc_15001a4;
                loc_1500124: // loop header
                x22 = 0;
                do {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                    if (x23 != 0) {
                        do {
                            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                            if (x0 != 0) {
                                operator_delete_array@plt(x0);
                            }
                            x23 = (int64_t)(x24);
                        } while (x23 != 0);
                    }
                    *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x19);
                local_f0 = 0;
                x8 = (int64_t)(local_e0);
                x9 = (int64_t)(local_e8);
                if (x8 == 0) goto loc_15001a8;
                if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_15001a8;
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 == 0) goto loc_15001a8;
                operator_delete_array@plt(x0);
                x0 = (int64_t)(local_c0);
                if (x0 != 0) goto loc_15001b0;
                goto loc_15001b4;
            }
            local_128 = 0;
            if (x19 != 0) goto loc_1500124;
            loc_15001a4:
            local_f0 = 0;
            loc_15001a8:
            x0 = (int64_t)(local_c0);
            if (x0 != 0) {
                loc_15001b0:
                operator_delete@plt(x0);
            }
            loc_15001b4:
            x0 = (int64_t)(local_158);
            if (x0 != 0) {
                local_160 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            return (((int32_t)x20) & 1);
            loc_14fff00:
            sub_5b2bb0(((char*)(&local_8) + 16), &local_30, /* sret_x8= */ &local_8);
            loc_14fff10:
            local_30 = 0;
            local_38 = (int64_t)(&local_88);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x0 = (int64_t)(((char*)(&local_30) + 16));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x30));
            if (((local_70) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_80;
                *(__int128*)(x0) = *(__int128*)(&local_70);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1500200;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_14fff98;
                    goto loc_14fffa8;
                }
                auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_33_1);
                loc_14fff98:
                memcpy@plt(x22, x21, x20);
                loc_14fffa8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            auto vcall_36_1 = ((auto(*)(...))(x24))(x19, &local_30);
            x19 = (int64_t)(((int32_t)(vcall_36_1)));
            if (x20 != 0) {
                x8 = (int64_t)(local_60);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_58);
                    goto loc_1500004;
                }
                x0 = (int64_t)(x20);
                loc_1500004:
                operator_delete@plt(x0);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_20 = (int64_t)((local_20 - 8));
            if (((int32_t)(local_10)) != 0) {
                if (x20 != 0) {
                    sub_92b704((x20 + 96));
                    sub_92b7b4((x20 + 48));
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x20);
                }
            }
            x0 = (int64_t)(local_18);
            x20 = (int64_t)((((int32_t)x19) ^ 1));
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        } while (((local_70) & 1) == 0);
        goto loc_150007c;
        loc_15001fc:
        throw_length_error_0x5ac64c();
        loc_1500200:
        throw_length_error_0x5ac64c();
        // 0x14ffca8..0x15004a8: 512 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 44 stack-frame save/restore/adjust; 177 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x24d65b0) ---
    //   [0] 0x143ccac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143ce8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  inherited, implemented by GridItemGravestone; introduced by Sexy::RtObject
    //   [3] 0x144035c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0x143d74c  own implementation (rendered above); introduced by RealObject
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
    //   [44] 0x1267bd4  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x1267098  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x143d2fc  own implementation (rendered above); introduced by GridItem
    //   [62] 0x143e800  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [66] 0x804eb8  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0x1267090  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
    //   [69] 0x1267b80  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
};
