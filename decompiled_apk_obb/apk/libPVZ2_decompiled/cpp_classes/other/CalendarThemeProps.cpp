// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CalendarThemeProps | VTable: 0x241f350 (14 virtual slots) | type_info 0x241f3c0 | sizeof: 0x248 (584 bytes)
// C++ name: CalendarThemeProps
// Inheritance (RTTI primary bases): CalendarThemeProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CalendarThemeProps : public PropertySheetBase {
public:
    // Member Fields (46 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t CustomCellsForDays; // +0x28 (CalendarThemeProps :: std::map<std::string,std::string>, default={})
    int64_t ptr_30; // +0x30
    void* BottomLeftImage; // +0x40 (CalendarThemeProps :: std::string, default="")
    char* BottomLeftImage_data; // +0x50 (CalendarThemeProps::BottomLeftImage.__data_ :: char*)
    void* BottomRightImage; // +0x58 (CalendarThemeProps :: std::string, default="")
    char* BottomRightImage_data; // +0x68 (CalendarThemeProps::BottomRightImage.__data_ :: char*)
    void* TimerCharacter; // +0x70 (CalendarThemeProps :: std::string, default="")
    char* TimerCharacter_data; // +0x80 (CalendarThemeProps::TimerCharacter.__data_ :: char*)
    void* BackgroundImage; // +0x88 (CalendarThemeProps :: std::string, default="IMAGE_UI_GENERIC_CONTENT_WELL")
    char* BackgroundImage_data; // +0x98 (CalendarThemeProps::BackgroundImage.__data_ :: char*)
    void* InnerBorderImage; // +0xa0 (CalendarThemeProps :: std::string, default="IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE")
    char* InnerBorderImage_data; // +0xb0 (CalendarThemeProps::InnerBorderImage.__data_ :: char*)
    void* OuterBorderImage; // +0xb8 (CalendarThemeProps :: std::string, default="IMAGE_UI_DIALOG_ASSET_DIALOGBORDER")
    char* OuterBorderImage_data; // +0xc8 (CalendarThemeProps::OuterBorderImage.__data_ :: char*)
    void* RewardBackgroundImage; // +0xd0 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CONTENT_WELL")
    char* RewardBackgroundImage_data; // +0xe0 (CalendarThemeProps::RewardBackgroundImage.__data_ :: char*)
    void* MonthlyDayImage; // +0xe8 (CalendarThemeProps :: std::string, default="IMAGE_UI_DIALOG_ASSET_SCROLLBAR")
    char* MonthlyDayImage_data; // +0xf8 (CalendarThemeProps::MonthlyDayImage.__data_ :: char*)
    void* WeeklyDayImage; // +0x100 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY")
    char* WeeklyDayImage_data; // +0x110 (CalendarThemeProps::WeeklyDayImage.__data_ :: char*)
    void* Event10DayImage; // +0x118 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY")
    char* Event10DayImage_data; // +0x128 (CalendarThemeProps::Event10DayImage.__data_ :: char*)
    void* Event14DayImage; // +0x130 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY")
    char* Event14DayImage_data; // +0x140 (CalendarThemeProps::Event14DayImage.__data_ :: char*)
    void* LargeDayImage; // +0x148 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY")
    char* LargeDayImage_data; // +0x158 (CalendarThemeProps::LargeDayImage.__data_ :: char*)
    void* TabUpIcon; // +0x160 (CalendarThemeProps :: std::string, default="IMAGE_UI_GENERIC_GREENTAB_ACTIVE")
    char* TabUpIcon_data; // +0x170 (CalendarThemeProps::TabUpIcon.__data_ :: char*)
    void* TabDownIcon; // +0x178 (CalendarThemeProps :: std::string, default="IMAGE_UI_GENERIC_GREENTAB_DOWN")
    char* TabDownIcon_data; // +0x188 (CalendarThemeProps::TabDownIcon.__data_ :: char*)
    void* Event14BannerImage; // +0x190 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY")
    char* Event14BannerImage_data; // +0x1a0 (CalendarThemeProps::Event14BannerImage.__data_ :: char*)
    void* Event7BannerImage; // +0x1a8 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY")
    char* Event7BannerImage_data; // +0x1b8 (CalendarThemeProps::Event7BannerImage.__data_ :: char*)
    void* Event10BannerImage; // +0x1c0 (CalendarThemeProps :: std::string, default="IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY")
    char* Event10BannerImage_data; // +0x1d0 (CalendarThemeProps::Event10BannerImage.__data_ :: char*)
    int64_t TabTextColor; // +0x1d8 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    int64_t NameColor; // +0x1e8 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    int64_t DayTextColor; // +0x1f8 (CalendarThemeProps :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t LargeDayTextColor; // +0x208 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    int64_t ClaimableDayTextColor; // +0x218 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    int64_t TimerTextColor; // +0x228 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":0,"mAlpha":255})
    int64_t RewardTextColor; // +0x238 (CalendarThemeProps :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})

    // vtable[0] @ 0xc71940 (104 bytes, 26 instructions)
    // strings: ["CalendarThemeProps"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582708) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarThemeProps", call_1_2, &CalendarThemeProps_construct_0xc719a8);
            CalendarThemeProps_registerClass_0xc719e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        }
        return x0;
        // 0xc71940..0xc719a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc72000 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc72000..0xc72008: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc79208 (560 bytes, 140 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CalendarThemeProps;
        if (((this->Event10BannerImage) & 1) == 0) {
            if (((this->Event7BannerImage) & 1) != 0) goto loc_c79324;
            loc_c7923c: // loop header
            if (((this->Event14BannerImage) & 1) != 0) goto loc_c79334;
            loc_c79244: // loop header
            if (((this->TabDownIcon) & 1) != 0) goto loc_c79344;
            loc_c7924c: // loop header
            if (((this->TabUpIcon) & 1) != 0) goto loc_c79354;
            loc_c79254: // loop header
            if (((this->LargeDayImage) & 1) != 0) goto loc_c79364;
            loc_c7925c: // loop header
            if (((this->Event14DayImage) & 1) != 0) goto loc_c79374;
            loc_c79264: // loop header
            if (((this->Event10DayImage) & 1) != 0) goto loc_c79384;
            loc_c7926c: // loop header
            if (((this->WeeklyDayImage) & 1) != 0) goto loc_c79394;
            loc_c79274: // loop header
            if (((this->MonthlyDayImage) & 1) != 0) goto loc_c793a4;
            loc_c7927c: // loop header
            if (((this->RewardBackgroundImage) & 1) != 0) goto loc_c793b4;
            loc_c79284: // loop header
            if (((this->OuterBorderImage) & 1) != 0) goto loc_c793c4;
            loc_c7928c: // loop header
            if (((this->InnerBorderImage) & 1) != 0) goto loc_c793d4;
            loc_c79294: // loop header
            if (((this->BackgroundImage) & 1) != 0) goto loc_c793e4;
            loc_c7929c: // loop header
            if (((this->TimerCharacter) & 1) != 0) goto loc_c793f4;
            loc_c792a4: // loop header
            if (((this->BottomRightImage) & 1) != 0) goto loc_c79404;
            loc_c792ac: // loop header
            if (((this->BottomLeftImage) & 1) != 0) {
                loc_c792b4: // loop header
                operator_delete@plt(this->BottomLeftImage_data);
            }
            loc_c792bc: // loop header
            sub_5afb78(&this->CustomCellsForDays, this->ptr_30);
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_c79424;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_c79418;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_c7941c;
        }
        operator_delete@plt(this->Event10BannerImage_data);
        if (((this->Event7BannerImage) & 1) == 0) goto loc_c7923c;
        loc_c79324:
        operator_delete@plt(this->Event7BannerImage_data);
        if (((this->Event14BannerImage) & 1) == 0) goto loc_c79244;
        loc_c79334:
        operator_delete@plt(this->Event14BannerImage_data);
        if (((this->TabDownIcon) & 1) == 0) goto loc_c7924c;
        loc_c79344:
        operator_delete@plt(this->TabDownIcon_data);
        if (((this->TabUpIcon) & 1) == 0) goto loc_c79254;
        loc_c79354:
        operator_delete@plt(this->TabUpIcon_data);
        if (((this->LargeDayImage) & 1) == 0) goto loc_c7925c;
        loc_c79364:
        operator_delete@plt(this->LargeDayImage_data);
        if (((this->Event14DayImage) & 1) == 0) goto loc_c79264;
        loc_c79374:
        operator_delete@plt(this->Event14DayImage_data);
        if (((this->Event10DayImage) & 1) == 0) goto loc_c7926c;
        loc_c79384:
        operator_delete@plt(this->Event10DayImage_data);
        if (((this->WeeklyDayImage) & 1) == 0) goto loc_c79274;
        loc_c79394:
        operator_delete@plt(this->WeeklyDayImage_data);
        if (((this->MonthlyDayImage) & 1) == 0) goto loc_c7927c;
        loc_c793a4:
        operator_delete@plt(this->MonthlyDayImage_data);
        if (((this->RewardBackgroundImage) & 1) == 0) goto loc_c79284;
        loc_c793b4:
        operator_delete@plt(this->RewardBackgroundImage_data);
        if (((this->OuterBorderImage) & 1) == 0) goto loc_c7928c;
        loc_c793c4:
        operator_delete@plt(this->OuterBorderImage_data);
        if (((this->InnerBorderImage) & 1) == 0) goto loc_c79294;
        loc_c793d4:
        operator_delete@plt(this->InnerBorderImage_data);
        if (((this->BackgroundImage) & 1) == 0) goto loc_c7929c;
        loc_c793e4:
        operator_delete@plt(this->BackgroundImage_data);
        if (((this->TimerCharacter) & 1) == 0) goto loc_c792a4;
        loc_c793f4:
        operator_delete@plt(this->TimerCharacter_data);
        if (((this->BottomRightImage) & 1) == 0) goto loc_c792ac;
        loc_c79404:
        operator_delete@plt(this->BottomRightImage_data);
        if (((this->BottomLeftImage) & 1) != 0) goto loc_c792b4;
        goto loc_c792bc;
        loc_c79418:
        x0 = (int64_t)(x20);
        loc_c7941c:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_c79424:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc79208..0xc79438: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc79438 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CalendarThemeProps_vfunc_2_0xc79208(this);
        return operator_delete@plt(this);
        // 0xc79438..0xc7945c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc718d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CalendarThemeProps_getRtClass_0xc718d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582708) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarThemeProps", call_1_2, &CalendarThemeProps_construct_0xc719a8);
            CalendarThemeProps_registerClass_0xc719e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        }
        return x0;
        // 0xc718d8..0xc71940: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc719a8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto CalendarThemeProps_construct_0xc719a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(584);
        sub_c71ab0();
        return call_0_1;
        // 0xc719a8..0xc719e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc719e8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CalendarThemeProps_registerClass_0xc719e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CalendarThemeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &CalendarThemeProps_buildSymbols_0xc72008, 584, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc719e8..0xc71ab0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc71ab0 (1360 bytes, 340 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c71ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_90 = (int64_t)((arg0 + 88));
        local_88 = (int64_t)((arg0 + 112));
        local_80 = (int64_t)((arg0 + 136));
        local_78 = (int64_t)((arg0 + 160));
        local_70 = (int64_t)((arg0 + 184));
        local_68 = (int64_t)((arg0 + 208));
        local_60 = (int64_t)((arg0 + 232));
        local_58 = (int64_t)((arg0 + 256));
        local_50 = (int64_t)((arg0 + 280));
        local_48 = (int64_t)((arg0 + 304));
        local_40 = (int64_t)((arg0 + 328));
        local_20 = (int64_t)((arg0 + 352));
        local_18 = (int64_t)((arg0 + 376));
        local_10 = (int64_t)((arg0 + 40));
        local_38 = (int64_t)((arg0 + 400));
        *(int64_t*)(arg0) = &vtable_CalendarThemeProps;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        local_28 = (int64_t)((arg0 + 448));
        local_30 = (int64_t)((arg0 + 424));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        memset@plt((arg0 + 64), 0, 408);
        sub_153bb8c((arg0 + 472));
        sub_153bb8c((arg0 + 488));
        sub_153bb8c((arg0 + 504));
        sub_153bb8c((arg0 + 520));
        sub_153bb8c((arg0 + 536));
        sub_153bb8c((arg0 + 552));
        sub_153bb8c((arg0 + 568));
        sub_5afa28((arg0 + 64), g_data_0x1c7dc30, 0);
        sub_5afa28(local_90, g_data_0x1c7dc30, 0);
        sub_5afa28(local_88, g_data_0x1c7dc30, 0);
        sub_5afa28(local_80, "IMAGE_UI_GENERIC_CONTENT_WELL", 29);
        sub_5afa28(local_78, "IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE", 35);
        sub_5afa28(local_70, "IMAGE_UI_DIALOG_ASSET_DIALOGBORDER", 34);
        sub_5afa28(local_68, "IMAGE_UI_CALENDAR_CONTENT_WELL", 30);
        sub_5afa28(local_60, "IMAGE_UI_DIALOG_ASSET_SCROLLBAR", 31);
        sub_5afa28(local_58, "IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY", 35);
        sub_5afa28(local_50, "IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY", 35);
        sub_5afa28(local_48, "IMAGE_UI_CALENDAR_CALENDAR_CARD_DAY", 35);
        sub_5afa28(local_40, "IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY", 40);
        sub_5afa28(local_38, "IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY", 40);
        sub_5afa28(local_30, "IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY", 40);
        sub_5afa28(local_28, "IMAGE_UI_CALENDAR_CALENDAR_CARD_BLUE7DAY", 40);
        sub_5afa28(local_20, "IMAGE_UI_GENERIC_GREENTAB_ACTIVE", 32);
        sub_5afa28(local_18, "IMAGE_UI_GENERIC_GREENTAB_DOWN", 30);
        sub_153bc90(&local_98, 1);
        *(__int128*)((arg0 + 472)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 1);
        *(__int128*)((arg0 + 488)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 0);
        *(__int128*)((arg0 + 504)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 1);
        *(__int128*)((arg0 + 520)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 1);
        *(__int128*)((arg0 + 536)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 4);
        *(__int128*)((arg0 + 552)) = *(__int128*)(&local_98);
        sub_153bc90(&local_98, 1);
        *(__int128*)((arg0 + 568)) = *(__int128*)(&local_98);
        auto call_0_34 = sub_c79594(local_10, 0, 0);
        x0 = (int64_t)(call_0_34);
        return x0;
        // 0xc71ab0..0xc72000: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (6 unwind)
    }

    // helper @ 0xc72008 (4044 bytes, 1011 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto CalendarThemeProps_buildSymbols_0xc72008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_5 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582708));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x708) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CalendarThemeProps", call_1_2, &CalendarThemeProps_construct_0xc719a8);
            CalendarThemeProps_registerClass_0xc719e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x708) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("CalendarThemeProps", call_3_2, &CalendarThemeProps_construct_0xc719a8);
            CalendarThemeProps_registerClass_0xc719e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "BottomLeftImage";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_6_3);
        sso_20 = "BottomRightImage";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_8_2);
        sso_20 = "TimerCharacter";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_10_2);
        sso_20 = "BackgroundImage";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_12_2);
        sso_20 = "OuterBorderImage";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_14_2);
        sso_20 = "InnerBorderImage";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_16_2);
        sso_20 = "RewardBackgroundImage";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_18_2);
        sso_20 = "MonthlyDayImage";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 232, vcall_20_2);
        sso_20 = "WeeklyDayImage";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x100, vcall_22_2);
        sso_20 = "Event10DayImage";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_24_2);
        sso_20 = "Event14DayImage";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_26_2);
        sso_20 = "LargeDayImage";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 328, vcall_28_2);
        sso_20 = "Event14BannerImage";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 400, vcall_30_2);
        sso_20 = "Event7BannerImage";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 424, vcall_32_2);
        sso_20 = "Event10BannerImage";
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x1c0, vcall_34_2);
        sso_20 = "TabUpIcon";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_36_2);
        sso_20 = "TabDownIcon";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_38_2);
        sso_20 = "TabTextColor";
        local_0 = 0;
        local_8 = 0;
        local_1 = 0x6f6c6f43;
        local_0 = 10;
        local_10 = 0;
        local_5 = 114;
        auto call_40_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 472, call_40_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        sso_20 = "NameColor";
        local_10 = 0;
        local_1 = 0x6f6c6f43;
        local_5 = 114;
        auto call_44_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 488, call_44_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DayTextColor";
        local_0 = 0;
        local_8 = 0;
        local_1 = 0x6f6c6f43;
        local_0 = 10;
        local_10 = 0;
        local_5 = 114;
        auto call_48_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x1f8, call_48_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "LargeDayTextColor";
        local_1 = 0x6f6c6f43;
        local_5 = 114;
        auto call_52_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 520, call_52_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        sso_20 = "ClaimableDayTextColor";
        local_1 = 0x6f6c6f43;
        local_20 = 42;
        local_10 = 0;
        local_5 = 114;
        auto call_56_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 536, call_56_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "TimerTextColor";
        local_0 = 0;
        local_8 = 0;
        local_1 = 0x6f6c6f43;
        local_0 = 10;
        local_10 = 0;
        local_5 = 114;
        auto call_60_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 552, call_60_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("RewardTextColor") + 0x7));
        local_30 = 0;
        local_1 = 0x6f6c6f43;
        local_10 = 0;
        sso_20 = "RewardTextColor";
        local_5 = 114;
        auto call_64_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 568, call_64_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "CustomCellsForDays";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_68_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_68_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_68_1) + 0x1a) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::string>") + 0x1a);
        *(__int128*)(call_68_1) = *(__int128*)("std::map<std::string RT_COMMA std::string>");
        *(__int128*)((char*)(call_68_1) + 0x10) = *(__int128*)((char*)("std::map<std::string RT_COMMA std::string>") + 0x10);
        *(uint8_t*)((char*)(call_68_1) + 0x2a) = 0;
        auto call_68_2 = sub_c79964(arg0, sp);
        auto vcall_68_3 = arg0->vfunc_13(arg1, &sso_20, 40, call_68_2);
        x0 = (int64_t)(vcall_68_3);
        if (((local_0) & 1) != 0) {
            auto call_69_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        // 0xc72008..0xc72fd4: 1011 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 107 basic blocks (25 unwind)
    }

    // helper @ 0xc79594 (696 bytes, 174 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c79594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x8 = (int64_t)((v1_1 != 0));
            x22 = (int64_t)(v1_1);
            if (arg1 != arg2) {
                if (x22 != 0) {
                    loc_c7960c: // loop header
                    x24 = (int64_t)((x22 + 32));
                    if (x24 != x21) {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v4_1);
                    }
                    if (x24 != x21) {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x28) : ((x21 + 24) + 1));
                        auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x18)) >> 1) : *(int64_t*)((char*)(x21) + 0x20));
                        sub_5afa28((x22 + 56), v6_1, v6_2);
                    }
                    x23 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)(x23));
                        if (x8 != x22) {
                            *(int64_t*)((char*)(x23) + 0x8) = 0;
                            if (x8 == 0) goto loc_c796bc;
                            loc_c79684: // loop header
                            int64_t prev_x8_10 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_10);
                            if (x23 != 0) goto loc_c79684;
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x8 != 0) goto loc_c79684;
                            goto loc_c796bc;
                        }
                        *(int64_t*)(x23) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x8 != 0) {
                            loc_c796a8: // loop header
                            int64_t prev_x8_14 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x23 = (int64_t)(prev_x8_14);
                            if (x23 != 0) goto loc_c796a8;
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                            if (x8 != 0) goto loc_c796a8;
                        }
                    }
                    loc_c796bc:
                    auto call_16_1 = sub_c7984c(arg0, &local_10, x24);
                    x0 = (int64_t)(call_16_1);
                    if (*(int64_t*)(x0) == 0) {
                        *(int64_t*)(x22) = 0;
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = local_10;
                        *(int64_t*)(x0) = x22;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                        if (x8 != 0) {
                            *(int64_t*)(arg0) = x8;
                            x22 = (int64_t)(*(int64_t*)(x0));
                        }
                        auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                        x0 = (int64_t)(call_19_1);
                    }
                    x8 = (int64_t)((x23 != 0));
                    x21 = (int64_t)((x21 + 48));
                    if (x21 != arg2) {
                        x22 = (int64_t)(x23);
                        if (x22 != 0) goto loc_c7960c;
                    }
                    if (((int32_t)x8) != 0) goto loc_c797e4;
                    goto loc_c7973c;
                }
            }
            x23 = (int64_t)(x22);
            if (((int32_t)x8) != 0) goto loc_c797e4;
        }
        loc_c7973c:
        if (x21 != arg2) {
            loc_c79744: // loop header
            auto call_26_1 = sub_5dc6b8(arg0, &local_8, x21);
            x0 = (int64_t)(call_26_1);
            x22 = (int64_t)(call_26_1);
            if (*(int64_t*)(x0) == 0) {
                sub_656138(arg0, x21, /* sret_x8= */ &local_10);
                *(int64_t*)(local_10) = 0;
                *(int64_t*)((char*)(local_10) + 0x8) = 0;
                *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                *(int64_t*)(x22) = local_10;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                auto call_29_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_29_1);
            }
            x21 = (int64_t)((x21 + 48));
            if (arg2 != x21) goto loc_c79744;
        }
        loc_c797b4: // loop header
        return x0;
        do {
            x23 = (int64_t)(x8);
            loc_c797e4:
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        } while (x8 != 0);
        auto call_35_1 = sub_5afb78(arg0, x23);
        x0 = (int64_t)(call_35_1);
        if (x21 != arg2) goto loc_c79744;
        goto loc_c797b4;
        // 0xc79594..0xc7984c: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // helper @ 0xc7984c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7984c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_c79898:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_c7990c;
                    loc_c798d8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_c7991c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_c7991c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_c79924;
                    goto loc_c79930;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_c798d8;
            loc_c7990c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_c79940;
            x20 = (int64_t)(x22);
            goto loc_c79894;
        }
        *(int64_t*)(arg1) = arg0;
        loc_c79948:
        return x20;
        loc_c79894: // loop header
        x22 = (int64_t)(x8);
        goto loc_c79898;
        loc_c7991c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_c79924:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_c79894;
        }
        loc_c79930:
        *(int64_t*)(arg1) = x22;
        goto loc_c79948;
        loc_c79940:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_c79948;
        // 0xc7984c..0xc79964: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xc79964 (248 bytes, 62 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c79964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b708(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(4, 1);
        auto vcall_0_3 = arg0->vfunc_10(0, vcall_0_2, 0);
        auto call_0_4 = operator_new@plt(8);
        *(int64_t*)(call_0_4) = &vtable_Reflection_RCustomType_TStdMapManipulator_std_string;
        auto vcall_0_5 = arg0->vfunc_10(6, vcall_0_3, call_0_4);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc79964..0xc79a5c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x161b708 (852 bytes, 213 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161b708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(arg0);
        x24 = (int64_t)(v0_1);
        x26 = (int64_t)(*(uint8_t*)(arg0));
        if (x24 != 0) {
            auto v1_1 = *(uint8_t*)((char*)(((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)) + x24)) - 0x1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x22 = (int64_t)((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if (((int32_t)(v1_1)) != 62) goto loc_161b854;
            auto call_2_1 = memchr@plt(x22, 60, x24);
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_161b854;
            if ((x0 - x22) == -1) goto loc_161b854;
            if (x24 < 8) goto loc_161b854;
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x27 = (int64_t)((x22 + x24));
            x28 = 0x414d4d4f435f5452;
            do {
                if ((x8 - 7) == 0) goto loc_161b854;
                auto call_7_1 = memchr@plt(x0, 82);
                x0 = (int64_t)(call_7_1);
                if (x0 == 0) goto loc_161b854;
                if (*(int64_t*)(x0) == x28) goto loc_161b800;
                int64_t prev_x0_9 = x0;
                x0 = (int64_t)((x0 + 1));
                x8 = (int64_t)((x27 - (prev_x0_9 + 1)));
            } while ((x27 - x0) >= 8);
            goto loc_161b854;
        }
        auto call_11_1 = sub_14d5a1c("CRefManualTypeBuilder::GetMapInnerTemplateTypeName: empty type name, probably resulting from a GetType<T>() without an inTypeName argument");
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_11_1);
        loc_161b8c8: // loop header
        return x0;
        loc_161b800:
        if (x0 != x27) {
            x8 = (int64_t)((x0 - x22));
            if (x8 != -1) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x20 = (int64_t)((x24 - (x8 + 8)));
                x26 = (int64_t)((x8 + 8));
                if ((uint64_t)(x20) < (uint64_t)(0)) goto loc_161ba20;
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba28;
                if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_161b8f8;
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                x23 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_161b920;
                goto loc_161b930;
            }
        }
        loc_161b854:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x26) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_161ba18;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_161b8b4;
                goto loc_161b8c4;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_161b8b4:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_26_1);
            loc_161b8c4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_161b8c8;
        loc_161b8f8:
        auto call_30_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
        x21 = (int64_t)(call_30_1);
        x23 = (int64_t)((&local_20 | 1));
        loc_161b920:
        memcpy@plt(x21, (x22 + x26), x20);
        loc_161b930:
        *(uint8_t*)((char*)(x21) + x20) = 0;
        local_8 = 0;
        local_18 = 0;
        auto v32_1 = (((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) < (uint64_t)((((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1))) ? ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) : (((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28) - 1));
        x20 = (int64_t)(v32_1);
        x21 = (int64_t)(((((local_20) & 1) == 0) ? x23 : local_30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_161b9a8;
                goto loc_161b9b8;
            }
            auto call_36_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_36_1);
            loc_161b9a8:
            memcpy@plt(x22, x21, x20);
            loc_161b9b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            local_30 = (int64_t)(local_18);
            *(__int128*)(&local_20) = *(__int128*)(&local_8);
            auto call_41_2 = sub_14cfebc(&local_20, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) == 0) goto loc_161b8c8;
            auto call_42_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_42_1);
            goto loc_161b8c8;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_161ba18:
        throw_length_error_0x5ac64c(sret_x8);
        loc_161ba20:
        throw_length_error_0x6aab58(&local_20);
        loc_161ba28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x161b708..0x161ba5c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241f350) ---
    //   [0] 0xc71940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc72000  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc79208  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc79438  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
