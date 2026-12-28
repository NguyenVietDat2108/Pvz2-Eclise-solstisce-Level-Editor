// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HolidayEventProperties | VTable: 0x24c4910 (7 virtual slots) | type_info 0x24c4950 | sizeof: 0x410 (1040 bytes)
// C++ name: HolidayEventProperties
// Inheritance (RTTI primary bases): HolidayEventProperties -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HolidayEventProperties : public ObjectTypeDescriptor {
public:
    // Member Fields (90 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* Name; // +0x20 (HolidayEventProperties :: std::string, default="")
    char* Name_data; // +0x30 (HolidayEventProperties::Name.__data_ :: char*)
    int64_t PinataPopAnims; // +0x38 (HolidayEventProperties :: std::vector<std::string>, default=[])
    int64_t PinataPopAnims_end; // +0x40 (HolidayEventProperties::PinataPopAnims.__end_ :: int64_t)
    void* BigPinataAnimation; // +0x50 (HolidayEventProperties :: std::string, default="POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA")
    char* BigPinataAnimation_data; // +0x60 (HolidayEventProperties::BigPinataAnimation.__data_ :: char*)
    int32_t BigPinataOffset; // +0x68 (HolidayEventProperties :: long, default=-200)
    bool UseHolidayAssetSwaps; // +0x6c (HolidayEventProperties :: bool, default=false)
    bool SwapAssetsForLODsOnly; // +0x6d (HolidayEventProperties :: bool, default=false)
    float BigPinataScaleWithCenterOverride; // +0x70 (HolidayEventProperties :: float, default=0)
    int32_t MegaPinataHitCount; // +0x74 (HolidayEventProperties :: long, default=3)
    uint64_t PinataSounds; // +0x78 (HolidayEventProperties :: RtWeakPtr<PinataSoundData>)
    int64_t Banners; // +0x80 (HolidayEventProperties :: std::vector<HolidayEventBannerData>)
    int64_t Banners_end; // +0x88 (HolidayEventProperties::Banners.__end_ :: int64_t)
    int64_t BannerHeaderTextColor; // +0x98 (HolidayEventProperties :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":0})
    void* ConfettiEffect; // +0xa8 (HolidayEventProperties :: std::string, default="POPANIM_UI_LEVELOFTHEDAY_CONFETTI")
    char* ConfettiEffect_data; // +0xb8 (HolidayEventProperties::ConfettiEffect.__data_ :: char*)
    void* BannerProgressPinataImage; // +0xc0 (HolidayEventProperties :: std::string, default="IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM")
    char* BannerProgressPinataImage_data; // +0xd0 (HolidayEventProperties::BannerProgressPinataImage.__data_ :: char*)
    void* BannerProgressMegaPinataImage; // +0xd8 (HolidayEventProperties :: std::string, default="IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM")
    char* BannerProgressMegaPinataImage_data; // +0xe8 (HolidayEventProperties::BannerProgressMegaPinataImage.__data_ :: char*)
    void* LevelBackgroundGroup; // +0xf0 (HolidayEventProperties :: std::string, default="")
    char* LevelBackgroundGroup_data; // +0x100 (HolidayEventProperties::LevelBackgroundGroup.__data_ :: char*)
    void* LevelBackgroundImagePrefix; // +0x108 (HolidayEventProperties :: std::string, default="")
    char* LevelBackgroundImagePrefix_data; // +0x118 (HolidayEventProperties::LevelBackgroundImagePrefix.__data_ :: char*)
    void* LevelMowerSwapGroup; // +0x120 (HolidayEventProperties :: std::string, default="")
    char* LevelMowerSwapGroup_data; // +0x130 (HolidayEventProperties::LevelMowerSwapGroup.__data_ :: char*)
    void* LevelMowerSwapAnim; // +0x138 (HolidayEventProperties :: std::string, default="")
    char* LevelMowerSwapAnim_data; // +0x148 (HolidayEventProperties::LevelMowerSwapAnim.__data_ :: char*)
    void* PinataPartyPianoMusicStartEvent; // +0x150 (HolidayEventProperties :: std::string, default="")
    char* PinataPartyPianoMusicStartEvent_data; // +0x160 (HolidayEventProperties::PinataPartyPianoMusicStartEvent.__data_ :: char*)
    void* PinataPartyPianoMusicStopEvent; // +0x168 (HolidayEventProperties :: std::string, default="")
    char* PinataPartyPianoMusicStopEvent_data; // +0x178 (HolidayEventProperties::PinataPartyPianoMusicStopEvent.__data_ :: char*)
    void* AudioSwitch; // +0x180 (HolidayEventProperties :: std::string, default="")
    char* AudioSwitch_data; // +0x190 (HolidayEventProperties::AudioSwitch.__data_ :: char*)
    void* ProgressiveBigAwardHeaderImage; // +0x198 (HolidayEventProperties :: std::string, default="IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE")
    char* ProgressiveBigAwardHeaderImage_data; // +0x1a8 (HolidayEventProperties::ProgressiveBigAwardHeaderImage.__data_ :: char*)
    void* ProgressiveBigAwardHeaderText; // +0x1b0 (HolidayEventProperties :: std::string, default="[LOD_OPEN_BIG_REWARD_HEADER]")
    char* ProgressiveBigAwardHeaderText_data; // +0x1c0 (HolidayEventProperties::ProgressiveBigAwardHeaderText.__data_ :: char*)
    void* ProgressiveBigAwardDescriptionText; // +0x1c8 (HolidayEventProperties :: std::string, default="[LOD_OPEN_BIG_REWARD_SUBHEADER]")
    char* ProgressiveBigAwardDescriptionText_data; // +0x1d8 (HolidayEventProperties::ProgressiveBigAwardDescriptionText.__data_ :: char*)
    void* ProgressiveBigAwardHeaderTextColor; // +0x1e0 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* ProgressiveBigAwardHeaderTextColor_data; // +0x1f0 (HolidayEventProperties::ProgressiveBigAwardHeaderTextColor.__data_ :: char*)
    void* ProgressiveAwardHeaderImage; // +0x1f8 (HolidayEventProperties :: std::string, default="IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE")
    char* ProgressiveAwardHeaderImage_data; // +0x208 (HolidayEventProperties::ProgressiveAwardHeaderImage.__data_ :: char*)
    void* ProgressiveAwardHeaderText; // +0x210 (HolidayEventProperties :: std::string, default="[LOD_NEXT_TIME_HEADER]")
    char* ProgressiveAwardHeaderText_data; // +0x220 (HolidayEventProperties::ProgressiveAwardHeaderText.__data_ :: char*)
    void* ProgressiveAwardDescriptionText; // +0x228 (HolidayEventProperties :: std::string, default="[LOD_NEXT_TIME_SUBHEADER]")
    char* ProgressiveAwardDescriptionText_data; // +0x238 (HolidayEventProperties::ProgressiveAwardDescriptionText.__data_ :: char*)
    void* ProgressiveAwardHeaderTextColor; // +0x240 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* ProgressiveAwardHeaderTextColor_data; // +0x250 (HolidayEventProperties::ProgressiveAwardHeaderTextColor.__data_ :: char*)
    void* ProgressiveBigAwardFooterImage; // +0x258 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveBigAwardFooterImage_data; // +0x268 (HolidayEventProperties::ProgressiveBigAwardFooterImage.__data_ :: char*)
    void* ProgressiveBigAwardFooterText; // +0x270 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveBigAwardFooterText_data; // +0x280 (HolidayEventProperties::ProgressiveBigAwardFooterText.__data_ :: char*)
    void* ProgressiveBigAwardFooterDescriptionText; // +0x288 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveBigAwardFooterDescriptionText_data; // +0x298 (HolidayEventProperties::ProgressiveBigAwardFooterDescriptionText.__data_ :: char*)
    void* ProgressiveBigAwardFooterTextColor; // +0x2a0 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* ProgressiveBigAwardFooterTextColor_data; // +0x2b0 (HolidayEventProperties::ProgressiveBigAwardFooterTextColor.__data_ :: char*)
    void* ProgressiveAwardFooterImage; // +0x2b8 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveAwardFooterImage_data; // +0x2c8 (HolidayEventProperties::ProgressiveAwardFooterImage.__data_ :: char*)
    void* ProgressiveAwardFooterText; // +0x2d0 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveAwardFooterText_data; // +0x2e0 (HolidayEventProperties::ProgressiveAwardFooterText.__data_ :: char*)
    void* ProgressiveAwardFooterDescriptionText; // +0x2e8 (HolidayEventProperties :: std::string, default="")
    char* ProgressiveAwardFooterDescriptionText_data; // +0x2f8 (HolidayEventProperties::ProgressiveAwardFooterDescriptionText.__data_ :: char*)
    void* ProgressiveAwardFooterTextColor; // +0x300 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* ProgressiveAwardFooterTextColor_data; // +0x310 (HolidayEventProperties::ProgressiveAwardFooterTextColor.__data_ :: char*)
    void* BigPinataProgressImage; // +0x318 (HolidayEventProperties :: std::string, default="IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA")
    char* BigPinataProgressImage_data; // +0x328 (HolidayEventProperties::BigPinataProgressImage.__data_ :: char*)
    void* PinataProgressImage; // +0x330 (HolidayEventProperties :: std::string, default="IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA")
    char* PinataProgressImage_data; // +0x340 (HolidayEventProperties::PinataProgressImage.__data_ :: char*)
    void* AwardsBannerHeaderImage; // +0x348 (HolidayEventProperties :: std::string, default="IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE")
    char* AwardsBannerHeaderImage_data; // +0x358 (HolidayEventProperties::AwardsBannerHeaderImage.__data_ :: char*)
    void* AwardsBannerHeaderText; // +0x360 (HolidayEventProperties :: std::string, default="[LOD_OPEN_REWARDS_HEADER]")
    char* AwardsBannerHeaderText_data; // +0x370 (HolidayEventProperties::AwardsBannerHeaderText.__data_ :: char*)
    void* AwardsBannerDescriptionText; // +0x378 (HolidayEventProperties :: std::string, default="[LOD_OPEN_REWARDS_SUBHEADER]")
    char* AwardsBannerDescriptionText_data; // +0x388 (HolidayEventProperties::AwardsBannerDescriptionText.__data_ :: char*)
    void* AwardsBannerHeaderTextColor; // +0x390 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* AwardsBannerHeaderTextColor_data; // +0x3a0 (HolidayEventProperties::AwardsBannerHeaderTextColor.__data_ :: char*)
    void* AwardsBannerFooterImage; // +0x3a8 (HolidayEventProperties :: std::string, default="")
    char* AwardsBannerFooterImage_data; // +0x3b8 (HolidayEventProperties::AwardsBannerFooterImage.__data_ :: char*)
    void* AwardsBannerFooterText; // +0x3c0 (HolidayEventProperties :: std::string, default="")
    char* AwardsBannerFooterText_data; // +0x3d0 (HolidayEventProperties::AwardsBannerFooterText.__data_ :: char*)
    void* AwardsBannerFooterDescriptionText; // +0x3d8 (HolidayEventProperties :: std::string, default="")
    char* AwardsBannerFooterDescriptionText_data; // +0x3e8 (HolidayEventProperties::AwardsBannerFooterDescriptionText.__data_ :: char*)
    void* AwardsBannerFooterTextColor; // +0x3f0 (HolidayEventProperties :: std::string, default="PinataPartyHeadingTextColor")
    char* AwardsBannerFooterTextColor_data; // +0x400 (HolidayEventProperties::AwardsBannerFooterTextColor.__data_ :: char*)
    uint64_t ZombieSwapList; // +0x408 (HolidayEventProperties :: RtWeakPtr<ZombieSwapListData>)

    // vtable[0] @ 0x132e470 (104 bytes, 26 instructions)
    // strings: ["HolidayEventProperties"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25913e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HolidayEventProperties", call_1_2, &HolidayEventProperties_construct_0x132e4d8);
            HolidayEventProperties_registerClass_0x132e518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        }
        return x0;
        // 0x132e470..0x132e4d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132e8dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132e8dc..0x132e8e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1331000 (1136 bytes, 284 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_HolidayEventProperties;
        RtWeakPtr_Reset_0x14d9154(&this->ZombieSwapList);
        if (((this->AwardsBannerFooterTextColor) & 1) == 0) {
            if (((this->AwardsBannerFooterDescriptionText) & 1) != 0) goto loc_1331168;
            loc_133103c: // loop header
            if (((this->AwardsBannerFooterText) & 1) != 0) goto loc_1331178;
            loc_1331044: // loop header
            if (((this->AwardsBannerFooterImage) & 1) != 0) goto loc_1331188;
            loc_133104c: // loop header
            if (((this->AwardsBannerHeaderTextColor) & 1) != 0) goto loc_1331198;
            loc_1331054: // loop header
            if (((this->AwardsBannerDescriptionText) & 1) != 0) goto loc_13311a8;
            loc_133105c: // loop header
            if (((this->AwardsBannerHeaderText) & 1) != 0) goto loc_13311b8;
            loc_1331064: // loop header
            if (((this->AwardsBannerHeaderImage) & 1) != 0) goto loc_13311c8;
            loc_133106c: // loop header
            if (((this->PinataProgressImage) & 1) != 0) goto loc_13311d8;
            loc_1331074: // loop header
            if (((this->BigPinataProgressImage) & 1) != 0) goto loc_13311e8;
            loc_133107c: // loop header
            if (((this->ProgressiveAwardFooterTextColor) & 1) != 0) goto loc_13311f8;
            loc_1331084: // loop header
            if (((this->ProgressiveAwardFooterDescriptionText) & 1) != 0) goto loc_1331208;
            loc_133108c: // loop header
            if (((this->ProgressiveAwardFooterText) & 1) != 0) goto loc_1331218;
            loc_1331094: // loop header
            if (((this->ProgressiveAwardFooterImage) & 1) != 0) goto loc_1331228;
            loc_133109c: // loop header
            if (((this->ProgressiveBigAwardFooterTextColor) & 1) != 0) goto loc_1331238;
            loc_13310a4: // loop header
            if (((this->ProgressiveBigAwardFooterDescriptionText) & 1) != 0) goto loc_1331248;
            loc_13310ac: // loop header
            if (((this->ProgressiveBigAwardFooterText) & 1) != 0) goto loc_1331258;
            loc_13310b4: // loop header
            if (((this->ProgressiveBigAwardFooterImage) & 1) != 0) goto loc_1331268;
            loc_13310bc: // loop header
            if (((this->ProgressiveAwardHeaderTextColor) & 1) != 0) goto loc_1331278;
            loc_13310c4: // loop header
            if (((this->ProgressiveAwardDescriptionText) & 1) != 0) goto loc_1331288;
            loc_13310cc: // loop header
            if (((this->ProgressiveAwardHeaderText) & 1) != 0) goto loc_1331298;
            loc_13310d4: // loop header
            if (((this->ProgressiveAwardHeaderImage) & 1) != 0) goto loc_13312a8;
            loc_13310dc: // loop header
            if (((this->ProgressiveBigAwardHeaderTextColor) & 1) != 0) goto loc_13312b8;
            loc_13310e4: // loop header
            if (((this->ProgressiveBigAwardDescriptionText) & 1) != 0) goto loc_13312c8;
            loc_13310ec: // loop header
            if (((this->ProgressiveBigAwardHeaderText) & 1) != 0) goto loc_13312d8;
            loc_13310f4: // loop header
            if (((this->ProgressiveBigAwardHeaderImage) & 1) != 0) goto loc_13312e8;
            loc_13310fc: // loop header
            if (((this->AudioSwitch) & 1) != 0) goto loc_13312f8;
            loc_1331104: // loop header
            if (((this->PinataPartyPianoMusicStopEvent) & 1) != 0) goto loc_1331308;
            loc_133110c: // loop header
            if (((this->PinataPartyPianoMusicStartEvent) & 1) != 0) goto loc_1331318;
            loc_1331114: // loop header
            if (((this->LevelMowerSwapAnim) & 1) != 0) goto loc_1331328;
            loc_133111c: // loop header
            if (((this->LevelMowerSwapGroup) & 1) != 0) goto loc_1331338;
            loc_1331124: // loop header
            if (((this->LevelBackgroundImagePrefix) & 1) != 0) goto loc_1331348;
            loc_133112c: // loop header
            if (((this->LevelBackgroundGroup) & 1) != 0) goto loc_1331358;
            loc_1331134: // loop header
            if (((this->BannerProgressMegaPinataImage) & 1) != 0) goto loc_1331368;
            loc_133113c: // loop header
            if (((this->BannerProgressPinataImage) & 1) != 0) goto loc_1331378;
            loc_1331144: // loop header
            if (((this->ConfettiEffect) & 1) != 0) goto loc_1331388;
            loc_133114c: // loop header
            x21 = (int64_t)(this->Banners);
            if (x21 != 0) goto loc_1331398;
            goto loc_13313cc;
        }
        operator_delete@plt(this->AwardsBannerFooterTextColor_data);
        if (((this->AwardsBannerFooterDescriptionText) & 1) == 0) goto loc_133103c;
        loc_1331168:
        operator_delete@plt(this->AwardsBannerFooterDescriptionText_data);
        if (((this->AwardsBannerFooterText) & 1) == 0) goto loc_1331044;
        loc_1331178:
        operator_delete@plt(this->AwardsBannerFooterText_data);
        if (((this->AwardsBannerFooterImage) & 1) == 0) goto loc_133104c;
        loc_1331188:
        operator_delete@plt(this->AwardsBannerFooterImage_data);
        if (((this->AwardsBannerHeaderTextColor) & 1) == 0) goto loc_1331054;
        loc_1331198:
        operator_delete@plt(this->AwardsBannerHeaderTextColor_data);
        if (((this->AwardsBannerDescriptionText) & 1) == 0) goto loc_133105c;
        loc_13311a8:
        operator_delete@plt(this->AwardsBannerDescriptionText_data);
        if (((this->AwardsBannerHeaderText) & 1) == 0) goto loc_1331064;
        loc_13311b8:
        operator_delete@plt(this->AwardsBannerHeaderText_data);
        if (((this->AwardsBannerHeaderImage) & 1) == 0) goto loc_133106c;
        loc_13311c8:
        operator_delete@plt(this->AwardsBannerHeaderImage_data);
        if (((this->PinataProgressImage) & 1) == 0) goto loc_1331074;
        loc_13311d8:
        operator_delete@plt(this->PinataProgressImage_data);
        if (((this->BigPinataProgressImage) & 1) == 0) goto loc_133107c;
        loc_13311e8:
        operator_delete@plt(this->BigPinataProgressImage_data);
        if (((this->ProgressiveAwardFooterTextColor) & 1) == 0) goto loc_1331084;
        loc_13311f8:
        operator_delete@plt(this->ProgressiveAwardFooterTextColor_data);
        if (((this->ProgressiveAwardFooterDescriptionText) & 1) == 0) goto loc_133108c;
        loc_1331208:
        operator_delete@plt(this->ProgressiveAwardFooterDescriptionText_data);
        if (((this->ProgressiveAwardFooterText) & 1) == 0) goto loc_1331094;
        loc_1331218:
        operator_delete@plt(this->ProgressiveAwardFooterText_data);
        if (((this->ProgressiveAwardFooterImage) & 1) == 0) goto loc_133109c;
        loc_1331228:
        operator_delete@plt(this->ProgressiveAwardFooterImage_data);
        if (((this->ProgressiveBigAwardFooterTextColor) & 1) == 0) goto loc_13310a4;
        loc_1331238:
        operator_delete@plt(this->ProgressiveBigAwardFooterTextColor_data);
        if (((this->ProgressiveBigAwardFooterDescriptionText) & 1) == 0) goto loc_13310ac;
        loc_1331248:
        operator_delete@plt(this->ProgressiveBigAwardFooterDescriptionText_data);
        if (((this->ProgressiveBigAwardFooterText) & 1) == 0) goto loc_13310b4;
        loc_1331258:
        operator_delete@plt(this->ProgressiveBigAwardFooterText_data);
        if (((this->ProgressiveBigAwardFooterImage) & 1) == 0) goto loc_13310bc;
        loc_1331268:
        operator_delete@plt(this->ProgressiveBigAwardFooterImage_data);
        if (((this->ProgressiveAwardHeaderTextColor) & 1) == 0) goto loc_13310c4;
        loc_1331278:
        operator_delete@plt(this->ProgressiveAwardHeaderTextColor_data);
        if (((this->ProgressiveAwardDescriptionText) & 1) == 0) goto loc_13310cc;
        loc_1331288:
        operator_delete@plt(this->ProgressiveAwardDescriptionText_data);
        if (((this->ProgressiveAwardHeaderText) & 1) == 0) goto loc_13310d4;
        loc_1331298:
        operator_delete@plt(this->ProgressiveAwardHeaderText_data);
        if (((this->ProgressiveAwardHeaderImage) & 1) == 0) goto loc_13310dc;
        loc_13312a8:
        operator_delete@plt(this->ProgressiveAwardHeaderImage_data);
        if (((this->ProgressiveBigAwardHeaderTextColor) & 1) == 0) goto loc_13310e4;
        loc_13312b8:
        operator_delete@plt(this->ProgressiveBigAwardHeaderTextColor_data);
        if (((this->ProgressiveBigAwardDescriptionText) & 1) == 0) goto loc_13310ec;
        loc_13312c8:
        operator_delete@plt(this->ProgressiveBigAwardDescriptionText_data);
        if (((this->ProgressiveBigAwardHeaderText) & 1) == 0) goto loc_13310f4;
        loc_13312d8:
        operator_delete@plt(this->ProgressiveBigAwardHeaderText_data);
        if (((this->ProgressiveBigAwardHeaderImage) & 1) == 0) goto loc_13310fc;
        loc_13312e8:
        operator_delete@plt(this->ProgressiveBigAwardHeaderImage_data);
        if (((this->AudioSwitch) & 1) == 0) goto loc_1331104;
        loc_13312f8:
        operator_delete@plt(this->AudioSwitch_data);
        if (((this->PinataPartyPianoMusicStopEvent) & 1) == 0) goto loc_133110c;
        loc_1331308:
        operator_delete@plt(this->PinataPartyPianoMusicStopEvent_data);
        if (((this->PinataPartyPianoMusicStartEvent) & 1) == 0) goto loc_1331114;
        loc_1331318:
        operator_delete@plt(this->PinataPartyPianoMusicStartEvent_data);
        if (((this->LevelMowerSwapAnim) & 1) == 0) goto loc_133111c;
        loc_1331328:
        operator_delete@plt(this->LevelMowerSwapAnim_data);
        if (((this->LevelMowerSwapGroup) & 1) == 0) goto loc_1331124;
        loc_1331338:
        operator_delete@plt(this->LevelMowerSwapGroup_data);
        if (((this->LevelBackgroundImagePrefix) & 1) == 0) goto loc_133112c;
        loc_1331348:
        operator_delete@plt(this->LevelBackgroundImagePrefix_data);
        if (((this->LevelBackgroundGroup) & 1) == 0) goto loc_1331134;
        loc_1331358:
        operator_delete@plt(this->LevelBackgroundGroup_data);
        if (((this->BannerProgressMegaPinataImage) & 1) == 0) goto loc_133113c;
        loc_1331368:
        operator_delete@plt(this->BannerProgressMegaPinataImage_data);
        if (((this->BannerProgressPinataImage) & 1) == 0) goto loc_1331144;
        loc_1331378:
        operator_delete@plt(this->BannerProgressPinataImage_data);
        if (((this->ConfettiEffect) & 1) == 0) goto loc_133114c;
        loc_1331388:
        operator_delete@plt(this->ConfettiEffect_data);
        x21 = (int64_t)(this->Banners);
        if (x21 != 0) {
            loc_1331398:
            x20 = (int64_t)(this->Banners_end);
            if (x20 != x21) {
                do {
                    sub_dde27c((x20 - 328));
                    x20 = (int64_t)((x20 - 328));
                } while (x21 != x20);
                x0 = (int64_t)(this->Banners);
                goto loc_13313c4;
            }
            x0 = (int64_t)(x21);
            loc_13313c4:
            this->Banners_end = x21;
            operator_delete@plt(x0);
        }
        loc_13313cc:
        RtWeakPtr_Reset_0x14d9154(&this->PinataSounds);
        if (((this->BigPinataAnimation) & 1) != 0) {
            operator_delete@plt(this->BigPinataAnimation_data);
        }
        x20 = (int64_t)(this->PinataPopAnims);
        if (x20 != 0) {
            x8 = (int64_t)(this->PinataPopAnims_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PinataPopAnims);
                goto loc_1331424;
            }
            x0 = (int64_t)(x20);
            loc_1331424:
            this->PinataPopAnims_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->Name) & 1) != 0) {
            operator_delete@plt(this->Name_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1331000..0x1331470: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 95 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1331470 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HolidayEventProperties_vfunc_2_0x1331000(this);
        return operator_delete@plt(this);
        // 0x1331470..0x1331494: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xddd4d8 (2300 bytes, 575 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddd4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        int64_t local_100 = 0, local_108 = 0, local_110 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_HolidayEventProperties;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 72);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 120));
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        sub_153bb8c(((arg0 + 0x80) + 24));
        local_30 = (int64_t)((arg0 + 192));
        local_28 = (int64_t)((arg0 + 216));
        local_100 = (int64_t)((arg0 + 408));
        local_f8 = (int64_t)((arg0 + 432));
        local_f0 = (int64_t)((arg0 + 456));
        local_e8 = (int64_t)((arg0 + 480));
        local_e0 = (int64_t)((arg0 + 504));
        local_d8 = (int64_t)((arg0 + 528));
        local_d0 = (int64_t)((arg0 + 552));
        local_c8 = (int64_t)((arg0 + 576));
        local_c0 = (int64_t)((arg0 + 600));
        local_b8 = (int64_t)((arg0 + 624));
        local_b0 = (int64_t)((arg0 + 648));
        local_a8 = (int64_t)((arg0 + 672));
        local_a0 = (int64_t)((arg0 + 696));
        local_98 = (int64_t)((arg0 + 720));
        local_90 = (int64_t)((arg0 + 744));
        local_88 = (int64_t)((arg0 + 768));
        local_80 = (int64_t)((arg0 + 792));
        local_78 = (int64_t)((arg0 + 816));
        local_70 = (int64_t)((arg0 + 840));
        local_68 = (int64_t)((arg0 + 864));
        local_60 = (int64_t)((arg0 + 888));
        local_58 = (int64_t)((arg0 + 912));
        local_50 = (int64_t)((arg0 + 936));
        local_48 = (int64_t)((arg0 + 960));
        local_40 = (int64_t)((arg0 + 984));
        local_38 = (int64_t)((arg0 + 1008));
        local_108 = (int64_t)((arg0 + 168));
        memset@plt((arg0 + 168), 0, 864);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1032));
        *(uint16_t*)((char*)(arg0) + 0x6c) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        sub_5afa28((arg0 + 80), "POPANIM_UI_LEVELOFTHEDAY_PRIZE_MEGA_PINATA", 42);
        *(int32_t*)((char*)(arg0) + 0x68) = -200;
        *(int32_t*)((char*)(arg0) + 0x74) = 3;
        memset@plt(&local_110, 0, 328);
        sub_ddddd4(&local_110);
        auto call_0_10 = operator_new@plt(328);
        sub_dde3d0(call_0_10, &local_110);
        x20 = (int64_t)(((arg0 + 0x80) + 24));
        x22 = (int64_t)((arg0 + 0x80));
        x23 = (int64_t)(call_0_10);
        x25 = (int64_t)((call_0_10 + 328));
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
        if (*(int64_t*)(x22) != 0) {
            x19 = (int64_t)((arg0 + 0x88));
            x21 = (int64_t)(*(int64_t*)((arg0 + 0x88)));
            if (*(int64_t*)(x19) == x27) goto loc_ddd700;
            do {
                sub_dde27c((x21 - 328));
                x21 = (int64_t)((x21 - 328));
            } while (x27 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_ddd704;
        }
        x19 = (int64_t)((arg0 + 136));
        loc_ddd714:
        *(int64_t*)((char*)(arg0) + 0x80) = x23;
        *(int64_t*)(x19) = x25;
        *(int64_t*)((char*)(arg0) + 0x90) = x25;
        sub_dde27c(&local_110);
        sub_5afa28(local_108, "POPANIM_UI_LEVELOFTHEDAY_CONFETTI", 33);
        sub_5afa28(local_100, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_f8, "[LOD_OPEN_BIG_REWARD_HEADER]", 28);
        sub_5afa28(local_f0, "[LOD_OPEN_BIG_REWARD_SUBHEADER]", 31);
        sub_5afa28(local_e8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_e0, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_d8, "[LOD_NEXT_TIME_HEADER]", 22);
        sub_5afa28(local_d0, "[LOD_NEXT_TIME_SUBHEADER]", 25);
        sub_5afa28(local_c8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_c0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_b8, g_data_0x1c7dc30, 0);
        sub_5afa28(local_b0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_a8, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_a0, g_data_0x1c7dc30, 0);
        sub_5afa28(local_98, g_data_0x1c7dc30, 0);
        sub_5afa28(local_90, g_data_0x1c7dc30, 0);
        sub_5afa28(local_88, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_80, "IMAGE_UI_LEVELOFTHEDAY_PROGRESS_MEGAPINATA", 42);
        sub_5afa28(local_78, "IMAGE_UI_LEVELOFTHEDAY_PROGRESS_PINATA", 38);
        sub_5afa28(local_70, "IMAGE_UI_LEVELOFTHEDAY_INSTRUCTIONAL_BANNER_3SLICE", 50);
        sub_5afa28(local_68, "[LOD_OPEN_REWARDS_HEADER]", 25);
        sub_5afa28(local_60, "[LOD_OPEN_REWARDS_SUBHEADER]", 28);
        sub_5afa28(local_58, "PinataPartyHeadingTextColor", 27);
        sub_5afa28(local_50, g_data_0x1c7dc30, 0);
        sub_5afa28(local_48, g_data_0x1c7dc30, 0);
        sub_5afa28(local_40, g_data_0x1c7dc30, 0);
        sub_5afa28(local_38, "PinataPartyHeadingTextColor", 27);
        *(__int128*)(x20) = *(__int128*)(0x2575838);
        sub_5afa28(local_30, "IMAGE_UI_HUD_WORLDMAP_PROGRESS_PINATA_SM", 40);
        auto call_7_30 = sub_5afa28(local_28, "IMAGE_UI_HUD_WORLDMAP_PROGRESS_MEGAPINATA_SM", 44);
        x0 = (int64_t)(call_7_30);
        return x0;
        loc_ddd700:
        x0 = (int64_t)(x27);
        loc_ddd704:
        *(int64_t*)(x19) = x27;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_ddd714;
        // 0xddd4d8..0xddddd4: 575 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 115 basic blocks (6 unwind)
    }

    // helper @ 0xddddd4 (1192 bytes, 298 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddddd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)(arg0) = 14;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7) = 116;
        *(uint16_t*)((char*)(arg0) + 0x5) = 27765;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x1) = 0x61666544;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        *(__int128*)(&local_50) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(__int128*)(&local_40) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x30)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0x30) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x30) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_2;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(__int128*)(&local_10) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        auto call_0_3 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_3;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(uint16_t*)((char*)(call_0_3) + 0x20) = 12883;
        *(__int128*)(call_0_3) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x22) = 0;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x90) = call_0_4;
        *(__int128*)((char*)(arg0) + 0x80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_TITLE]") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("[WORLDMAP_EVENT_LOD_TITLE]");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xa8) = call_0_5;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_DESC]") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("[WORLDMAP_EVENT_LOD_DESC]");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        auto call_0_6 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_6;
        *(__int128*)((char*)(arg0) + 0xb0) = *(__int128*)(&local_60);
        *(int64_t*)((char*)(call_0_6) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(uint8_t*)((char*)(call_0_6) + 0x26) = 0;
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)(&local_40);
        *(__int128*)(call_0_6) = *(__int128*)(&local_50);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc8)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0xc8)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0xc8) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x30) = 0;
        auto call_0_7 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_7;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_0_7) + 0x1b) = 0;
        *(__int128*)((char*)(call_0_7) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_0_7) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_8 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_8;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(&local_70);
        *(uint8_t*)((char*)(call_0_8) + 0x22) = 0;
        *(uint16_t*)((char*)(call_0_8) + 0x20) = 20545;
        *(__int128*)(call_0_8) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP");
        *(__int128*)((char*)(call_0_8) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        auto call_0_9 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x128) = call_0_9;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&local_70);
        *(uint16_t*)((char*)(call_0_9) + 0x20) = 23875;
        *(uint8_t*)((char*)(call_0_9) + 0x22) = 0;
        *(__int128*)(call_0_9) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]");
        *(__int128*)((char*)(call_0_9) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        auto call_0_10 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x140) = call_0_10;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(uint8_t*)((char*)(call_0_10) + 0x22) = 93;
        *(uint16_t*)((char*)(call_0_10) + 0x20) = 17740;
        *(__int128*)(call_0_10) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]");
        *(__int128*)((char*)(call_0_10) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]") + 0x10);
        *(uint8_t*)((char*)(call_0_10) + 0x23) = 0;
        return call_0_10;
        // 0xddddd4..0xdde27c: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (10 unwind)
    }

    // helper @ 0xdde27c (340 bytes, 85 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x130))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) != 0) goto loc_dde310;
            loc_dde29c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_dde320;
            loc_dde2a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) goto loc_dde330;
            loc_dde2ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_dde340;
            loc_dde2b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_dde350;
            loc_dde2bc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) != 0) goto loc_dde360;
            loc_dde2c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_dde370;
            loc_dde2cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_dde380;
            loc_dde2d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_dde390;
            loc_dde2dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dde3a0;
            loc_dde2e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dde3b0;
            loc_dde2ec: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dde3c0;
            loc_dde2f4: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x140));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) goto loc_dde29c;
        loc_dde310:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_dde2a4;
        loc_dde320:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) goto loc_dde2ac;
        loc_dde330:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_dde2b4;
        loc_dde340:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_dde2bc;
        loc_dde350:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) == 0) goto loc_dde2c4;
        loc_dde360:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_dde2cc;
        loc_dde370:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_dde2d4;
        loc_dde380:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_dde2dc;
        loc_dde390:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dde2e4;
        loc_dde3a0:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dde2ec;
        loc_dde3b0:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dde2f4;
        loc_dde3c0:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdde27c..0xdde3d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xdde3d0 (2484 bytes, 621 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_28 = 0, local_30 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb68;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_dde468;
                goto loc_dde478;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_dde468:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_dde478:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x26 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb70;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_dde4f4;
                goto loc_dde504;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_dde4f4:
            auto call_16_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_dde504:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x25 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb78;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_dde580;
                goto loc_dde590;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_dde580:
            auto call_25_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_dde590:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        x8 = (int64_t)((arg1 + 0x50));
        x28 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb80;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_dde618;
                goto loc_dde628;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_33_1);
            loc_dde618:
            auto call_34_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_dde628:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x27 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb88;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_dde6a8;
                goto loc_dde6b8;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x20;
            *(int64_t*)((char*)(arg0) + 0x78) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_42_1);
            loc_dde6a8:
            auto call_43_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_dde6b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        local_30 = (int64_t)((arg0 + 0x80));
        x8 = (int64_t)((arg1 + 0x80));
        x10 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb90;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x20 != 0) goto loc_dde73c;
                goto loc_dde74c;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x88) = x20;
            *(int64_t*)((char*)(arg0) + 0x90) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x80) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_51_1);
            loc_dde73c:
            auto call_52_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_dde74c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x98));
        x10 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            x26 = (int64_t)(x10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeb98;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_dde7d0;
                goto loc_dde7e0;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa0) = x20;
            *(int64_t*)((char*)(arg0) + 0xa8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0x98) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_60_1);
            loc_dde7d0:
            auto call_61_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_dde7e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x10 = (int64_t)(x26);
        }
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeba0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_dde868;
                goto loc_dde878;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x20;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_69_1);
            loc_dde868:
            auto call_70_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_dde878:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xc8));
        x28 = (int64_t)((arg0 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ddeba8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_dde8f4;
                goto loc_dde904;
            }
            auto call_78_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd0) = x20;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_78_1);
            loc_dde8f4:
            auto call_79_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_79_1);
            loc_dde904:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xe8)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xe0)));
        x8 = (int64_t)((arg1 + 0xe8));
        x20 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf0));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ddebb0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_dde988;
                goto loc_dde998;
            }
            auto call_87_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf0) = x21;
            *(int64_t*)((char*)(arg0) + 0xf8) = call_87_1;
            *(int64_t*)((char*)(arg0) + 0xe8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_87_1);
            x25 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            loc_dde988:
            auto call_88_1 = memcpy@plt(x24, x22, x21);
            x0 = (int64_t)(call_88_1);
            loc_dde998:
            *(uint8_t*)((char*)(x24) + x21) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        local_28 = (int64_t)((arg0 + 256));
        x10 = (int64_t)((arg0 + 256));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x100))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)((arg1 + 256)) + 0x10);
            *(__int128*)(x10) = *(__int128*)((arg1 + 256));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ddebb8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x110));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x22 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x22 != 0) goto loc_ddea18;
                goto loc_ddea28;
            }
            auto call_96_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x108) = x22;
            *(int64_t*)((char*)(arg0) + 0x110) = call_96_1;
            *(int64_t*)((char*)(arg0) + 0x100) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_96_1);
            loc_ddea18:
            auto call_97_1 = memcpy@plt(x25, x24, x22);
            x0 = (int64_t)(call_97_1);
            loc_ddea28:
            *(uint8_t*)((char*)(x25) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        x24 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x118))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg1 + 280)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg1 + 280));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x120));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ddebc0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x128));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_ddeaac;
                goto loc_ddeabc;
            }
            auto call_105_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x120) = x22;
            *(int64_t*)((char*)(arg0) + 0x128) = call_105_1;
            *(int64_t*)((char*)(arg0) + 0x118) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_105_1);
            loc_ddeaac:
            auto call_106_1 = memcpy@plt(x21, x25, x22);
            x0 = (int64_t)(call_106_1);
            loc_ddeabc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        x22 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x130))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 304)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((arg1 + 304));
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x138));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_ddebcc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x140));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x25 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x25 != 0) goto loc_ddeb34;
                goto loc_ddeb44;
            }
            auto call_114_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x138) = x25;
            *(int64_t*)((char*)(arg0) + 0x140) = call_114_1;
            *(int64_t*)((char*)(arg0) + 0x130) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_114_1);
            loc_ddeb34:
            auto call_115_1 = memcpy@plt(x22, x23, x25);
            x0 = (int64_t)(call_115_1);
            loc_ddeb44:
            *(uint8_t*)((char*)(x22) + x25) = 0;
        }
        return x0;
        loc_ddeb68:
        throw_length_error_0x5ac64c(arg0);
        loc_ddeb70:
        throw_length_error_0x5ac64c(x26);
        loc_ddeb78:
        throw_length_error_0x5ac64c(x25);
        loc_ddeb80:
        throw_length_error_0x5ac64c(x28);
        loc_ddeb88:
        throw_length_error_0x5ac64c(x27);
        loc_ddeb90:
        throw_length_error_0x5ac64c(local_30);
        loc_ddeb98:
        throw_length_error_0x5ac64c(x26);
        loc_ddeba0:
        throw_length_error_0x5ac64c(x27);
        loc_ddeba8:
        throw_length_error_0x5ac64c(x28);
        loc_ddebb0:
        throw_length_error_0x5ac64c(x20);
        loc_ddebb8:
        throw_length_error_0x5ac64c(local_28);
        loc_ddebc0:
        throw_length_error_0x5ac64c(x24);
        loc_ddebcc:
        throw_length_error_0x5ac64c(x22);
        // 0xdde3d0..0xdded84: 621 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 170 basic blocks (11 unwind)
    }

    // helper @ 0x132e408 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto HolidayEventProperties_getRtClass_0x132e408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25913e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HolidayEventProperties", call_1_2, &HolidayEventProperties_construct_0x132e4d8);
            HolidayEventProperties_registerClass_0x132e518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        }
        return x0;
        // 0x132e408..0x132e470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132e4d8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto HolidayEventProperties_construct_0x132e4d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1040);
        sub_ddd4d8();
        return call_0_1;
        // 0x132e4d8..0x132e518: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x132e518 (964 bytes, 241 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto HolidayEventProperties_registerClass_0x132e518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x68637465727473;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x656c6974;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "stretchtile";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_12_1) + 0x1f) = *(int64_t*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x1f);
                *(__int128*)(call_12_1) = *(__int128*)("PinataStyleChooser::EventBackgroundDraw");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x27) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_132e748;
            }
            x0 = (int64_t)(x19);
            loc_132e748:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_20 = "HolidayEventBannerData";
                x0->vfunc_5(&sso_20, &HolidayEventBannerData_buildSymbols_0x132e8e4, 328, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "HolidayEventProperties";
                auto vcall_29_1 = x0->vfunc_5(&sso_20, &HolidayEventProperties_buildSymbols_0x132f230, 1040, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x132e518..0x132e8dc: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 55 basic blocks (4 unwind)
    }

    // helper @ 0x132e8e4 (2380 bytes, 595 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto HolidayEventBannerData_buildSymbols_0x132e8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_60 = 8;
        local_70 = 0;
        auto vcall_0_1 = arg0->vfunc_7(4, 1);
        auto vcall_0_2 = arg0->vfunc_10(0, vcall_0_1, 0);
        arg0->vfunc_13(arg1, &local_60, 0, vcall_0_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_2_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ReadyBackgroundStretchImage") + 0xb);
        *(__int128*)(call_2_1) = *(__int128*)("ReadyBackgroundStretchImage");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, &local_60, 24, vcall_2_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_4_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("ReadyBackgroundTileImage") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("ReadyBackgroundTileImage");
        auto vcall_4_2 = arg0->vfunc_7(4, 1);
        auto vcall_4_3 = arg0->vfunc_10(0, vcall_4_2, 0);
        arg0->vfunc_13(arg1, &local_60, 48, vcall_4_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_6_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x1c) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xc) = *(__int128*)((char*)("ReadyBackgroundDrawTechnique") + 0xc);
        *(__int128*)(call_6_1) = *(__int128*)("ReadyBackgroundDrawTechnique");
        local_50 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1f) = *(int64_t*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x1f);
        *(__int128*)(&local_10) = *(__int128*)("PinataStyleChooser::EventBackgroundDraw");
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(__int128*)(&local_0) = *(__int128*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("PinataStyleChooser::EventBackgroundDraw");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x27) = 0;
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 72, call_6_3);
        x22 = (int64_t)(*(int64_t*)((char*)("PinataStyleChooser::EventBackgroundDraw") + 0x1f));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        std::string sso_60 = "ReadyLeftImage";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 80, vcall_10_2);
        sso_60 = "ReadyRightImage";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 104, vcall_12_2);
        sso_60 = "ReadyHeaderText";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 128, vcall_14_2);
        sso_60 = "ReadyDescriptionText";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 152, vcall_16_2);
        auto call_18_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1e) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xe) = *(__int128*)((char*)("UpcomingBackgroundStretchImage") + 0xe);
        *(__int128*)(call_18_1) = *(__int128*)("UpcomingBackgroundStretchImage");
        auto vcall_18_2 = arg0->vfunc_7(4, 1);
        auto vcall_18_3 = arg0->vfunc_10(0, vcall_18_2, 0);
        arg0->vfunc_13(arg1, &local_60, 176, vcall_18_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_20_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_20_1) + 0xb) = *(__int128*)((char*)("UpcomingBackgroundTileImage") + 0xb);
        *(__int128*)(&local_60) = *(__int128*)(&local_30);
        *(__int128*)(call_20_1) = *(__int128*)("UpcomingBackgroundTileImage");
        auto vcall_20_2 = arg0->vfunc_7(4, 1);
        auto vcall_20_3 = arg0->vfunc_10(0, vcall_20_2, 0);
        arg0->vfunc_13(arg1, &local_60, 200, vcall_20_3);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_22_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x1f) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xf) = *(__int128*)((char*)("UpcomingBackgroundDrawTechnique") + 0xf);
        *(__int128*)(call_22_1) = *(__int128*)("UpcomingBackgroundDrawTechnique");
        local_50 = 0;
        auto call_22_2 = operator_new@plt(48);
        *(int64_t*)((char*)(call_22_2) + 0x1f) = x22;
        local_50 = (int64_t)(call_22_2);
        *(uint8_t*)((char*)(call_22_2) + 0x27) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_22_2) + 0x10) = *(__int128*)(&local_0);
        *(__int128*)(call_22_2) = *(__int128*)(&local_10);
        auto call_22_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 224, call_22_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "UpcomingLeftImage";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 232, vcall_26_2);
        sso_60 = "UpcomingRightImage";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 0x100, vcall_28_2);
        sso_60 = "UpcomingHeaderText";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 280, vcall_30_2);
        auto call_32_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("UpcomingDescriptionText") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("UpcomingDescriptionText");
        auto vcall_32_2 = arg0->vfunc_7(4, 1);
        auto vcall_32_3 = arg0->vfunc_10(0, vcall_32_2, 0);
        auto vcall_32_4 = arg0->vfunc_13(arg1, &local_60, 304, vcall_32_3);
        x0 = (int64_t)(vcall_32_4);
        if (((local_60) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_33_1);
        }
        return x0;
        // 0x132e8e4..0x132f230: 595 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (14 unwind)
    }

    // helper @ 0x132f230 (7468 bytes, 1867 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto HolidayEventProperties_buildSymbols_0x132f230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a1 = 0, local_a8 = 0, local_b0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25913e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HolidayEventProperties", call_1_2, &HolidayEventProperties_construct_0x132e4d8);
            HolidayEventProperties_registerClass_0x132e518();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3e8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("HolidayEventProperties", call_3_2, &HolidayEventProperties_construct_0x132e4d8);
            HolidayEventProperties_registerClass_0x132e518();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 8;
        local_a1 = 0x656d614e;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_a0, 32, vcall_4_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        std::string sso_a0 = "PinataPopAnims";
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_6_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto call_6_2 = sub_5c2ba8(arg0, &local_80);
        arg0->vfunc_13(arg1, &sso_a0, 56, call_6_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_a0 = "BigPinataAnimation";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 80, vcall_10_2);
        sso_a0 = "BigPinataOffset";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_a0, 104, vcall_12_1);
        sso_a0 = "UseHolidayAssetSwaps";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_a0, 108, vcall_14_1);
        sso_a0 = "SwapAssetsForLODsOnly";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_a0, 109, vcall_16_1);
        auto call_18_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("BigPinataScaleWithCenterOverride");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("BigPinataScaleWithCenterOverride") + 0x10);
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_a0, 112, vcall_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "MegaPinataHitCount";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_a0, 116, vcall_20_1);
        std::string sso_80 = "PinataSounds";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_22_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xa) = *(__int128*)((char*)("RtWeakPtr<PinataSoundData>") + 0xa);
        *(__int128*)(call_22_1) = *(__int128*)("RtWeakPtr<PinataSoundData>");
        *(uint8_t*)((char*)(call_22_1) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        sub_161b388(&local_60, /* sret_x8= */ &local_a0);
        auto call_22_3 = sub_161b22c(arg0, &local_a0);
        auto vcall_22_4 = arg0->vfunc_10(3, call_22_3, 0);
        x21 = (int64_t)(vcall_22_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_80, 120, x21);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 14;
        local_a1 = 0x7372656e6e6142;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto call_28_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_28_1) + 0x20) = 24948;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_28_1) = *(__int128*)("std::vector<HolidayEventBannerData>");
        *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("std::vector<HolidayEventBannerData>") + 0x10);
        *(uint8_t*)((char*)(call_28_1) + 0x23) = 0;
        auto call_28_2 = sub_1331c48(arg0, &local_80);
        arg0->vfunc_13(arg1, &local_a0, 128, call_28_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "LevelBackgroundGroup";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 240, vcall_32_2);
        auto call_34_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_34_1) + 0xa) = *(__int128*)((char*)("LevelBackgroundImagePrefix") + 0xa);
        *(__int128*)(&local_a0) = *(__int128*)(&local_40);
        *(__int128*)(call_34_1) = *(__int128*)("LevelBackgroundImagePrefix");
        auto vcall_34_2 = arg0->vfunc_7(4, 1);
        auto vcall_34_3 = arg0->vfunc_10(0, vcall_34_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 264, vcall_34_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "LevelMowerSwapGroup";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 288, vcall_36_2);
        sso_a0 = "LevelMowerSwapAnim";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 312, vcall_38_2);
        sso_a0 = "ConfettiEffect";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 168, vcall_40_2);
        auto call_42_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)((char*)("BannerProgressPinataImage") + 0x9);
        *(__int128*)(call_42_1) = *(__int128*)("BannerProgressPinataImage");
        auto vcall_42_2 = arg0->vfunc_7(4, 1);
        auto vcall_42_3 = arg0->vfunc_10(0, vcall_42_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 192, vcall_42_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_44_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x1d) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_44_1) + 0xd) = *(__int128*)((char*)("BannerProgressMegaPinataImage") + 0xd);
        *(__int128*)(call_44_1) = *(__int128*)("BannerProgressMegaPinataImage");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_44_2 = arg0->vfunc_7(4, 1);
        auto vcall_44_3 = arg0->vfunc_10(0, vcall_44_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 216, vcall_44_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        sso_a0 = "BannerHeaderTextColor";
        local_a0 = 42;
        local_90 = 0;
        auto call_46_1 = sub_161b22c(arg0, &local_80);
        arg0->vfunc_13(arg1, &local_a0, 152, call_46_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_50_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x1f) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_50_1) + 0xf) = *(__int128*)((char*)("PinataPartyPianoMusicStartEvent") + 0xf);
        *(__int128*)(call_50_1) = *(__int128*)("PinataPartyPianoMusicStartEvent");
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        auto vcall_50_2 = arg0->vfunc_7(4, 1);
        auto vcall_50_3 = arg0->vfunc_10(0, vcall_50_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 336, vcall_50_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_52_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_52_1);
        *(uint8_t*)((char*)(call_52_1) + 0x1e) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_52_1) + 0xe) = *(__int128*)((char*)("PinataPartyPianoMusicStopEvent") + 0xe);
        *(__int128*)(call_52_1) = *(__int128*)("PinataPartyPianoMusicStopEvent");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        auto vcall_52_2 = arg0->vfunc_7(4, 1);
        auto vcall_52_3 = arg0->vfunc_10(0, vcall_52_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 360, vcall_52_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "AudioSwitch";
        auto vcall_54_1 = arg0->vfunc_7(4, 1);
        auto vcall_54_2 = arg0->vfunc_10(0, vcall_54_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 0x180, vcall_54_2);
        auto call_56_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_56_1);
        *(uint8_t*)((char*)(call_56_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_56_1) + 0xe) = *(__int128*)((char*)("ProgressiveBigAwardHeaderImage") + 0xe);
        *(__int128*)(&local_a0) = *(__int128*)(&local_10);
        *(__int128*)(call_56_1) = *(__int128*)("ProgressiveBigAwardHeaderImage");
        auto vcall_56_2 = arg0->vfunc_7(4, 1);
        auto vcall_56_3 = arg0->vfunc_10(0, vcall_56_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 408, vcall_56_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_58_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_58_1) + 0xd) = *(__int128*)((char*)("ProgressiveBigAwardHeaderText") + 0xd);
        *(__int128*)(&local_a0) = *(__int128*)(&local_20);
        *(__int128*)(call_58_1) = *(__int128*)("ProgressiveBigAwardHeaderText");
        auto vcall_58_2 = arg0->vfunc_7(4, 1);
        auto vcall_58_3 = arg0->vfunc_10(0, vcall_58_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 432, vcall_58_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_60_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_60_1);
        *(uint8_t*)((char*)(call_60_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_60_1) + 0x20) = 29816;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_60_1) = *(__int128*)("ProgressiveBigAwardDescriptionText");
        *(__int128*)((char*)(call_60_1) + 0x10) = *(__int128*)((char*)("ProgressiveBigAwardDescriptionText") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        auto vcall_60_2 = arg0->vfunc_7(4, 1);
        auto vcall_60_3 = arg0->vfunc_10(0, vcall_60_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 456, vcall_60_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_62_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_62_1);
        *(__int128*)(&local_a0) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_62_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_62_1) + 0x20) = 29295;
        *(__int128*)(call_62_1) = *(__int128*)("ProgressiveBigAwardHeaderTextColor");
        *(__int128*)((char*)(call_62_1) + 0x10) = *(__int128*)((char*)("ProgressiveBigAwardHeaderTextColor") + 0x10);
        auto vcall_62_2 = arg0->vfunc_7(4, 1);
        auto vcall_62_3 = arg0->vfunc_10(0, vcall_62_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 0x1e0, vcall_62_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_64_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_64_1);
        *(uint8_t*)((char*)(call_64_1) + 0x1b) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_64_1) + 0xb) = *(__int128*)((char*)("ProgressiveAwardHeaderImage") + 0xb);
        *(__int128*)(call_64_1) = *(__int128*)("ProgressiveAwardHeaderImage");
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_64_2 = arg0->vfunc_7(4, 1);
        auto vcall_64_3 = arg0->vfunc_10(0, vcall_64_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 0x1f8, vcall_64_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_66_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_66_1);
        *(uint8_t*)((char*)(call_66_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_66_1) + 0xa) = *(__int128*)((char*)("ProgressiveAwardHeaderText") + 0xa);
        *(__int128*)(&local_a0) = *(__int128*)(&local_40);
        *(__int128*)(call_66_1) = *(__int128*)("ProgressiveAwardHeaderText");
        auto vcall_66_2 = arg0->vfunc_7(4, 1);
        auto vcall_66_3 = arg0->vfunc_10(0, vcall_66_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 528, vcall_66_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_68_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_68_1);
        *(uint8_t*)((char*)(call_68_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_68_1) + 0xf) = *(__int128*)((char*)("ProgressiveAwardDescriptionText") + 0xf);
        *(__int128*)(&local_a0) = *(__int128*)(&local_30);
        *(__int128*)(call_68_1) = *(__int128*)("ProgressiveAwardDescriptionText");
        auto vcall_68_2 = arg0->vfunc_7(4, 1);
        auto vcall_68_3 = arg0->vfunc_10(0, vcall_68_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 552, vcall_68_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_70_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_70_1);
        *(uint8_t*)((char*)(call_70_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_70_1) + 0xf) = *(__int128*)((char*)("ProgressiveAwardHeaderTextColor") + 0xf);
        *(__int128*)(&local_a0) = *(__int128*)(&local_30);
        *(__int128*)(call_70_1) = *(__int128*)("ProgressiveAwardHeaderTextColor");
        auto vcall_70_2 = arg0->vfunc_7(4, 1);
        auto vcall_70_3 = arg0->vfunc_10(0, vcall_70_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 576, vcall_70_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_72_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_72_1);
        *(uint8_t*)((char*)(call_72_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_72_1) + 0xe) = *(__int128*)((char*)("ProgressiveBigAwardFooterImage") + 0xe);
        *(__int128*)(&local_a0) = *(__int128*)(&local_10);
        *(__int128*)(call_72_1) = *(__int128*)("ProgressiveBigAwardFooterImage");
        auto vcall_72_2 = arg0->vfunc_7(4, 1);
        auto vcall_72_3 = arg0->vfunc_10(0, vcall_72_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 600, vcall_72_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_74_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_74_1) + 0xd) = *(__int128*)((char*)("ProgressiveBigAwardFooterText") + 0xd);
        *(__int128*)(&local_a0) = *(__int128*)(&local_20);
        *(__int128*)(call_74_1) = *(__int128*)("ProgressiveBigAwardFooterText");
        auto vcall_74_2 = arg0->vfunc_7(4, 1);
        auto vcall_74_3 = arg0->vfunc_10(0, vcall_74_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 624, vcall_74_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_76_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_76_1);
        *(uint8_t*)((char*)(call_76_1) + 0x28) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_76_1) + 0x20) = *(int64_t*)((char*)("ProgressiveBigAwardFooterDescriptionText") + 0x20);
        *(__int128*)(call_76_1) = *(__int128*)("ProgressiveBigAwardFooterDescriptionText");
        *(__int128*)((char*)(call_76_1) + 0x10) = *(__int128*)((char*)("ProgressiveBigAwardFooterDescriptionText") + 0x10);
        auto vcall_76_2 = arg0->vfunc_7(4, 1);
        auto vcall_76_3 = arg0->vfunc_10(0, vcall_76_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 648, vcall_76_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_78_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_78_1);
        *(__int128*)(&local_a0) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_78_1) + 0x22) = 0;
        *(uint16_t*)((char*)(call_78_1) + 0x20) = 29295;
        *(__int128*)(call_78_1) = *(__int128*)("ProgressiveBigAwardFooterTextColor");
        *(__int128*)((char*)(call_78_1) + 0x10) = *(__int128*)((char*)("ProgressiveBigAwardFooterTextColor") + 0x10);
        auto vcall_78_2 = arg0->vfunc_7(4, 1);
        auto vcall_78_3 = arg0->vfunc_10(0, vcall_78_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 672, vcall_78_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_80_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_80_1);
        *(uint8_t*)((char*)(call_80_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_80_1) + 0xb) = *(__int128*)((char*)("ProgressiveAwardFooterImage") + 0xb);
        *(__int128*)(&local_a0) = *(__int128*)(&local_50);
        *(__int128*)(call_80_1) = *(__int128*)("ProgressiveAwardFooterImage");
        auto vcall_80_2 = arg0->vfunc_7(4, 1);
        auto vcall_80_3 = arg0->vfunc_10(0, vcall_80_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 696, vcall_80_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_82_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_82_1);
        *(uint8_t*)((char*)(call_82_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_82_1) + 0xa) = *(__int128*)((char*)("ProgressiveAwardFooterText") + 0xa);
        *(__int128*)(&local_a0) = *(__int128*)(&local_40);
        *(__int128*)(call_82_1) = *(__int128*)("ProgressiveAwardFooterText");
        auto vcall_82_2 = arg0->vfunc_7(4, 1);
        auto vcall_82_3 = arg0->vfunc_10(0, vcall_82_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 720, vcall_82_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_84_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_84_1);
        *(uint8_t*)((char*)(call_84_1) + 0x25) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_84_1) + 0x1d) = *(int64_t*)((char*)("ProgressiveAwardFooterDescriptionText") + 0x1d);
        *(__int128*)(call_84_1) = *(__int128*)("ProgressiveAwardFooterDescriptionText");
        *(__int128*)((char*)(call_84_1) + 0x10) = *(__int128*)((char*)("ProgressiveAwardFooterDescriptionText") + 0x10);
        auto vcall_84_2 = arg0->vfunc_7(4, 1);
        auto vcall_84_3 = arg0->vfunc_10(0, vcall_84_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 744, vcall_84_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_86_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_86_1);
        *(uint8_t*)((char*)(call_86_1) + 0x1f) = 0;
        *(__int128*)((char*)(call_86_1) + 0xf) = *(__int128*)((char*)("ProgressiveAwardFooterTextColor") + 0xf);
        *(__int128*)(&local_a0) = *(__int128*)(&local_30);
        *(__int128*)(call_86_1) = *(__int128*)("ProgressiveAwardFooterTextColor");
        auto vcall_86_2 = arg0->vfunc_7(4, 1);
        auto vcall_86_3 = arg0->vfunc_10(0, vcall_86_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 0x300, vcall_86_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "BigPinataProgressImage";
        auto vcall_88_1 = arg0->vfunc_7(4, 1);
        auto vcall_88_2 = arg0->vfunc_10(0, vcall_88_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 792, vcall_88_2);
        sso_a0 = "PinataProgressImage";
        auto vcall_90_1 = arg0->vfunc_7(4, 1);
        auto vcall_90_2 = arg0->vfunc_10(0, vcall_90_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 816, vcall_90_2);
        auto call_92_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_92_1);
        *(uint8_t*)((char*)(call_92_1) + 0x17) = 0;
        *(__int128*)(&local_a0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_92_1) + 0xf) = *(int64_t*)((char*)("AwardsBannerHeaderImage") + 0xf);
        *(__int128*)(call_92_1) = *(__int128*)("AwardsBannerHeaderImage");
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_92_2 = arg0->vfunc_7(4, 1);
        auto vcall_92_3 = arg0->vfunc_10(0, vcall_92_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 840, vcall_92_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "AwardsBannerHeaderText";
        auto vcall_94_1 = arg0->vfunc_7(4, 1);
        auto vcall_94_2 = arg0->vfunc_10(0, vcall_94_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 864, vcall_94_2);
        auto call_96_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_96_1);
        *(uint8_t*)((char*)(call_96_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_96_1) + 0xb) = *(__int128*)((char*)("AwardsBannerDescriptionText") + 0xb);
        *(__int128*)(&local_a0) = *(__int128*)(&local_50);
        *(__int128*)(call_96_1) = *(__int128*)("AwardsBannerDescriptionText");
        auto vcall_96_2 = arg0->vfunc_7(4, 1);
        auto vcall_96_3 = arg0->vfunc_10(0, vcall_96_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 888, vcall_96_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_98_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_98_1);
        *(uint8_t*)((char*)(call_98_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_98_1) + 0xb) = *(__int128*)((char*)("AwardsBannerHeaderTextColor") + 0xb);
        *(__int128*)(&local_a0) = *(__int128*)(&local_50);
        *(__int128*)(call_98_1) = *(__int128*)("AwardsBannerHeaderTextColor");
        auto vcall_98_2 = arg0->vfunc_7(4, 1);
        auto vcall_98_3 = arg0->vfunc_10(0, vcall_98_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 912, vcall_98_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_100_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_100_1);
        *(uint8_t*)((char*)(call_100_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_100_1) + 0xf) = *(int64_t*)((char*)("AwardsBannerFooterImage") + 0xf);
        *(__int128*)(&local_a0) = *(__int128*)(&local_40);
        *(__int128*)(call_100_1) = *(__int128*)("AwardsBannerFooterImage");
        auto vcall_100_2 = arg0->vfunc_7(4, 1);
        auto vcall_100_3 = arg0->vfunc_10(0, vcall_100_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 936, vcall_100_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_a0 = "AwardsBannerFooterText";
        auto vcall_102_1 = arg0->vfunc_7(4, 1);
        auto vcall_102_2 = arg0->vfunc_10(0, vcall_102_1, 0);
        arg0->vfunc_13(arg1, &sso_a0, 0x3c0, vcall_102_2);
        auto call_104_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_104_1);
        *(uint8_t*)((char*)(call_104_1) + 0x21) = 0;
        *(uint8_t*)((char*)(call_104_1) + 0x20) = 116;
        *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_104_1) = *(__int128*)("AwardsBannerFooterDescriptionText");
        *(__int128*)((char*)(call_104_1) + 0x10) = *(__int128*)((char*)("AwardsBannerFooterDescriptionText") + 0x10);
        auto vcall_104_2 = arg0->vfunc_7(4, 1);
        auto vcall_104_3 = arg0->vfunc_10(0, vcall_104_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 984, vcall_104_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_106_1 = operator_new@plt(32);
        local_b0 = (int64_t)(call_106_1);
        *(uint8_t*)((char*)(call_106_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_106_1) + 0xb) = *(__int128*)((char*)("AwardsBannerFooterTextColor") + 0xb);
        *(__int128*)(&local_a0) = *(__int128*)(&local_50);
        *(__int128*)(call_106_1) = *(__int128*)("AwardsBannerFooterTextColor");
        auto vcall_106_2 = arg0->vfunc_7(4, 1);
        auto vcall_106_3 = arg0->vfunc_10(0, vcall_106_2, 0);
        arg0->vfunc_13(arg1, &local_a0, 0x3f0, vcall_106_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        sso_80 = "ZombieSwapList";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_108_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_108_1);
        *(__int128*)((char*)(call_108_1) + 0xd) = *(__int128*)((char*)("RtWeakPtr<ZombieSwapListData>") + 0xd);
        *(__int128*)(call_108_1) = *(__int128*)("RtWeakPtr<ZombieSwapListData>");
        *(__int128*)(&local_60) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_108_1) + 0x1d) = 0;
        sub_161b388(&local_60, /* sret_x8= */ &local_a0);
        auto call_108_3 = sub_161b22c(arg0, &local_a0);
        auto vcall_108_4 = arg0->vfunc_10(3, call_108_3, 0);
        x21 = (int64_t)(vcall_108_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto vcall_110_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_80, 1032, x21);
        x0 = (int64_t)(vcall_110_1);
        if (((local_60) & 1) != 0) {
            auto call_111_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_111_1);
        }
        return x0;
        // 0x132f230..0x1330f5c: 1867 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 184 basic blocks (49 unwind)
    }

    // helper @ 0x1331c48 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1331c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_HolidayEventBannerData;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1331c48..0x1331d1c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c4910) ---
    //   [0] 0x132e470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132e8dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1331000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1331470  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
