// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveManagerProperties | VTable: 0x23ab7e8 (14 virtual slots) | type_info 0x23ab860 | sizeof: 0xc8 (200 bytes)
// C++ name: WaveManagerProperties
// Inheritance (RTTI primary bases): WaveManagerProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WaveManagerProperties : public PropertySheetBase {
public:
    // Member Fields (22 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t Waves; // +0x28 (WaveManagerProperties :: std::vector<std::vector<RtWeakPtr<WaveActionProperties>>>, default=[])
    int64_t Waves_end; // +0x30 (WaveManagerProperties::Waves.__end_ :: int64_t)
    int32_t FlagWaveInterval; // +0x40 (WaveManagerProperties :: long, default=10)
    int64_t AdditionalFlagWaves; // +0x48 (WaveManagerProperties :: std::vector<long>, default=[])
    int64_t AdditionalFlagWaves_end; // +0x50 (WaveManagerProperties::AdditionalFlagWaves.__end_ :: int64_t)
    int32_t WaveCount; // +0x60 (WaveManagerProperties :: long, default=0)
    bool WavesAlwaysRandomized; // +0x64 (WaveManagerProperties :: bool, default=false)
    bool SuppressFlagZombie; // +0x65 (WaveManagerProperties :: bool, default=false)
    int64_t FlagWaveVeteranOverrideTypes; // +0x68 (WaveManagerProperties :: std::vector<long>, default=[])
    int64_t FlagWaveVeteranOverrideTypes_end; // +0x70 (WaveManagerProperties::FlagWaveVeteranOverrideTypes.__end_ :: int64_t)
    int64_t SuppressedDynamicZombieWaves; // +0x80 (WaveManagerProperties :: std::vector<long>, default=[])
    int64_t SuppressedDynamicZombieWaves_end; // +0x88 (WaveManagerProperties::SuppressedDynamicZombieWaves.__end_ :: int64_t)
    void* LevelJam; // +0x98 (WaveManagerProperties :: std::string, default="")
    char* LevelJam_data; // +0xa8 (WaveManagerProperties::LevelJam.__data_ :: char*)
    float MinNextWaveHealthPercentage; // +0xb0 (WaveManagerProperties :: float, default=0.7)
    float MaxNextWaveHealthPercentage; // +0xb4 (WaveManagerProperties :: float, default=0.85)
    float ZombieCountdownFirstWaveSecs; // +0xb8 (WaveManagerProperties :: float, default=12)
    float ZombieCountdownFirstWaveConveyorSecs; // +0xbc (WaveManagerProperties :: float, default=5)
    float ZombieCountdownHugeWaveDelay; // +0xc0 (WaveManagerProperties :: float, default=5)

    // vtable[0] @ 0x8ce5ac (104 bytes, 26 instructions)
    // strings: ["WaveManagerProperties"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e78) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WaveManagerProperties", call_1_2, &WaveManagerProperties_construct_0x8ce614);
            WaveManagerProperties_registerClass_0x8ce654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        }
        return x0;
        // 0x8ce5ac..0x8ce614: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8ceac8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8ceac8..0x8cead0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8d7374 (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_WaveManagerProperties;
        if (((this->LevelJam) & 1) != 0) {
            operator_delete@plt(this->LevelJam_data);
        }
        x0 = (int64_t)(this->SuppressedDynamicZombieWaves);
        if (x0 != 0) {
            this->SuppressedDynamicZombieWaves_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->FlagWaveVeteranOverrideTypes);
        if (x0 != 0) {
            this->FlagWaveVeteranOverrideTypes_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->AdditionalFlagWaves);
        if (x0 != 0) {
            this->AdditionalFlagWaves_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Waves);
        if (x21 != 0) {
            x23 = (int64_t)(this->Waves_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_11 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_11 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_8d7428;
                        }
                        x0 = (int64_t)(x24);
                        loc_8d7428:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->Waves);
                goto loc_8d7448;
            }
            x0 = (int64_t)(x21);
            loc_8d7448:
            this->Waves_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_8d74a0;
            }
            x0 = (int64_t)(x20);
            loc_8d74a0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8d7374..0x8d74c0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8d74c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WaveManagerProperties_vfunc_2_0x8d7374(this);
        return operator_delete@plt(this);
        // 0x8d74c0..0x8d74e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_80c9f0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_80c9f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80c95c..0x80ca5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x8ce544 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManagerProperties_getRtClass_0x8ce544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e78) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WaveManagerProperties", call_1_2, &WaveManagerProperties_construct_0x8ce614);
            WaveManagerProperties_registerClass_0x8ce654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        }
        return x0;
        // 0x8ce544..0x8ce5ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ce614 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto WaveManagerProperties_construct_0x8ce614(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_8ce71c();
        return call_0_1;
        // 0x8ce614..0x8ce654: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8ce654 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManagerProperties_registerClass_0x8ce654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManagerProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &WaveManagerProperties_buildSymbols_0x8cead0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8ce654..0x8ce71c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8ce71c (940 bytes, 235 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ce71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = 10;
        *(int64_t*)(arg0) = &vtable_WaveManagerProperties;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)(arg0) + 0x5e) = 0;
        memset@plt((arg0 + 104), 0, 72);
        *(uint8_t*)((char*)(arg0) + 0x99) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0x40a00000;
        *(__int128*)((char*)(arg0) + 0xb0) = *(__int128*)(&g_data_0x1bb4a10) /* rodata 0x1bb4a10: f32x4={0.7f, 0.85f, 12.0f, 5.0f} */;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x25) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_8 = (int64_t)(((int32_t)(call_2_2)));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, local_8);
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, local_8);
        local_10 = (int64_t)(call_2_6);
        sub_8d8380(x21, 10, &local_8, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        auto call_6_4 = sub_14d89ec(call_6_3, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(call_6_4);
        if (x21 != 0) {
            auto call_7_1 = sub_8d1038(x21, arg0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8ce71c..0x8ceac8: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0x8cead0 (2296 bytes, 574 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManagerProperties_buildSymbols_0x8cead0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e78));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe78) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("WaveManagerProperties", call_1_2, &WaveManagerProperties_construct_0x8ce614);
            WaveManagerProperties_registerClass_0x8ce654();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe78) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("WaveManagerProperties", call_3_2, &WaveManagerProperties_construct_0x8ce614);
            WaveManagerProperties_registerClass_0x8ce654();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 10;
        local_41 = 0x65766157;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_2 = operator_new@plt(64);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1bb4a20: i32x4={65, 0, 59, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x2b) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<WaveActionProperties> > >") + 0x2b);
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<WaveActionProperties> > >") + 0x10);
        *(__int128*)((char*)(call_6_2) + 0x20) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<WaveActionProperties> > >") + 0x20);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::vector<RtWeakPtr<WaveActionProperties> > >");
        *(uint8_t*)((char*)(call_6_2) + 0x3b) = 0;
        auto call_6_3 = sub_8d8498(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "FlagWaveInterval";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_10_1);
        sso_40 = "AdditionalFlagWaves";
        local_40 = 38;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_20 = "std::vector<int>";
        auto call_12_1 = sub_5cfcd0(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 72, call_12_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "WaveCount";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 96, vcall_16_1);
        sso_40 = "SuppressFlagZombie";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 101, vcall_18_1);
        sso_40 = "WavesAlwaysRandomized";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 100, vcall_20_1);
        auto call_22_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_22_1) + 0xc) = *(__int128*)((char*)("FlagWaveVeteranOverrideTypes") + 0xc);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 32;
        *(__int128*)(&local_21) = *(__int128*)(&local_0);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("FlagWaveVeteranOverrideTypes");
        local_31 = 0;
        auto call_22_2 = sub_5cfcd0(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 104, call_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_26_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_50 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x1c) = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 32;
        *(__int128*)(&local_21) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_26_1) + 0xc) = *(__int128*)((char*)("SuppressedDynamicZombieWaves") + 0xc);
        *(__int128*)(call_26_1) = *(__int128*)("SuppressedDynamicZombieWaves");
        local_31 = 0;
        auto call_26_2 = sub_5cfcd0(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 128, call_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 16;
        local_41 = 0x6d614a6c6576654c;
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &local_40, 152, vcall_30_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_32_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_32_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_32_1) + 0xb) = *(__int128*)((char*)("MinNextWaveHealthPercentage") + 0xb);
        *(__int128*)(call_32_1) = *(__int128*)("MinNextWaveHealthPercentage");
        *(uint8_t*)((char*)(call_32_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 176, vcall_32_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_34_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_34_1);
        *(__int128*)((char*)(call_34_1) + 0xb) = *(__int128*)((char*)("MaxNextWaveHealthPercentage") + 0xb);
        *(__int128*)(call_34_1) = *(__int128*)("MaxNextWaveHealthPercentage");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_34_1) + 0x1b) = 0;
        auto vcall_34_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 180, vcall_34_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_36_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_36_1);
        *(__int128*)((char*)(call_36_1) + 0xc) = *(__int128*)((char*)("ZombieCountdownFirstWaveSecs") + 0xc);
        *(__int128*)(call_36_1) = *(__int128*)("ZombieCountdownFirstWaveSecs");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_36_1) + 0x1c) = 0;
        auto vcall_36_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 184, vcall_36_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_38_1);
        *(int32_t*)((char*)(call_38_1) + 0x20) = 0x73636553;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_38_1) = *(__int128*)("ZombieCountdownFirstWaveConveyorSecs");
        *(__int128*)((char*)(call_38_1) + 0x10) = *(__int128*)((char*)("ZombieCountdownFirstWaveConveyorSecs") + 0x10);
        *(uint8_t*)((char*)(call_38_1) + 0x24) = 0;
        auto vcall_38_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 188, vcall_38_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_40_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_40_1);
        *(__int128*)((char*)(call_40_1) + 0xc) = *(__int128*)((char*)("ZombieCountdownHugeWaveDelay") + 0xc);
        *(__int128*)(call_40_1) = *(__int128*)("ZombieCountdownHugeWaveDelay");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_40_1) + 0x1c) = 0;
        auto vcall_40_2 = arg0->vfunc_7(8, 4);
        auto vcall_40_3 = arg0->vfunc_13(arg1, &local_40, 192, vcall_40_2);
        x0 = (int64_t)(vcall_40_3);
        if (((local_40) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        // 0x8cead0..0x8cf3c8: 574 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (13 unwind)
    }

    // helper @ 0x8d1038 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d1038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            sub_8d9b7c((arg1 + 40), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x30));
            *(int32_t*)((char*)(arg1) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
            auto call_1_2 = sub_7c3464((arg1 + 72), *(int64_t*)((char*)(arg0) + 0x48), *(int64_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(call_1_2);
        } else {
            *(int32_t*)((char*)(arg1) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)));
        }
        *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)));
        *(uint8_t*)((char*)(arg1) + 0x65) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x65)));
        *(uint8_t*)((char*)(arg1) + 0x64) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x64)));
        *(__int128*)((char*)(arg1) + 0xb0) = *(__int128*)((char*)(arg0) + 0xb0);
        *(int32_t*)((char*)(arg1) + 0xc0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0)));
        if (arg1 != arg0) {
            sub_7c3464((arg1 + 128), *(int64_t*)((char*)(arg0) + 0x80), *(int64_t*)((char*)(arg0) + 0x88));
            return sub_7c3464((arg1 + 104), *(int64_t*)((char*)(arg0) + 0x68), *(int64_t*)((char*)(arg0) + 0x70));
        }
        return x0;
        // 0x8d1038..0x8d10dc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8d8380 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x8d8380..0x8d8498: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8d8498 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_8d856c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        auto v0_4 = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_Sexy_RtWeakPtr_WaveActionProperties_std_allocator_Sexy_RtWeakPtr_WaveActionProperties;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        auto vcall_0_5 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8d8498..0x8d856c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8d856c (316 bytes, 79 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d856c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_WaveActionProperties;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8d856c..0x8d86a8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8d9b7c (604 bytes, 151 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_8d9d30;
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 == x22) goto loc_8d9d18;
            x25 = (int64_t)(x26);
            do {
                int64_t prev_x25_4 = x25;
                x25 = (int64_t)((x25 - 0x18));
                x27 = (int64_t)(*(int64_t*)((prev_x25_4 - 0x18)));
                if (*(int64_t*)(x25) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if (x23 != x27) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x23 - 8));
                            x23 = (int64_t)((x23 - 8));
                        } while (x27 != x23);
                        x0 = (int64_t)(*(int64_t*)(x25));
                        goto loc_8d9c1c;
                    }
                    x0 = (int64_t)(x27);
                    loc_8d9c1c:
                    *(int64_t*)((char*)(x26) - 0x10) = x27;
                    operator_delete@plt(x0);
                }
                x26 = (int64_t)(x25);
            } while (x26 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d9d1c;
        }
        auto v12_1 = (((uint64_t)(x24) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v12_1);
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x25 != arg1) {
            do {
                if (x21 != x22) {
                    auto call_14_1 = sub_8d9dd8(x22, *(int64_t*)(x21), *(int64_t*)((char*)(x21) + 0x8));
                    x0 = (int64_t)(call_14_1);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_8d9db4:
                return x0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                sub_80c95c(x0, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x23 = (int64_t)((x23 + 24));
            } while (arg2 != x23);
            goto loc_8d9db4;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x22) {
            x21 = (int64_t)(x23);
            do {
                int64_t prev_x21_23 = x21;
                x21 = (int64_t)((x21 - 0x18));
                x24 = (int64_t)(*(int64_t*)((prev_x21_23 - 0x18)));
                if (*(int64_t*)(x21) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)(x21));
                        goto loc_8d9cfc;
                    }
                    x0 = (int64_t)(x24);
                    loc_8d9cfc:
                    *(int64_t*)((char*)(x23) - 0x10) = x24;
                    auto call_28_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_28_1);
                }
                x23 = (int64_t)(x21);
            } while (x23 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8d9db4;
        loc_8d9d18:
        x0 = (int64_t)(x22);
        loc_8d9d1c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8d9d30:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x24) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x24)) ? x24 : (x8 << 1)));
            }
            auto call_36_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_36_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_36_1);
            if (arg1 != arg2) {
                do {
                    sub_80c95c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_8d9db4;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8d9b7c..0x8d9dd8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (0 unwind)
    }

    // helper @ 0x8d9dd8 (496 bytes, 124 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_8d9f04;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_8d9eec;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d9ef0;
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
                loc_8d9f90:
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
            goto loc_8d9f90;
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
        goto loc_8d9f90;
        loc_8d9eec:
        x0 = (int64_t)(x22);
        loc_8d9ef0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8d9f04:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_8d9f3c;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_8d9f40;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_8d9f40;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8d9f3c:
        x24 = 0x1fffffffffffffff;
        loc_8d9f40:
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
        goto loc_8d9f90;
        // 0x8d9dd8..0x8d9fc8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23ab7e8) ---
    //   [0] 0x8ce5ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8ceac8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8d7374  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8d74c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
