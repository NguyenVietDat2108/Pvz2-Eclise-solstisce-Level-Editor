// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkMoreScoreProperties | VTable: 0x24c95b8 (18 virtual slots) | type_info 0x24c9650 | sizeof: 0xd0 (208 bytes)
// C++ name: PennyPerkMoreScoreProperties
// Inheritance (RTTI primary bases): PennyPerkMoreScoreProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkMoreScoreProperties : public PennyPerkProperties {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t ScoreBonusPercentage; // +0xb8 (PennyPerkMoreScoreProperties :: std::vector<float>, default=[])
    int64_t ScoreBonusPercentage_end; // +0xc0 (PennyPerkMoreScoreProperties::ScoreBonusPercentage.__end_ :: int64_t)

    // vtable[0] @ 0x1375b94 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PennyPerkMoreScoreProperties_getRtClass_0x1375ae4(this);
        // 0x1375b94..0x1375b98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1375ce0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1375ce0..0x1375ce8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137c71c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkMoreScoreProperties;
        x0 = (int64_t)(this->ScoreBonusPercentage);
        if (x0 != 0) {
            this->ScoreBonusPercentage_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x137c71c..0x137c75c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c75c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkMoreScoreProperties;
        x0 = (int64_t)(this->ScoreBonusPercentage);
        if (x0 != 0) {
            this->ScoreBonusPercentage_end = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x137c75c..0x137c7a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1375eac (852 bytes, 213 instructions)
    // strings: ["`cc","TZc","{"]
    // floats: [100,-1]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_b8 = 0, local_c8 = 0, local_e0 = 0;
        float fv0_1 = *(float*)((char*)(this->ScoreBonusPercentage) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_e0 = (int64_t)(v0_2);
        auto v0_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, v0_3);
        std_ios_base_init@plt(((char*)(&local_60) + 128), ((char*)(&local_60) + 24));
        double fv0_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_60 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_e0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_70) = fv0_5;
        std_locale_locale_ctor@plt(((char*)(&local_60) + 32));
        local_48 = 0;
        *(__int128*)((char*)(&local_60) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_60) + 0x38) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        local_78 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_60) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_60) + 0x58) = 0.0;
        local_58 = 0;
        sub_637210(((char*)(&local_60) + 24), &local_48);
        x19 = (int64_t)(((char*)(&local_60) + 128));
        x20 = (int64_t)(((char*)(&local_60) + 32));
        x23 = (int64_t)(((char*)(&local_60) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x25 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        s8 = (float)(((fv0_1 + -1.0f) * 100.0f));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto v2_1 = (((int32_t)(*(int32_t*)((char*)(((char*)(((char*)(&local_60) + 16)) + *(int64_t*)((char*)(local_70) - 0x18))) + 0x8))) & 0xfffffeff);
        *(int32_t*)((char*)(((char*)(((char*)(&local_60) + 16)) + *(int64_t*)((char*)(local_70) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v2_1)) | 4)));
        *(int64_t*)((char*)(((char*)(((char*)(&local_60) + 16)) + *(int64_t*)((char*)(local_70) - 0x18))) + 0x10) = 1;
        sub_9a4d5c(((char*)(&local_60) + 16), d8, /* sret_x8= */ ((char*)(((char*)(&local_60) + 16)) + *(int64_t*)((char*)(local_70) - 0x18)));
        sub_637518(x23, /* sret_x8= */ &local_48);
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_30);
        sub_14cfd1c(&local_48, /* sret_x8= */ &local_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_1376100;
            loc_1376068: // loop header
            if (((local_48) & 1) != 0) {
                loc_1376070: // loop header
                operator_delete@plt(local_58);
            }
            loc_1376078: // loop header
            local_60 = (int64_t)((x25 + 24));
            local_e0 = (int64_t)((x25 + 104));
            local_70 = (int64_t)((x25 + 64));
            local_78 = (int64_t)((x26 + 16));
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            local_78 = (int64_t)((x24 + 16));
            std_locale_locale_dtor@plt(x20);
            auto call_8_2 = std_ios_base_ios_base_dtor@plt(x19);
            x0 = (int64_t)(call_8_2);
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_1376068;
        loc_1376100:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_1376070;
        goto loc_1376078;
        // 0x1375eac..0x1376200: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x1375ae4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkMoreScoreProperties_getRtClass_0x1375ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d68) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd40) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PennyPerkProperties", call_2_2, &PennyPerkProperties_construct_0x1373b18);
                PennyPerkProperties_registerClass_0x1373b80();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkMoreScoreProperties", x2, &PennyPerkMoreScoreProperties_construct_0x1375b98);
            PennyPerkMoreScoreProperties_registerClass_0x1375c00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d68));
        }
        return x0;
        // 0x1375ae4..0x1375b94: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1375b98 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkMoreScoreProperties_construct_0x1375b98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkMoreScoreProperties;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        return call_0_1;
        // 0x1375b98..0x1375c00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1375c00 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkMoreScoreProperties_registerClass_0x1375c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("PennyPerkMoreScoreProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkMoreScoreProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkMoreScoreProperties_buildSymbols_0x1375ce8, 208, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1375c00..0x1375ce0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1375ce8 (452 bytes, 113 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkMoreScoreProperties_buildSymbols_0x1375ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = PennyPerkMoreScoreProperties_getRtClass_0x1375ae4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PennyPerkMoreScoreProperties_getRtClass_0x1375ae4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PennyPerkProperties";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ScoreBonusPercentage";
        local_8 = 0;
        local_8 = 36;
        local_20 = 40;
        std::string sso_8 = "std::vector<float>";
        auto call_2_2 = sub_5fd9c4(arg0, &sso_8);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 184, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1375ce8..0x1375eac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c95b8) ---
    //   [0] 0x1375b94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1375ce0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137c71c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137c75c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1375eac  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
