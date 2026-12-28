// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArmorPropertySheetUtils | VTable: 0x23939c0 (14 virtual slots) | type_info 0x2393a30 | sizeof: 0x40 (64 bytes)
// C++ name: ArmorPropertySheetUtils
// Inheritance (RTTI primary bases): ArmorPropertySheetUtils -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ArmorPropertySheetUtils : public PropertySheetBase {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t ToggleLayers; // +0x28 (ArmorPropertySheetUtils :: std::map<std::string,std::vector<std::string>>, default={})
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x739144 (104 bytes, 26 instructions)
    // strings: ["ArmorPropertySheetUtils"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f300) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheetUtils", call_1_2, &ArmorPropertySheetUtils_construct_0x7391ac);
            ArmorPropertySheetUtils_registerClass_0x7391ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        }
        return x0;
        // 0x739144..0x7391ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7393a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7393a8..0x7393b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x73b49c (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArmorPropertySheetUtils;
        sub_73bac4(&this->ToggleLayers, this->ptr_30);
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
                goto loc_73b51c;
            }
            x0 = (int64_t)(x20);
            loc_73b51c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x73b49c..0x73b538: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73b538 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArmorPropertySheetUtils;
        sub_73bac4(&this->ToggleLayers, this->ptr_30);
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
                goto loc_73b5b8;
            }
            x0 = (int64_t)(x20);
            loc_73b5b8:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x73b538..0x73b5dc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7390dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheetUtils_getRtClass_0x7390dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f300) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheetUtils", call_1_2, &ArmorPropertySheetUtils_construct_0x7391ac);
            ArmorPropertySheetUtils_registerClass_0x7391ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        }
        return x0;
        // 0x7390dc..0x739144: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7391ac (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto ArmorPropertySheetUtils_construct_0x7391ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_7392cc();
        return call_0_1;
        // 0x7391ac..0x7391ec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7391ec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheetUtils_registerClass_0x7391ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ArmorPropertySheetUtils") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ArmorPropertySheetUtils");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ArmorPropertySheetUtils_buildSymbols_0x7393b0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7391ec..0x7392cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7392cc (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7392cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_ArmorPropertySheetUtils;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        auto call_0_2 = sub_73b824((arg0 + 40), 0, 0);
        return call_0_2;
        // 0x7392cc..0x7393a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7393b0 (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheetUtils_buildSymbols_0x7393b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f300) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheetUtils", call_1_2, &ArmorPropertySheetUtils_construct_0x7391ac);
            ArmorPropertySheetUtils_registerClass_0x7391ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f300) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ArmorPropertySheetUtils", call_3_2, &ArmorPropertySheetUtils_construct_0x7391ac);
            ArmorPropertySheetUtils_registerClass_0x7391ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f300));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ToggleLayers";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(64);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91160: i32x4={65, 0, 55, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x2f) = *(int64_t*)((char*)("std::map<std::string RT_COMMA std::vector<std::string>>") + 0x2f);
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::vector<std::string>>") + 0x10);
        *(__int128*)((char*)(call_6_2) + 0x20) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::vector<std::string>>") + 0x20);
        *(__int128*)(call_6_2) = *(__int128*)("std::map<std::string RT_COMMA std::vector<std::string>>");
        *(uint8_t*)((char*)(call_6_2) + 0x37) = 0;
        auto call_6_3 = sub_73bf30(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 40, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x7393b0..0x739628: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x73b824 (672 bytes, 168 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73b824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x8 = (int64_t)((v1_1 != 0));
            x22 = (int64_t)(v1_1);
            if (arg1 != arg2) {
                if (x22 != 0) {
                    loc_73b89c: // loop header
                    x24 = (int64_t)((x22 + 32));
                    if (x24 != x21) {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v4_1);
                    }
                    if (x24 != x21) {
                        sub_644574((x22 + 56), *(int64_t*)((char*)(x21) + 0x18), *(int64_t*)((char*)(x21) + 0x20));
                    }
                    x23 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x23));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x23) + 0x8) = 0;
                            if (x8 == 0) goto loc_73b934;
                            loc_73b8fc: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_10);
                            if (x23 != 0) goto loc_73b8fc;
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x8 != 0) goto loc_73b8fc;
                            goto loc_73b934;
                        }
                        *(int64_t*)(x23) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) {
                            loc_73b920: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_14);
                            if (x23 != 0) goto loc_73b920;
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x8 != 0) goto loc_73b920;
                        }
                    }
                    loc_73b934:
                    auto call_16_1 = sub_73bb74(arg0, &local_10, x24);
                    x0 = (int64_t)(call_16_1);
                    if (*(int64_t*)(x0) == 0) {
                        *(int64_t*)(x22) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = local_10;
                        *(int64_t*)(x0) = x22;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                        if (x8 != 0) {
                            *(int64_t*)(arg0) = x8;
                            x22 = (int64_t)(*(int64_t*)(x0));
                        }
                        auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                        x0 = (int64_t)(call_19_1);
                    }
                    x8 = (int64_t)((x23 != 0));
                    x21 = (int64_t)((x21 + 48));
                    if (x21 != arg2) {
                        x22 = (int64_t)(x23);
                        if (x22 != 0) goto loc_73b89c;
                    }
                    if (((int32_t)x8) != 0) goto loc_73ba5c;
                    goto loc_73b9b4;
                }
            }
            x23 = (int64_t)(x22);
            if (((int32_t)x8) != 0) goto loc_73ba5c;
        }
        loc_73b9b4:
        if (x21 != arg2) {
            loc_73b9bc: // loop header
            auto call_26_1 = sub_73bc8c(arg0, &local_8, x21);
            x0 = (int64_t)(call_26_1);
            x22 = (int64_t)(call_26_1);
            if (*(int64_t*)(x0) == 0) {
                sub_73bda4(arg0, x21, /* sret_x8= */ &local_10);
                *(int64_t*)(local_10) = 0;
                *(int64_t*)((char*)(local_10) + 0x8) = 0;
                *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                *(int64_t*)(x22) = local_10;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                auto call_29_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_29_1);
            }
            x21 = (int64_t)((x21 + 48));
            if (arg2 != x21) goto loc_73b9bc;
        }
        loc_73ba2c: // loop header
        return x0;
        do {
            x23 = (int64_t)(x8);
            loc_73ba5c:
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        } while (x8 != 0);
        auto call_35_1 = sub_73bac4(arg0, x23);
        x0 = (int64_t)(call_35_1);
        if (x21 != arg2) goto loc_73b9bc;
        goto loc_73ba2c;
        // 0x73b824..0x73bac4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // helper @ 0x73bac4 (176 bytes, 44 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_73bac4(arg0, *(int64_t*)(arg1));
            sub_73bac4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x20 == 0) goto loc_73bb50;
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x8 == x20) goto loc_73bb44;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            goto loc_73bb48;
        }
        return x0;
        loc_73bb44:
        x0 = (int64_t)(x20);
        loc_73bb48:
        *(int64_t*)((char*)(arg1) + 0x40) = x20;
        operator_delete@plt(x0);
        loc_73bb50:
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
        }
        return operator_delete@plt(arg1);
        // 0x73bac4..0x73bb74: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x73bb74 (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bb74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_73bbc0:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bc34;
                    loc_73bc00: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bc44;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bc44;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bc4c;
                    goto loc_73bc58;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bc00;
            loc_73bc34:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bc68;
            x20 = (int64_t)(x22);
            goto loc_73bbbc;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bc70:
        return x20;
        loc_73bbbc: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bbc0;
        loc_73bc44:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bc4c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bbbc;
        }
        loc_73bc58:
        *(int64_t*)(arg1) = x22;
        goto loc_73bc70;
        loc_73bc68:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bc70;
        // 0x73bb74..0x73bc8c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x73bc8c (280 bytes, 70 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_73bcd8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd4c;
                    loc_73bd18: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_73bd5c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_73bd5c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_73bd64;
                    goto loc_73bd70;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_73bd18;
            loc_73bd4c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_73bd80;
            x20 = (int64_t)(x22);
            goto loc_73bcd4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_73bd88:
        return x20;
        loc_73bcd4: // loop header
        x22 = (int64_t)(x8);
        goto loc_73bcd8;
        loc_73bd5c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_73bd64:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_73bcd4;
        }
        loc_73bd70:
        *(int64_t*)(arg1) = x22;
        goto loc_73bd88;
        loc_73bd80:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_73bd88;
        // 0x73bc8c..0x73bda4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x73bda4 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_73be90;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x20 + 33));
                if (x23 != 0) goto loc_73be50;
                goto loc_73be60;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x23;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_73be50:
            memcpy@plt(x25, x24, x23);
            loc_73be60:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_9_1 = sub_603560((x20 + 56), (arg1 + 24));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_73be90:
        throw_length_error_0x5ac64c(x22);
        // 0x73bda4..0x73bf30: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x73bf30 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73bf30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b708(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdMapManipulator_std_vector_std_string;
        auto vcall_0_4 = arg0->vfunc_10(6, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x73bf30..0x73c004: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x161b708 (852 bytes, 213 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161b708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(v0_1);
        x26 = (int64_t)(*(uint8_t*)(arg0));
        if (x24 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x24)) - 0x1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if (((int32_t)(v1_1)) != 62) goto loc_161b854;
            auto call_2_1 = memchr@plt(x22, 60, x24);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_161b854;
            if ((x0 - x22) == -1) goto loc_161b854;
            if (x24 < 8) goto loc_161b854;
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x27 = (int64_t)((x22 + x24));
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161b854;
                auto call_7_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_161b854;
                if (*(int64_t*)(x0) == x28) goto loc_161b800;
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_9 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161b854;
        }
        auto call_11_1 = sub_14d5a1c("CRefManualTypeBuilder::GetMapInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        loc_161b8c8: // loop header
        return x0;
        loc_161b800:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x22));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20 = (int64_t)((x24 - (x8 + 8)));
                x26 = (int64_t)((x8 + 8));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161ba20;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba28;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161b8f8;
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_161b920;
                goto loc_161b930;
            }
        }
        loc_161b854:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161b8b4;
                goto loc_161b8c4;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161b8b4:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_161b8c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161b8c8;
        loc_161b8f8:
        auto call_30_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_30_1);
        x23 = (int64_t)((&local_20 | 1));
        loc_161b920:
        memcpy@plt(x21, (x22 + x26), x20);
        loc_161b930:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        local_8 = 0;
        local_18 = 0;
        auto v32_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1));
        x20 = (int64_t)(v32_1);
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x23 : local_30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_161b9a8;
                goto loc_161b9b8;
            }
            auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_161b9a8:
            memcpy@plt(x22, x21, x20);
            loc_161b9b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            auto call_41_2 = sub_14cfebc(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_161b8c8;
            auto call_42_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_42_1);
            goto loc_161b8c8;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_161ba18:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161ba20:
        throw_length_error_0x6aab58(&local_20);
        loc_161ba28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x161b708..0x161ba5c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23939c0) ---
    //   [0] 0x739144  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7393a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x73b49c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x73b538  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
