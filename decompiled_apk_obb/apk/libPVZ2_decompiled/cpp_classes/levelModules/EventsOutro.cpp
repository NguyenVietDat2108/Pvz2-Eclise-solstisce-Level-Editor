// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EventsOutro | VTable: 0x23c5000 (19 virtual slots) | type_info 0x23c50a0 | sizeof: 0x28 (40 bytes)
// C++ name: EventsOutro
// Inheritance (RTTI primary bases): EventsOutro -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class EventsOutro : public OutroModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x20 (EventsOutro :: long, default=0)
    bool m_levelWasWon; // +0x24 (EventsOutro :: bool, default=false)

    // vtable[0] @ 0xa4182c (104 bytes, 26 instructions)
    // strings: ["EventsOutro"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776c0) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("EventsOutro", call_1_2, &EventsOutro_construct_0xa41894);
            EventsOutro_registerClass_0xa41918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        }
        return x0;
        // 0xa4182c..0xa41894: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa419e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa419e0..0xa419e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa42344 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EventsOutro;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa42344..0xa423b4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa423b4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EventsOutro;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xa423b4..0xa4242c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xa4242c (520 bytes, 130 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa42634);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(g_data_0xa431a8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa426e4);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            sub_5c433c((x0 + 384), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa42790);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            auto call_8_1 = sub_5c433c((x0 + 480), &local_8);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xa4242c..0xa42634: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6538ac (220 bytes, 55 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6538ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEventsResultsScreen + 840)), 1, (&vtable_AdaptorEventsResultsScreen + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorEventsResultsScreen;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        sub_653988((arg0 + 272));
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        auto call_0_4 = sub_ce4d8c();
        *(int32_t*)((char*)(arg0) + 0x240) = ((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x708)));
        return call_0_4;
        // 0x6538ac..0x653988: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x653988 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(arg0) = 0;
        sub_14d90e4((arg0 + 0x8), 0);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x30) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x48) = 0;
        sub_14d90e4(((arg0 + 0x10) + 80), 0);
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x30) = 0;
        *(int32_t*)((char*)((arg0 + 0x68)) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x18) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0x68)) + 0x48) = 0;
        auto call_0_3 = sub_14d90e4(((arg0 + 0x68) + 80), 0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        return call_0_3;
        // 0x653988..0x653aa0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x654318 (40 bytes, 10 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_654318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_654340((arg0 + 272));
        return sub_654478(arg0);
        // 0x654318..0x654340: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x654340 (312 bytes, 78 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_654340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        *(uint8_t*)(arg0) = ((int32_t)(*(uint8_t*)(arg1)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 0x10));
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : (arg1 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 16), v1_1, v1_2);
        }
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)((char*)(arg1) + 0x3c);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(uint8_t*)((char*)(arg0) + 0x58) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96), (arg1 + 96));
        if (arg0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x78) : ((arg1 + 104) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x68)) >> 1) : *(int64_t*)((char*)(arg1) + 0x70));
            sub_5afa28((arg0 + 104), v3_1, v3_2);
        }
        *(__int128*)((char*)(arg0) + 0x94) = *(__int128*)((char*)(arg1) + 0x94);
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)((char*)(arg1) + 0x88);
        *(int64_t*)((char*)(arg0) + 0xa8) = *(int64_t*)((char*)(arg1) + 0xa8);
        *(uint8_t*)((char*)(arg0) + 0xb0) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb0)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184), (arg1 + 184));
        if (arg0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xd0) : ((arg1 + 192) + 1));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xc0)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc8));
            sub_5afa28((arg0 + 192), v5_1, v5_2);
        }
        *(__int128*)((char*)(arg0) + 0xec) = *(__int128*)((char*)(arg1) + 0xec);
        *(__int128*)((char*)(arg0) + 0xe0) = *(__int128*)((char*)(arg1) + 0xe0);
        *(int64_t*)((char*)(arg0) + 0x100) = *(int64_t*)((char*)(arg1) + 0x100);
        *(uint8_t*)((char*)(arg0) + 0x108) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x108)));
        return arg0;
        // 0x654340..0x654478: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x654478 (2272 bytes, 568 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_654478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_bf = 0, local_c0 = 0, local_c1 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        sub_6550d0(arg0);
        sub_6554cc(arg0);
        sub_65562c(arg0);
        sub_13ff070(*(int32_t*)((char*)(arg0) + 0x240), /* sret_x8= */ &local_140);
        auto call_0_5 = sub_d6f850();
        local_120 = 0;
        local_128 = 0;
        local_130 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_5);
        if (((local_140) & 1) == 0) {
            local_130 = (int64_t)(local_150);
            *(__int128*)(&local_120) = *(__int128*)(&local_140);
        } else {
            x21 = (int64_t)(local_148);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_654b64;
            x22 = (int64_t)(local_150);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_120 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_120 | 1));
                if (x21 != 0) goto loc_654540;
                goto loc_654550;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_128 = (int64_t)(x21);
            local_130 = (int64_t)(call_6_1);
            local_120 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_654540:
            memcpy@plt(x23, x22, x21);
            loc_654550:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_d7511c(x20, &local_120, /* sret_x8= */ &local_138);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_11_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_138);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_138);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_138);
                if (x21 != 0) {
                    auto call_22_1 = ThymedEventQuest_getRtClass_0x68fd80();
                    auto vcall_22_2 = x21->vfunc_4(call_22_1);
                    if (((vcall_22_2) & 1) != 0) {
                        x22 = (int64_t)(&local_b0);
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) == 2) {
                            local_c0 = 0;
                            local_b0 = 28;
                            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("ContinueButton");
                            *(int64_t*)((char*)(x22) + 0x7) = *(int64_t*)((char*)("ContinueButton") + 0x6);
                            local_bf = 0;
                            sub_81d418(arg0, &local_b0, 1);
                            x20 = (int64_t)(*(int64_t*)("ContinueButton"));
                            x21 = (int64_t)(*(int64_t*)((char*)("ContinueButton") + 0x6));
                            if (((local_b0) & 1) != 0) {
                                operator_delete@plt(local_c0);
                            }
                            local_c0 = 0;
                            local_b0 = 28;
                            *(int64_t*)((char*)(x22) + 0x1) = x20;
                            *(int64_t*)((char*)(x22) + 0x7) = x21;
                            local_bf = 0;
                            sub_81cc84(arg0, &local_b0, 0);
                            if (((local_b0) & 1) != 0) {
                                operator_delete@plt(local_c0);
                            }
                            local_b0 = 0;
                            local_b8 = 0;
                            local_c0 = 0;
                            local_b0 = 32;
                            *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("EventsMenuButton");
                            local_c1 = 0;
                            *(__int128*)(&local_0) = *(__int128*)("EventsMenuButton");
                            auto call_28_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_b0);
                            x20 = (int64_t)(call_28_1);
                            if (((local_b0) & 1) != 0) {
                                operator_delete@plt(local_c0);
                            }
                            local_b0 = 0;
                            local_b8 = 0;
                            local_c0 = 0;
                            local_b0 = 32;
                            *(__int128*)((char*)(x22) + 0x1) = *(__int128*)(&local_0);
                            local_c1 = 0;
                            auto call_30_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_b0);
                            x19 = (int64_t)(call_30_1);
                            if (((local_b0) & 1) != 0) {
                                operator_delete@plt(local_c0);
                            }
                            local_108 = 0;
                            local_118 = 0;
                            sub_5b5b84(&local_108, "[", 15);
                            sub_a3b33c(x19, &local_108);
                            if (((local_108) & 1) != 0) {
                                operator_delete@plt(local_118);
                            }
                            auto call_34_1 = sub_8bcad8(x20);
                            sub_655830(&local_b0, call_34_1);
                            local_90 = 0;
                            local_98 = 0;
                            local_a0 = 0;
                            sub_5afa28(&local_90, "0.0", 3);
                            local_a8 = 0;
                            x19 = (int64_t)(((char*)(&local_b0) + 16));
                            if (((local_c0) & 1) != 0) goto loc_6549b4;
                            local_c0 = 0;
                            goto loc_6549c0;
                        }
                        local_b0 = 0;
                        local_b8 = 0;
                        local_c0 = 0;
                        local_b0 = 32;
                        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("EventsMenuButton");
                        local_c1 = 0;
                        auto call_36_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_b0);
                        x20 = (int64_t)(call_36_1);
                        if (((local_b0) & 1) != 0) {
                            operator_delete@plt(local_c0);
                        }
                        local_78 = 0;
                        local_88 = 0;
                        sub_5b5b84(&local_78, "[", 15);
                        sub_a3b33c(x20, &local_78);
                        if (((local_78) & 1) != 0) {
                            operator_delete@plt(local_88);
                        }
                        local_c0 = 0;
                        local_b0 = 28;
                        *(int64_t*)((char*)(x22) + 0x7) = *(int64_t*)((char*)("ContinueButton") + 0x6);
                        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("ContinueButton");
                        local_bf = 0;
                        auto call_40_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_b0);
                        x20 = (int64_t)(call_40_1);
                        if (((local_b0) & 1) != 0) {
                            operator_delete@plt(local_c0);
                        }
                        local_b0 = 0;
                        local_b8 = 0;
                        local_c0 = 0;
                        local_b0 = 20;
                        *(uint16_t*)((char*)(x22) + 0x9) = 28271;
                        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("EnergyIcon");
                        auto call_42_1 = sub_12c4b88(1, *(int32_t*)((char*)(arg0) + 0x240));
                        sub_81cb30(arg0, &local_b0, call_42_1);
                        if (((local_b0) & 1) != 0) {
                            operator_delete@plt(local_c0);
                        }
                        auto call_44_1 = sub_68d620(x21);
                        auto call_44_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x240), ((int32_t)(call_44_1)));
                        x21 = (int64_t)(((int32_t)(call_44_2)));
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                            local_90 = 0;
                            local_98 = 0;
                            local_a0 = 0;
                            sub_5b5b84(&local_90, "[", 18);
                            sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_60);
                            sub_14a4c04(&local_90, "{", &local_60, /* sret_x8= */ &local_b0);
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            if (((local_90) & 1) != 0) {
                                operator_delete@plt(local_a0);
                            }
                            local_40 = 0;
                            local_50 = 0;
                            if (((local_b0) & 1) != 0) goto loc_654abc;
                            local_50 = (int64_t)(local_c0);
                            *(__int128*)(&local_40) = *(__int128*)(&local_b0);
                            goto loc_654ac8;
                        }
                        local_90 = 0;
                        local_98 = 0;
                        local_a0 = 0;
                        sub_5b5b84(&local_90, "[", 13);
                        sub_14d5980("%", ((int32_t)x21), /* sret_x8= */ &local_60);
                        sub_14a4c04(&local_90, "{", &local_60, /* sret_x8= */ &local_b0);
                        if (((local_60) & 1) != 0) {
                            operator_delete@plt(local_70);
                        }
                        if (((local_90) & 1) != 0) {
                            operator_delete@plt(local_a0);
                        }
                        local_20 = 0;
                        local_30 = 0;
                        if (((local_b0) & 1) == 0) {
                            local_30 = (int64_t)(local_c0);
                            *(__int128*)(&local_20) = *(__int128*)(&local_b0);
                        } else {
                            sub_5b5b84(&local_20, local_c0, local_b8);
                        }
                        sub_a3b33c(x20, &local_20);
                        if (((local_20) & 1) != 0) {
                            x0 = (int64_t)(local_30);
                            loc_654b08:
                            operator_delete@plt(x0);
                        }
                        loc_654b0c:
                        if (((local_b0) & 1) != 0) {
                            operator_delete@plt(local_c0);
                        }
                    }
                }
            }
        }
        loc_654b1c:
        auto call_72_1 = RtWeakPtr_Reset_0x14d9154(&local_138);
        x0 = (int64_t)(call_72_1);
        if (((local_140) & 1) != 0) {
            auto call_73_1 = operator_delete@plt(local_150);
            x0 = (int64_t)(call_73_1);
        }
        return x0;
        loc_6549b4:
        *(uint8_t*)(local_d0) = 0;
        loc_6549c0:
        sub_5c4644(x19, 0);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        *(int64_t*)((char*)(x19) + 0x10) = local_a0;
        *(__int128*)(x19) = *(__int128*)(&local_90);
        sub_8bcd88(x20, &local_b0);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_b0) + 80));
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_b0) + 8), /* sret_x8= */ &local_b0);
        goto loc_654b1c;
        loc_654abc:
        sub_5b5b84(&local_40, local_c0, local_b8);
        loc_654ac8:
        sub_a3b33c(x20, &local_40);
        if (((local_40) & 1) != 0) {
            x0 = (int64_t)(local_50);
            goto loc_654b08;
        }
        goto loc_654b0c;
        loc_654b64:
        throw_length_error_0x5ac64c(&local_120);
        // 0x654478..0x654d58: 568 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 137 basic blocks (29 unwind)
    }

    // helper @ 0x654d58 (48 bytes, 12 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_654d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_44(0);
        return sub_81c54c(arg0);
        // 0x654d58..0x654d88: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6550d0 (1020 bytes, 255 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6550d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x256b868 : g_data_0x256b880), 1);
            sub_81cc84(arg0, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x256b880 : g_data_0x256b868), 0);
            auto call_1_3 = sub_125bf1c(x19, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) ? g_data_0x256b868 : g_data_0x256b880));
            auto v1_4 = *(uint8_t*)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x256b8b0 : g_data_0x256b898));
            local_60 = 0;
            local_50 = 0;
            x8 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) == 0) ? g_data_0x256b8b0 : g_data_0x256b898));
            x19 = (int64_t)(call_1_3);
            x20 = (int64_t)(*(int64_t*)((char*)(call_1_3) + 0x238));
            if (((v1_4) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_655414;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_50 | 1));
                    if (x21 != 0) goto loc_6551e8;
                    goto loc_6551f8;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_6551e8:
                memcpy@plt(x23, x22, x21);
                loc_6551f8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_655a38(/* sret_x8= */ &local_38);
            sub_655b84(&local_50, &local_38, /* sret_x8= */ &local_20);
            x8 = (int64_t)(g_data_0x256b8c8);
            x22 = (int64_t)(*(int64_t*)(g_data_0x256b8c8));
            if (*(int64_t*)(x8) != (x8 + 0x8)) {
                x21 = (int64_t)((x8 + 8));
                loc_655230: // loop header
                sub_655b84(&local_50, (x22 + 56), /* sret_x8= */ sp);
                sub_9db8d0(x20, sp, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x22 = (int64_t)(prev_x8_15);
                    } while (x22 != 0);
                    goto loc_6552a4;
                }
                x8 = (int64_t)((x22 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x22) {
                    do {
                        bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_18 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
                    } while (cond_18);
                    loc_6552a4:
                    if (x22 != x21) goto loc_655230;
                    goto loc_6552bc;
                }
                x22 = (int64_t)(x9);
                if (x22 != x21) goto loc_655230;
            }
            loc_6552bc:
            sub_9db8d0(x20, &local_20, 1);
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x270))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((x19 + 624)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((x19 + 624));
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x278));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_65541c;
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x280));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x20 != 0) goto loc_655344;
                    goto loc_655354;
                }
                auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_28_1);
                loc_655344:
                memcpy@plt(x22, x21, x20);
                loc_655354:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_31_1 = sub_6af3f4(x19, sp, 0, &local_68);
            x0 = (int64_t)(call_31_1);
            if (((local_0) & 1) != 0) goto loc_6553dc;
            if (((local_20) & 1) != 0) goto loc_6553ec;
            loc_655398: // loop header
            if (((local_38) & 1) != 0) goto loc_6553fc;
            loc_6553a0: // loop header
            if (((local_50) & 1) != 0) {
                loc_6553a8: // loop header
                auto call_35_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_6553b0: // loop header
        return x0;
        loc_6553dc:
        auto call_38_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_38_1);
        if (((local_20) & 1) == 0) goto loc_655398;
        loc_6553ec:
        auto call_39_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_38) & 1) == 0) goto loc_6553a0;
        loc_6553fc:
        auto call_40_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_40_1);
        if (((local_50) & 1) != 0) goto loc_6553a8;
        goto loc_6553b0;
        loc_655414:
        throw_length_error_0x5ac64c(&local_50);
        loc_65541c:
        throw_length_error_0x5ac64c(sp);
        // 0x6550d0..0x6554cc: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (4 unwind)
    }

    // helper @ 0x6554cc (352 bytes, 88 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6554cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            local_20 = 0;
            local_30 = 0;
            local_20 = 16;
            auto call_1_1 = sub_81cc84(arg0, &local_20, 0);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_ce4d8c();
            sub_13fe430(*(int32_t*)((char*)(call_2_1) + 0x708), /* sret_x8= */ &local_20);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 16;
            local_11 = 0;
            sub_81c924(arg0, &local_8, &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 16;
            local_11 = 0;
            auto call_4_1 = sub_81cc84(arg0, &local_8, 1);
            x0 = (int64_t)(call_4_1);
            if (((local_8) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_5_1);
            }
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x6554cc..0x65562c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x65562c (516 bytes, 129 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65562c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_20 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_18, 1);
        x20 = (int64_t)(call_0_7);
        if (x20 != 0) {
            auto call_1_1 = EnergyBank_getRtClass_0x1256c44();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x238) = x8;
        auto call_3_1 = sub_14d8788();
        sub_14d89ec(call_3_1, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        sub_5bfbbc(*(int64_t*)((char*)(arg0) + 0x238), 1);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x90))) | 10)));
        sub_1257074(*(int64_t*)((char*)(arg0) + 0x238), *(int32_t*)((char*)(arg0) + 0x240));
        auto call_3_5 = sub_5bdc04(*(int64_t*)((char*)(arg0) + 0x238));
        auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), -20);
        auto call_3_7 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(call_3_5));
        auto call_3_8 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_3_5) + 0x4), *(float*)((char*)(call_3_5) + 0x4));
        sub_5c1a08(*(int64_t*)((char*)(arg0) + 0x238), (call_3_7 + ((float)((int32_t)(((int32_t)(call_3_6)))))), call_3_8);
        std::string sso_0 = "TouchTranslationLayer";
        auto call_3_10 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x20 = (int64_t)(call_3_10);
        auto call_5_1 = sub_a2f2f0(x20, *(int64_t*)((char*)(arg0) + 0x238));
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x65562c..0x655830: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x655830 (520 bytes, 130 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_655830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        sub_14d90fc((arg0 + 0x8), (arg1 + 0x8));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x10));
        x21 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6559c4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_6558e0;
                goto loc_6558f0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_6558e0:
            memcpy@plt(x25, x24, x23);
            loc_6558f0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6559cc;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_655974;
                goto loc_655984;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x24;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_655974:
            memcpy@plt(x26, x25, x24);
            loc_655984:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        return call_18_2;
        loc_6559c4:
        throw_length_error_0x5ac64c(arg0);
        loc_6559cc:
        throw_length_error_0x5ac64c(x23);
        // 0x655830..0x655a38: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x655a38 (332 bytes, 83 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_655a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ce51b4(/* sret_x8= */ sp);
        auto call_0_2 = sub_65632c(g_data_0x256b8c8, sp);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_0_2);
        if (x0 != (g_data_0x256b8c8 + 8)) {
            x8 = (int64_t)((x0 + 56));
            if (x8 == sret_x8) goto loc_655afc;
            auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_2_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v2_1);
            x0 = (int64_t)(call_2_2);
            goto loc_655afc;
        }
        auto call_3_1 = sub_65632c(g_data_0x256b8c8, g_data_0x256b8e0);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((call_3_1 + 56));
        if ((x0 + 56) != sret_x8) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x38)) >> 1) : *(int64_t*)((char*)(x0) + 0x40));
            auto call_4_2 = sub_5afa28(sret_x8, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), v4_1);
            x0 = (int64_t)(call_4_2);
        }
        loc_655afc:
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x655a38..0x655b84: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x71a8fc (340 bytes, 85 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 1;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71aa3c;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x10) = 0;
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)((arg0 + 0x78))))(&local_8);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 0x78));
        loc_71a9f4: // loop header
        *(__int128*)((char*)(x8) + 0xc) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)(x8) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)(x21) = *(int64_t*)((char*)(arg3) + 0x28);
        return x0;
        loc_71aa3c:
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 120));
        goto loc_71a9f4;
        // 0x71a8fc..0x71aa50: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x7e4520 (280 bytes, 70 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e4520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 25) {
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_8);
            x20 = (int64_t)((arg1 - 24));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x22) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x22 = (int64_t)((((uint64_t)(v2_1) >> 4) - 1));
                x23 = 24;
                do {
                    local_20 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_10, &local_8, &local_20);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(__int128*)(&local_20) = *(__int128*)(x19);
                        *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)((x19 + (x0 * x23))) + 0x10);
                        *(__int128*)(x19) = *(__int128*)((x19 + (x0 * x23)));
                        *(int64_t*)((char*)((x19 + (x0 * x23))) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)((x19 + (x0 * x23))) = *(__int128*)(&local_20);
                    }
                    x19 = (int64_t)((x19 + 24));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_8);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7e4520..0x7e4638: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x81cb30 (184 bytes, 46 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cb30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIImage_getRtClass_0x14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_5b3d24(arg2, /* sret_x8= */ sp);
                sub_1421460(x20, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cb30..0x81cbe8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x81d418 (48 bytes, 12 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81d418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        return call_0_1->vfunc_50((((int32_t)(((int32_t)(arg2)))) & 1));
        // 0x81d418..0x81d448: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8bcad8 (40 bytes, 10 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bcad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc8))) != 0) {
            return (x0 + 208);
        }
        auto call_2_1 = sub_6b0520();
        return (call_2_1 + 408);
        // 0x8bcad8..0x8bcb00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8bcd88 (376 bytes, 94 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8bcd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8bcf00(arg0);
        *(uint8_t*)((char*)(arg0) + 0xc8) = 1;
        *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)(arg1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 216), (arg1 + 8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg1 + 0x10));
        if ((arg0 + 208) != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x20) : (arg1 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x10)) >> 1) : *(int64_t*)((char*)(arg1) + 0x18));
            sub_5afa28((arg0 + 224), v1_1, v1_2);
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg1) + 0x28);
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 256), v1_4, v1_5);
        } else {
            *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(arg1) + 0x28);
        }
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x48);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 288), (arg1 + 80));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg0 + 288), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 80));
        sub_8bd0dc(arg0, &local_8, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)((char*)(arg0) + 0xb6) = 1;
        auto call_3_9 = sub_8bc154(arg0);
        x0 = (int64_t)(call_3_9);
        return x0;
        // 0x8bcd88..0x8bcf00: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2f2f0 (164 bytes, 41 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (*(int64_t*)((char*)(x0) + 0x218) == *(int64_t*)((char*)(x0) + 0x210)) {
        } else {
            loc_a2f330:
            if (*(int64_t*)(x9) != x1) goto loc_a2f324;
        }
        do {
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x0) + 0x220)) {
                    *(int64_t*)(x8) = x1;
                    *(int64_t*)((char*)(x0) + 0x218) = (*(int64_t*)((char*)(x0) + 0x218) + 8);
                } else {
                    auto call_7_1 = sub_a2f528((x0 + 528), sp);
                    x0 = (int64_t)(call_7_1);
                }
            }
            return x0;
            loc_a2f324: // loop header
            x9 = (int64_t)((x9 + 8));
        } while (x8 == x9);
        goto loc_a2f330;
        // 0xa2f2f0..0xa2f394: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa2f528 (324 bytes, 81 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2f528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a2f648;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a2f5d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a2f5d4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a2f5e0: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a2f648:
        x23 = 0;
        goto loc_a2f5e0;
        // 0xa2f528..0xa2f66c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa417c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EventsOutro_getRtClass_0xa417c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776c0) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("EventsOutro", call_1_2, &EventsOutro_construct_0xa41894);
            EventsOutro_registerClass_0xa41918();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        }
        return x0;
        // 0xa417c4..0xa4182c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa41894 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EventsOutro_construct_0xa41894(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)(call_0_1) = &vtable_EventsOutro;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xa41894..0xa41918: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa41918 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EventsOutro_registerClass_0xa41918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EventsOutro";
                auto vcall_2_1 = x0->vfunc_5(sp, &EventsOutro_buildSymbols_0xa419e8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa41918..0xa419e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa419e8 (1400 bytes, 350 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EventsOutro_buildSymbols_0xa419e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776c0) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("EventsOutro", call_1_2, &EventsOutro_construct_0xa41894);
            EventsOutro_registerClass_0xa41918();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776c0) = call_3_1;
            auto call_3_2 = OutroModule_getRtClass_0x105f848();
            call_3_1->vfunc_8("EventsOutro", call_3_2, &EventsOutro_construct_0xa41894);
            EventsOutro_registerClass_0xa41918();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25776c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577700), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_a41b3c: // loop header
            sso_0 = "onEventMenuClick";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25776d0, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577738), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a41e64;
            loc_a41bd4: // loop header
            sso_0 = "onNextLevelClick";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2577708, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577770), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a41ec8;
            loc_a41c6c: // loop header
            sso_0 = "onRetryClick";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            auto call_13_2 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2577740, call_13_2, 0);
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto vcall_15_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, sp, 32, vcall_15_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "m_levelWasWon";
            auto vcall_17_1 = arg0->vfunc_7(3, 1);
            auto vcall_17_2 = arg0->vfunc_13(arg1, sp, 36, vcall_17_1);
            x0 = (int64_t)(vcall_17_2);
            return x0;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x2577700);
        if (((int32_t)(call_21_1)) == 0) goto loc_a41b3c;
        *(int32_t*)((char*)(g_data_0x25776d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25776d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25776d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa42d40);
        *(int64_t*)(g_data_0x25776d0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25776d0) + 0x28) = g_data_0xa431a8;
        __cxa_guard_release@plt(g_data_0x2577700);
        goto loc_a41b3c;
        loc_a41e64:
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2577738);
        if (((int32_t)(call_23_1)) == 0) goto loc_a41bd4;
        *(int32_t*)((char*)(g_data_0x2577708) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577708) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577708) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa42f0c);
        *(int64_t*)(g_data_0x2577708) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2577708) + 0x28) = g_data_0xa431a8;
        __cxa_guard_release@plt(g_data_0x2577738);
        goto loc_a41bd4;
        loc_a41ec8:
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2577770);
        if (((int32_t)(call_25_1)) == 0) goto loc_a41c6c;
        *(int32_t*)((char*)(g_data_0x2577740) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577740) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577740) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa43000);
        *(int64_t*)(g_data_0x2577740) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2577740) + 0x28) = g_data_0xa431a8;
        __cxa_guard_release@plt(g_data_0x2577770);
        goto loc_a41c6c;
        // 0xa419e8..0xa41f60: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa42634 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a42634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        sub_ab5e6c(call_0_1, 1);
        *(uint8_t*)((char*)(arg0) + 0x24) = 1;
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x13fa25c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(1);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        return x0;
        // 0xa42634..0xa426e4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa426e4 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a426e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x13fa25c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(0);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_5_1 = sub_ce4d8c();
        auto call_5_2 = sub_ab5e6c(call_5_1, 1);
        *(uint8_t*)((char*)(arg0) + 0x24) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 1;
        return call_5_2;
        // 0xa426e4..0xa42790: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa42790 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a42790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) == 1) {
            return sub_a427a8(x0, *(uint8_t*)((char*)(x0) + 0x24));
        }
        return x0;
        // 0xa42790..0xa427a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa427a8 (1432 bytes, 358 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a427a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_89 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 2;
        auto call_0_1 = operator_new@plt(592);
        sub_6538ac();
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        sub_81c4fc(call_0_1);
        sub_653988(&local_a8);
        local_a8 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1))));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (arg0 + 8));
        sub_14d90fc(&local_48, &local_40);
        std::string sso_28 = "onEventMenuClick";
        sub_68c408(&local_50, &local_48, &sso_28);
        sub_14d91c8(((char*)(&local_a8) + 8), &local_50);
        x20 = (int64_t)(((char*)(&local_a8) + 8));
        x21 = (int64_t)((arg0 + 8));
        x22 = (int64_t)(((char*)(&local_a8) + 16));
        x23 = (int64_t)(&local_50);
        if (((local_b8) & 1) == 0) {
            local_b8 = 0;
        } else {
            *(uint8_t*)(local_c8) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)((x23 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 8)) + 0x10) = 0;
        *(int64_t*)((x23 + 8)) = 0;
        *(__int128*)(x22) = *(__int128*)((x23 + 8));
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x23 + 8)) + 0x10);
        *(__int128*)(&local_d8) = *(__int128*)(&local_78);
        *(__int128*)((char*)(&local_a8) + 0x3c) = *(__int128*)(&local_84);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x25 = (int64_t)(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x21);
        sub_14d90fc(&local_20, &local_18);
        sso_28 = "onNextLevelClick";
        sub_68c408(&local_50, &local_20, &sso_28);
        sub_14d91c8(((char*)(&local_a8) + 96), &local_50);
        x22 = (int64_t)(((char*)(&local_a8) + 96));
        x23 = (int64_t)(((char*)(&local_a8) + 104));
        x26 = (int64_t)(&local_50);
        if (((local_110) & 1) == 0) {
            local_110 = 0;
        } else {
            *(uint8_t*)(local_120) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)((x26 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x26 + 8)) + 0x10) = 0;
        *(int64_t*)((x26 + 8)) = 0;
        *(__int128*)(x23) = *(__int128*)((x26 + 8));
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x26 + 8)) + 0x10);
        *(__int128*)((char*)(x25) + 0x88) = *(__int128*)(&local_78);
        *(__int128*)((char*)(x25) + 0x94) = *(__int128*)(&local_84);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onRetryClick";
        sub_68c408(&local_50, &local_10, &sso_28);
        sub_14d91c8(((char*)(&local_a8) + 184), &local_50);
        x21 = (int64_t)(((char*)(&local_a8) + 184));
        x23 = (int64_t)(((char*)(&local_a8) + 192));
        x26 = (int64_t)(&local_50);
        if (((local_168) & 1) == 0) {
            local_168 = 0;
        } else {
            *(uint8_t*)(local_178) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)((x26 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x26 + 8)) + 0x10) = 0;
        *(int64_t*)((x26 + 8)) = 0;
        *(__int128*)(x23) = *(__int128*)((x26 + 8));
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x26 + 8)) + 0x10);
        *(__int128*)((char*)(&local_89) + 0xff) = *(__int128*)(&local_78);
        *(__int128*)((char*)(x25) + 0xec) = *(__int128*)(&local_84);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_654318(*(int64_t*)((char*)(arg0) + 0x18), &local_a8);
        if (((local_168) & 1) != 0) {
            operator_delete@plt(local_178);
        }
        RtWeakPtr_Reset_0x14d9154(x21);
        if (((local_110) & 1) != 0) {
            operator_delete@plt(local_120);
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        auto call_21_1 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0xa427a8..0xa42d40: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (15 unwind)
    }

    // helper @ 0xa42d40 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a42d40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c))) | 4)));
        sub_654d58(*(int64_t*)((char*)(arg0) + 0x18));
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 3;
        auto call_0_2 = sub_ce4d8c();
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa430f4);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_4 = sub_aba604(call_0_2, &local_8, &local_18, 1, 1.0f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa42d40..0xa42e34: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa42f0c (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a42f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c))) | 1)));
        sub_654d58(*(int64_t*)((char*)(arg0) + 0x18));
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 3;
        auto call_0_2 = sub_ce4d8c();
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa430f4);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_4 = sub_aba604(call_0_2, &local_8, &local_18, 1, 1.0f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa42f0c..0xa43000: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa43000 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x70c))) | 2)));
        sub_654d58(*(int64_t*)((char*)(arg0) + 0x18));
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 3;
        auto call_0_2 = sub_ce4d8c();
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xa430f4);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_4 = sub_aba604(call_0_2, &local_8, &local_18, 1, 1.0f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa43000..0xa430f4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa430f4 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a430f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        sub_ab5e6c(call_0_1, 1);
        sub_ce4d8c();
        sub_aafc64();
        sub_ce4d8c();
        return sub_aa49bc();
        // 0xa430f4..0xa4311c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa431a8..0xa431c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaafc64 (488 bytes, 122 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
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
        sub_11beef0(x19, 68, /* sret_x8= */ &local_18);
        loc_aafd14: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aafd14;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xaafc64..0xaafe4c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaba604 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        sub_153bb9c(&local_8);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_2 = sub_aba6c4(arg0, &local_8, arg1, &local_18, (((int32_t)(((int32_t)(arg3)))) & 1), farg0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xaba604..0xaba6c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaba6c4 (292 bytes, 73 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg3) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_71a8fc((arg0 + 1480), arg1, arg2, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38d18(x8, "Play_UI_Map_Screen_Dissolve", 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xaba6c4..0xaba7e8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1257074 (60 bytes, 15 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1257074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(arg1));
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_123fdc0(call_0_1, *(int32_t*)((char*)(arg0) + 0x1e8));
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_0_2));
        *(int64_t*)((arg0 + 420)) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(call_0_2));
        return call_0_2;
        // 0x1257074..0x12570b0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c4b88 (144 bytes, 36 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12c4b88..0x12c4c18: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x13fa25c (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fa25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13fa25c..0x13fa260: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13fe430 (632 bytes, 158 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13fd054(/* sret_x8= */ &local_50);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_2 = sub_13fd434(&local_50);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
            sub_603560(&local_38, (x20 + 136));
            sub_7e4520(local_38, local_40);
            x8 = (int64_t)(local_38);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14cfa48(/* sret_x8= */ &local_8);
            sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            local_20 = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            local_30 = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (sret_x8 != 0) {
                x8 = (int64_t)(local_40);
                if (x8 != sret_x8) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (sret_x8 != x8);
                    x0 = (int64_t)(local_38);
                    goto loc_13fe59c;
                }
                x0 = (int64_t)(sret_x8);
                loc_13fe59c:
                operator_delete@plt(x0);
            }
        }
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0x13fe430..0x13fe6a8: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 48 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23c5000) ---
    //   [0] 0xa4182c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa419e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa42344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xa423b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa4242c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
