// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LawnMowerProperties | VTable: 0x24ce728 (18 virtual slots) | type_info 0x24ce7c0 | sizeof: 0xd0 (208 bytes)
// C++ name: LawnMowerProperties
// Inheritance (RTTI primary bases): LawnMowerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LawnMowerProperties : public LevelModuleProperties {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    int64_t ResourceGroupNames_end; // +0x30 (LevelModuleProperties::ResourceGroupNames.__end_ :: int64_t)
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float MowerEntryAnimDuration; // +0x7c (LawnMowerProperties :: float, default=2.5)
    void* MowerPopAnim; // +0x80 (LawnMowerProperties :: std::string, default="")
    char* MowerPopAnim_data; // +0x90 (LawnMowerProperties::MowerPopAnim.__data_ :: char*)
    void* MowerActivatedAudioEvent; // +0x98 (LawnMowerProperties :: std::string, default="")
    char* MowerActivatedAudioEvent_data; // +0xa8 (LawnMowerProperties::MowerActivatedAudioEvent.__data_ :: char*)
    int64_t MowerIdleAnimWeights; // +0xb0 (LawnMowerProperties :: std::vector<long>, default=[])
    int64_t MowerIdleAnimWeights_end; // +0xb8 (LawnMowerProperties::MowerIdleAnimWeights.__end_ :: int64_t)
    int32_t MowerExplodeAtGridX; // +0xc8 (LawnMowerProperties :: long, default=-1)
    bool UnlimitedMowers; // +0xcc (LawnMowerProperties :: bool, default=false)

    // vtable[0] @ 0x13b6f80 (104 bytes, 26 instructions)
    // strings: ["LawnMowerProperties"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LawnMowerProperties", call_1_2, &LawnMowerProperties_construct_0x13b6fe8);
            LawnMowerProperties_registerClass_0x13b705c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        }
        return x0;
        // 0x13b6f80..0x13b6fe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13b7124 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13b7124..0x13b712c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13b98b8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LawnMowerProperties;
        x0 = (int64_t)(this->MowerIdleAnimWeights);
        if (x0 != 0) {
            this->MowerIdleAnimWeights_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->MowerActivatedAudioEvent) & 1) != 0) {
            operator_delete@plt(this->MowerActivatedAudioEvent_data);
        }
        if (((this->MowerPopAnim) & 1) != 0) {
            operator_delete@plt(this->MowerPopAnim_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x13b98b8..0x13b9918: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13b9918 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LawnMowerProperties;
        x0 = (int64_t)(this->MowerIdleAnimWeights);
        if (x0 != 0) {
            this->MowerIdleAnimWeights_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->MowerActivatedAudioEvent) & 1) != 0) {
            operator_delete@plt(this->MowerActivatedAudioEvent_data);
        }
        if (((this->MowerPopAnim) & 1) != 0) {
            operator_delete@plt(this->MowerPopAnim_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x13b9918..0x13b9980: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13b75ec (744 bytes, 186 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
            auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)((this + 0x28));
            x22 = (int64_t)(*(int64_t*)((this + 0x28)));
            if (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8)) goto loc_13b7824;
            x8 = (int64_t)(this->ResourceGroupNames);
            if (x8_end == x8) goto loc_13b7854;
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_13b76fc;
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            goto loc_13b7760;
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_9_1);
        loc_13b7824:
        return x0;
        loc_13b76fc:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_13b774c;
                goto loc_13b775c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_13b774c:
            memcpy@plt(x22, x21, x20);
            loc_13b775c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13b7760:
            sub_1330f5c();
            auto call_17_2 = sub_1330ff8();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_17_2);
            if (((local_20) & 1) == 0) {
                local_10 = (int64_t)(local_30);
                *(__int128*)(&local_0) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13b7864;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_13b77e0;
                    goto loc_13b77f0;
                }
                auto call_23_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_23_1);
                loc_13b77e0:
                memcpy@plt(x23, x22, x21);
                loc_13b77f0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_26_1 = sub_11c2d88(x20, arg1, sp);
            x0 = (int64_t)(call_26_1);
            if (((local_0) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_27_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_29_1);
            }
            goto loc_13b7824;
        }
        loc_13b785c:
        throw_length_error_0x5ac64c(&local_20);
        loc_13b7854:
        sub_88e8a8(x21);
        goto loc_13b785c;
        loc_13b7864:
        throw_length_error_0x5ac64c(sp);
        // 0x13b75ec..0x13b78d4: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x13b9980 (104 bytes, 26 instructions)
    // strings: ["LawnMowerModule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, &LawnMowerModule_construct_0x13b79a4);
            LawnMowerModule_registerClass_0x13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b9980..0x13b99e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x88e8a8 (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_88e8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_0_1, "vector");
        *(int64_t*)(call_0_1) = (vtable_for_St12out_of_range + 16);
        __cxa_throw@plt(call_0_1, typeinfo_for_St12out_of_range, std_out_of_range_out_of_range_dtor);
        // 0x88e8a8..0x88e908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c2d88 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c2d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x120));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c2f1c;
                loc_11c2dc8: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x138));
                if (((x8) & 1) != 0) goto loc_11c2de8;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c2df0;
                goto loc_11c2f1c;
            }
            if (*(int64_t*)((char*)(x0) + 0x128) != 0) goto loc_11c2dc8;
        }
        loc_11c2f1c:
        return x0;
        loc_11c2de8:
        if (*(int64_t*)((char*)(x0) + 0x140) != 0) {
            loc_11c2df0:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), (x0 + 288));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                auto call_10_2 = sub_75770c(arg1, arg2);
                x0 = (int64_t)(call_10_2);
                x20 = (int64_t)(call_10_1);
                x21 = (int64_t)(call_10_2);
                if ((arg1 + 8) != x0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_11c2e78;
                    }
                    x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                    x9 = (int64_t)((x21 + 0x10));
                    if (*(int64_t*)(x8) != x21) {
                        do {
                            bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_15);
                    }
                    loc_11c2e78:
                    if (*(int64_t*)(arg1) == x21) {
                        *(int64_t*)(arg1) = x8;
                    }
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
                    sub_6ab0c0(*(int64_t*)((char*)(arg1) + 0x8), x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    operator_delete@plt(x21);
                    auto call_20_2 = sub_5cc9b8(arg1, &local_8, (x20 + 288));
                    x0 = (int64_t)(call_20_2);
                    int64_t prev_x20_20 = x20;
                    x20 = (int64_t)(call_20_2);
                    x21 = (int64_t)((prev_x20_20 + 288));
                    if (*(int64_t*)(x0) == 0) {
                        sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                        *(int64_t*)(local_10) = 0;
                        *(int64_t*)((char*)(local_10) + 0x8) = 0;
                        *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                        *(int64_t*)(x20) = local_10;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                        if (x8 != 0) {
                            *(int64_t*)(arg1) = x8;
                        }
                        auto call_23_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        goto loc_11c2f1c;
        // 0x11c2d88..0x11c2f44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x13b6f18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerProperties_getRtClass_0x13b6f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937a0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LawnMowerProperties", call_1_2, &LawnMowerProperties_construct_0x13b6fe8);
            LawnMowerProperties_registerClass_0x13b705c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        }
        return x0;
        // 0x13b6f18..0x13b6f80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b6fe8 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto LawnMowerProperties_construct_0x13b6fe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_LawnMowerProperties;
        memset@plt((call_0_1 + 128), 0, 72);
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0x40200000;
        *(int32_t*)((char*)(call_0_1) + 0xc8) = -1;
        *(uint8_t*)((char*)(call_0_1) + 0xcc) = 0;
        return call_0_1;
        // 0x13b6fe8..0x13b705c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13b705c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerProperties_registerClass_0x13b705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &LawnMowerProperties_buildSymbols_0x13b712c, 208, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b705c..0x13b7124: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b712c (1216 bytes, 304 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto LawnMowerProperties_buildSymbols_0x13b712c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25937a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LawnMowerProperties", call_1_2, &LawnMowerProperties_construct_0x13b6fe8);
            LawnMowerProperties_registerClass_0x13b705c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("LawnMowerProperties", call_3_2, &LawnMowerProperties_construct_0x13b6fe8);
            LawnMowerProperties_registerClass_0x13b705c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "MowerEntryAnimDuration";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_6_2);
        sso_20 = "MowerPopAnim";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_8_2);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("MowerActivatedAudioEvent") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("MowerActivatedAudioEvent");
        auto vcall_10_2 = arg0->vfunc_7(4, 1);
        auto vcall_10_3 = arg0->vfunc_10(0, vcall_10_2, 0);
        arg0->vfunc_13(arg1, &local_20, 152, vcall_10_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MowerIdleAnimWeights";
        local_20 = 40;
        std::string sso_8 = "std::vector<int>";
        auto call_12_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 176, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MowerExplodeAtGridX";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 200, vcall_16_1);
        sso_20 = "UnlimitedMowers";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 204, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0x13b712c..0x13b75ec: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24ce728) ---
    //   [0] 0x13b6f80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13b7124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13b98b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13b9918  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x13b75ec  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x13b9980  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
