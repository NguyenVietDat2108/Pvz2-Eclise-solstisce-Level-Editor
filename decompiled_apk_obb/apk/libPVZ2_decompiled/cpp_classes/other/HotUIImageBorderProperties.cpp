// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIImageBorderProperties | VTable: 0x24261b8 (15 virtual slots) | type_info 0x2426230 | sizeof: 0x3a8 (936 bytes)
// C++ name: HotUIImageBorderProperties
// Inheritance (RTTI primary bases): HotUIImageBorderProperties -> HotUIImageProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIImageBorderProperties : public HotUIImageProperties {
public:
    // Member Fields (41 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* Name; // +0x28 (HotUIWidgetProperties :: std::string, default="")
    int64_t Width; // +0x40 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t Height; // +0x60 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MinWidth; // +0x80 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MinHeight; // +0xa0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MaxWidth; // +0xc0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t MaxHeight; // +0xe0 (HotUIWidgetProperties :: DynamicSizeData, default={})
    int64_t Padding; // +0x100 (HotUIWidgetProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t Children; // +0x180 (HotUIWidgetProperties :: std::vector<RtWeakPtr<>>, default=[])
    int64_t Anchor; // +0x198 (HotUIWidgetProperties :: AnchorDescriptor)
    bool IgnoreMouseInput; // +0x1f0 (HotUIWidgetProperties :: bool, default=false)
    bool EntryPoint; // +0x1f1 (HotUIWidgetProperties :: bool, default=false)
    float DarkenBackground; // +0x1f4 (HotUIWidgetProperties :: float, default=0)
    bool IgnoreClipRect; // +0x1f8 (HotUIWidgetProperties :: bool, default=false)
    bool ClearClipRect; // +0x1f9 (HotUIWidgetProperties :: bool, default=false)
    bool IgnoreSafeArea; // +0x1fa (HotUIWidgetProperties :: bool, default=false)
    int64_t Resources; // +0x200 (HotUIWidgetProperties :: std::vector<std::string>, default=[])
    int32_t DrawType; // +0x218 (HotUIImageProperties :: UIImageType, default="normal")
    int32_t DrawStyle; // +0x21c (HotUIImageProperties :: UIImageDrawStyle, default="normal")
    void* Image; // +0x220 (HotUIImageProperties :: std::string, default="")
    int64_t ImageInsets; // +0x250 (HotUIImageProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    float Rotation; // +0x2d0 (HotUIImageProperties :: float, default=0)
    float RotationCenterX; // +0x2d4 (HotUIImageProperties :: float, default=0)
    float RotationCenterY; // +0x2d8 (HotUIImageProperties :: float, default=0)
    float ImageScale; // +0x2dc (HotUIImageProperties :: float, default=1)
    void* ImageColor; // +0x2e0 (HotUIImageProperties :: std::string, default="White")
    int32_t BorderDrawType; // +0x2f8 (HotUIImageBorderProperties :: UIImageType)
    int32_t BorderDrawStyle; // +0x2fc (HotUIImageBorderProperties :: UIImageDrawStyle)
    void* BorderImage; // +0x300 (HotUIImageBorderProperties :: std::string, default="")
    char* BorderImage_data; // +0x310 (HotUIImageBorderProperties::BorderImage.__data_ :: char*)
    int64_t BorderInsets; // +0x318 (HotUIImageBorderProperties :: DynamicPadding, default={"Left":{},"Top":{},"Right":{},"Bottom":{}})
    int64_t ptr_328; // +0x328
    uint8_t u8_338; // +0x338
    int64_t ptr_348; // +0x348
    uint8_t u8_358; // +0x358
    int64_t ptr_368; // +0x368
    uint8_t u8_378; // +0x378
    int64_t ptr_388; // +0x388
    int64_t BorderColor; // +0x398 (HotUIImageBorderProperties :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})

    // vtable[0] @ 0xcff1b4 (104 bytes, 26 instructions)
    // strings: ["HotUIImageBorderProperties"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583570));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583570) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("HotUIImageBorderProperties", call_1_2, &HotUIImageBorderProperties_construct_0xcff21c);
            HotUIImageBorderProperties_registerClass_0xcff25c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583570));
        }
        return x0;
        // 0xcff1b4..0xcff21c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcff424 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcff424..0xcff42c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd00318 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIImageBorderProperties;
        if (((this->u8_378) & 1) == 0) {
            if (((this->u8_358) & 1) != 0) goto loc_d00388;
            loc_d00348: // loop header
            if (((this->u8_338) & 1) != 0) goto loc_d00398;
            loc_d00350: // loop header
            if (((this->BorderInsets) & 1) != 0) goto loc_d003a8;
            loc_d00358: // loop header
            if (((this->BorderImage) & 1) != 0) {
                loc_d00360: // loop header
                operator_delete@plt(this->BorderImage_data);
            }
            loc_d00368: // loop header
            return HotUIImageProperties_vfunc_2_0x7fa3bc(this);
        }
        operator_delete@plt(this->ptr_388);
        if (((this->u8_358) & 1) == 0) goto loc_d00348;
        loc_d00388:
        operator_delete@plt(this->ptr_368);
        if (((this->u8_338) & 1) == 0) goto loc_d00350;
        loc_d00398:
        operator_delete@plt(this->ptr_348);
        if (((this->BorderInsets) & 1) == 0) goto loc_d00358;
        loc_d003a8:
        operator_delete@plt(this->ptr_328);
        if (((this->BorderImage) & 1) != 0) goto loc_d00360;
        goto loc_d00368;
        // 0xd00318..0xd003bc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd003bc (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIImageBorderProperties;
        if (((this->u8_378) & 1) == 0) {
            if (((this->u8_358) & 1) != 0) goto loc_d00434;
            loc_d003ec: // loop header
            if (((this->u8_338) & 1) != 0) goto loc_d00444;
            loc_d003f4: // loop header
            if (((this->BorderInsets) & 1) != 0) goto loc_d00454;
            loc_d003fc: // loop header
            if (((this->BorderImage) & 1) != 0) {
                loc_d00404: // loop header
                operator_delete@plt(this->BorderImage_data);
            }
            loc_d0040c: // loop header
            HotUIImageProperties_vfunc_2_0x7fa3bc(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_388);
        if (((this->u8_358) & 1) == 0) goto loc_d003ec;
        loc_d00434:
        operator_delete@plt(this->ptr_368);
        if (((this->u8_338) & 1) == 0) goto loc_d003f4;
        loc_d00444:
        operator_delete@plt(this->ptr_348);
        if (((this->BorderInsets) & 1) == 0) goto loc_d003fc;
        loc_d00454:
        operator_delete@plt(this->ptr_328);
        if (((this->BorderImage) & 1) != 0) goto loc_d00404;
        goto loc_d0040c;
        // 0xd003bc..0xd00468: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd00468 (104 bytes, 26 instructions)
    // strings: ["HotUIImageBorder"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583578));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583578) = call_1_1;
            auto call_1_2 = HotUIImage_getRtClass_0x14210f4();
            call_1_1->vfunc_8("HotUIImageBorder", call_1_2, &HotUIImageBorder_construct_0xcff9bc);
            HotUIImageBorder_registerClass_0xcffa44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583578));
        }
        return x0;
        // 0xd00468..0xd004d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7f9ff4 (392 bytes, 98 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f9ff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_63a354(arg0);
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIImageProperties;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        sub_63a788((arg0 + 592));
        *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)(&g_data_0x1b9a620) /* rodata 0x1b9a620: f32x4={0.0f, 0.0f, 0.0f, 1.0f} */;
        *(__int128*)((char*)(arg0) + 0x2e0) = 0.0;
        *(double*)((char*)(arg0) + 0x218) = 0.0f;
        auto call_0_3 = sub_5afa28((arg0 + 736), "White", 5);
        return call_0_3;
        // 0x7f9ff4..0x7fa17c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xcff14c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HotUIImageBorderProperties_getRtClass_0xcff14c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583570));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583570) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("HotUIImageBorderProperties", call_1_2, &HotUIImageBorderProperties_construct_0xcff21c);
            HotUIImageBorderProperties_registerClass_0xcff25c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583570));
        }
        return x0;
        // 0xcff14c..0xcff1b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcff21c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto HotUIImageBorderProperties_construct_0xcff21c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(936);
        sub_cff33c();
        return call_0_1;
        // 0xcff21c..0xcff25c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcff25c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HotUIImageBorderProperties_registerClass_0xcff25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("HotUIImageBorderProperties") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIImageBorderProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &HotUIImageBorderProperties_buildSymbols_0xcff42c, 936, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xcff25c..0xcff33c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcff33c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cff33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7f9ff4(arg0);
        *(int64_t*)((char*)(arg0) + 0x310) = 0;
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIImageBorderProperties;
        sub_63a788((arg0 + 792));
        auto call_0_3 = sub_153bc90((arg0 + 920), 1);
        return call_0_3;
        // 0xcff33c..0xcff424: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xcff42c (1216 bytes, 304 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HotUIImageBorderProperties_buildSymbols_0xcff42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583570));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x570) = call_1_1;
            auto call_1_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_1_1->vfunc_8("HotUIImageBorderProperties", call_1_2, &HotUIImageBorderProperties_construct_0xcff21c);
            HotUIImageBorderProperties_registerClass_0xcff25c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x570));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x570));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x570) = call_3_1;
            auto call_3_2 = HotUIImageProperties_getRtClass_0x141fe1c();
            call_3_1->vfunc_8("HotUIImageBorderProperties", call_3_2, &HotUIImageBorderProperties_construct_0xcff21c);
            HotUIImageBorderProperties_registerClass_0xcff25c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x570));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "HotUIImageProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 28;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        sso_20 = "BorderDrawType";
        std::string sso_8 = "UIImageType";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 760, call_6_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("BorderDrawStyle") + 0x7));
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sso_20 = "BorderDrawStyle";
        sso_8 = "UIImageDrawStyle";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 764, call_10_1);
        sso_20 = "BorderImage";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x300, vcall_14_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_8 = 28;
        local_30 = 0;
        local_18 = 0;
        sso_20 = "BorderInsets";
        sso_8 = "DynamicPadding";
        auto call_16_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 792, call_16_1);
        sso_20 = "BorderColor";
        local_8 = 0;
        local_10 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_20_1 = sub_161b22c(arg0, &local_8);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 920, call_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_8) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xcff42c..0xcff8ec: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24261b8) ---
    //   [0] 0xcff1b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcff424  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd00318  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd003bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd00468  own implementation (rendered above); introduced by HotUIWidgetProperties
};
