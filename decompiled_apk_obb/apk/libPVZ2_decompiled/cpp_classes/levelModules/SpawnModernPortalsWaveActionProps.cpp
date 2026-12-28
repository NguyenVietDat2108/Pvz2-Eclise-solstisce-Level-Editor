// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnModernPortalsWaveActionProps | VTable: 0x2426318 (18 virtual slots) | type_info 0x24263b0 | sizeof: 0xf8 (248 bytes)
// C++ name: SpawnModernPortalsWaveActionProps
// Inheritance (RTTI primary bases): SpawnModernPortalsWaveActionProps -> SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnModernPortalsWaveActionProps : public SpawnGridItemsWaveActionProps {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    void* SpawnEffectAnimID; // +0x58 (SpawnGridItemsWaveActionProps :: std::string, default="")
    void* SpawnEffectAnimPlay; // +0x70 (SpawnGridItemsWaveActionProps :: std::string, default="animation")
    void* SpawnSoundID; // +0x88 (SpawnGridItemsWaveActionProps :: std::string, default="")
    bool DisplacePlants; // +0xa0 (SpawnGridItemsWaveActionProps :: bool, default=true)
    bool ShakeScreen; // +0xa1 (SpawnGridItemsWaveActionProps :: bool, default=false)
    bool RandomPlacement; // +0xa2 (SpawnGridItemsWaveActionProps :: bool, default=true)
    int64_t GridClassesToDestroy; // +0xa8 (SpawnGridItemsWaveActionProps :: std::vector<std::string>, default=[])
    int32_t PortalRow; // +0xc0 (SpawnModernPortalsWaveActionProps :: long)
    int32_t PortalColumn; // +0xc4 (SpawnModernPortalsWaveActionProps :: long)
    int32_t i32_c8; // +0xc8
    int32_t i32_cc; // +0xcc
    void* PortalType; // +0xd0 (SpawnModernPortalsWaveActionProps :: std::string, default="")
    char* PortalType_data; // +0xe0 (SpawnModernPortalsWaveActionProps::PortalType.__data_ :: char*)

    // vtable[0] @ 0xd02330 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnModernPortalsWaveActionProps_getRtClass_0xd02280(this);
        // 0xd02330..0xd02334: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd02484 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd02484..0xd0248c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd04f90 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SpawnModernPortalsWaveActionProps;
        if (((this->PortalType) & 1) != 0) {
            operator_delete@plt(this->PortalType_data);
        }
        return SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        // 0xd04f90..0xd04fd0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd04fd0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SpawnModernPortalsWaveActionProps;
        if (((this->PortalType) & 1) != 0) {
            operator_delete@plt(this->PortalType_data);
        }
        SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        return operator_delete@plt(this);
        // 0xd04fd0..0xd05018: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd05018 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnModernPortalsWaveAction_getRtClass_0xd02af4(this);
        // 0xd05018..0xd0501c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd0270c (488 bytes, 122 instructions)
    // strings: ["zombieportal_"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        x21 = (int64_t)(this);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        sub_695840("zombieportal_", &this->PortalType, /* sret_x8= */ &local_10);
        auto call_2_2 = sub_5d08ec((x20 + 8), &local_10);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        local_18 = 1;
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        local_18 = 1;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_d05efc(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_7_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_5);
        return x0;
        // 0xd0270c..0xd028f4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // vtable[16] @ 0xd028f4 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_70a7b4(sret_x8, sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xd028f4..0xd02974: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[17] @ 0xd02974 (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto vcall_0_1 = this->vfunc_16(/* sret_x8= */ &local_10) /* SpawnModernPortalsWaveActionProps::vfunc_16 */;
        x0 = (int64_t)(vcall_0_1);
        if (x21 != x23) {
            x9 = (int64_t)(this->i32_c8);
            do {
                x24 = (int64_t)((-((int32_t)x9)));
                if (((int32_t)x9) >= ((int32_t)(x24))) goto loc_d029d4;
                loc_d02a50:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x23);
        }
        if (x21 != 0) {
            auto call_16_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_d029d4: // loop header
        x8 = (int64_t)(this->i32_cc);
        x25 = (int64_t)(*(int32_t*)(x21));
        x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x4));
        do {
            x27 = (int64_t)((-((int32_t)x8)));
            if (((int32_t)x8) >= ((int32_t)(x27))) {
                x28 = (int64_t)((((int32_t)x24) + ((int32_t)x25)));
                do {
                    if (((int32_t)((((int32_t)x27) | ((int32_t)x24)))) != 0) {
                        local_8 = (int64_t)(((int32_t)x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        x10 = (int64_t)((((int32_t)x26) + ((int32_t)x27)));
                        if (x9 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            *(int32_t*)(x9) = ((int32_t)x28);
                            *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x10);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (x9 + 0x8);
                        } else {
                            auto call_8_1 = sub_70a7b4(sret_x8, &local_8);
                            x0 = (int64_t)(call_8_1);
                            x8 = (int64_t)(this->i32_cc);
                        }
                    }
                    bool cond_9 = (((int32_t)x27) < ((int32_t)x8));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                } while (cond_9);
            }
            bool cond_10 = (((int32_t)x24) < ((int32_t)(this->i32_c8)));
            x9 = (int64_t)(this->i32_c8);
            x24 = (int64_t)((((int32_t)x24) + 1));
        } while (cond_10);
        goto loc_d02a50;
        // 0xd02974..0xd02af4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd01164 (328 bytes, 82 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_SpawnGridItemsWaveActionProps;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        memset@plt((arg0 + 88), 0, 72);
        *(uint16_t*)((char*)(arg0) + 0xa0) = 1;
        *(uint8_t*)((char*)(arg0) + 0xa2) = 1;
        auto call_0_3 = sub_5afa28((arg0 + 112), "animation", 9);
        return call_0_3;
        // 0xd01164..0xd012ac: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xd02280 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnModernPortalsWaveActionProps_getRtClass_0xd02280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835d8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5c0) = call_2_1;
                auto call_2_2 = WaveActionProperties_getRtClass_0x8ccd10();
                call_2_1->vfunc_8("SpawnGridItemsWaveActionProps", call_2_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
                SpawnGridItemsWaveActionProps_registerClass_0xd01018();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
            }
            ((auto(*)(...))(x22))(x19, "SpawnModernPortalsWaveActionProps", x2, &SpawnModernPortalsWaveActionProps_construct_0xd02334);
            SpawnModernPortalsWaveActionProps_registerClass_0xd023a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835d8));
        }
        return x0;
        // 0xd02280..0xd02330: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd02334 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SpawnModernPortalsWaveActionProps_construct_0xd02334(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_d01164();
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(double*)((char*)(call_0_1) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
        *(int32_t*)((char*)(call_0_1) + 0xf0) = -1;
        *(int64_t*)(call_0_1) = &vtable_SpawnModernPortalsWaveActionProps;
        *(double*)((char*)(call_0_1) + 0xc8) = simd_splat_imm(0x100000001);
        return call_0_1;
        // 0xd02334..0xd023a4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd023a4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnModernPortalsWaveActionProps_registerClass_0xd023a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnModernPortalsWaveActionProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnModernPortalsWaveActionProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnModernPortalsWaveActionProps_buildSymbols_0xd0248c, 248, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd023a4..0xd02484: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd0248c (640 bytes, 160 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnModernPortalsWaveActionProps_buildSymbols_0xd0248c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnModernPortalsWaveActionProps_getRtClass_0xd02280(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnModernPortalsWaveActionProps_getRtClass_0xd02280();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xd) = *(__int128*)((char*)("SpawnGridItemsWaveActionProps") + 0xd);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnGridItemsWaveActionProps");
        *(uint8_t*)((char*)(call_0_4) + 0x1d) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "PortalColumn";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 196, vcall_2_2);
        sso_0 = "PortalRow";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 192, vcall_4_1);
        sso_0 = "PortalType";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 208, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xd0248c..0xd0270c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd05efc (556 bytes, 139 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d05efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_d06094;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_d05fac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_d05fac:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_d05fb8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d0602c;
            }
            x24 = (int64_t)(x23);
            loc_d0602c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d06094:
        x19 = 0;
        goto loc_d05fb8;
        // 0xd05efc..0xd06128: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2426318) ---
    //   [0] 0xd02330  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd02484  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd04f90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd04fd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd05018  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xd0270c  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [16] 0xd028f4  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [17] 0xd02974  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
};
