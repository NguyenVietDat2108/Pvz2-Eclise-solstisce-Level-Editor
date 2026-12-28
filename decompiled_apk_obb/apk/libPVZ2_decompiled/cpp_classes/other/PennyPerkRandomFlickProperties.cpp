// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkRandomFlickProperties | VTable: 0x23bcb30 (18 virtual slots) | type_info 0x23bcbc0 | sizeof: 0x118 (280 bytes)
// C++ name: PennyPerkRandomFlickProperties
// Inheritance (RTTI primary bases): PennyPerkRandomFlickProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkRandomFlickProperties : public PennyPerkProperties {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t TimesBetweenApplications; // +0xb8 (PennyPerkRandomFlickProperties :: std::vector<float>, default=[])
    int64_t TimesBetweenApplications_end; // +0xc0 (PennyPerkRandomFlickProperties::TimesBetweenApplications.__end_ :: int64_t)
    int64_t NumberOfZombiesFlicked; // +0xd0 (PennyPerkRandomFlickProperties :: std::vector<long>, default=[])
    int64_t NumberOfZombiesFlicked_end; // +0xd8 (PennyPerkRandomFlickProperties::NumberOfZombiesFlicked.__end_ :: int64_t)
    int64_t TargetPriority; // +0xe8 (PennyPerkRandomFlickProperties :: ClassBucketFilter, default={"Buckets":[]})
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    float FlickVelocity; // +0x108 (PennyPerkRandomFlickProperties :: float)
    float FlingHeight; // +0x10c (PennyPerkRandomFlickProperties :: float)
    float RotationVelocity; // +0x110 (PennyPerkRandomFlickProperties :: float)

    // vtable[0] @ 0x9d11f0 (104 bytes, 26 instructions)
    // strings: ["PennyPerkRandomFlickProperties"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f40) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkRandomFlickProperties", call_1_2, &PennyPerkRandomFlickProperties_construct_0x9d1258);
            PennyPerkRandomFlickProperties_registerClass_0x9d132c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        }
        return x0;
        // 0x9d11f0..0x9d1258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d140c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d140c..0x9d1414: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d2320 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PennyPerkRandomFlickProperties;
        *(int64_t*)((this + 0xe8)) = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 0xe8));
        x22 = (int64_t)(this->ptr_f0);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_f8);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_f0);
                goto loc_9d2390;
            }
            x0 = (int64_t)(x22);
            loc_9d2390:
            this->ptr_f8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(this->NumberOfZombiesFlicked);
        if (x0 != 0) {
            this->NumberOfZombiesFlicked_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) {
            this->TimesBetweenApplications_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x9d2320..0x9d23d4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d23d4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PennyPerkRandomFlickProperties;
        *(int64_t*)((this + 0xe8)) = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 0xe8));
        x22 = (int64_t)(this->ptr_f0);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_f8);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_f0);
                goto loc_9d2444;
            }
            x0 = (int64_t)(x22);
            loc_9d2444:
            this->ptr_f8 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(this->NumberOfZombiesFlicked);
        if (x0 != 0) {
            this->NumberOfZombiesFlicked_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TimesBetweenApplications);
        if (x0 != 0) {
            this->TimesBetweenApplications_end = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x9d23d4..0x9d2490: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9d18f8 (372 bytes, 93 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_18);
        float fv0_2 = *(float*)((char*)(this->TimesBetweenApplications) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14d5980("%", ((int32_t)(fv0_2)), fv0_2, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t*)(this->NumberOfZombiesFlicked))[x22 ], /* sret_x8= */ &local_18);
        auto call_4_2 = sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x9d18f8..0x9d1a6c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9d1188 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlickProperties_getRtClass_0x9d1188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f40) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkRandomFlickProperties", call_1_2, &PennyPerkRandomFlickProperties_construct_0x9d1258);
            PennyPerkRandomFlickProperties_registerClass_0x9d132c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        }
        return x0;
        // 0x9d1188..0x9d11f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d1258 (212 bytes, 53 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto PennyPerkRandomFlickProperties_construct_0x9d1258(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkRandomFlickProperties;
        *(int64_t*)((call_0_1 + 0xb8)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 232));
        *(int64_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe8) = &vtable_ClassBucketFilter;
        *(int64_t*)((char*)(call_0_1) + 0xf0) = 0;
        return call_0_1;
        // 0x9d1258..0x9d132c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x9d132c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlickProperties_registerClass_0x9d132c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PennyPerkRandomFlickProperties") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkRandomFlickProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkRandomFlickProperties_buildSymbols_0x9d1414, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9d132c..0x9d140c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d1414 (1252 bytes, 313 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PennyPerkRandomFlickProperties_buildSymbols_0x9d1414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f40) = call_1_1;
            auto call_1_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_1_1->vfunc_8("PennyPerkRandomFlickProperties", call_1_2, &PennyPerkRandomFlickProperties_construct_0x9d1258);
            PennyPerkRandomFlickProperties_registerClass_0x9d132c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575f40) = call_3_1;
            auto call_3_2 = PennyPerkProperties_getRtClass_0x1373a48();
            call_3_1->vfunc_8("PennyPerkRandomFlickProperties", call_3_2, &PennyPerkRandomFlickProperties_construct_0x9d1258);
            PennyPerkRandomFlickProperties_registerClass_0x9d132c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575f40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PennyPerkProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        local_8 = 0;
        local_10 = 0;
        local_8 = 36;
        *(__int128*)(call_6_2) = *(__int128*)("TimesBetweenApplications");
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        local_18 = 0;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("TimesBetweenApplications") + 0x10);
        std::string sso_8 = "std::vector<float>";
        auto call_6_3 = sub_5fd9c4(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 184, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "NumberOfZombiesFlicked";
        local_20 = 44;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sso_8 = "std::vector<int>";
        auto call_10_1 = sub_5cfcd0(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 208, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 34;
        sso_20 = "TargetPriority";
        sso_8 = "ClassBucketFilter";
        auto call_14_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 232, call_14_1);
        sso_20 = "FlickVelocity";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 264, vcall_18_1);
        sso_20 = "FlingHeight";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 268, vcall_20_1);
        sso_20 = "RotationVelocity";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 272, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0x9d1414..0x9d18f8: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23bcb30) ---
    //   [0] 0x9d11f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d140c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d2320  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9d23d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9d18f8  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
