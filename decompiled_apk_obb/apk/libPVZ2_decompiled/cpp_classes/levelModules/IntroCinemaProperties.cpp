// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntroCinemaProperties | VTable: 0x2398eb8 (18 virtual slots) | type_info 0x2398f50 | sizeof: 0xa0 (160 bytes)
// C++ name: IntroCinemaProperties
// Inheritance (RTTI primary bases): IntroCinemaProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class IntroCinemaProperties : public StandardLevelIntroProperties {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float PanStartOffset; // +0x7c (StandardLevelIntroProperties :: float, default=78)
    float PanEndOffset; // +0x80 (StandardLevelIntroProperties :: float, default=468)
    float PanRightDuration; // +0x84 (StandardLevelIntroProperties :: float, default=1.5)
    float PanLeftDuration; // +0x88 (StandardLevelIntroProperties :: float, default=1.5)
    int32_t NarrationID; // +0x8c (StandardLevelIntroProperties :: long, default=-1)
    int32_t SubsequentPlayNarrationID; // +0x90 (StandardLevelIntroProperties :: long, default=-1)
    int32_t AdditionalStartingSun; // +0x94 (StandardLevelIntroProperties :: long, default=0)
    int32_t PreSeedchooserFlow; // +0x98 (StandardLevelIntroProperties :: PreSeedchooserFlowType, default="none")

    // vtable[0] @ 0x77ed34 (104 bytes, 26 instructions)
    // strings: ["IntroCinemaProperties"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ff70) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("IntroCinemaProperties", call_1_2, &IntroCinemaProperties_construct_0x77ed9c);
            IntroCinemaProperties_registerClass_0x77ee04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        }
        return x0;
        // 0x77ed34..0x77ed9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x77eecc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x77eecc..0x77eed4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x784048 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x784048..0x78406c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x77f068 (2464 bytes, 616 instructions)
    // strings: ["\\W^","Grass_Transition","UI_MainMenuLogo","peashooter","sunflower","bloomerang","potatomine","torchwood","mummy_armor1","mummy_armor2"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc();
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570038), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_77f0b0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_77f774;
            loc_77f0c0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570108), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_77f7c8;
            loc_77f0d0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2570128), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_77f908;
            loc_77f0e0: // loop header
            x25 = (int64_t)(*(int64_t*)(g_data_0x2570040));
            x26 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570040) + 0x8));
            if (x25 != x26) {
                x23 = -1;
                x24 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
                x28 = (int64_t)((&local_10 | 1));
                do {
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(x25);
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x20 != 0) goto loc_77f1d4;
                        goto loc_77f1a8;
                    }
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_77f95c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_77f18c;
                        goto loc_77f19c;
                    }
                    auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_13_1);
                    x23 = -1;
                    loc_77f18c:
                    memcpy@plt(x22, x21, x20);
                    loc_77f19c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x20 == 0) {
                        loc_77f1a8:
                        auto call_16_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                        *(int64_t*)((call_16_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x27) + 0x18) = call_16_1;
                        *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                        *(int64_t*)(call_16_1) = x24;
                        *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                        *(int32_t*)((char*)(call_16_1) + 0x3c) = ((int32_t)x23);
                        x20 = (int64_t)(call_16_1);
                    }
                    loc_77f1d4:
                    auto call_17_1 = sub_5badac((x20 + 8), &local_10);
                    x21 = (int64_t)(call_17_1);
                    if ((x20 + 16) != x21) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x20->vfunc_7(arg1);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            x25 = (int64_t)(*(int64_t*)(g_data_0x2570110));
            x26 = (int64_t)(*(int64_t*)((char*)(g_data_0x2570110) + 0x8));
            if (x25 != x26) {
                x23 = -1;
                x24 = (int64_t)((&local_10 | 1));
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                do {
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_10) = *(__int128*)(x25);
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                        if (x20 != 0) goto loc_77f394;
                        goto loc_77f368;
                    }
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_77f95c;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x24);
                        if (x20 != 0) goto loc_77f34c;
                        goto loc_77f35c;
                    }
                    auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_36_1);
                    x23 = -1;
                    loc_77f34c:
                    memcpy@plt(x22, x21, x20);
                    loc_77f35c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                    if (x20 == 0) {
                        loc_77f368:
                        auto call_39_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                        *(int64_t*)((call_39_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x27) + 0x620) = call_39_1;
                        *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                        *(int64_t*)(call_39_1) = x28;
                        *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                        *(int32_t*)((char*)(call_39_1) + 0x3c) = ((int32_t)x23);
                        x20 = (int64_t)(call_39_1);
                    }
                    loc_77f394:
                    auto call_40_1 = sub_5e5924((x20 + 8), &local_10);
                    x21 = (int64_t)(call_40_1);
                    if ((x20 + 16) != x21) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1068d14(x20, arg1);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            std::string sso_10 = "Grass_Transition";
            auto call_50_1 = sub_5cc9b8(arg1, &local_30, &sso_10);
            x20 = (int64_t)(call_50_1);
            if (*(int64_t*)(x20) == 0) {
                auto call_51_1 = operator_new@plt(56);
                local_10 = 0;
                *(int64_t*)(call_51_1) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_51_1) + 0x30) = local_20;
                *(__int128*)((char*)(call_51_1) + 0x20) = *(__int128*)(&local_10);
                *(int64_t*)((char*)(call_51_1) + 0x10) = local_30;
                *(int64_t*)(x20) = call_51_1;
                x8 = (int64_t)(call_51_1);
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                if (x9 != 0) {
                    *(int64_t*)(arg1) = x9;
                    x8 = (int64_t)(*(int64_t*)(x20));
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sso_10 = "UI_MainMenuLogo";
            auto call_56_1 = sub_5cc9b8(arg1, &local_30, &sso_10);
            x0 = (int64_t)(call_56_1);
            x20 = (int64_t)(call_56_1);
            if (*(int64_t*)(x0) == 0) {
                auto call_57_1 = operator_new@plt(56);
                local_10 = 0;
                *(int64_t*)(call_57_1) = 0;
                *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_57_1) + 0x30) = local_20;
                *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_10);
                *(int64_t*)((char*)(call_57_1) + 0x10) = local_30;
                *(int64_t*)(x20) = call_57_1;
                x8 = (int64_t)(call_57_1);
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                if (x9 != 0) {
                    *(int64_t*)(arg1) = x9;
                    x8 = (int64_t)(*(int64_t*)(x20));
                }
                auto call_59_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                x0 = (int64_t)(call_59_1);
            }
            if (((local_10) & 1) != 0) {
                auto call_61_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_61_1);
            }
            return x0;
        }
        auto call_64_1 = __cxa_guard_acquire@plt(g_data_0x2570038);
        if (((int32_t)(call_64_1)) == 0) goto loc_77f0b0;
        *(__int128*)(g_data_0x256ff78) = 0.0;
        *(__int128*)((char*)(g_data_0x256ff78) + 0x10) = 0.0;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x9) = 29285;
        *(__int128*)((char*)(g_data_0x256ff78) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x21) = 114;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x37) = 116;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x35) = 30062;
        *(int32_t*)((char*)(g_data_0x256ff78) + 0x31) = 0x6c6c6177;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x50) = 0;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x51) = 26478;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x60) = 16;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x61) = 0x796f68636b6e6f62;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x30) = 14;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x78) = 14;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x7f) = 103;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x7d) = 29301;
        *(uint8_t*)(g_data_0x256ff78) = 20;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x48) = 20;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x90) = 20;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0xb0) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0xa8) = 18;
        *(int32_t*)((char*)(g_data_0x256ff78) + 0x79) = 0x62656369;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0xa0) = 0;
        *(uint16_t*)((char*)(g_data_0x256ff78) + 0x99) = 25966;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0xb1) = 100;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x1) = *(int64_t*)("peashooter");
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0xb) = 0;
        *(__int128*)((char*)(g_data_0x256ff78) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x53) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x69) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x80) = 0;
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0x9b) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x19) = *(int64_t*)("sunflower");
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x49) = *(int64_t*)("bloomerang");
        *(int64_t*)((char*)(g_data_0x256ff78) + 0x91) = *(int64_t*)("potatomine");
        *(int64_t*)((char*)(g_data_0x256ff78) + 0xa9) = *(int64_t*)("torchwood");
        *(uint8_t*)((char*)(g_data_0x256ff78) + 0xb2) = 0;
        __cxa_atexit@plt(g_data_0x54ab5c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2570038);
        goto loc_77f0b0;
        loc_77f774:
        auto call_66_1 = __cxa_guard_acquire@plt(g_data_0x2570058);
        if (((int32_t)(call_66_1)) == 0) goto loc_77f0c0;
        sub_5db468(g_data_0x2570040, g_data_0x256ff78, (g_data_0x256ff78 + 192));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2570040, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2570058);
        goto loc_77f0c0;
        loc_77f7c8:
        auto call_68_1 = __cxa_guard_acquire@plt(g_data_0x2570108);
        if (((int32_t)(call_68_1)) == 0) goto loc_77f0d0;
        *(__int128*)(g_data_0x2570060) = 0.0;
        *(__int128*)((char*)(g_data_0x2570060) + 0x10) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x18) = 4;
        *(uint16_t*)((char*)(g_data_0x2570060) + 0x19) = 24946;
        *(uint8_t*)(g_data_0x2570060) = 10;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x48) = 10;
        *(__int128*)((char*)(g_data_0x2570060) + 0x28) = 0.0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x30) = 16;
        *(uint16_t*)((char*)(g_data_0x2570060) + 0x5) = 121;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x4d) = 121;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x2570060) + 0x69) = 0x31726f6d;
        *(int32_t*)((char*)(g_data_0x2570060) + 0x1) = 0x6d6d756d;
        *(int32_t*)((char*)(g_data_0x2570060) + 0x49) = 0x6d6d756d;
        *(__int128*)((char*)(g_data_0x2570060) + 0x38) = 0.0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x31) = 0x7265726f6c707865;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x80) = 0;
        *(int32_t*)((char*)(g_data_0x2570060) + 0x81) = 0x32726f6d;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x60) = 24;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x78) = 24;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x97) = 104;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x90) = 14;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x1b) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x39) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x4e) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x6d) = 0;
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x85) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x2570060) + 0xa0) = 0;
        *(uint16_t*)((char*)(g_data_0x2570060) + 0x95) = 28513;
        *(int32_t*)((char*)(g_data_0x2570060) + 0x91) = 0x72616870;
        *(int64_t*)((char*)(g_data_0x2570060) + 0x61) = *(int64_t*)("mummy_armor1");
        *(int64_t*)((char*)(g_data_0x2570060) + 0x79) = *(int64_t*)("mummy_armor2");
        *(uint8_t*)((char*)(g_data_0x2570060) + 0x98) = 0;
        __cxa_atexit@plt(g_data_0x54ac3c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2570108);
        goto loc_77f0d0;
        loc_77f908:
        auto call_70_1 = __cxa_guard_acquire@plt(g_data_0x2570128);
        if (((int32_t)(call_70_1)) == 0) goto loc_77f0e0;
        sub_5db468(g_data_0x2570110, g_data_0x2570060, (g_data_0x2570060 + 168));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2570110, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2570128);
        goto loc_77f0e0;
        loc_77f95c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x77f068..0x77fa08: 616 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 90 basic blocks (9 unwind)
    }

    // vtable[14] @ 0x78406c (104 bytes, 26 instructions)
    // strings: ["IntroCinema"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570130) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("IntroCinema", call_1_2, &IntroCinema_construct_0x77fad8);
            IntroCinema_registerClass_0x77fb8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        }
        return x0;
        // 0x78406c..0x7840d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x54ab5c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54ab5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x256ff78);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xa8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) != 0) goto loc_54abd8;
            loc_54ab80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_54abe8;
            loc_54ab88: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_54abf8;
            loc_54ab90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_54ac08;
            loc_54ab98: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_54ac18;
            loc_54aba0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_54aba8: // loop header
                auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_7_1);
            }
            loc_54abb0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x256ff78))) & 1) != 0) goto loc_54ac2c;
            return x0;
        }
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xb8));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) goto loc_54ab80;
        loc_54abd8:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_54ab88;
        loc_54abe8:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_54ab90;
        loc_54abf8:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_54ab98;
        loc_54ac08:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_54aba0;
        loc_54ac18:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_54aba8;
        goto loc_54abb0;
        loc_54ac2c:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54ab5c..0x54ac3c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x54ac3c (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_54ac3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2570060);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_54acb0;
            loc_54ac60: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_54acc0;
            loc_54ac68: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_54acd0;
            loc_54ac70: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_54ace0;
            loc_54ac78: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_54ac80: // loop header
                auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_6_1);
            }
            loc_54ac88: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2570060))) & 1) != 0) goto loc_54acf4;
            return x0;
        }
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_54ac60;
        loc_54acb0:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) goto loc_54ac68;
        loc_54acc0:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_54ac70;
        loc_54acd0:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_54ac78;
        loc_54ace0:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_54ac80;
        goto loc_54ac88;
        loc_54acf4:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x54ac3c..0x54ad04: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x77eccc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinemaProperties_getRtClass_0x77eccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ff70) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("IntroCinemaProperties", call_1_2, &IntroCinemaProperties_construct_0x77ed9c);
            IntroCinemaProperties_registerClass_0x77ee04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        }
        return x0;
        // 0x77eccc..0x77ed34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77ed9c (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto IntroCinemaProperties_construct_0x77ed9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5f5ad8();
        *(__int128*)((char*)(call_0_1) + 0x7c) = *(__int128*)(&g_data_0x1b98620) /* rodata 0x1b98620: f32x4={78.0f, 468.0f, 1.5f, 1.5f} */;
        *(__int128*)((char*)(call_0_1) + 0x8c) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int64_t*)(call_0_1) = &vtable_IntroCinemaProperties;
        return call_0_1;
        // 0x77ed9c..0x77ee04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x77ee04 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinemaProperties_registerClass_0x77ee04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IntroCinemaProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &IntroCinemaProperties_buildSymbols_0x77eed4, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x77ee04..0x77eecc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x77eed4 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinemaProperties_buildSymbols_0x77eed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ff70) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("IntroCinemaProperties", call_1_2, &IntroCinemaProperties_construct_0x77ed9c);
            IntroCinemaProperties_registerClass_0x77ee04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ff70) = call_3_1;
            auto call_3_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_3_1->vfunc_8("IntroCinemaProperties", call_3_2, &IntroCinemaProperties_construct_0x77ed9c);
            IntroCinemaProperties_registerClass_0x77ee04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ff70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("StandardLevelIntroProperties") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("StandardLevelIntroProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x77eed4..0x77f068: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2398eb8) ---
    //   [0] 0x77ed34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x77eecc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x784048  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x77f068  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x78406c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
