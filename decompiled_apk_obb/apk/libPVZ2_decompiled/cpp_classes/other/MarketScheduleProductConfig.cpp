// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MarketScheduleProductConfig | VTable: 0x248a910 (7 virtual slots) | type_info 0x248a950 | sizeof: 0xb0 (176 bytes)
// C++ name: MarketScheduleProductConfig
// Inheritance (RTTI primary bases): MarketScheduleProductConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MarketScheduleProductConfig : public Sexy_RtObject {
public:
    // Member Fields (17 RtClass / accessed offsets):
    void* Category; // +0x8 (MarketScheduleProductConfig :: std::string, default="")
    char* Category_data; // +0x18 (MarketScheduleProductConfig::Category.__data_ :: char*)
    int32_t Priority; // +0x20 (MarketScheduleProductConfig :: MarketDisplayPriority, default=0)
    void* PromotionGroup; // +0x28 (MarketScheduleProductConfig :: std::string, default="")
    char* PromotionGroup_data; // +0x38 (MarketScheduleProductConfig::PromotionGroup.__data_ :: char*)
    int64_t Sku; // +0x40 (MarketScheduleProductConfig :: std::vector<std::string>, default=[])
    int64_t Sku_end; // +0x48 (MarketScheduleProductConfig::Sku.__end_ :: int64_t)
    void* AdditionalSegment; // +0x58 (MarketScheduleProductConfig :: std::string, default="")
    char* AdditionalSegment_data; // +0x68 (MarketScheduleProductConfig::AdditionalSegment.__data_ :: char*)
    void* SmartKey; // +0x70 (MarketScheduleProductConfig :: std::string, default="")
    char* SmartKey_data; // +0x80 (MarketScheduleProductConfig::SmartKey.__data_ :: char*)
    int64_t Visuals; // +0x88 (MarketScheduleProductConfig :: std::set<MarketScheduleVisuals>)
    int64_t Visuals_end; // +0x90 (MarketScheduleProductConfig::Visuals.__end_ :: int64_t)
    int32_t SoftCurrency; // +0xa0 (MarketScheduleProductConfig :: MarketPurchaseCurrency, default="none")
    int32_t SoftCost; // +0xa4 (MarketScheduleProductConfig :: long, default=0)
    int32_t MaxPurchase; // +0xa8 (MarketScheduleProductConfig :: long, default=0)
    int32_t SoftCostPerPurchase; // +0xac (MarketScheduleProductConfig :: long, default=0)

    // vtable[0] @ 0x1063f0c (104 bytes, 26 instructions)
    // strings: ["MarketScheduleProductConfig"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MarketScheduleProductConfig", call_1_2, &MarketScheduleProductConfig_construct_0x1063f74);
            MarketScheduleProductConfig_registerClass_0x1063ff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a8));
        }
        return x0;
        // 0x1063f0c..0x1063f74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10640d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10640d0..0x10640d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9089a4 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MarketScheduleProductConfig;
        sub_8685c8(&this->Visuals, this->Visuals_end);
        if (((this->SmartKey) & 1) == 0) {
            if (((this->AdditionalSegment) & 1) != 0) goto loc_908a30;
            loc_9089e4: // loop header
            x20 = (int64_t)(this->Sku);
            if (x20 != 0) goto loc_908a40;
            loc_9089ec: // loop header
            if (((this->PromotionGroup) & 1) != 0) {
                loc_9089f4: // loop header
                operator_delete@plt(this->PromotionGroup_data);
            }
            loc_9089fc: // loop header
            if (((this->Category) & 1) != 0) {
                operator_delete@plt(this->Category_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->SmartKey_data);
        if (((this->AdditionalSegment) & 1) == 0) goto loc_9089e4;
        loc_908a30:
        operator_delete@plt(this->AdditionalSegment_data);
        x20 = (int64_t)(this->Sku);
        if (x20 == 0) goto loc_9089ec;
        loc_908a40:
        x8 = (int64_t)(this->Sku_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->Sku);
            goto loc_908a78;
        }
        x0 = (int64_t)(x20);
        loc_908a78:
        this->Sku_end = x20;
        operator_delete@plt(x0);
        if (((this->PromotionGroup) & 1) != 0) goto loc_9089f4;
        goto loc_9089fc;
        // 0x9089a4..0x908a8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1065500 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MarketScheduleProductConfig_vfunc_2_0x9089a4(this);
        return operator_delete@plt(this);
        // 0x1065500..0x1065524: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1063ea4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto MarketScheduleProductConfig_getRtClass_0x1063ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25898a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MarketScheduleProductConfig", call_1_2, &MarketScheduleProductConfig_construct_0x1063f74);
            MarketScheduleProductConfig_registerClass_0x1063ff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a8));
        }
        return x0;
        // 0x1063ea4..0x1063f0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1063f74 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto MarketScheduleProductConfig_construct_0x1063f74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_MarketScheduleProductConfig;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((call_0_1 + 0x90)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        memset@plt((call_0_1 + 40), 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0x88) = (call_0_1 + 0x90);
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        return call_0_1;
        // 0x1063f74..0x1063ff0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1063ff0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto MarketScheduleProductConfig_registerClass_0x1063ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("MarketScheduleProductConfig") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("MarketScheduleProductConfig");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &MarketScheduleProductConfig_buildSymbols_0x10640d8, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1063ff0..0x10640d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10640d8 (1872 bytes, 468 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto MarketScheduleProductConfig_buildSymbols_0x10640d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25898a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MarketScheduleProductConfig", call_1_2, &MarketScheduleProductConfig_construct_0x1063f74);
            MarketScheduleProductConfig_registerClass_0x1063ff0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("MarketScheduleProductConfig", call_3_2, &MarketScheduleProductConfig_construct_0x1063f74);
            MarketScheduleProductConfig_registerClass_0x1063ff0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x79726f6765746143;
        local_29 = 0;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x797469726f697250;
        local_0 = 0;
        local_8 = 0;
        local_0 = 42;
        local_20 = 16;
        local_30 = 0;
        local_29 = 0;
        std::string sso_0 = "MarketDisplayPriority";
        auto call_6_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 32, call_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "PromotionGroup";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x756b53;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 64, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x736c6175736956;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xf) = *(__int128*)((char*)("std::set<MarketScheduleVisuals>") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("std::set<MarketScheduleVisuals>");
        *(uint8_t*)((char*)(call_16_1) + 0x1f) = 0;
        auto call_16_2 = sub_1065524(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 136, call_16_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "AdditionalSegment";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_20_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x79654b7472616d53;
        local_29 = 0;
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &local_20, 112, vcall_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_0 = 44;
        sso_20 = "SoftCurrency";
        sso_0 = "MarketPurchaseCurrency";
        auto call_24_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 160, call_24_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x74736f4374666f53;
        local_29 = 0;
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 164, vcall_28_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MaxPurchase";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 168, vcall_30_1);
        sso_20 = "SoftCostPerPurchase";
        auto vcall_32_1 = arg0->vfunc_7(6, 4);
        auto vcall_32_2 = arg0->vfunc_13(arg1, &sso_20, 172, vcall_32_1);
        x0 = (int64_t)(vcall_32_2);
        return x0;
        // 0x10640d8..0x1064828: 468 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (10 unwind)
    }

    // helper @ 0x1065524 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1065524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdSetManipulator_MarketScheduleVisuals;
        auto vcall_0_4 = arg0->vfunc_10(7, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1065524..0x10655f8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248a910) ---
    //   [0] 0x1063f0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10640d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9089a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1065500  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
