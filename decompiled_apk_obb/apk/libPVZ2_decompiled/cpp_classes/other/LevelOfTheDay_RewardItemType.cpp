// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDay_RewardItemType | VTable: 0x23c2800 (7 virtual slots) | type_info 0x23c2840 | sizeof: 0x78 (120 bytes)
// C++ name: LevelOfTheDay_RewardItemType
// Inheritance (RTTI primary bases): LevelOfTheDay_RewardItemType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDay_RewardItemType : public ObjectTypeDescriptor {
public:
    // Member Fields (11 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int32_t Award; // +0x20 (LevelOfTheDay_RewardItemType :: AwardType, default="none")
    void* AwardParam; // +0x28 (LevelOfTheDay_RewardItemType :: std::string, default="")
    char* AwardParam_data; // +0x38 (LevelOfTheDay_RewardItemType::AwardParam.__data_ :: char*)
    void* SubObject; // +0x40 (LevelOfTheDay_RewardItemType :: std::string, default="")
    char* SubObject_data; // +0x50 (LevelOfTheDay_RewardItemType::SubObject.__data_ :: char*)
    int32_t AwardQuantity; // +0x58 (LevelOfTheDay_RewardItemType :: long, default=0)
    int32_t Probability; // +0x5c (LevelOfTheDay_RewardItemType :: long, default=0)
    void* Category; // +0x60 (LevelOfTheDay_RewardItemType :: std::string, default="")
    char* Category_data; // +0x70 (LevelOfTheDay_RewardItemType::Category.__data_ :: char*)

    // vtable[0] @ 0xa2a050 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDay_RewardItemType"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577188) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelOfTheDay_RewardItemType", call_1_2, &LevelOfTheDay_RewardItemType_construct_0xa2a0b8);
            LevelOfTheDay_RewardItemType_registerClass_0xa2a0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577188));
        }
        return x0;
        // 0xa2a050..0xa2a0b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa2a1d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa2a1d8..0xa2a1e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa2b480 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelOfTheDay_RewardItemType;
        if (((this->Category) & 1) == 0) {
            if (((this->SubObject) & 1) != 0) goto loc_a2b500;
            loc_a2b4b0: // loop header
            if (((this->AwardParam) & 1) != 0) {
                loc_a2b4b8: // loop header
                operator_delete@plt(this->AwardParam_data);
            }
            loc_a2b4c0: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->Category_data);
        if (((this->SubObject) & 1) == 0) goto loc_a2b4b0;
        loc_a2b500:
        operator_delete@plt(this->SubObject_data);
        if (((this->AwardParam) & 1) != 0) goto loc_a2b4b8;
        goto loc_a2b4c0;
        // 0xa2b480..0xa2b514: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa2b514 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelOfTheDay_RewardItemType;
        if (((this->Category) & 1) == 0) {
            if (((this->SubObject) & 1) != 0) goto loc_a2b59c;
            loc_a2b544: // loop header
            if (((this->AwardParam) & 1) != 0) {
                loc_a2b54c: // loop header
                operator_delete@plt(this->AwardParam_data);
            }
            loc_a2b554: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Category_data);
        if (((this->SubObject) & 1) == 0) goto loc_a2b544;
        loc_a2b59c:
        operator_delete@plt(this->SubObject_data);
        if (((this->AwardParam) & 1) != 0) goto loc_a2b54c;
        goto loc_a2b554;
        // 0xa2b514..0xa2b5b0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa29fe8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LevelOfTheDay_RewardItemType_getRtClass_0xa29fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577188));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577188) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelOfTheDay_RewardItemType", call_1_2, &LevelOfTheDay_RewardItemType_construct_0xa2a0b8);
            LevelOfTheDay_RewardItemType_registerClass_0xa2a0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577188));
        }
        return x0;
        // 0xa29fe8..0xa2a050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa2a0b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto LevelOfTheDay_RewardItemType_construct_0xa2a0b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_5b7c9c();
        return call_0_1;
        // 0xa2a0b8..0xa2a0f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2a0f8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LevelOfTheDay_RewardItemType_registerClass_0xa2a0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("LevelOfTheDay_RewardItemType") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDay_RewardItemType");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelOfTheDay_RewardItemType_buildSymbols_0xa2a1e0, 120, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa2a0f8..0xa2a1d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2a1e0 (1096 bytes, 274 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LevelOfTheDay_RewardItemType_buildSymbols_0xa2a1e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577188));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x188) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelOfTheDay_RewardItemType", call_1_2, &LevelOfTheDay_RewardItemType_construct_0xa2a0b8);
            LevelOfTheDay_RewardItemType_registerClass_0xa2a0f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x188) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("LevelOfTheDay_RewardItemType", call_3_2, &LevelOfTheDay_RewardItemType_construct_0xa2a0b8);
            LevelOfTheDay_RewardItemType_registerClass_0xa2a0f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x188));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_8 = 0;
        local_8 = 18;
        local_30 = 0;
        local_21 = 0x72617741;
        std::string sso_8 = "AwardType";
        auto call_4_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 32, call_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "AwardParam";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_8_2);
        sso_20 = "SubObject";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_10_2);
        sso_20 = "AwardQuantity";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_12_1);
        sso_20 = "Probability";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_14_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x79726f6765746143;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_20, 96, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xa2a1e0..0xa2a628: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23c2800) ---
    //   [0] 0xa2a050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa2a1d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa2b480  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa2b514  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
