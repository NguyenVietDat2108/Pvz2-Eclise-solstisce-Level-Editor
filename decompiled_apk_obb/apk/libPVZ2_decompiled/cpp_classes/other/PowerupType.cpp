// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupType | VTable: 0x23a1930 (7 virtual slots) | type_info 0x23a1970 | sizeof: 0xc0 (192 bytes)
// C++ name: PowerupType
// Inheritance (RTTI primary bases): PowerupType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupType : public ObjectTypeDescriptor {
public:
    // Member Fields (20 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* ClassName; // +0x20 (PowerupType :: std::string, default="")
    char* ClassName_data; // +0x30 (PowerupType::ClassName.__data_ :: char*)
    void* UIImageName; // +0x38 (PowerupType :: std::string, default="")
    char* UIImageName_data; // +0x48 (PowerupType::UIImageName.__data_ :: char*)
    int64_t BoardTimerColor; // +0x50 (PowerupType :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":0})
    void* AudioOnPowerupSelected; // +0x60 (PowerupType :: std::string, default="")
    char* AudioOnPowerupSelected_data; // +0x70 (PowerupType::AudioOnPowerupSelected.__data_ :: char*)
    void* MetricName; // +0x78 (PowerupType :: std::string, default="")
    char* MetricName_data; // +0x88 (PowerupType::MetricName.__data_ :: char*)
    int32_t Cost; // +0x90 (PowerupType :: long, default=0)
    float TotalTime; // +0x94 (PowerupType :: float, default=0)
    float TimePerUse; // +0x98 (PowerupType :: float, default=0)
    float CooldownTime; // +0x9c (PowerupType :: float, default=0)
    void* TutorialEventName; // +0xa0 (PowerupType :: std::string, default="")
    char* TutorialEventName_data; // +0xb0 (PowerupType::TutorialEventName.__data_ :: char*)
    bool HasInventory; // +0xb8 (PowerupType :: bool, default=true)
    bool Enabled; // +0xb9 (PowerupType :: bool, default=true)
    bool IgnoresThreats; // +0xba (PowerupType :: bool, default=false)

    // vtable[0] @ 0x814e48 (104 bytes, 26 instructions)
    // strings: ["PowerupType"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PowerupType", call_1_2, &PowerupType_construct_0x814eb0);
            PowerupType_registerClass_0x814ef0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c8));
        }
        return x0;
        // 0x814e48..0x814eb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x814fb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x814fb8..0x814fc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6493bc (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupType;
        if (((this->TutorialEventName) & 1) == 0) {
            if (((this->MetricName) & 1) != 0) goto loc_64944c;
            loc_6493ec: // loop header
            if (((this->AudioOnPowerupSelected) & 1) != 0) goto loc_64945c;
            loc_6493f4: // loop header
            if (((this->UIImageName) & 1) != 0) goto loc_64946c;
            loc_6493fc: // loop header
            if (((this->ClassName) & 1) != 0) {
                loc_649404: // loop header
                operator_delete@plt(this->ClassName_data);
            }
            loc_64940c: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->TutorialEventName_data);
        if (((this->MetricName) & 1) == 0) goto loc_6493ec;
        loc_64944c:
        operator_delete@plt(this->MetricName_data);
        if (((this->AudioOnPowerupSelected) & 1) == 0) goto loc_6493f4;
        loc_64945c:
        operator_delete@plt(this->AudioOnPowerupSelected_data);
        if (((this->UIImageName) & 1) == 0) goto loc_6493fc;
        loc_64946c:
        operator_delete@plt(this->UIImageName_data);
        if (((this->ClassName) & 1) != 0) goto loc_649404;
        goto loc_64940c;
        // 0x6493bc..0x649480: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8157cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupType_vfunc_2_0x6493bc(this);
        return operator_delete@plt(this);
        // 0x8157cc..0x8157f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6494a4 (392 bytes, 98 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6494a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_PowerupType;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_153bb8c((arg0 + 80));
        memset@plt((arg0 + 96), 0, 88);
        auto call_0_4 = sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 80)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0xb8) = 257;
        *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x6494a4..0x64962c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x814de0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PowerupType_getRtClass_0x814de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718c8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PowerupType", call_1_2, &PowerupType_construct_0x814eb0);
            PowerupType_registerClass_0x814ef0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718c8));
        }
        return x0;
        // 0x814de0..0x814e48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x814eb0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto PowerupType_construct_0x814eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_6494a4();
        return call_0_1;
        // 0x814eb0..0x814ef0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x814ef0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PowerupType_registerClass_0x814ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupType";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupType_buildSymbols_0x814fc0, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x814ef0..0x814fb8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x814fc0 (2060 bytes, 515 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PowerupType_buildSymbols_0x814fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25718c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8c8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PowerupType", call_1_2, &PowerupType_construct_0x814eb0);
            PowerupType_registerClass_0x814ef0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8c8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PowerupType", call_3_2, &PowerupType_construct_0x814eb0);
            PowerupType_registerClass_0x814ef0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ClassName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_3);
        sso_20 = "UIImageName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_8_2);
        local_8 = 0;
        local_8 = 10;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("BoardTimerColor") + 0x7));
        local_30 = 0;
        local_18 = 0;
        sso_20 = "BoardTimerColor";
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 80, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "AudioOnPowerupSelected";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_14_2);
        sso_20 = "MetricName";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_16_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x74736f43;
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 144, vcall_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "TotalTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 148, vcall_20_1);
        sso_20 = "TimePerUse";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_22_1);
        sso_20 = "CooldownTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 156, vcall_24_1);
        sso_20 = "HasInventory";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_26_1);
        sso_20 = "TutorialEventName";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_28_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x64656c62616e45;
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 185, vcall_30_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IgnoresThreats";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        auto vcall_32_2 = arg0->vfunc_13(arg1, &sso_20, 186, vcall_32_1);
        x0 = (int64_t)(vcall_32_2);
        return x0;
        // 0x814fc0..0x8157cc: 515 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 55 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a1930) ---
    //   [0] 0x814e48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x814fb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6493bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8157cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
