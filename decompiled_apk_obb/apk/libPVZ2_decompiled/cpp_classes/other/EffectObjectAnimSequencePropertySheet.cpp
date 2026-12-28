// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObjectAnimSequencePropertySheet | VTable: 0x24322f0 (14 virtual slots) | type_info 0x2432360 | sizeof: 0xd8 (216 bytes)
// C++ name: EffectObjectAnimSequencePropertySheet
// Inheritance (RTTI primary bases): EffectObjectAnimSequencePropertySheet -> EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObjectAnimSequencePropertySheet : public EffectObjectPropertySheet {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* PopAnim; // +0x28 (EffectObjectPropertySheet :: std::string, default="")
    float PopAnimRenderOffset; // +0x40 (EffectObjectPropertySheet :: SexyVector2, default={"x":0,"y":0})
    void* SpawnSoundID; // +0x48 (EffectObjectPropertySheet :: std::string, default="")
    int64_t SpawnAnimations; // +0x60 (EffectObjectPropertySheet :: std::vector<std::string>, default=[])
    bool Centered; // +0x78 (EffectObjectPropertySheet :: bool, default=false)
    bool CenterInGrid; // +0x79 (EffectObjectPropertySheet :: bool, default=false)
    float PopAnimScaleX; // +0x7c (EffectObjectPropertySheet :: float, default=1)
    float PopAnimScaleY; // +0x80 (EffectObjectPropertySheet :: float, default=1)
    int64_t ShakeBoard; // +0x84 (EffectObjectPropertySheet :: Point, default={"mX":0,"mY":0})
    int32_t LayerOverride; // +0x8c (EffectObjectPropertySheet :: RenderLayer, default="RENDER_LAYER_INVALID")
    int64_t IntroAnimSequence; // +0x90 (EffectObjectAnimSequencePropertySheet :: std::vector<std::vector<std::string>>, default=[])
    int64_t IntroAnimSequence_end; // +0x98 (EffectObjectAnimSequencePropertySheet::IntroAnimSequence.__end_ :: int64_t)
    int64_t LoopAnim; // +0xa8 (EffectObjectAnimSequencePropertySheet :: std::vector<std::string>, default=[])
    int64_t LoopAnim_end; // +0xb0 (EffectObjectAnimSequencePropertySheet::LoopAnim.__end_ :: int64_t)
    int64_t OutroAnimSequence; // +0xc0 (EffectObjectAnimSequencePropertySheet :: std::vector<std::vector<std::string>>, default=[])
    int64_t OutroAnimSequence_end; // +0xc8 (EffectObjectAnimSequencePropertySheet::OutroAnimSequence.__end_ :: int64_t)

    // vtable[0] @ 0xda2a9c (104 bytes, 26 instructions)
    // strings: ["EffectObjectAnimSequencePropertySheet"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585408) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObjectAnimSequencePropertySheet", call_1_2, &EffectObjectAnimSequencePropertySheet_construct_0xda2b04);
            EffectObjectAnimSequencePropertySheet_registerClass_0xda2b88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585408));
        }
        return x0;
        // 0xda2a9c..0xda2b04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xda2c68 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xda2c68..0xda2c70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xda39d4 (392 bytes, 98 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_EffectObjectAnimSequencePropertySheet;
        x20 = (int64_t)(this->OutroAnimSequence);
        if (x20 != 0) {
            x22 = (int64_t)(this->OutroAnimSequence_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_da3a54;
                        }
                        x0 = (int64_t)(x23);
                        loc_da3a54:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->OutroAnimSequence);
                goto loc_da3a74;
            }
            x0 = (int64_t)(x20);
            loc_da3a74:
            this->OutroAnimSequence_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->LoopAnim);
        if (x20 != 0) {
            x8 = (int64_t)(this->LoopAnim_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->LoopAnim);
                goto loc_da3abc;
            }
            x0 = (int64_t)(x20);
            loc_da3abc:
            this->LoopAnim_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->IntroAnimSequence);
        if (x20 != 0) {
            x22 = (int64_t)(this->IntroAnimSequence_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_28 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_28 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_da3b1c;
                        }
                        x0 = (int64_t)(x23);
                        loc_da3b1c:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->IntroAnimSequence);
                goto loc_da3b3c;
            }
            x0 = (int64_t)(x20);
            loc_da3b3c:
            this->IntroAnimSequence_end = x20;
            operator_delete@plt(x0);
        }
        return EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        // 0xda39d4..0xda3b5c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xda3b5c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObjectAnimSequencePropertySheet_vfunc_2_0xda39d4(this);
        return operator_delete@plt(this);
        // 0xda3b5c..0xda3b80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xda2a34 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObjectAnimSequencePropertySheet_getRtClass_0xda2a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585408) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObjectAnimSequencePropertySheet", call_1_2, &EffectObjectAnimSequencePropertySheet_construct_0xda2b04);
            EffectObjectAnimSequencePropertySheet_registerClass_0xda2b88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585408));
        }
        return x0;
        // 0xda2a34..0xda2a9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda2b04 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto EffectObjectAnimSequencePropertySheet_construct_0xda2b04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 106);
        *(int32_t*)((char*)(call_0_1) + 0x8c) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int64_t*)(call_0_1) = &vtable_EffectObjectAnimSequencePropertySheet;
        memset@plt((call_0_1 + 144), 0, 72);
        return call_0_1;
        // 0xda2b04..0xda2b88: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xda2b88 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObjectAnimSequencePropertySheet_registerClass_0xda2b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("EffectObjectAnimSequencePropertySheet") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObjectAnimSequencePropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObjectAnimSequencePropertySheet") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObjectAnimSequencePropertySheet_buildSymbols_0xda2c70, 216, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xda2b88..0xda2c68: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xda2c70 (992 bytes, 248 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto EffectObjectAnimSequencePropertySheet_buildSymbols_0xda2c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585408));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObjectAnimSequencePropertySheet", call_1_2, &EffectObjectAnimSequencePropertySheet_construct_0xda2b04);
            EffectObjectAnimSequencePropertySheet_registerClass_0xda2b88();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_3_1;
            auto call_3_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_3_1->vfunc_8("EffectObjectAnimSequencePropertySheet", call_3_2, &EffectObjectAnimSequencePropertySheet_construct_0xda2b04);
            EffectObjectAnimSequencePropertySheet_registerClass_0xda2b88();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("EffectObjectPropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_50);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_50 = "IntroAnimSequence";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("std::vector<std::vector<std::string>>") + 0x1d);
        *(__int128*)(&local_0) = *(__int128*)((char*)("std::vector<std::vector<std::string>>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("std::vector<std::vector<std::string>>");
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::vector<std::string>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<std::string>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        auto call_6_3 = sub_da3bc0(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 144, call_6_3);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::vector<std::string>>") + 0x1d));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_60 = 0;
        local_50 = 16;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 168, call_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "OutroAnimSequence";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_14_1) + 0x1d) = x21;
        local_40 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x25) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_14_1) = *(__int128*)(&local_10);
        auto call_14_2 = sub_da3bc0(arg0, &local_30);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_50, 192, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xda2c70..0xda3050: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0xda3bc0 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da3bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_std_string;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xda3bc0..0xda3c94: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24322f0) ---
    //   [0] 0xda2a9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xda2c68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xda39d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xda3b5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
