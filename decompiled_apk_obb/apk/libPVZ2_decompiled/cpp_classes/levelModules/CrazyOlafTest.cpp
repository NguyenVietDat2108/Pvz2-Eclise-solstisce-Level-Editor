// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CrazyOlafTest | VTable: 0x23c8b70 (19 virtual slots) | type_info 0x23c8c10
// C++ name: CrazyOlafTest
// Inheritance (RTTI primary bases): CrazyOlafTest -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CrazyOlafTest : public LevelModule {
public:
    // Member Fields (18 RtClass / accessed offsets):
    float f32_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_70; // +0x70
    int64_t ptr_78; // +0x78
    int32_t i32_80; // +0x80
    int64_t ptr_88; // +0x88
    int32_t i32_90; // +0x90
    int64_t ptr_98; // +0x98
    int32_t i32_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int32_t i32_b0; // +0xb0
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0xa6964c (104 bytes, 26 instructions)
    // strings: ["CrazyOlafTest"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("CrazyOlafTest", call_1_2, g_data_0xa696b4);
            sub_a69750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        return x0;
        // 0xa6964c..0xa696b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa69818 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa69818..0xa69820: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa6e560 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CrazyOlafTest;
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_a6e5b8;
            }
            x0 = (int64_t)(x21);
            loc_a6e5b8:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_40);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_a6e5f4;
            }
            x0 = (int64_t)(x21);
            loc_a6e5f4:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_a6e630;
            }
            x0 = (int64_t)(x21);
            loc_a6e630:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa6e560..0xa6e664: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa6e664 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CrazyOlafTest_vfunc_2_0xa6e560(this);
        return operator_delete@plt(this);
        // 0xa6e664..0xa6e688: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa6b60c (652 bytes, 163 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa6b898);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        local_60 = (int64_t)(g_data_0xa6f498);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa6b970);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0xa6f4b4);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_8);
        }
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_80 = (int64_t)(this);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba04);
        local_90 = (int64_t)(g_data_0xa6f4d0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_80 = (int64_t)(this);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba14);
        local_90 = (int64_t)(g_data_0xa6f4ec);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_68);
        local_88 = 1;
        local_68 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_80 = (int64_t)(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba24);
        local_90 = (int64_t)(g_data_0xa6f508);
        auto call_6_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_68);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa6b60c..0xa6b898: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa69ea8 (3228 bytes, 807 instructions)
    // strings: ["thymewarp"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->f32_18 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xf8));
        local_68 = 0;
        local_60 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        if (*(int64_t*)((char*)(x20) + 0x88) == x8) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x22 = 0;
            x23 = 0;
            x26 = -1;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if (x8 == 0) {
                loc_a69f64: // loop header
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = x28;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(call_4_1);
            }
            loc_a69fb8:
            if (x23 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) goto loc_a6a20c;
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = (x27 + 16);
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(call_9_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + x22));
            auto call_14_2 = sub_c6d86c(x21);
            if (((call_14_2) & 1) == 0) goto loc_a69fa0;
            if (x21 == x8) goto loc_a69f94;
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_30);
            local_68 = (int64_t)((local_68 + 8));
            goto loc_a69fa0;
        }
        x23 = 0;
        x24 = 0;
        x25 = 0xaaaaaaaaaaaaaaab;
        x26 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
            if (x21 == 0) {
                auto call_19_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_19_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
                *(int64_t*)((call_19_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_19_1;
                *(uint8_t*)((char*)(call_19_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
                *(int64_t*)(call_19_1) = x28;
                *(int64_t*)((char*)(call_19_1) + 0x8) = (call_19_1 + 0x10);
                *(int32_t*)((char*)(call_19_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                x21 = (int64_t)(call_19_1);
            }
            auto call_20_1 = sub_5badac((x21 + 8), (x8 + x23));
            x22 = (int64_t)(call_20_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto call_27_2 = sub_c6d86c(x21);
            if (((call_27_2) & 1) != 0) {
                if (x21 != x8) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, &local_30);
                    local_68 = (int64_t)((local_68 + 8));
                } else {
                    sub_95c740(&local_60, &local_30);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x23 = (int64_t)((x23 + 24));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - x8)) >> 3) * x25)) > (uint64_t)(x24));
        loc_a6a20c:
        sub_603560(&local_48, (x20 + 152));
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x7265746174696d69;
        local_39 = 0;
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_31 = 0x706e7573;
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        std::string sso_30 = "thymewarp";
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
            x8 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            x8 = (int64_t)(local_30);
            if (((x8) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        if (x8 == x22) {
            loc_a6a388: // loop header
            sub_a6ab44(local_60, local_68);
            x0 = (int64_t)((x19 + 40));
            if (x0 != &local_60) {
                sub_a6f2a8(x0, local_60, local_68);
            }
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
            if (x25 != x26) {
                x24 = -1;
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
                do {
                    local_38 = 0;
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                        x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x21 != 0) goto loc_a6a498;
                        goto loc_a6a46c;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a6a954;
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_a6a450;
                        goto loc_a6a460;
                    }
                    auto call_56_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_56_1);
                    x24 = -1;
                    loc_a6a450:
                    memcpy@plt(x23, x22, x21);
                    loc_a6a460:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x21 == 0) {
                        loc_a6a46c:
                        auto call_59_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_59_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_59_1) + 0x20) = 0;
                        *(int64_t*)((call_59_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x27) + 0x18) = call_59_1;
                        *(int64_t*)((char*)(call_59_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_59_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_59_1) + 0x38) = 0;
                        *(int64_t*)(call_59_1) = x28;
                        *(int64_t*)((char*)(call_59_1) + 0x8) = (call_59_1 + 0x10);
                        *(int32_t*)((char*)(call_59_1) + 0x3c) = ((int32_t)x24);
                        x21 = (int64_t)(call_59_1);
                    }
                    loc_a6a498:
                    auto call_60_1 = sub_5badac((x21 + 8), &local_30);
                    x22 = (int64_t)(call_60_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                    sub_a6ac5c(x19, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            x22 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x48) - *(int64_t*)((char*)(x19) + 0x40))) >> 3));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x104))) > ((int32_t)(x22))) {
                do {
                    sub_a6ae7c(x19, /* sret_x8= */ &local_30);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
                    if (x23 != x21) {
                        loc_a6a560: // loop header
                        auto call_68_1 = sub_5ab660(x21, &local_30);
                        if (((call_68_1) & 1) == 0) {
                            x21 = (int64_t)((x21 + 8));
                            if (x23 != x21) goto loc_a6a560;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
                    }
                    if (x23 == x21) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                        sub_a6ac5c(x19, &local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x22 = (int64_t)((((int32_t)x22) + 1));
                } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x104))));
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_75_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_75_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_75_1) + 0x20) = 0;
                *(int64_t*)((call_75_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_75_1;
                *(int64_t*)((char*)(call_75_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_75_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_75_1) + 0x38) = 0;
                *(int64_t*)(call_75_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_75_1) + 0x8) = (call_75_1 + 0x10);
                *(int32_t*)((char*)(call_75_1) + 0x3c) = -1;
                x21 = (int64_t)(call_75_1);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            local_39 = 0;
            auto call_76_1 = sub_5badac((x21 + 8), &local_30);
            x22 = (int64_t)(call_76_1);
            if ((x21 + 16) == x22) goto loc_a6a7e8;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
            goto loc_a6a7f0;
        }
        x23 = 0;
        x26 = -1;
        x27 = 24;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if (x21 == 0) {
                auto call_80_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
                *(int64_t*)((call_80_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_80_1;
                *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_80_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_80_1) + 0x38) = 0;
                *(int64_t*)(call_80_1) = x28;
                *(int64_t*)((char*)(call_80_1) + 0x8) = (call_80_1 + 0x10);
                *(int32_t*)((char*)(call_80_1) + 0x3c) = ((int32_t)x26);
                x21 = (int64_t)(call_80_1);
            }
            auto call_81_1 = sub_5badac((x21 + 8), (x22 + (x23 * x27)));
            x22 = (int64_t)(call_81_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            if (x25 != x21) {
                loc_a6a6f8: // loop header
                auto call_85_1 = sub_5ab660(x21, &local_30);
                if (((call_85_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x25 != x21) goto loc_a6a6f8;
                }
                if (x25 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x25) {
                        do {
                            auto call_89_1 = sub_5ab660(x22, &local_30);
                            if (((call_89_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x25 != x22);
                    }
                }
            }
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x25 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x25));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x8 - x22)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x23));
        goto loc_a6a388;
        loc_a69f94: // loop header
        sub_95c740(&local_60, &local_30);
        loc_a69fa0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + 1));
        if (x8 == 0) goto loc_a69f64;
        goto loc_a69fb8;
        loc_a6a7e8:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        loc_a6a7f0:
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
        sub_a6ac5c(x19, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int32_t*)((char*)(x19) + 0xb0) = 0;
        *(int32_t*)((char*)(x19) + 0xa0) = 0;
        *(int32_t*)((char*)(x19) + 0x90) = 0;
        *(int32_t*)((char*)(x19) + 0x80) = 0;
        *(int32_t*)((char*)(x19) + 0x70) = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(x19) + 0x20) = 0;
        *(float*)((char*)(x19) + 0x1c) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xfc));
        sub_a6af90(x19, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xfc)), *(float*)((char*)(x20) + 0xfc));
        auto call_107_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_107_2);
        if (x19 != 0) {
            x8 = (int64_t)(local_50);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_48);
                goto loc_a6a8dc;
            }
            x0 = (int64_t)(x19);
            loc_a6a8dc:
            auto call_115_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_115_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                loc_a6a8f8: // loop header
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
                if (x20 != x19) goto loc_a6a8f8;
                x0 = (int64_t)(local_60);
                goto loc_a6a918;
            }
            x0 = (int64_t)(x20);
            loc_a6a918:
            auto call_121_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_121_1);
        }
        return x0;
        loc_a6a954:
        throw_length_error_0x5ac64c(&local_30);
        // 0xa69ea8..0xa6ab44: 807 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 40 stack-frame save/restore/adjust; 194 basic blocks (28 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
            *(int64_t*)(arg0) = x20;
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
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xa69750 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a69750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CrazyOlafTest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa69820, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa69750..0xa69818: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa6ab44 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ab44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa6ab44..0xa6ac5c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xa6ac5c (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6ac5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)((this + 0x40));
            x22 = (int64_t)(*(int64_t*)((this + 0x40)));
            if (*(int64_t*)(x21) != *(int64_t*)((char*)(x21) + 0x8)) {
                do {
                    auto call_2_1 = sub_5ab660(x22, arg1);
                    x0 = (int64_t)(call_2_1);
                    if (((x0) & 1) != 0) goto loc_a6ae10;
                    x22 = (int64_t)((x22 + 8));
                } while (x22 != this->ptr_48);
            }
            local_10 = 0;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, arg1, /* sret_x8= */ &local_20);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_4_1);
            x24 = (int64_t)(((char*)(&local_8) + 8));
            if (((call_4_3) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_6_1);
                    goto loc_a6ad2c;
                }
            }
            x22 = 0;
            loc_a6ad2c:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x22->vfunc_7(&local_8);
            if (x25 != x24) {
                x22 = 0x2593760;
                loc_a6ad5c: // loop header
                sub_abb968(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), (x25 + 32));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_11);
                    } while (x25 != 0);
                    goto loc_a6adb0;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                    do {
                        bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                    } while (cond_14);
                    loc_a6adb0:
                    if (x25 != x24) goto loc_a6ad5c;
                    goto loc_a6adc8;
                }
                x25 = (int64_t)(x9);
                if (x25 != x24) goto loc_a6ad5c;
            }
            loc_a6adc8:
            x22 = (int64_t)(this->ptr_48);
            if (x22 != this->ptr_50) {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_CopyAssign_0x14d920c(x22, arg1);
                this->ptr_48 = (this->ptr_48 + 8);
            } else {
                sub_95c740(x21, arg1);
            }
            auto call_21_1 = sub_5c95e4(&local_8, local_10);
            x0 = (int64_t)(call_21_1);
        }
        loc_a6ae10:
        return x0;
        // 0xa6ac5c..0xa6ae7c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xa6ae7c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6ae7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != this->ptr_30) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            x21 = (int64_t)(this->ptr_28);
            x22 = (int64_t)((this->ptr_28 + 8));
            x25 = (int64_t)(this->ptr_30);
            if ((x21 + 8) != x25) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_2 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_2 + 8));
                } while (x23 != x25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(this->ptr_30);
                if (x22 == x21) goto loc_a6af20;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x21 != x22);
            loc_a6af20:
            this->ptr_30 = x21;
            sub_14d90ec(sret_x8, sp);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_2);
            goto loc_a6af44;
        }
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_a6af44:
        return x0;
        // 0xa6ae7c..0xa6af90: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa6af90 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6af90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(this->ptr_78);
        if (x20 == 0) {
            sub_a6b1e8(this);
            x20 = (int64_t)(this->ptr_78);
        }
        sub_14d5764("          ", this->i32_70, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(x20, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("              ", this->i32_90, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_98, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("                  ", this->i32_80, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_88, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("               ", this->i32_a0, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_a8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("                  ", this->i32_b0, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_18_3 = sub_16515d0(this->ptr_b8, &local_20);
        x0 = (int64_t)(call_18_3);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xa6af90..0xa6b1e8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0xa6b1e8 (1060 bytes, 265 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6b1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a20));
        local_b0 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_a0, 5);
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xa6b28c
        auto v0_5 = ((int32_t)((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))) * 0.15f)));
        auto call_0_6 = sub_16b8ab4(call_0_2, ((int32_t)(v0_5)), ((int32_t)((s2 * 0.2f))), &local_b0, &local_a0, (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))) * 0.15f), 0.15f, s2, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))));
        sub_1650ea0(call_0_1, call_0_6);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_1;
        x20 = (int64_t)(v0_5);
        x24 = 0x2593760;
        x25 = 0x2575a20;
        s9 = (float)((s2 * 0.2f));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_2_1 = operator_new@plt(208);
        auto call_2_2 = sub_78dc64(*(int64_t*)(x25));
        local_88 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_153bc10(&local_78, 128, 255, 128);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b334
        auto call_2_5 = sub_16b8ab4(call_2_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * 0.08f)))), &local_88, &local_78, (s0 * 0.08f));
        sub_1650ea0(call_2_1, call_2_5);
        *(int64_t*)((char*)(arg0) + 0x98) = call_2_1;
        s8 = (float)(0.08f);
        s9 = (float)((s9 + (s0 * 0.08f)));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_4_1 = operator_new@plt(208);
        auto call_4_2 = sub_78dc64(*(int64_t*)(x25));
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        sub_153bc10(&local_50, 255, 255, 128);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b3cc
        auto call_4_5 = sub_16b8ab4(call_4_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * s8)))), &local_60, &local_50, (s0 * s8));
        sub_1650ea0(call_4_1, call_4_5);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_4_1;
        s9 = (float)((s9 + (s0 * s8)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_6_1 = operator_new@plt(208);
        auto call_6_2 = sub_78dc64(*(int64_t*)(x25));
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_28, 7);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b45c
        auto call_6_5 = sub_16b8ab4(call_6_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * s8)))), &local_38, &local_28, (s0 * s8));
        sub_1650ea0(call_6_1, call_6_5);
        *(int64_t*)((char*)(arg0) + 0x88) = call_6_1;
        s9 = (float)((s9 + (s0 * s8)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_8_1 = operator_new@plt(208);
        auto call_8_2 = sub_78dc64(*(int64_t*)(x25));
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc10(sp, 255, 128, 255);
        auto v8_5 = ((int32_t)((s9 + (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xf8)))))) * s8))));
        auto call_8_6 = sub_16b8ab4(call_8_2, ((int32_t)x20), v8_5, &local_10, sp, (s9 + (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xf8)))))) * s8)));
        auto call_8_7 = sub_1650ea0(call_8_1, call_8_6);
        *(int64_t*)((char*)(arg0) + 0xa8) = call_8_1;
        x0 = (int64_t)(call_8_7);
        if (((local_10) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa6b1e8..0xa6b60c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (9 unwind)
    }

    // helper @ 0xa6f2a8 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_a6f3d4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_a6f3bc;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a6f3c0;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_a6f460:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_a6f460;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a6f460;
        loc_a6f3bc:
        x0 = (int64_t)(x22);
        loc_a6f3c0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a6f3d4:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_a6f40c;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_a6f410;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_a6f410;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a6f40c:
        x24 = 0x1fffffffffffffff;
        loc_a6f410:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_a6f460;
        // 0xa6f2a8..0xa6f498: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xabb968 (256 bytes, 64 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_949798(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x22 = (int64_t)(arg1);
        if (x20 != *(int64_t*)((char*)(arg0) + 0x138)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_abb9e4;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg1);
            goto loc_abba40;
        }
        return sub_5ac6ac((arg0 + 296), arg1);
        loc_abb9e4:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_abba2c;
                goto loc_abba3c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_abba2c:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_abba3c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_abba40:
            *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 24);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xabb968..0xabba68: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ab4 (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(arg2))));
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x10));
        x23 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v1_1);
        }
        *(__int128*)(x23) = *(__int128*)(arg4);
        *(int32_t*)((char*)(x19) + 0x5c) = 1;
        return x19;
        // 0x16b8ab4..0x16b8ba8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23c8b70) ---
    //   [0] 0xa6964c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa69818  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa6e560  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa6e664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa6b60c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xa69ea8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
