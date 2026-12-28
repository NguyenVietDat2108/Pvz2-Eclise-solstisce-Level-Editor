// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTypeSeedPacket | VTable: 0x241fef8 (7 virtual slots) | type_info 0x241ff30 | sizeof: 0xd8 (216 bytes)
// C++ name: PowerupTypeSeedPacket
// Inheritance (RTTI primary bases): PowerupTypeSeedPacket -> PowerupType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTypeSeedPacket : public PowerupType {
public:
    // Member Fields (16 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* ClassName; // +0x20 (PowerupType :: std::string, default="")
    void* UIImageName; // +0x38 (PowerupType :: std::string, default="")
    int64_t BoardTimerColor; // +0x50 (PowerupType :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":0})
    void* AudioOnPowerupSelected; // +0x60 (PowerupType :: std::string, default="")
    void* MetricName; // +0x78 (PowerupType :: std::string, default="")
    int32_t Cost; // +0x90 (PowerupType :: long, default=0)
    float TotalTime; // +0x94 (PowerupType :: float, default=0)
    float TimePerUse; // +0x98 (PowerupType :: float, default=0)
    float CooldownTime; // +0x9c (PowerupType :: float, default=0)
    void* TutorialEventName; // +0xa0 (PowerupType :: std::string, default="")
    bool HasInventory; // +0xb8 (PowerupType :: bool, default=true)
    bool Enabled; // +0xb9 (PowerupType :: bool, default=true)
    bool IgnoresThreats; // +0xba (PowerupType :: bool, default=false)
    void* PlantTypeName; // +0xc0 (PowerupTypeSeedPacket :: std::string, default="")
    char* PlantTypeName_data; // +0xd0 (PowerupTypeSeedPacket::PlantTypeName.__data_ :: char*)

    // vtable[0] @ 0xc820b8 (104 bytes, 26 instructions)
    // strings: ["PowerupTypeSeedPacket"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582758) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeSeedPacket", call_1_2, &PowerupTypeSeedPacket_construct_0xc82120);
            PowerupTypeSeedPacket_registerClass_0xc82178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582758));
        }
        return x0;
        // 0xc820b8..0xc82120: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc82240 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc82240..0xc82248: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc82c44 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupTypeSeedPacket;
        if (((this->PlantTypeName) & 1) != 0) {
            operator_delete@plt(this->PlantTypeName_data);
        }
        return PowerupType_vfunc_2_0x6493bc(this);
        // 0xc82c44..0xc82c84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc82c84 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupTypeSeedPacket;
        if (((this->PlantTypeName) & 1) != 0) {
            operator_delete@plt(this->PlantTypeName_data);
        }
        PowerupType_vfunc_2_0x6493bc(this);
        return operator_delete@plt(this);
        // 0xc82c84..0xc82ccc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xc82050 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PowerupTypeSeedPacket_getRtClass_0xc82050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582758));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582758) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeSeedPacket", call_1_2, &PowerupTypeSeedPacket_construct_0xc82120);
            PowerupTypeSeedPacket_registerClass_0xc82178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582758));
        }
        return x0;
        // 0xc82050..0xc820b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc82120 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto PowerupTypeSeedPacket_construct_0xc82120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_6494a4();
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PowerupTypeSeedPacket;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        return call_0_1;
        // 0xc82120..0xc82178: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc82178 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PowerupTypeSeedPacket_registerClass_0xc82178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupTypeSeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupTypeSeedPacket_buildSymbols_0xc82248, 216, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc82178..0xc82240: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc82248 (536 bytes, 134 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto PowerupTypeSeedPacket_buildSymbols_0xc82248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582758));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x758) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeSeedPacket", call_1_2, &PowerupTypeSeedPacket_construct_0xc82120);
            PowerupTypeSeedPacket_registerClass_0xc82178();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x758));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x758));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x758) = call_3_1;
            auto call_3_2 = PowerupType_getRtClass_0x814de0();
            call_3_1->vfunc_8("PowerupTypeSeedPacket", call_3_2, &PowerupTypeSeedPacket_construct_0xc82120);
            PowerupTypeSeedPacket_registerClass_0xc82178();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x758));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PowerupType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PlantTypeName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        auto vcall_6_4 = arg0->vfunc_13(arg1, sp, 192, vcall_6_3);
        x0 = (int64_t)(vcall_6_4);
        return x0;
        // 0xc82248..0xc82460: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x241fef8) ---
    //   [0] 0xc820b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc82240  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc82c44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc82c84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
