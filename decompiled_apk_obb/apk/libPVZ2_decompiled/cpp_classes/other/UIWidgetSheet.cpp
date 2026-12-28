// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UIWidgetSheet | VTable: 0x24911e0 (14 virtual slots) | type_info 0x2491250 | sizeof: 0x118 (280 bytes)
// C++ name: UIWidgetSheet
// Inheritance (RTTI primary bases): UIWidgetSheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UIWidgetSheet : public PropertySheetBase {
public:
    // Member Fields (34 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* Class; // +0x28 (UIWidgetSheet :: std::string, default="UIWidget")
    char* Class_data; // +0x38 (UIWidgetSheet::Class.__data_ :: char*)
    void* Parent; // +0x40 (UIWidgetSheet :: std::string, default="")
    char* Parent_data; // +0x50 (UIWidgetSheet::Parent.__data_ :: char*)
    int32_t ParentAnchor; // +0x58 (UIWidgetSheet :: AnchorType, default="TopLeft")
    int32_t Anchor; // +0x5c (UIWidgetSheet :: AnchorType, default="TopLeft")
    void* ResourceGroup; // +0x60 (UIWidgetSheet :: std::string, default="")
    char* ResourceGroup_data; // +0x70 (UIWidgetSheet::ResourceGroup.__data_ :: char*)
    uint16_t Width; // +0x78 (UIWidgetSheet :: unsigned short, default=0)
    uint16_t Height; // +0x7a (UIWidgetSheet :: unsigned short, default=0)
    uint16_t VirtualWidth; // +0x7c (UIWidgetSheet :: unsigned short, default=0)
    uint16_t VirtualHeight; // +0x7e (UIWidgetSheet :: unsigned short, default=0)
    void* SizeFromImage; // +0x80 (UIWidgetSheet :: std::string, default="")
    char* SizeFromImage_data; // +0x90 (UIWidgetSheet::SizeFromImage.__data_ :: char*)
    bool SizeFromScreen; // +0x98 (UIWidgetSheet :: bool, default=false)
    void* WidthFromImage; // +0xa0 (UIWidgetSheet :: std::string, default="")
    char* WidthFromImage_data; // +0xb0 (UIWidgetSheet::WidthFromImage.__data_ :: char*)
    void* HeightFromImage; // +0xb8 (UIWidgetSheet :: std::string, default="")
    char* HeightFromImage_data; // +0xc8 (UIWidgetSheet::HeightFromImage.__data_ :: char*)
    bool WidthFromScreen; // +0xd0 (UIWidgetSheet :: bool, default=false)
    bool HeightFromScreen; // +0xd1 (UIWidgetSheet :: bool, default=false)
    int8_t InputPriority; // +0xd2 (UIWidgetSheet :: char, default=0)
    int16_t RenderOrder; // +0xd4 (UIWidgetSheet :: short, default=0)
    uint16_t BoardScaledVirtualWidth; // +0xd6 (UIWidgetSheet :: unsigned short, default=0)
    float PositionOffset; // +0xd8 (UIWidgetSheet :: SexyVector2, default={"x":0,"y":0})
    bool ScalePositionOffset; // +0xe0 (UIWidgetSheet :: bool, default=false)
    bool ImmuneToDeviceScaling; // +0xe1 (UIWidgetSheet :: bool, default=false)
    int64_t VirtualHitInsets; // +0xe4 (UIWidgetSheet :: Insets, default={"mLeft":0,"mTop":0,"mRight":0,"mBottom":0})
    void* IncludelistID; // +0xf8 (UIWidgetSheet :: std::string, default="")
    char* IncludelistID_data; // +0x108 (UIWidgetSheet::IncludelistID.__data_ :: char*)
    bool IgnoreSafeArea; // +0x110 (UIWidgetSheet :: bool, default=false)

    // vtable[0] @ 0x10bca28 (104 bytes, 26 instructions)
    // strings: ["UIWidgetSheet"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("UIWidgetSheet", call_1_2, &UIWidgetSheet_construct_0x10bca90);
            UIWidgetSheet_registerClass_0x10bcad0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        }
        return x0;
        // 0x10bca28..0x10bca90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10bd500 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10bd500..0x10bd508: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10be4c0 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_UIWidgetSheet;
        if (((this->IncludelistID) & 1) == 0) {
            if (((this->HeightFromImage) & 1) != 0) goto loc_10be580;
            loc_10be4f4: // loop header
            if (((this->WidthFromImage) & 1) != 0) goto loc_10be590;
            loc_10be4fc: // loop header
            if (((this->SizeFromImage) & 1) != 0) goto loc_10be5a0;
            loc_10be504: // loop header
            if (((this->ResourceGroup) & 1) != 0) goto loc_10be5b0;
            loc_10be50c: // loop header
            if (((this->Parent) & 1) != 0) goto loc_10be5c0;
            loc_10be514: // loop header
            if (((this->Class) & 1) != 0) {
                loc_10be51c: // loop header
                operator_delete@plt(this->Class_data);
            }
            loc_10be524: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_10be5e0;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_10be5d4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_10be5d8;
        }
        operator_delete@plt(this->IncludelistID_data);
        if (((this->HeightFromImage) & 1) == 0) goto loc_10be4f4;
        loc_10be580:
        operator_delete@plt(this->HeightFromImage_data);
        if (((this->WidthFromImage) & 1) == 0) goto loc_10be4fc;
        loc_10be590:
        operator_delete@plt(this->WidthFromImage_data);
        if (((this->SizeFromImage) & 1) == 0) goto loc_10be504;
        loc_10be5a0:
        operator_delete@plt(this->SizeFromImage_data);
        if (((this->ResourceGroup) & 1) == 0) goto loc_10be50c;
        loc_10be5b0:
        operator_delete@plt(this->ResourceGroup_data);
        if (((this->Parent) & 1) == 0) goto loc_10be514;
        loc_10be5c0:
        operator_delete@plt(this->Parent_data);
        if (((this->Class) & 1) != 0) goto loc_10be51c;
        goto loc_10be524;
        loc_10be5d4:
        x0 = (int64_t)(x20);
        loc_10be5d8:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_10be5e0:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10be4c0..0x10be5f4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10be5f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidgetSheet_vfunc_2_0x10be4c0(this);
        return operator_delete@plt(this);
        // 0x10be5f4..0x10be618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10bc9c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto UIWidgetSheet_getRtClass_0x10bc9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("UIWidgetSheet", call_1_2, &UIWidgetSheet_construct_0x10bca90);
            UIWidgetSheet_registerClass_0x10bcad0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        }
        return x0;
        // 0x10bc9c0..0x10bca28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10bca90 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto UIWidgetSheet_construct_0x10bca90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(280);
        sub_10bd23c();
        return call_0_1;
        // 0x10bca90..0x10bcad0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10bcad0 (1900 bytes, 475 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto UIWidgetSheet_registerClass_0x10bcad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x7466654c706f54;
        local_30 = 1;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x706f54;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7468676952706f54;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x7466654c;
        local_1d = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x746e6543;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x68676952;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "BottomLeft";
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28015;
        local_19 = 0x74746f42;
        local_1f = 0;
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "BottomRight";
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_28 = 0;
        local_19 = 0x64696c61766e49;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_38_1 = sub_1624024();
        if (call_38_1 != 0) {
            auto call_39_1 = sub_162413c();
            x0 = (int64_t)(call_39_1);
            if (x0 != 0) {
                sso_18 = "AnchorType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_10bd088;
            }
            x0 = (int64_t)(x20);
            loc_10bd088:
            operator_delete@plt(x0);
        }
        auto call_51_1 = sub_1624024();
        if (call_51_1 != 0) {
            auto call_52_1 = sub_162413c();
            x0 = (int64_t)(call_52_1);
            if (x0 != 0) {
                local_18 = 12;
                local_20 = 0;
                local_28 = 0;
                local_1d = 29556;
                local_19 = 0x65736e49;
                local_1f = 0;
                x0->vfunc_5(&local_18, &Insets_buildSymbols_0x10bd508, 16, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        auto call_55_1 = sub_1624024();
        x0 = (int64_t)(call_55_1);
        if (x0 != 0) {
            auto call_56_1 = sub_162413c();
            x0 = (int64_t)(call_56_1);
            if (x0 != 0) {
                sso_18 = "UIWidgetSheet";
                auto vcall_57_1 = x0->vfunc_5(&sso_18, &UIWidgetSheet_buildSymbols_0x10bd718, 280, 0);
                x0 = (int64_t)(vcall_57_1);
            }
        }
        return x0;
        // 0x10bcad0..0x10bd23c: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 89 basic blocks (12 unwind)
    }

    // helper @ 0x10bd23c (708 bytes, 177 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bd23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0;
        sub_8ae3a8(arg0);
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x68) = 0.0;
        *(int64_t*)(arg0) = &vtable_UIWidgetSheet;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(__int128*)((char*)(arg0) + 0x88) = 0.0;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int32_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((arg0 + 0xd8)) = 0;
        *(__int128*)((char*)(arg0) + 0x48) = 0.0;
        *(__int128*)((char*)(arg0) + 0x38) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)((arg0 + 0xa0)) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xa0)) + 0x20) = 0.0;
        sub_155dfc8(((arg0 + 0xa0) + 68));
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x10) = 0;
        sub_5afa28(((arg0 + 0xa0) - 120), "UIWidget", 8);
        sub_5afa28(local_10, g_data_0x1c7dc30, 0);
        *(double*)((char*)(arg0) + 0x58) = simd_splat_imm(0x100000001);
        sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        *(uint16_t*)((char*)(arg0) + 0xd6) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        sub_5afa28((arg0 + 0x80), g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x98) = 0;
        sub_5afa28((arg0 + 0xa0), g_data_0x1c7dc30, 0);
        sub_5afa28(((arg0 + 0xa0) + 24), g_data_0x1c7dc30, 0);
        *(uint16_t*)((char*)(arg0) + 0xd0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xd2) = 0;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        *(uint16_t*)((char*)((arg0 + 0xd8)) + 0x8) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        auto call_0_9 = sub_155dfd0(&local_18, 0, 0, 0, 0);
        *(__int128*)(((arg0 + 0xa0) + 68)) = *(__int128*)(&local_18);
        *(uint8_t*)((char*)(arg0) + 0x110) = 0;
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x10bd23c..0x10bd500: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x10bd508 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto Insets_buildSymbols_0x10bd508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x66654c6d;
        local_10 = 0;
        local_5 = 116;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x706f546d;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 29800;
        local_1 = 0x6769526d;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x6d6f74746f426d;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x10bd508..0x10bd718: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x10bd718 (3496 bytes, 874 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto UIWidgetSheet_buildSymbols_0x10bd718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_27 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("UIWidgetSheet", call_1_2, &UIWidgetSheet_construct_0x10bca90);
            UIWidgetSheet_registerClass_0x10bcad0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("UIWidgetSheet", call_3_2, &UIWidgetSheet_construct_0x10bca90);
            UIWidgetSheet_registerClass_0x10bcad0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x73616c43;
        local_25 = 115;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29806;
        local_21 = 0x65726150;
        local_27 = 0;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &local_20, 64, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_30 = 0;
        local_18 = 0;
        local_11 = 25968;
        sso_20 = "ParentAnchor";
        local_13 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 88, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_25 = 29295;
        local_21 = 0x68636e41;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_27 = 0;
        local_18 = 0;
        local_11 = 25968;
        local_13 = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 92, call_14_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ResourceGroup";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_18_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x74646957;
        local_25 = 104;
        auto vcall_20_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 120, vcall_20_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_25 = 29800;
        local_21 = 0x67696548;
        local_27 = 0;
        auto vcall_22_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 122, vcall_22_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "VirtualWidth";
        auto vcall_24_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_24_1);
        auto call_26_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_26_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_26_1) + 0xf) = *(int64_t*)((char*)("BoardScaledVirtualWidth") + 0xf);
        *(__int128*)(call_26_1) = *(__int128*)("BoardScaledVirtualWidth");
        *(uint8_t*)((char*)(call_26_1) + 0x17) = 0;
        auto vcall_26_2 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 214, vcall_26_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "VirtualHeight";
        auto vcall_28_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &sso_20, 126, vcall_28_1);
        sso_20 = "SizeFromImage";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_30_2);
        sso_20 = "SizeFromScreen";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_32_1);
        sso_20 = "WidthFromImage";
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_34_2);
        sso_20 = "HeightFromImage";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_36_2);
        sso_20 = "WidthFromScreen";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_38_1);
        sso_20 = "HeightFromScreen";
        auto vcall_40_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 209, vcall_40_1);
        sso_20 = "InputPriority";
        auto vcall_42_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_20, 210, vcall_42_1);
        sso_20 = "RenderOrder";
        auto vcall_44_1 = arg0->vfunc_7(6, 2);
        arg0->vfunc_13(arg1, &sso_20, 212, vcall_44_1);
        local_20 = 28;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        sso_20 = "PositionOffset";
        std::string sso_8 = "SexyVector2";
        auto call_46_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 216, call_46_1);
        sso_20 = "ScalePositionOffset";
        auto vcall_50_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 224, vcall_50_1);
        sso_20 = "ImmuneToDeviceScaling";
        auto vcall_52_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 225, vcall_52_1);
        local_8 = 12;
        local_18 = 0;
        local_20 = 0;
        local_20 = 32;
        local_10 = 0;
        sso_20 = "VirtualHitInsets";
        auto call_54_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 228, call_54_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "IncludelistID";
        auto vcall_58_1 = arg0->vfunc_7(4, 1);
        auto vcall_58_2 = arg0->vfunc_10(0, vcall_58_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 248, vcall_58_2);
        sso_20 = "IgnoreSafeArea";
        auto vcall_60_1 = arg0->vfunc_7(3, 1);
        auto vcall_60_2 = arg0->vfunc_13(arg1, &sso_20, 272, vcall_60_1);
        x0 = (int64_t)(vcall_60_2);
        return x0;
        // 0x10bd718..0x10be4c0: 874 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 94 basic blocks (22 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24911e0) ---
    //   [0] 0x10bca28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10bd500  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10be4c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10be5f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
