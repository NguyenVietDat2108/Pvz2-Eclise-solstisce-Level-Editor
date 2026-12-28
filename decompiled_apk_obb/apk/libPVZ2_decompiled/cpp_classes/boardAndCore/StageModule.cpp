// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StageModule | VTable: 0x23a25e0 (28 virtual slots) | type_info 0x23a2820 | sizeof: 0xa8 (168 bytes)
// C++ name: StageModule
// Inheritance (RTTI primary bases): StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StageModule : public LevelModule {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    uint64_t m_musicTriggerOverride_size; // +0x28 (StageModule::m_musicTriggerOverride.__size_ :: uint64_t)
    char* m_musicTriggerOverride_data; // +0x30 (StageModule::m_musicTriggerOverride.__data_ :: char*)
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool)
    int32_t m_musicState; // +0x54 (StageModule :: long)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=-1)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x820264 (104 bytes, 26 instructions)
    // strings: ["StageModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a30) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("StageModule", call_1_2, &StageModule_construct_0x8202cc);
            StageModule_registerClass_0x82030c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        }
        return x0;
        // 0x820264..0x8202cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8203d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8203d4..0x8203dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x681974 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StageModule;
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 136));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        RtWeakPtr_Reset_0x14d9154((this + 120));
        RtWeakPtr_Reset_0x14d9154(&this->m_backImageLeft);
        RtWeakPtr_Reset_0x14d9154(&this->m_backImageRight);
        RtWeakPtr_Reset_0x14d9154(&this->m_backImage);
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        if (((this->m_musicTriggerOverride) & 1) != 0) {
            operator_delete@plt(this->m_musicTriggerOverride_data);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x681974..0x681a1c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x824580 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x824580..0x8245a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x820f30 (1596 bytes, 399 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_150 = 0, local_158 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x82156c);
        local_128 = (int64_t)(&vtable_Sexy_Delegate0);
        local_150 = (int64_t)(g_data_0x8245a4);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x8245a4);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_128) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_128) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_150;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_128);
        }
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x821584);
        local_158 = (int64_t)((x22 + 16));
        local_180 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_158);
        auto call_3_2 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x82159c);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        x0 = (int64_t)(call_3_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x1c8));
        x24 = 0x2513070;
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_f8) + 8)) + 0xc);
            *(int64_t*)(x8) = (x22 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_f8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_120;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_f8);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x8216bc);
        local_c8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_c8);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8216d8);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_98);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8218fc);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_68);
        }
        auto call_15_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x821904);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_38);
        }
        auto call_18_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x821b28);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x8245c0);
        x0 = (int64_t)(call_18_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_18_1) + 0x288));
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
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x821bb4);
        local_158 = (int64_t)((x22 + 16));
        local_180 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(x24), 0x5fe60c, &local_158);
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x821bbc);
        local_158 = (int64_t)((x22 + 16));
        local_180 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(x24), 0x5fe610, &local_158);
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x821bc4);
        local_158 = (int64_t)(&vtable_Sexy_Delegate2_bool_int);
        local_180 = (int64_t)(g_data_0x8245dc);
        sub_96c4d8(*(int64_t*)(x24), 0x8cccfc, &local_158);
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0x821c30);
        local_158 = (int64_t)(&vtable_Sexy_Delegate3_int_WaveType_WaveType_bool);
        local_180 = (int64_t)(g_data_0x824644);
        sub_96c4d8(*(int64_t*)(x24), 0x8cccf4, &local_158);
        local_170 = (int64_t)(this);
        local_178 = 1;
        *(__int128*)((char*)(x21) + 0xc8) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        local_158 = (int64_t)((x22 + 16));
        local_180 = (int64_t)(x23);
        auto call_21_5 = sub_96c3ec(*(int64_t*)(x24), 0x5fe624, &local_158);
        x0 = (int64_t)(call_21_5);
        return x0;
        // 0x820f30..0x82156c: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x822284 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_22() /* StageModule::vfunc_22 */;
        return sub_8222b8(this, ((int32_t)(this->m_musicState)));
        // 0x822284..0x8222b8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x820dd8 (344 bytes, 86 instructions)
    // strings: ["FemaleZombieCount","BasicZombieCount"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->m_sendAlternateHugeWaveEvent = 0;
        this->m_startMusicOnLastStandStart = 0;
        this->m_musicState = 0;
        this->m_suppressMusicStateChangeEvents = 0;
        this->m_shouldStopMusic = 257;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38df8(x8, "FemaleZombieCount", 0.0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38df8(x8, "BasicZombieCount", 0.0);
        // 0x820dd8..0x820f30: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x823a30 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(16)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bac700
                case 0: goto loc_823a50;
                case 1: goto loc_823a54;
                case 2: goto loc_823a58;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto loc_823a5c;
                case 16: goto loc_823a64;
                default: goto loc_823a5c;
            }
            loc_823a50:
            return sub_8230a0();
        }
        loc_823a5c:
        return RtWeakPtr_InitNull_0x14d90dc(x8);
        loc_823a54:
        return sub_8235b0();
        loc_823a58:
        return sub_823730();
        loc_823a64:
        return sub_8238b0();
        // 0x823a30..0x823a68: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x8229b0 (588 bytes, 147 instructions)
    // strings: ["_gargantuar","\\W^","\\W^","tutorial_gargantuar"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_5f5ebc();
        sub_66f5bc((call_0_1 + 176), "_gargantuar", /* sret_x8= */ &local_20);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x20 + 8), &local_20);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        auto call_5_1 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_7_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((call_7_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a620) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                *(int64_t*)(call_7_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                x20 = (int64_t)(call_7_1);
            }
            std::string sso_0 = "tutorial_gargantuar";
            auto call_8_1 = sub_5e5924((x20 + 8), sp);
            x21 = (int64_t)(call_8_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
            }
            sub_14d91c8(sret_x8, &local_18);
            auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_11_2);
        }
        if (((local_20) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x8229b0..0x822bfc: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[21] @ 0x823a68 (356 bytes, 89 instructions)
    // strings: ["basic","armor1","armor2","armor4"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x1 = 0, x9 = 0, x10 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(v0_1);
        if (x10 != 4) {
            if (x10 == 6) goto loc_823b1c;
            if (x10 != 5) goto loc_823b70;
            auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "basic", 5);
            if (((int32_t)(call_3_1)) != 0) goto loc_823b70;
            return sub_8230a0(this, /* sret_x8= */ sret_x8);
        }
        if (((int32_t)(*(int32_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))))) == 0x67616c66) {
            return sub_823230(this, /* sret_x8= */ sret_x8);
        }
        loc_823b70:
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_823b1c:
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "armor1", 6);
        x21 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        if (((int32_t)(call_7_1)) != 0) {
            auto call_8_1 = memcmp@plt(x21, "armor2", 6);
            if (((int32_t)(call_8_1)) == 0) goto loc_823b9c;
            auto call_9_1 = memcmp@plt(x21, "armor4", 6);
            if (((int32_t)(call_9_1)) == 0) goto loc_823bb4;
            goto loc_823b70;
        }
        return sub_8235b0(this, /* sret_x8= */ sret_x8);
        loc_823b9c:
        return sub_823730(this, /* sret_x8= */ sret_x8);
        loc_823bb4:
        return sub_8238b0(this, /* sret_x8= */ sret_x8);
        // 0x823a68..0x823bcc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x8226b0 (768 bytes, 192 instructions)
    // strings: ["Music_%s","LevelStarted","Music_Type","Play_Music_World"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_shouldStartMusic)) != 0) {
            local_30 = 0;
            local_40 = 0;
            auto call_1_1 = sub_5f5ebc(this);
            sub_81f0b4(call_1_1, &local_30, /* sret_x8= */ &local_18);
            sub_14d5764("Music_%s", ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x0 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38ea8(x0, "LevelStarted", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), 0);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38ea8(x0, "Music_Type", ((((local_0) & 1) == 0) ? (sp | 1) : local_10), 0);
            x8 = (int64_t)((this + 0x20));
            x9 = (int64_t)(*(uint8_t*)((this + 0x20)));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(this->m_musicTriggerOverride_size);
            }
            x0 = (int64_t)(*(int64_t*)(0x2593760));
            if (x10 != 0) {
                if ((((int32_t)x9) & 1) != 0) goto loc_8228a8;
                goto loc_8228ac;
            }
            auto call_11_1 = sub_9582cc(x0, "Play_Music_World");
            x0 = (int64_t)(call_11_1);
            loc_8228b0:
            this->m_musicState = 1;
            if (((local_0) & 1) != 0) goto loc_8228fc;
            if (((local_18) & 1) != 0) goto loc_82290c;
            loc_8228c8: // loop header
            if (((local_30) & 1) != 0) {
                loc_8228d0: // loop header
                auto call_17_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_17_1);
            }
        }
        loc_8228d8: // loop header
        return x0;
        loc_8228a8:
        loc_8228ac:
        auto call_13_1 = sub_9582cc();
        x0 = (int64_t)(call_13_1);
        goto loc_8228b0;
        loc_8228fc:
        auto call_20_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_20_1);
        if (((local_18) & 1) == 0) goto loc_8228c8;
        loc_82290c:
        auto call_21_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_21_1);
        if (((local_30) & 1) != 0) goto loc_8228d0;
        goto loc_8228d8;
        // 0x8226b0..0x8229b0: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // vtable[23] @ 0x681a40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x681a40..0x681a48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x681a48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x681a48..0x681a50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x681a50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 820;
        // 0x681a50..0x681a58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x823e78 (1336 bytes, 334 instructions)
    // floats: [-0.2]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_backImage);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_backImage);
        x21 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&this->m_backImageLeft);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(&this->m_backImageLeft);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_5d8abc(&this->m_backImageRight);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(&this->m_backImageRight);
                if (((x0) & 1) != 0) {
                    sub_153bc90(&local_8, 0);
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_7_2 = sub_1523624(x23);
                    auto call_7_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), -10);
                    auto call_7_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 1600);
                    auto call_7_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 20);
                    sub_154ee28(arg1, ((int32_t)((-((int32_t)(call_7_2))))), ((int32_t)(((int32_t)(call_7_3)))), ((int32_t)(((int32_t)(call_7_4)))), ((int32_t)(call_7_5)));
                    x27 = 0x25a4618;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    sub_1523624(x23);
                    x24 = (int64_t)(call_11_3);
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_15_2 = sub_152362c(x24);
                    auto call_15_3 = sub_6d0dc0(*(int64_t*)(x27), -10);
                    auto call_15_4 = sub_6d0dc0(*(int64_t*)(x27), 1600);
                    auto call_15_5 = sub_6d0dc0(*(int64_t*)(x27), 20);
                    sub_154ee28(arg1, ((int32_t)((-((int32_t)x23)))), ((int32_t)((((int32_t)(call_15_3)) + ((int32_t)(((int32_t)(call_15_2))))))), ((int32_t)(((int32_t)(call_15_4)))), ((int32_t)(call_15_5)));
                    sub_153bc90(&local_8, 1);
                    *(__int128*)((arg1 + 56)) = *(__int128*)(&local_8);
                    sub_154e9ac(arg1);
                    double fv15_9 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18)), (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) / *(float*)((char*)(arg1) + 0x18));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) / *(float*)((char*)(arg1) + 0x1c));
                    auto call_15_10 = RtObjectIdMgr_GetInstance_0x14ead90(fv15_9, *(double*)((char*)(arg1) + 0x18));
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_10, x22, /* sret_x8= */ &local_8);
                    auto call_15_12 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                    x23 = (int64_t)(call_15_10);
                    if (((call_15_12) & 1) == 0) {
                        auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                        auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_16_1)));
                        x0 = (int64_t)(call_16_2);
                        if (x0 != 0) {
                            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                            x23 = (int64_t)(call_17_1);
                            goto loc_824138;
                        }
                    }
                    x23 = 0;
                    loc_824138:
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x24 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_23_2 = sub_1523624(x22);
                    sub_154fec4(arg1, x23, (-((int32_t)(call_23_2))), 0);
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_154fec4(arg1, x22, 0, 0);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_35_2 = sub_1523624(x20);
                    sub_154fec4(arg1, x21, ((int32_t)((((float)((int32_t)(((int32_t)(call_35_2))))) + -0.2f))), 0, (((float)((int32_t)(((int32_t)(call_35_2))))) + -0.2f), ((float)((int32_t)(((int32_t)(call_35_2))))));
                    auto call_35_4 = sub_154eb48(arg1);
                    x0 = (int64_t)(call_35_4);
                }
            }
        }
        return x0;
        // 0x823e78..0x8243b0: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (13 unwind)
    }

    // vtable[27] @ 0x821ca4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_821ca8(this);
        // 0x821ca4..0x821ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x81f0b4 (2092 bytes, 523 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81f0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        x8 = (int64_t)((arg0 + 344));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        if (x8 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x168) : (x8 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x158))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x158)) >> 1) : *(int64_t*)((char*)(arg0) + 0x160));
            sub_5afa28(arg1, v1_1, v1_2);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x687461506e69614d;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        auto call_2_1 = sub_75c2b8();
        std::string sso_10 = "DisableMinigameMusic";
        auto call_2_2 = sub_75c7c0(call_2_1, &sso_10);
        x0 = (int64_t)(call_2_2);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if ((((int32_t)x21) & 1) == 0) {
            sub_81fdd8();
            x23 = (int64_t)(call_5_4);
            x28 = 0x2593760;
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_98);
            x0 = (int64_t)(call_9_2);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1b4))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_11_1 = operator_new@plt(232);
                    sub_9ea554(call_11_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
                }
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_1429ba8();
                sub_1240f14(vcall_12_1, /* sret_x8= */ &local_10);
                auto call_12_4 = sub_d95720(call_12_2, &local_10);
                x20 = (int64_t)(vcall_12_1);
                x22 = (int64_t)(call_12_4);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_14_1 = sub_14cf3cc((x22 + 56), /* sret_x8= */ &local_80);
                x0 = (int64_t)(call_14_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                if (x24 != x23) {
                    x21 = (int64_t)(((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88));
                    x22 = (int64_t)(((((local_80) & 1) == 0) ? (&local_80 | 1) : local_90));
                    do {
                        auto v16_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x23));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                        if (v16_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_81f348;
                                x8 = (int64_t)((x23 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f33c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_81f348;
                            }
                            if (x21 == 0) goto loc_81f348;
                            auto call_24_1 = memcmp@plt(x0, x22, x21);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) == 0) goto loc_81f348;
                        }
                        loc_81f33c:
                        x23 = (int64_t)((x23 + 24));
                    } while (x23 != x24);
                }
                loc_81f348:
                if (x24 == x23) goto loc_81f644;
                auto call_27_1 = sub_12443f4(x20, &local_80);
                sub_8200bc(&local_10, call_27_1);
                x8 = (int64_t)(local_28);
                if (((int32_t)(x8)) >= 3) {
                    sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                }
                if (sret_x8 == 0) goto loc_81f624;
                x8 = (int64_t)(local_68);
                if (x8 == sret_x8) goto loc_81f618;
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (sret_x8 != x8);
                x0 = (int64_t)(local_60);
                goto loc_81f61c;
            }
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(arg1);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_81f750;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_10 | 1));
                    if (x23 != 0) goto loc_81f440;
                    goto loc_81f450;
                }
                auto call_39_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_39_1);
                loc_81f440:
                auto call_40_1 = memcpy@plt(x25, x24, x23);
                x0 = (int64_t)(call_40_1);
                loc_81f450:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            x8 = (int64_t)((arg0 + 368));
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x170));
            if (((x9) & 1) == 0) {
                x10 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x178));
            }
            if (&local_10 != x8) {
                if (x10 != 0) {
                    auto call_47_1 = sub_5afa28(&local_10, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x180) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(arg0) + 0x178)));
                    x0 = (int64_t)(call_47_1);
                }
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            if (x24 != x23) {
                x21 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x22 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                do {
                    auto v50_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v50_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x21 == 0) goto loc_81f544;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x22);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_81f538;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_81f544;
                        }
                        if (x21 == 0) goto loc_81f544;
                        auto call_58_1 = memcmp@plt(x0, x22, x21);
                        x0 = (int64_t)(call_58_1);
                        if (((int32_t)(x0)) == 0) goto loc_81f544;
                    }
                    loc_81f538:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x24);
            }
            loc_81f544:
            if (x24 != x23) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8) + 984));
                local_88 = 0;
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e8))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)((x22 + 488)) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)((x22 + 488));
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f0));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_81f758;
                    x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f8));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((&local_80 | 1));
                        if (x21 != 0) goto loc_81f674;
                        goto loc_81f684;
                    }
                    auto call_79_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_79_1);
                    loc_81f674:
                    memcpy@plt(x23, x22, x21);
                    loc_81f684:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_82_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_82_1);
                x8 = (int64_t)(local_80);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_88) != 0) {
                    x9 = (int64_t)(&local_80);
                    if (x9 != sret_x8) {
                        auto call_84_1 = sub_5afa28(sret_x8, (((((int32_t)x8) & 1) == 0) ? (x9 | 1) : local_90));
                        x0 = (int64_t)(call_84_1);
                    }
                    x8 = (int64_t)(&local_10);
                    if (x8 != arg1) {
                        auto call_86_1 = sub_5afa28(arg1, ((((local_10) & 1) == 0) ? (x8 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        x0 = (int64_t)(call_86_1);
                    }
                }
                if (((local_80) & 1) != 0) {
                    auto call_88_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_88_1);
                }
            }
            if (((local_10) & 1) != 0) {
                x0 = (int64_t)(local_20);
                loc_81f718:
                auto call_91_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_91_1);
            }
        }
        loc_81f71c:
        return x0;
        loc_81f618:
        x0 = (int64_t)(sret_x8);
        loc_81f61c:
        operator_delete@plt(x0);
        loc_81f624:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            auto call_74_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_74_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_76_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_76_1);
        }
        loc_81f644:
        if (((local_80) & 1) != 0) {
            x0 = (int64_t)(local_90);
            goto loc_81f718;
        }
        goto loc_81f71c;
        loc_81f750:
        throw_length_error_0x5ac64c(&local_10);
        loc_81f758:
        throw_length_error_0x5ac64c(&local_80);
        // 0x81f0b4..0x81f8e0: 523 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 144 basic blocks (16 unwind)
    }

    // helper @ 0x81fdd8 (460 bytes, 115 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81fdd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_81ffa4(x19, 10, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x81fdd8..0x81ffa4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x81ffa4 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ffa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x81ffa4..0x8200bc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8201fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModule_getRtClass_0x8201fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571a30) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("StageModule", call_1_2, &StageModule_construct_0x8202cc);
            StageModule_registerClass_0x82030c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        }
        return x0;
        // 0x8201fc..0x820264: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8202cc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto StageModule_construct_0x8202cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_820c10();
        return call_0_1;
        // 0x8202cc..0x82030c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x82030c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModule_registerClass_0x82030c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StageModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &StageModule_buildSymbols_0x8203dc, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x82030c..0x8203d4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8203dc (2100 bytes, 525 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto StageModule_buildSymbols_0x8203dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571a30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("StageModule", call_1_2, &StageModule_construct_0x8202cc);
            StageModule_registerClass_0x82030c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("StageModule", call_3_2, &StageModule_construct_0x8202cc);
            StageModule_registerClass_0x82030c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("m_sendAlternateHugeWaveEvent") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("m_sendAlternateHugeWaveEvent");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 24, vcall_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_musicTriggerOverride";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 32, vcall_8_2);
        sso_40 = "m_shouldStopMusic";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 80, vcall_10_1);
        sso_40 = "m_shouldStartMusic";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 81, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)((char*)(call_14_1) + 0xc) = *(__int128*)((char*)("m_startMusicOnLastStandStart") + 0xc);
        *(__int128*)(call_14_1) = *(__int128*)("m_startMusicOnLastStandStart");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_14_1) + 0x1c) = 0;
        auto vcall_14_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 82, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_musicState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 84, vcall_16_1);
        auto call_18_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("m_suppressMusicStateChangeEvents");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("m_suppressMusicStateChangeEvents") + 0x10);
        auto vcall_18_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_40, 88, vcall_18_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_lastWaveIntroMusic";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 92, vcall_20_1);
        local_28 = 0;
        local_28 = 22;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_backImage";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 96, x21);
        sso_28 = "m_backImageRight";
        local_28 = 32;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_28_2 = sub_161b22c(arg0, &local_40);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 104, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_backImageLeft";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_34_2 = sub_161b22c(arg0, &local_40);
        auto vcall_34_3 = arg0->vfunc_10(3, call_34_2, 0);
        x21 = (int64_t)(vcall_34_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_36_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 112, x21);
        x0 = (int64_t)(vcall_36_1);
        if (((local_10) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x8203dc..0x820c10: 525 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 67 basic blocks (11 unwind)
    }

    // helper @ 0x820c10 (456 bytes, 114 instructions, role=shared_helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_820c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_StageModule;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x5c) = -1;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        auto call_0_10 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(uint16_t*)((char*)(arg0) + 0xa0) = 0;
        return call_0_10;
        // 0x820c10..0x820dd8: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 21 basic blocks (8 unwind)
    }

    // helper @ 0x82156c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82156c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x52))) != 0) {
            return x0;
        }
        return x0->vfunc_22();
        // 0x82156c..0x821584: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x821584 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x52))) != 0) {
            return x0->vfunc_22();
        }
        return x0;
        // 0x821584..0x82159c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x82159c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82159c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            x9 = (int64_t)((x0 + 0x38));
            x10 = (int64_t)(*(uint8_t*)((x0 + 0x38)));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                x11 = (int64_t)(((uint64_t)(x10) >> 1));
            } else {
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            }
            x8 = (int64_t)(*(int64_t*)(0x2593760));
            x20 = 0x2593760;
            if (x11 != 0) {
                if ((((int32_t)x10) & 1) != 0) goto loc_8215f4;
                goto loc_8215f8;
            }
            loc_8215f8:
            auto call_9_1 = sub_95847c(x8);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xbe4))) != 0) {
                if (*(int64_t*)(&g_data_0x256a180) == 0) {
                    auto call_11_1 = operator_new@plt(72);
                    memset@plt(call_11_1, 0, 72);
                    *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_11_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_11_1;
                    *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                    auto call_11_3 = operator_new@plt(16);
                    *(int32_t*)(call_11_3) = 0;
                    *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                    *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                }
                auto call_12_1 = sub_a38d88();
                *(int32_t*)((char*)(*(int64_t*)(x20)) + 0xbe4) = 0;
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        loc_8215f4:
        goto loc_8215f8;
        // 0x82159c..0x8216bc: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8216bc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8216bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), arg0);
        // 0x8216bc..0x8216d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8216d8 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8216d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 392));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x188))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_821894;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_821778;
                goto loc_821788;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_821778:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_821788:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x21 = (int64_t)((((int32_t)(local_20)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(72);
                memset@plt(call_11_1, 0, 72);
                *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                *(int64_t*)((call_11_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                auto call_11_3 = operator_new@plt(16);
                *(int32_t*)(call_11_3) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_695840("Play_", &local_20, /* sret_x8= */ &local_8);
            auto call_12_2 = sub_a38b88(x20, &local_8, 0);
            x0 = (int64_t)(call_12_2);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            x21 = (int64_t)((((int32_t)(local_20)) & 1));
        }
        if (((int32_t)x21) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_821894:
        throw_length_error_0x5ac64c(&local_20);
        // 0x8216d8..0x8218fc: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x8218fc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8218fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8222b8(arg0, 2);
        // 0x8218fc..0x821904: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x821904 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 392));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x188))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_821ac0;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_8219a4;
                goto loc_8219b4;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_8219a4:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_8219b4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x21 = (int64_t)((((int32_t)(local_20)) & 1));
        if (((x21 == 0) ? ((uint64_t)(local_20) >> 1) : local_28) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(72);
                memset@plt(call_11_1, 0, 72);
                *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                *(int64_t*)((call_11_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                auto call_11_3 = operator_new@plt(16);
                *(int32_t*)(call_11_3) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_695840("Stop_", &local_20, /* sret_x8= */ &local_8);
            auto call_12_2 = sub_a38b88(x20, &local_8, 0);
            x0 = (int64_t)(call_12_2);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            x21 = (int64_t)((((int32_t)(local_20)) & 1));
        }
        if (((int32_t)x21) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_821ac0:
        throw_length_error_0x5ac64c(&local_20);
        // 0x821904..0x821b28: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x821b28 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821b28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 100000, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x821b28..0x821bb4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x821bb4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8222b8(arg0, 7);
        // 0x821bb4..0x821bbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x821bbc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8222b8(arg0, 6);
        // 0x821bbc..0x821bc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x821bc4 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) < ((int32_t)(x20))) {
            if ((((int32_t)x1) & 1) != 0) {
                auto call_2_1 = sub_8222b8(arg0, 5);
                x0 = (int64_t)(call_2_1);
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) != 0) {
                } else {
                }
                auto call_6_1 = sub_8222b8(arg0);
                *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) ^ 1)));
                x0 = (int64_t)(call_6_1);
            }
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)x20);
        }
        return x0;
        // 0x821bc4..0x821c30: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x821c30 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_821c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x5c))) < ((int32_t)(x20))) {
            if ((((int32_t)x3) & 1) != 0) {
                auto call_2_1 = sub_8222b8(arg0, 5);
                x0 = (int64_t)(call_2_1);
            } else {
                if (((int32_t)x2) == 2) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) != 0) {
                    } else {
                    }
                    auto call_7_1 = sub_8222b8(arg0);
                    *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) ^ 1)));
                    x0 = (int64_t)(call_7_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)x20);
        }
        return x0;
        // 0x821c30..0x821ca4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x821ca8 (1292 bytes, 323 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_821ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_backImage);
        x20 = (int64_t)(&this->m_backImage);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&this->m_backImageRight);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_5d8abc(&this->m_backImageLeft);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_82209c;
            }
        }
        auto call_3_1 = sub_5f5ebc(this);
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)((call_3_1 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8220d0;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_821d7c;
                goto loc_821d8c;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_821d7c:
            memcpy@plt(x23, x22, x21);
            loc_821d8c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x27 = 0x2593760;
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_17_2 = sub_1330ff8();
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_17_2);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8220d8;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_821e9c;
                    goto loc_821eac;
                }
                auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_23_1);
                loc_821e9c:
                memcpy@plt(x24, x23, x22);
                loc_821eac:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            sub_11c2c58(x21, &local_10, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_30 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_14d5764("%s_TEXTURE", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), /* sret_x8= */ &local_30);
        auto call_31_2 = sub_1640d3c();
        auto call_31_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x7c8), call_31_2, &local_30);
        x21 = (int64_t)(call_31_3);
        x22 = (int64_t)((&local_50 | 1));
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 32));
            sub_14d91c8(x20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14d5764("%s_TEXTURE_RIGHT", ((((local_50) & 1) == 0) ? x22 : local_60), /* sret_x8= */ &local_30);
        auto call_35_2 = sub_1640d3c();
        auto call_35_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x7c8), call_35_2, &local_30);
        x20 = (int64_t)(call_35_3);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 32));
            sub_14d91c8(&this->m_backImageRight, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_14d5764("%s_TEXTURE_LEFT", ((((local_50) & 1) == 0) ? x22 : local_60), /* sret_x8= */ &local_30);
        auto call_39_2 = sub_1640d3c();
        auto call_39_3 = sub_1644e7c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x7c8), call_39_2, &local_30);
        x0 = (int64_t)(call_39_3);
        x20 = (int64_t)(call_39_3);
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 32));
            sub_14d91c8(&this->m_backImageLeft, &local_8);
            auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_40_4);
        }
        if (((local_30) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_42_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_44_1);
        }
        loc_82209c:
        return x0;
        loc_8220d0:
        throw_length_error_0x5ac64c(&local_50);
        loc_8220d8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x821ca8..0x8221b4: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 81 basic blocks (17 unwind)
    }

    // helper @ 0x8222b8 (904 bytes, 226 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8222b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x58))) == 0) {
            x8 = (int64_t)((((int32_t)x20) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bac6e8) + (x8 << 2)) + g_data_0x1bac6e8)))))) { // jump table @ 0x1bac6e8
                    case 0: goto loc_8222f8;
                    case 1: goto loc_822378;
                    case 2: goto loc_8223f8;
                    case 3: goto loc_822478;
                    case 4: goto loc_8224f8;
                    case 5: goto loc_822578;
                    default: goto loc_822600;
                }
                loc_8222f8:
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_4_1 = operator_new@plt(72);
                    memset@plt(call_4_1, 0, 72);
                    *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_4_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_4_1;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                    auto call_4_3 = operator_new@plt(16);
                    *(int32_t*)(call_4_3) = 0;
                    *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                x1 = (int64_t)("Set_Switch_Music_GameStart");
                loc_8225f4:
                auto call_21_1 = sub_a38d18(x8, x1, 0);
                x0 = (int64_t)(call_21_1);
            }
        }
        loc_822600:
        *(int32_t*)((char*)(arg0) + 0x54) = ((int32_t)x20);
        return x0;
        loc_822378:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_HugeWave");
        goto loc_8225f4;
        loc_8223f8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_HugeWave_2");
        goto loc_8225f4;
        loc_822478:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_FinalWave");
        goto loc_8225f4;
        loc_8224f8:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_16_1 = operator_new@plt(72);
            memset@plt(call_16_1, 0, 72);
            *(int64_t*)(call_16_1) = &vtable_AudioMgr;
            *(int64_t*)((call_16_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_16_1;
            *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
            auto call_16_3 = operator_new@plt(16);
            *(int32_t*)(call_16_3) = 0;
            *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
            *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_LoseGame");
        goto loc_8225f4;
        loc_822578:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_19_1 = operator_new@plt(72);
            memset@plt(call_19_1, 0, 72);
            *(int64_t*)(call_19_1) = &vtable_AudioMgr;
            *(int64_t*)((call_19_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_19_1;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = (call_19_1 + 0x18);
            auto call_19_3 = operator_new@plt(16);
            *(int32_t*)(call_19_3) = 0;
            *(int64_t*)((char*)(call_19_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_19_1 + 56)), call_19_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_19_1 + 48)), call_19_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_19_1) + 0x28) = call_19_3;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x1 = (int64_t)("Set_Switch_Music_WinGame");
        goto loc_8225f4;
        // 0x8222b8..0x822640: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0x8235b0 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_8235b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((this + 136), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((this + 136));
        x21 = (int64_t)(this);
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
            auto call_3_1 = sub_5f5ebc(this);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 272));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_8236a4;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_8236a8;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8236d0:
        return x0;
        loc_8236a4:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_8236a8:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8236d0;
        // 0x8235b0..0x823730: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x823730 (384 bytes, 96 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_823730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 144), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 144));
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
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 296));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823824;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823828;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_823850:
        return x0;
        loc_823824:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823828:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_823850;
        // 0x823730..0x8238b0: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8238b0 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_8238b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((this + 152), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((this + 152));
        x21 = (int64_t)(this);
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
            auto call_3_1 = sub_5f5ebc(this);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 320));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_8239a4;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_8239a8;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8239d0:
        return x0;
        loc_8239a4:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_8239a8:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8239d0;
        // 0x8238b0..0x823a30: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8245a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8245a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8245a4..0x8245c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8245c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8245c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8245c0..0x8245dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8245dc (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8245dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, (((int32_t)x1) & 1));
        // 0x8245dc..0x8245fc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x824644 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_824644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, x2, (((int32_t)x3) & 1));
        // 0x824644..0x824664: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8246b0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8246b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8246b0..0x8246cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf4 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf4..0x8cccf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8cccfc (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccfc..0x8ccd00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9582cc (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9582cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x9582cc..0x958394: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x95847c (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95847c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x95847c..0x958540: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa38d88 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_22();
        }
        return x0;
        // 0xa38d88..0xa38da0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c2c58 (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c2c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0xf0)));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c2cf8;
                loc_11c2c8c: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x108));
                if (((x8) & 1) != 0) goto loc_11c2cac;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c2cb4;
                goto loc_11c2cf8;
            }
            if (*(int64_t*)((char*)(x0) + 0xf8) != 0) goto loc_11c2c8c;
        }
        loc_11c2cf8:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_11c2d10: // loop header
        return x0;
        loc_11c2cac:
        if (*(int64_t*)((char*)(x0) + 0x110) != 0) {
            loc_11c2cb4:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x108))) & 1) != 0) goto loc_11c2d20;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 264)) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)((x0 + 264));
                goto loc_11c2d10;
            }
        }
        goto loc_11c2cf8;
        loc_11c2d20:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x110));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x118));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c2d68;
                goto loc_11c2d78;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_18_1);
            loc_11c2d68:
            auto call_19_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_19_1);
            loc_11c2d78:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c2d10;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c2c58..0x11c2d88: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x23a25e0) ---
    //   [0] 0x820264  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8203d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x681974  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x824580  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x820f30  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x820dd8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  own implementation (rendered above); introduced by StageModule
    //   [20] 0x8229b0  own implementation (rendered above); introduced by StageModule
    //   [21] 0x823a68  own implementation (rendered above); introduced by StageModule
    //   [22] 0x8226b0  own implementation (rendered above); introduced by StageModule
    //   [23] 0x681a40  own implementation (rendered above); introduced by StageModule
    //   [24] 0x681a48  own implementation (rendered above); introduced by StageModule
    //   [25] 0x681a50  own implementation (rendered above); introduced by StageModule
    //   [26] 0x823e78  own implementation (rendered above); introduced by StageModule
    //   [27] 0x821ca4  own implementation (rendered above); introduced by StageModule
};
