// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: SeedBankWaveActionProps | VTable: 0x0d1728 (7 virtual slots) | type_info 0x0d1760 | sizeof: 0x70 (112 bytes)
// C++ name: SeedBankWaveActionProps
// Inheritance (RTTI primary bases): SeedBankWaveActionProps -> WaveActionProperties -> PropertySheetBase -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../arm64_intrinsics.h"

class SeedBankWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t PacketsToReplace; // +0x58 (SeedBankWaveActionProps :: std::vector<SeedBankActionInfo>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x06f150 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankWaveActionProps_getRtClass_0x6f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7460));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7460) = call_2_1;
        auto call_2_4 = sub_addc0(0x8ccd78);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("SeedBankWaveActionProps", vcall_2_5, &SeedBankWaveActionProps_construct_0x6f200);
        SeedBankWaveActionProps_registerClass_0x6f2ac();
        return *(int64_t*)(&g_data_0xd7460);
        // 0x6f150..0x6f200: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x06f200 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto SeedBankWaveActionProps_construct_0x6f200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SeedBankWaveActionProps;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(int64_t*)((call_0_1 + 0x58)) = 0;
        auto call_0_2 = sub_addc0(0x8ae3a8);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_6f388((call_0_1 + 0x58), 0, 0);
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(__int128*)((call_0_1 + 0x58)) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x68) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x78) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x88) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7458));
        return call_0_1;
        // 0x6f200..0x6f2ac: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x06f2ac (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankWaveActionProps_registerClass_0x6f2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x24290: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("SeedBankWaveActionProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SeedBankWaveActionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &SeedBankWaveActionProps_buildSymbols_0x6f7d0, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6f2ac..0x6f388: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x06f388 (912 bytes, 228 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_6f388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((arg2 - arg1));
        x25 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)((((int64_t)((x21 - x20)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x23 != 0) {
                sub_6f718(arg0);
                operator_delete@plt(*(int64_t*)(arg0));
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(x25) > (uint64_t)(x9)) goto loc_6f6ac;
            auto v4_1 = (((uint64_t)(((((int64_t)(x8) >> 3) * 0x2e8ba2e8ba2e8ba3) << 1)) < (uint64_t)(x25)) ? x25 : ((((int64_t)(x8) >> 3) * 0x2e8ba2e8ba2e8ba3) << 1));
            x8 = (int64_t)((((uint64_t)((((int64_t)(x8) >> 3) * 0x2e8ba2e8ba2e8ba3)) < (uint64_t)(0x1745d1745d1745d)) ? v4_1 : x9));
            if ((uint64_t)(x8) > (uint64_t)(x9)) goto loc_6f6ac;
            auto call_5_1 = operator_new@plt((x8 * 88));
            *(int64_t*)(arg0) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_5_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_5_1 + (x8 * 88));
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(call_5_1);
            if (arg1 == arg2) goto loc_6f5fc;
            x21 = 0;
            x23 = (int64_t)(&vtable_SeedBankActionInfo);
            do {
                *(int64_t*)((x22 + x21)) = x23;
                *(__int128*)((char*)((x22 + x21)) + 0x8) = *(__int128*)((char*)((arg1 + x21)) + 0x8);
                std_string_basic_string_ctor@plt(((x22 + x21) + 24), ((arg1 + x21) + 24));
                auto call_7_2 = std_string_basic_string_ctor@plt(((x22 + x21) + 48), ((arg1 + x21) + 48));
                *(int32_t*)((char*)((x22 + x21)) + 0x50) = ((int32_t)(*(int32_t*)((char*)((arg1 + x21)) + 0x50)));
                *(int64_t*)((char*)((x22 + x21)) + 0x48) = *(int64_t*)((char*)((arg1 + x21)) + 0x48);
                x0 = (int64_t)(call_7_2);
                x21 = (int64_t)((x21 + 88));
            } while (x24 != x21);
            x22 = (int64_t)((x22 + x21));
            goto loc_6f5fc;
        }
        auto v9_1 = (((uint64_t)(x25) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x8 = (int64_t)(v9_1);
        x22 = (int64_t)((v9_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3) * x9));
        if ((x8 - arg1) != 0) {
            local_8 = (int64_t)(x8);
            x28 = 0;
            do {
                *(__int128*)((char*)((x23 + x28)) + 0x8) = *(__int128*)((char*)((arg1 + x28)) + 0x8);
                std_string_operator@plt(((x23 + x28) + 24), ((arg1 + x28) + 24));
                auto call_11_2 = std_string_operator@plt(((x23 + x28) + 48), ((arg1 + x28) + 48));
                *(int64_t*)((char*)((x23 + x28)) + 0x48) = *(int64_t*)((char*)((arg1 + x28)) + 0x48);
                *(int32_t*)((char*)((x23 + x28)) + 0x50) = ((int32_t)(*(int32_t*)((char*)((arg1 + x28)) + 0x50)));
                x0 = (int64_t)(call_11_2);
                x28 = (int64_t)((x28 + 88));
            } while (x22 != x28);
            x8 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + x28));
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            if (x8 != arg2) {
                x21 = (int64_t)(((arg2 + (-(x26 * 88))) - arg1));
                x23 = 0;
                x25 = (int64_t)(&vtable_GameObject);
                x26 = (int64_t)(&vtable_SeedBankActionInfo);
                do {
                    *(int64_t*)((x22 + x23)) = x25;
                    *(int64_t*)((x22 + x23)) = x26;
                    *(__int128*)((char*)((x22 + x23)) + 0x8) = *(__int128*)((char*)((x24 + x23)) + 0x8);
                    std_string_basic_string_ctor@plt(((x22 + x23) + 24), ((x24 + x23) + 24));
                    auto call_16_2 = std_string_basic_string_ctor@plt((((x22 + x23) + 24) + 24), ((x24 + x23) + 48));
                    *(int32_t*)((char*)((((x22 + x23) + 24) + 24)) + 0x20) = ((int32_t)(*(int32_t*)((char*)((x24 + x23)) + 0x50)));
                    *(int64_t*)((char*)((((x22 + x23) + 24) + 24)) + 0x18) = *(int64_t*)((char*)((x24 + x23)) + 0x48);
                    x0 = (int64_t)(call_16_2);
                    x23 = (int64_t)((x23 + 88));
                } while (x21 != x23);
                x22 = (int64_t)((x22 + x23));
            }
            loc_6f5fc:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            goto loc_6f68c;
        }
        if (x22 != x23) {
            x20 = 0;
            x21 = (int64_t)((x23 - x22));
            x24 = (int64_t)(&vtable_SeedBankActionInfo);
            loc_6f638:
            *(int64_t*)((char*)((x22 + x20)) - 0x58) = x24;
            auto call_22_1 = sub_adcdc(0x14d8b08);
            ((auto(*)(...))(call_22_1))(((x22 + x20) - 16), 0);
            x25 = (int64_t)((x22 + x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x18));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x40))) & 1) == 0) goto loc_6f620;
            operator_delete@plt(*(int64_t*)((char*)((x22 + x20)) - 0x30));
            goto loc_6f620;
        }
        do {
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            loc_6f68c:
            return x0;
            loc_6f620: // loop header
            auto call_21_1 = sub_49cec(((x22 + x20) - 88));
            x0 = (int64_t)(call_21_1);
            x20 = (int64_t)((x20 - 88));
        } while (x21 == x20);
        goto loc_6f638;
        loc_6f6ac:
        auto call_28_1 = std_vector_base_common@plt(arg0);
        x8 = (int64_t)((x22 + x23));
        x20 = (int64_t)(call_28_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x8) + 0x28));
        }
        loc_6f6d4:
        x21 = (int64_t)((x22 + x23));
        loc_6f704:
        sub_49cec(x21);
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        sub_c9488(x20);
        // 0x6f388..0x6f718: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0x06f718 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_6f718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_SeedBankActionInfo);
            loc_6f764:
            *(int64_t*)((char*)((x21 + x22)) - 0x58) = x24;
            auto call_3_1 = sub_adcdc(0x14d8b08);
            ((auto(*)(...))(call_3_1))(((x21 + x22) - 16), 0);
            x25 = (int64_t)((x21 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x18));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x40))) & 1) == 0) goto loc_6f74c;
            operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
            goto loc_6f74c;
        }
        do {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return x0;
            loc_6f74c: // loop header
            auto call_2_1 = sub_49cec(((x21 + x22) - 88));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)((x22 - 88));
        } while (x23 == x22);
        goto loc_6f764;
        // 0x6f718..0x6f7d0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x06f7d0 (560 bytes, 140 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto SeedBankWaveActionProps_buildSymbols_0x6f7d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7460));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x460) = call_1_1;
            auto call_1_4 = sub_addc0(0x8ccd78);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("SeedBankWaveActionProps", vcall_1_5, &SeedBankWaveActionProps_construct_0x6f200);
            SeedBankWaveActionProps_registerClass_0x6f2ac();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x460));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "WaveActionProperties";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        sso_8 = "SeedBankActionInfo";
        auto vcall_4_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        auto call_6_1 = operator_new@plt(8);
        *(int64_t*)(call_6_1) = &vtable_TStdVectorManipulator_SeedBankActionInfo;
        auto vcall_6_2 = arg0->vfunc_10(2, x22, call_6_1);
        sso_8 = "PacketsToReplace";
        arg0->vfunc_13(arg1, &sso_8, 88, vcall_6_2);
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0x6f7d0..0x6fa00: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0d1728) ---
    //   [0] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [1] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [2] 0x048f08  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [3] 0x048f0c  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [4] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [5] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [6] 0x048f10  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
