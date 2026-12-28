// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGridItemsWaveActionProps | VTable: 0x2426260 (18 virtual slots) | type_info 0x24262f0 | sizeof: 0xc0 (192 bytes)
// C++ name: SpawnGridItemsWaveActionProps
// Inheritance (RTTI primary bases): SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGridItemsWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    void* SpawnEffectAnimID; // +0x58 (SpawnGridItemsWaveActionProps :: std::string, default="")
    char* SpawnEffectAnimID_data; // +0x68 (SpawnGridItemsWaveActionProps::SpawnEffectAnimID.__data_ :: char*)
    void* SpawnEffectAnimPlay; // +0x70 (SpawnGridItemsWaveActionProps :: std::string, default="animation")
    char* SpawnEffectAnimPlay_data; // +0x80 (SpawnGridItemsWaveActionProps::SpawnEffectAnimPlay.__data_ :: char*)
    void* SpawnSoundID; // +0x88 (SpawnGridItemsWaveActionProps :: std::string, default="")
    char* SpawnSoundID_data; // +0x98 (SpawnGridItemsWaveActionProps::SpawnSoundID.__data_ :: char*)
    bool DisplacePlants; // +0xa0 (SpawnGridItemsWaveActionProps :: bool, default=true)
    bool ShakeScreen; // +0xa1 (SpawnGridItemsWaveActionProps :: bool, default=false)
    bool RandomPlacement; // +0xa2 (SpawnGridItemsWaveActionProps :: bool, default=true)
    int64_t GridClassesToDestroy; // +0xa8 (SpawnGridItemsWaveActionProps :: std::vector<std::string>, default=[])
    int64_t GridClassesToDestroy_end; // +0xb0 (SpawnGridItemsWaveActionProps::GridClassesToDestroy.__end_ :: int64_t)

    // vtable[0] @ 0xd00f70 (104 bytes, 26 instructions)
    // strings: ["SpawnGridItemsWaveActionProps"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835c0) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("SpawnGridItemsWaveActionProps", call_1_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
            SpawnGridItemsWaveActionProps_registerClass_0xd01018();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        }
        return x0;
        // 0xd00f70..0xd00fd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd012ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd012ac..0xd012b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd04e1c (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnGridItemsWaveActionProps;
        x20 = (int64_t)(this->GridClassesToDestroy);
        if (x20 != 0) {
            x8 = (int64_t)(this->GridClassesToDestroy_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->GridClassesToDestroy);
                goto loc_d04e80;
            }
            x0 = (int64_t)(x20);
            loc_d04e80:
            this->GridClassesToDestroy_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->SpawnSoundID) & 1) == 0) {
            if (((this->SpawnEffectAnimPlay) & 1) != 0) goto loc_d04ecc;
            loc_d04e98: // loop header
            if (((this->SpawnEffectAnimID) & 1) != 0) {
                loc_d04ea0: // loop header
                operator_delete@plt(this->SpawnEffectAnimID_data);
            }
            loc_d04ea8: // loop header
            return WaveActionProperties_vfunc_2_0x5e4e58(this);
        }
        operator_delete@plt(this->SpawnSoundID_data);
        if (((this->SpawnEffectAnimPlay) & 1) == 0) goto loc_d04e98;
        loc_d04ecc:
        operator_delete@plt(this->SpawnEffectAnimPlay_data);
        if (((this->SpawnEffectAnimID) & 1) != 0) goto loc_d04ea0;
        goto loc_d04ea8;
        // 0xd04e1c..0xd04ee0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd04ee0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        return operator_delete@plt(this);
        // 0xd04ee0..0xd04f04: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd04f04 (104 bytes, 26 instructions)
    // strings: ["SpawnGridItemsWaveAction"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_1_1;
            auto call_1_2 = WaveAction_getRtClass_0x8cd1d8();
            call_1_1->vfunc_8("SpawnGridItemsWaveAction", call_1_2, &SpawnGridItemsWaveAction_construct_0xd00c1c);
            SpawnGridItemsWaveAction_registerClass_0xd00c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        return x0;
        // 0xd04f04..0xd04f6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd04f6c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f6c..0xd04f78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd04f78 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f78..0xd04f84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xd04f84 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f84..0xd04f90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd00f08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveActionProps_getRtClass_0xd00f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25835c0) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("SpawnGridItemsWaveActionProps", call_1_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
            SpawnGridItemsWaveActionProps_registerClass_0xd01018();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        }
        return x0;
        // 0xd00f08..0xd00f70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd00fd8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SpawnGridItemsWaveActionProps_construct_0xd00fd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_d01164();
        return call_0_1;
        // 0xd00fd8..0xd01018: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd01018 (332 bytes, 83 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveActionProps_registerClass_0xd01018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPoolEntry";
                x0->vfunc_5(sp, &GridItemPoolEntry_buildSymbols_0xd012b4, 16, 0);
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("SpawnGridItemsWaveActionProps") + 0xd);
                *(__int128*)(call_6_1) = *(__int128*)("SpawnGridItemsWaveActionProps");
                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &SpawnGridItemsWaveActionProps_buildSymbols_0xd014d8, 192, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xd01018..0xd01164: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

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

    // helper @ 0xd012b4 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto GridItemPoolEntry_buildSymbols_0xd012b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_18 = 8;
        local_28 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("RtWeakPtr<GridItemType>") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("RtWeakPtr<GridItemType>");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_3 = sub_161b22c(arg0, &local_30);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x21 = (int64_t)(vcall_0_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_30, 8, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd012b4..0xd014d8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xd014d8 (1392 bytes, 348 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto SpawnGridItemsWaveActionProps_buildSymbols_0xd014d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5c0) = call_1_1;
            auto call_1_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_1_1->vfunc_8("SpawnGridItemsWaveActionProps", call_1_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
            SpawnGridItemsWaveActionProps_registerClass_0xd01018();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5c0) = call_3_1;
            auto call_3_2 = WaveActionProperties_getRtClass_0x8ccd10();
            call_3_1->vfunc_8("SpawnGridItemsWaveActionProps", call_3_2, &SpawnGridItemsWaveActionProps_construct_0xd00fd8);
            SpawnGridItemsWaveActionProps_registerClass_0xd01018();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "WaveActionProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "SpawnEffectAnimID";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_6_3);
        sso_20 = "SpawnEffectAnimPlay";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_8_2);
        sso_20 = "SpawnSoundID";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_10_2);
        sso_20 = "DisplacePlants";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_12_1);
        sso_20 = "ShakeScreen";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 161, vcall_14_1);
        sso_20 = "RandomPlacement";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 162, vcall_16_1);
        sso_20 = "GridClassesToDestroy";
        local_0 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_18_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_18_1) + 0x18) = 0;
        auto call_18_2 = sub_5c2ba8(arg0, sp);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 168, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xd014d8..0xd01a48: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2426260) ---
    //   [0] 0xd00f70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd012ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd04e1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd04ee0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd04f04  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xd04f6c  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [16] 0xd04f78  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [17] 0xd04f84  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
};
