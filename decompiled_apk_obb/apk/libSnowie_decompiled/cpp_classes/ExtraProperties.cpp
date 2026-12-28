// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ExtraProperties | VTable: 0x0d0100 (13 virtual slots) | type_info 0x0d0168 | sizeof: 0x48 (72 bytes)
// C++ name: ExtraProperties
// Inheritance (RTTI primary bases): ExtraProperties -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../arm64_intrinsics.h"

class ExtraProperties : public GameObject {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t PlantProps; // +0x18 (ExtraProperties :: std::vector<ExtraPlantProps>, default=[])
    int64_t ZombieProps; // +0x30 (ExtraProperties :: std::vector<ExtraZombieProps>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x052cf4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraProperties_getRtClass_0x52cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7130));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7130) = call_2_1;
        auto call_2_4 = sub_addc0(0x8add74);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ExtraProperties", vcall_2_5, &ExtraProperties_construct_0x52e68);
        ExtraProperties_registerClass_0x52ed4();
        return *(int64_t*)(&g_data_0xd7130);
        // 0x52cf4..0x52da4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x052e68 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto ExtraProperties_construct_0x52e68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ExtraProperties;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7128));
        return call_0_1;
        // 0x52e68..0x52ed4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x052ed4 (1612 bytes, 403 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraProperties_registerClass_0x52ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_20 = 0;
                sub_53c0c(&local_38, "self", &local_20);
                local_20 = 1;
                x19 = (int64_t)(x0);
                if ((uint64_t)(x20) < (uint64_t)(x8)) {
                    sub_53ffc(((char*)(&local_38) + 16), x20, "plants", &local_20, /* sret_x8= */ &local_38);
                    x20 = (int64_t)((x20 + 32));
                } else {
                    sub_53e78(&local_38, "plants", &local_20);
                }
                local_20 = 2;
                if ((uint64_t)(x20) < (uint64_t)(local_48)) {
                    sub_54268(((char*)(&local_38) + 16), x20, "zombies", &local_20, /* sret_x8= */ &local_38);
                    x20 = (int64_t)((x20 + 32));
                } else {
                    sub_540e4(&local_38, "zombies", &local_20);
                }
                local_20 = 3;
                if ((uint64_t)(x20) < (uint64_t)(local_48)) {
                    sub_544d4(((char*)(&local_38) + 16), x20, "griditems", &local_20, /* sret_x8= */ &local_38);
                    x20 = (int64_t)((x20 + 32));
                } else {
                    sub_54350(&local_38, "griditems", &local_20);
                }
                local_20 = 4;
                if ((uint64_t)(x20) < (uint64_t)(local_48)) {
                    sub_54740(((char*)(&local_38) + 16), x20, "projectiles", &local_20, /* sret_x8= */ &local_38);
                    x20 = (int64_t)((x20 + 32));
                } else {
                    sub_545bc(&local_38, "projectiles", &local_20);
                }
                local_20 = 5;
                if ((uint64_t)(x20) < (uint64_t)(local_48)) {
                    sub_549ac(((char*)(&local_38) + 16), x20, "all", &local_20, /* sret_x8= */ &local_38);
                    local_40 = (int64_t)((x20 + 32));
                } else {
                    sub_54828(&local_38, "all", &local_20);
                }
                std::string sso_20 = "NotifyTypes";
                x19->vfunc_6(&sso_20, &local_38, 0);
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                local_8 = 0;
                sub_54a94(&local_20, "death", &local_8);
                local_8 = 1;
                if ((uint64_t)(x20) < (uint64_t)(x8)) {
                    sub_54268(((char*)(&local_20) + 16), x20, "spawned", &local_8, /* sret_x8= */ &local_20);
                    x20 = (int64_t)((x20 + 32));
                } else {
                    sub_540e4(&local_20, "spawned", &local_8);
                }
                local_8 = 2;
                if ((uint64_t)(x20) < (uint64_t)(local_30)) {
                    sub_54c18(((char*)(&local_20) + 16), x20, "touch", &local_8, /* sret_x8= */ &local_20);
                    local_28 = (int64_t)((x20 + 32));
                } else {
                    sub_54a94(&local_20, "touch", &local_8);
                }
                std::string sso_8 = "EventTypes";
                x19->vfunc_6(&sso_8, &local_20, 0);
                sso_8 = "ActionCommand";
                x19->vfunc_5(&sso_8, &ActionCommand_buildSymbols_0x53520, 48, 0);
                sso_8 = "ActionEventProps";
                x19->vfunc_5(&sso_8, &ActionEventProps_buildSymbols_0x53670, 56, 0);
                sso_8 = "ExtraProperties";
                auto vcall_31_1 = x19->vfunc_5(&sso_8, &ExtraProperties_buildSymbols_0x53904, 72, 0);
                x0 = (int64_t)(vcall_31_1);
                if (x19 != 0) {
                    x8 = (int64_t)(local_28);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        loc_5336c:
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_53360;
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        goto loc_53360;
                    }
                    x0 = (int64_t)(x19);
                    loc_5338c:
                    auto call_41_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_41_1);
                }
                if (x19 != 0) {
                    x8 = (int64_t)(local_40);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        loc_533bc:
                        x20 = (int64_t)((x20 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) goto loc_533b0;
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        goto loc_533b0;
                    }
                    x0 = (int64_t)(x19);
                    loc_533dc:
                    auto call_50_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_50_1);
                }
            }
        }
        return x0;
        loc_53360: // loop header
        x8 = (int64_t)(x20);
        if (x19 == x8) goto loc_53380;
        goto loc_5336c;
        loc_53380:
        x0 = (int64_t)(local_20);
        goto loc_5338c;
        loc_533b0: // loop header
        x8 = (int64_t)(x20);
        if (x19 == x8) goto loc_533d0;
        goto loc_533bc;
        loc_533d0:
        x0 = (int64_t)(local_38);
        goto loc_533dc;
        // 0x52ed4..0x53520: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 93 basic blocks (20 unwind)
    }

    // helper @ 0x053520 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ActionCommand_buildSymbols_0x53520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        std::string sso_8 = "ActionType";
        arg0->vfunc_13(arg1, &sso_8, 0, vcall_0_2);
        auto vcall_2_1 = arg0->vfunc_7(4, 1);
        auto vcall_2_2 = arg0->vfunc_10(0, vcall_2_1, 0);
        sso_8 = "ActionArgs";
        auto vcall_2_3 = arg0->vfunc_13(arg1, &sso_8, 24, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0x53520..0x53670: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x053670 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ActionEventProps_buildSymbols_0x53670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        std::string sso_8 = "EventTypes";
        auto vcall_0_1 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_0_1);
        sso_8 = "ActivateOn";
        arg0->vfunc_13(arg1, &sso_8, 0, x21);
        sso_8 = "NotifyTypes";
        auto vcall_4_1 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_NotifyTypes;
        auto vcall_6_2 = arg0->vfunc_10(2, x21, call_6_1);
        sso_8 = "ListenerTypes";
        arg0->vfunc_13(arg1, &sso_8, 8, vcall_6_2);
        sso_8 = "ActionCommand";
        auto vcall_8_1 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_8_1);
        auto call_10_1 = operator_new@plt(8);
        *(int64_t*)(call_10_1) = &vtable_TStdVectorManipulator_ActionCommand;
        auto vcall_10_2 = arg0->vfunc_10(2, x21, call_10_1);
        local_8 = 14;
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_8, 32, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_8) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x53670..0x53904: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 21 basic blocks (5 unwind)
    }

    // helper @ 0x053904 (776 bytes, 194 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto ExtraProperties_buildSymbols_0x53904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7130));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x130) = call_1_1;
            auto call_1_4 = sub_addc0(0x8add74);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ExtraProperties", vcall_1_5, &ExtraProperties_construct_0x52e68);
            ExtraProperties_registerClass_0x52ed4();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x130));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "GameObject";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        sso_8 = "ExtraPlantProps";
        auto vcall_4_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_ExtraPlantProps;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        sso_8 = "PlantProps";
        arg0->vfunc_13(arg1, &sso_8, 24, vcall_6_2);
        sso_8 = "ExtraZombieProps";
        auto vcall_8_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_8_1);
        auto call_10_1 = operator_new@plt(8);
        *(int64_t*)(call_10_1) = &vtable_TStdVectorManipulator_ExtraZombieProps;
        auto vcall_10_2 = arg0->vfunc_10(2, x22, call_10_1);
        sso_8 = "ZombieProps";
        arg0->vfunc_13(arg1, &sso_8, 48, vcall_10_2);
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        // 0x53904..0x53c0c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // helper @ 0x053c0c (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_53c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_53d6c;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_53c84;
            }
            x23 = 0;
            loc_53c84:
            auto call_5_1 = sub_53d90((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_53d34;
                x19 = (int64_t)(x10);
                loc_53d18:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_53d0c;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_53d0c;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_53d34:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_53d6c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_53d0c: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_53d34;
        goto loc_53d18;
        // 0x53c0c..0x53d90: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x053d90 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_53d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_53e04;
                goto loc_53e14;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_53e04:
            memcpy@plt(x23, arg2, x21);
            loc_53e14:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x53d90..0x53e78: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x053e78 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_53e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_53fd8;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_53ef0;
            }
            x23 = 0;
            loc_53ef0:
            auto call_5_1 = sub_53ffc((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_53fa0;
                x19 = (int64_t)(x10);
                loc_53f84:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_53f78;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_53f78;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_53fa0:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_53fd8:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_53f78: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_53fa0;
        goto loc_53f84;
        // 0x53e78..0x53ffc: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x053ffc (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_53ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_54070;
                goto loc_54080;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_54070:
            memcpy@plt(x23, arg2, x21);
            loc_54080:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x53ffc..0x540e4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x0540e4 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_540e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_54244;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_5415c;
            }
            x23 = 0;
            loc_5415c:
            auto call_5_1 = sub_54268((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_5420c;
                x19 = (int64_t)(x10);
                loc_541f0:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_541e4;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_541e4;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_5420c:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_54244:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_541e4: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_5420c;
        goto loc_541f0;
        // 0x540e4..0x54268: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x054268 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_542dc;
                goto loc_542ec;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_542dc:
            memcpy@plt(x23, arg2, x21);
            loc_542ec:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x54268..0x54350: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x054350 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_544b0;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_543c8;
            }
            x23 = 0;
            loc_543c8:
            auto call_5_1 = sub_544d4((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_54478;
                x19 = (int64_t)(x10);
                loc_5445c:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_54450;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_54450;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_54478:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_544b0:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_54450: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_54478;
        goto loc_5445c;
        // 0x54350..0x544d4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x0544d4 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_544d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_54548;
                goto loc_54558;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_54548:
            memcpy@plt(x23, arg2, x21);
            loc_54558:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x544d4..0x545bc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x0545bc (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_545bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_5471c;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_54634;
            }
            x23 = 0;
            loc_54634:
            auto call_5_1 = sub_54740((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_546e4;
                x19 = (int64_t)(x10);
                loc_546c8:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_546bc;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_546bc;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_546e4:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_5471c:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_546bc: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_546e4;
        goto loc_546c8;
        // 0x545bc..0x54740: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x054740 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_547b4;
                goto loc_547c4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_547b4:
            memcpy@plt(x23, arg2, x21);
            loc_547c4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x54740..0x54828: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x054828 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_54988;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_548a0;
            }
            x23 = 0;
            loc_548a0:
            auto call_5_1 = sub_549ac((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_54950;
                x19 = (int64_t)(x10);
                loc_54934:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_54928;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_54928;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_54950:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_54988:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_54928: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_54950;
        goto loc_54934;
        // 0x54828..0x549ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x0549ac (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_549ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_54a20;
                goto loc_54a30;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_54a20:
            memcpy@plt(x23, arg2, x21);
            loc_54a30:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x549ac..0x54a94: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x054a94 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54a94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 5) + 1)) >> 59) == 0) {
            auto v1_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4)) < (uint64_t)(x9)) ? x9 : ((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 4));
            auto v1_2 = (((uint64_t)(0x3ffffffffffffff) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 5))) ? v1_1 : 0x7ffffffffffffff);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(v1_2);
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 59) != 0) goto loc_54bf4;
                auto call_3_1 = operator_new@plt((x24 << 5));
                x23 = (int64_t)(call_3_1);
                goto loc_54b0c;
            }
            x23 = 0;
            loc_54b0c:
            auto call_5_1 = sub_54c18((arg0 + 16), (x23 + (x20 << 5)), x22, x21);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x23 + (x24 << 5)));
            x9 = (int64_t)(((x23 + (x20 << 5)) + 32));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x23 + (x20 << 5)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = 0;
                x12 = (int64_t)((x21 - x10));
                do {
                    *(int64_t*)((char*)((x20 + x11)) - 0x10) = *(int64_t*)((char*)((x10 + x11)) - 0x10);
                    *(__int128*)((char*)((x20 + x11)) - 0x20) = *(__int128*)((char*)((x10 + x11)) - 0x20);
                    *(int64_t*)((char*)((x10 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x11)) - 0x20) = 0;
                    *(int32_t*)((char*)((x20 + x11)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x11)) - 0x8)));
                    x11 = (int64_t)((x11 - 32));
                } while (x12 != x11);
                *(int64_t*)(arg0) = (x20 + x11);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x10 == x21) goto loc_54bbc;
                x19 = (int64_t)(x10);
                loc_54ba0:
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) goto loc_54b94;
                auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x10) - 0x10));
                x0 = (int64_t)(call_12_1);
                goto loc_54b94;
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            loc_54bbc:
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        std_vector_base_common@plt(arg0);
        loc_54bf4:
        throw_length_error_0x3e300("allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        loc_54b94: // loop header
        x10 = (int64_t)(x19);
        if (x21 == x10) goto loc_54bbc;
        goto loc_54ba0;
        // 0x54a94..0x54c18: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x054c18 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_54c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = strlen@plt(arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_54c8c;
                goto loc_54c9c;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_54c8c:
            memcpy@plt(x23, arg2, x21);
            loc_54c9c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            auto call_6_1 = std_string_basic_string_ctor@plt(arg1, &local_8);
            *(int32_t*)((char*)(arg1) + 0x18) = ((int32_t)(*(int32_t*)(arg3)));
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        auto call_9_1 = std_basic_string_common@plt(&local_8);
        x19 = (int64_t)(call_9_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_c9488(x19);
        // 0x54c18..0x54d00: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0d0100) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
};
