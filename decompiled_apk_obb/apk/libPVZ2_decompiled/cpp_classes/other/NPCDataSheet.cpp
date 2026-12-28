// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NPCDataSheet | VTable: 0x24a7bc8 (14 virtual slots) | type_info 0x24a7c40 | sizeof: 0x1f0 (496 bytes)
// C++ name: NPCDataSheet
// Inheritance (RTTI primary bases): NPCDataSheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NPCDataSheet : public PropertySheetBase {
public:
    // Member Fields (44 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* PopAnim; // +0x28 (NPCDataSheet :: std::string, default="")
    char* PopAnim_data; // +0x38 (NPCDataSheet::PopAnim.__data_ :: char*)
    void* StaticImage; // +0x40 (NPCDataSheet :: std::string, default="")
    char* StaticImage_data; // +0x50 (NPCDataSheet::StaticImage.__data_ :: char*)
    int32_t DialogStyle; // +0x58 (NPCDataSheet :: NPCTextType, default="SpeechBubble")
    int32_t FontType; // +0x5c (NPCDataSheet :: NPCFontType, default="Brianne")
    void* SoundBankPrefix; // +0x60 (NPCDataSheet :: std::string, default="")
    char* SoundBankPrefix_data; // +0x70 (NPCDataSheet::SoundBankPrefix.__data_ :: char*)
    void* Name; // +0x78 (NPCDataSheet :: std::string, default="")
    char* Name_data; // +0x88 (NPCDataSheet::Name.__data_ :: char*)
    int64_t ArtCornerPosition; // +0x90 (NPCDataSheet :: Point, default={"mX":0,"mY":0})
    bool ArtIsMirrored; // +0x98 (NPCDataSheet :: bool, default=false)
    bool FlipHorizontally; // +0x99 (NPCDataSheet :: bool, default=false)
    int64_t LoadResourceGroups; // +0xa0 (NPCDataSheet :: std::vector<std::string>, default=[])
    int64_t LoadResourceGroups_end; // +0xa8 (NPCDataSheet::LoadResourceGroups.__end_ :: int64_t)
    void* EnterAudioEvent; // +0xb8 (NPCDataSheet :: std::string, default="")
    char* EnterAudioEvent_data; // +0xc8 (NPCDataSheet::EnterAudioEvent.__data_ :: char*)
    void* ExitAudioEvent; // +0xd0 (NPCDataSheet :: std::string, default="")
    char* ExitAudioEvent_data; // +0xe0 (NPCDataSheet::ExitAudioEvent.__data_ :: char*)
    void* IdleAnim; // +0xe8 (NPCDataSheet :: std::string, default="anim_idle")
    char* IdleAnim_data; // +0xf8 (NPCDataSheet::IdleAnim.__data_ :: char*)
    void* IdleWithItemAnim; // +0x100 (NPCDataSheet :: std::string, default="anim_%s_enter")
    char* IdleWithItemAnim_data; // +0x110 (NPCDataSheet::IdleWithItemAnim.__data_ :: char*)
    void* EatWithItemAnim; // +0x118 (NPCDataSheet :: std::string, default="anim_%s_eat")
    char* EatWithItemAnim_data; // +0x128 (NPCDataSheet::EatWithItemAnim.__data_ :: char*)
    void* TalkWithItemAnim; // +0x130 (NPCDataSheet :: std::string, default="anim_%s_talk")
    char* TalkWithItemAnim_data; // +0x140 (NPCDataSheet::TalkWithItemAnim.__data_ :: char*)
    void* TalkCrazyAnim; // +0x148 (NPCDataSheet :: std::string, default="anim_crazyblahblah")
    char* TalkCrazyAnim_data; // +0x158 (NPCDataSheet::TalkCrazyAnim.__data_ :: char*)
    void* TalkShortAnim; // +0x160 (NPCDataSheet :: std::string, default="anim_smalltalk")
    char* TalkShortAnim_data; // +0x170 (NPCDataSheet::TalkShortAnim.__data_ :: char*)
    void* TalkMediumAnim; // +0x178 (NPCDataSheet :: std::string, default="anim_mediumtalk")
    char* TalkMediumAnim_data; // +0x188 (NPCDataSheet::TalkMediumAnim.__data_ :: char*)
    void* TalkLongAnim; // +0x190 (NPCDataSheet :: std::string, default="anim_blahblah")
    char* TalkLongAnim_data; // +0x1a0 (NPCDataSheet::TalkLongAnim.__data_ :: char*)
    void* EnterAnim; // +0x1a8 (NPCDataSheet :: std::string, default="anim_enter")
    char* EnterAnim_data; // +0x1b8 (NPCDataSheet::EnterAnim.__data_ :: char*)
    void* EnterWithItemAnim; // +0x1c0 (NPCDataSheet :: std::string, default="anim_%s_enter")
    char* EnterWithItemAnim_data; // +0x1d0 (NPCDataSheet::EnterWithItemAnim.__data_ :: char*)
    void* LeaveAnim; // +0x1d8 (NPCDataSheet :: std::string, default="anim_leave")
    char* LeaveAnim_data; // +0x1e8 (NPCDataSheet::LeaveAnim.__data_ :: char*)

    // vtable[0] @ 0x11f6c40 (104 bytes, 26 instructions)
    // strings: ["NPCDataSheet"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc30) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NPCDataSheet", call_1_2, &NPCDataSheet_construct_0x11f6ca8);
            NPCDataSheet_registerClass_0x11f6ce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        }
        return x0;
        // 0x11f6c40..0x11f6ca8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f7734 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f7734..0x11f773c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11fe86c (628 bytes, 157 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NPCDataSheet;
        if (((this->LeaveAnim) & 1) == 0) {
            if (((this->EnterWithItemAnim) & 1) != 0) goto loc_11fe984;
            loc_11fe8a0: // loop header
            if (((this->EnterAnim) & 1) != 0) goto loc_11fe994;
            loc_11fe8a8: // loop header
            if (((this->TalkLongAnim) & 1) != 0) goto loc_11fe9a4;
            loc_11fe8b0: // loop header
            if (((this->TalkMediumAnim) & 1) != 0) goto loc_11fe9b4;
            loc_11fe8b8: // loop header
            if (((this->TalkShortAnim) & 1) != 0) goto loc_11fe9c4;
            loc_11fe8c0: // loop header
            if (((this->TalkCrazyAnim) & 1) != 0) goto loc_11fe9d4;
            loc_11fe8c8: // loop header
            if (((this->TalkWithItemAnim) & 1) != 0) goto loc_11fe9e4;
            loc_11fe8d0: // loop header
            if (((this->EatWithItemAnim) & 1) != 0) goto loc_11fe9f4;
            loc_11fe8d8: // loop header
            if (((this->IdleWithItemAnim) & 1) != 0) goto loc_11fea04;
            loc_11fe8e0: // loop header
            if (((this->IdleAnim) & 1) != 0) goto loc_11fea14;
            loc_11fe8e8: // loop header
            if (((this->ExitAudioEvent) & 1) != 0) goto loc_11fea24;
            loc_11fe8f0: // loop header
            if (((this->EnterAudioEvent) & 1) != 0) goto loc_11fea34;
            loc_11fe8f8: // loop header
            x20 = (int64_t)(this->LoadResourceGroups);
            if (x20 != 0) goto loc_11fea44;
            loc_11fe900: // loop header
            if (((this->Name) & 1) != 0) goto loc_11feaac;
            loc_11fe908: // loop header
            if (((this->SoundBankPrefix) & 1) != 0) goto loc_11feabc;
            loc_11fe910: // loop header
            if (((this->StaticImage) & 1) != 0) goto loc_11feacc;
            loc_11fe918: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_11fe920: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_11fe928: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_11fea84;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_11fea78;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_11fea7c;
        }
        operator_delete@plt(this->LeaveAnim_data);
        if (((this->EnterWithItemAnim) & 1) == 0) goto loc_11fe8a0;
        loc_11fe984:
        operator_delete@plt(this->EnterWithItemAnim_data);
        if (((this->EnterAnim) & 1) == 0) goto loc_11fe8a8;
        loc_11fe994:
        operator_delete@plt(this->EnterAnim_data);
        if (((this->TalkLongAnim) & 1) == 0) goto loc_11fe8b0;
        loc_11fe9a4:
        operator_delete@plt(this->TalkLongAnim_data);
        if (((this->TalkMediumAnim) & 1) == 0) goto loc_11fe8b8;
        loc_11fe9b4:
        operator_delete@plt(this->TalkMediumAnim_data);
        if (((this->TalkShortAnim) & 1) == 0) goto loc_11fe8c0;
        loc_11fe9c4:
        operator_delete@plt(this->TalkShortAnim_data);
        if (((this->TalkCrazyAnim) & 1) == 0) goto loc_11fe8c8;
        loc_11fe9d4:
        operator_delete@plt(this->TalkCrazyAnim_data);
        if (((this->TalkWithItemAnim) & 1) == 0) goto loc_11fe8d0;
        loc_11fe9e4:
        operator_delete@plt(this->TalkWithItemAnim_data);
        if (((this->EatWithItemAnim) & 1) == 0) goto loc_11fe8d8;
        loc_11fe9f4:
        operator_delete@plt(this->EatWithItemAnim_data);
        if (((this->IdleWithItemAnim) & 1) == 0) goto loc_11fe8e0;
        loc_11fea04:
        operator_delete@plt(this->IdleWithItemAnim_data);
        if (((this->IdleAnim) & 1) == 0) goto loc_11fe8e8;
        loc_11fea14:
        operator_delete@plt(this->IdleAnim_data);
        if (((this->ExitAudioEvent) & 1) == 0) goto loc_11fe8f0;
        loc_11fea24:
        operator_delete@plt(this->ExitAudioEvent_data);
        if (((this->EnterAudioEvent) & 1) == 0) goto loc_11fe8f8;
        loc_11fea34:
        operator_delete@plt(this->EnterAudioEvent_data);
        x20 = (int64_t)(this->LoadResourceGroups);
        if (x20 == 0) goto loc_11fe900;
        loc_11fea44:
        x8 = (int64_t)(this->LoadResourceGroups_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->LoadResourceGroups);
            goto loc_11fea9c;
        }
        x0 = (int64_t)(x20);
        loc_11fea9c:
        this->LoadResourceGroups_end = x20;
        operator_delete@plt(x0);
        if (((this->Name) & 1) == 0) goto loc_11fe908;
        loc_11feaac:
        operator_delete@plt(this->Name_data);
        if (((this->SoundBankPrefix) & 1) == 0) goto loc_11fe910;
        loc_11feabc:
        operator_delete@plt(this->SoundBankPrefix_data);
        if (((this->StaticImage) & 1) == 0) goto loc_11fe918;
        loc_11feacc:
        operator_delete@plt(this->StaticImage_data);
        if (((this->PopAnim) & 1) != 0) goto loc_11fe920;
        goto loc_11fe928;
        loc_11fea78:
        x0 = (int64_t)(x20);
        loc_11fea7c:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_11fea84:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11fe86c..0x11feae0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11feae0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NPCDataSheet_vfunc_2_0x11fe86c(this);
        return operator_delete@plt(this);
        // 0x11feae0..0x11feb04: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11f85e4 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->LoadResourceGroups);
        x24 = (int64_t)(this->LoadResourceGroups_end);
        if (x0->LoadResourceGroups != x0->LoadResourceGroups_end) {
            x21 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x21, &local_8, sp, x19);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x19, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_5_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_5_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x24 != x19);
        }
        return x0;
        // 0x11f85e4..0x11f86c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11f6bd8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto NPCDataSheet_getRtClass_0x11f6bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc30) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NPCDataSheet", call_1_2, &NPCDataSheet_construct_0x11f6ca8);
            NPCDataSheet_registerClass_0x11f6ce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        }
        return x0;
        // 0x11f6bd8..0x11f6c40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f6ca8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto NPCDataSheet_construct_0x11f6ca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_11f72b0();
        return call_0_1;
        // 0x11f6ca8..0x11f6ce8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11f6ce8 (1480 bytes, 370 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto NPCDataSheet_registerClass_0x11f6ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 24;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_18 = "SpeechBubble";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x6e6e6142;
        local_30 = 1;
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
        sso_18 = "TopBanner";
        local_30 = 2;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "NPCTextType";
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
                goto loc_11f6f10;
            }
            x0 = (int64_t)(x20);
            loc_11f6f10:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x656e6e61697242;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6f636950;
        local_1d = 0;
        local_30 = 1;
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
        sso_18 = "AshleyScript";
        local_30 = 2;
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
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x0 = (int64_t)(call_34_1);
            if (x0 != 0) {
                sso_18 = "NPCFontType";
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
                goto loc_11f7114;
            }
            x0 = (int64_t)(x20);
            loc_11f7114:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        x0 = (int64_t)(call_46_1);
        if (x0 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_18 = "NPCDataSheet";
                auto vcall_48_1 = x0->vfunc_5(&sso_18, &NPCDataSheet_buildSymbols_0x11f773c, 0x1f0, 0);
                x0 = (int64_t)(vcall_48_1);
            }
        }
        return x0;
        // 0x11f6ce8..0x11f72b0: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 86 basic blocks (9 unwind)
    }

    // helper @ 0x11f72b0 (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f72b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        local_48 = (int64_t)((arg0 + 184));
        local_40 = (int64_t)((arg0 + 208));
        local_38 = (int64_t)((arg0 + 232));
        local_30 = (int64_t)((arg0 + 256));
        local_28 = (int64_t)((arg0 + 280));
        local_20 = (int64_t)((arg0 + 304));
        local_18 = (int64_t)((arg0 + 328));
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_10 = (int64_t)((arg0 + 352));
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)(arg0) = &vtable_NPCDataSheet;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        memset@plt((arg0 + 160), 0, 336);
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        x24 = (int64_t)((arg0 + 376));
        x25 = (int64_t)((arg0 + 400));
        x26 = (int64_t)((arg0 + 424));
        x27 = (int64_t)((arg0 + 448));
        x28 = (int64_t)((arg0 + 472));
        if (x8 != x22) {
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xa8) = x22;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(uint16_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        sub_5afa28(local_48, g_data_0x1c7dc30, 0);
        sub_5afa28(local_40, g_data_0x1c7dc30, 0);
        sub_5afa28(local_38, "anim_idle", 9);
        sub_5afa28(local_30, "anim_%s_enter", 13);
        sub_5afa28(local_28, "anim_%s_eat", 11);
        sub_5afa28(local_20, "anim_%s_talk", 12);
        sub_5afa28(local_18, "anim_crazyblahblah", 18);
        sub_5afa28(local_10, "anim_smalltalk", 14);
        sub_5afa28(x24, "anim_mediumtalk", 15);
        sub_5afa28(x25, "anim_blahblah", 13);
        sub_5afa28(x26, "anim_enter", 10);
        sub_5afa28(x27, "anim_%s_enter", 13);
        auto call_5_13 = sub_5afa28(x28, "anim_leave", 10);
        return call_5_13;
        // 0x11f72b0..0x11f7734: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 61 basic blocks (3 unwind)
    }

    // helper @ 0x11f773c (3752 bytes, 938 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto NPCDataSheet_buildSymbols_0x11f773c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc30) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("NPCDataSheet", call_1_2, &NPCDataSheet_construct_0x11f6ca8);
            NPCDataSheet_registerClass_0x11f6ce8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc30) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("NPCDataSheet", call_3_2, &NPCDataSheet_construct_0x11f6ca8);
            NPCDataSheet_registerClass_0x11f6ce8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc30));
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
        local_20 = 14;
        local_21 = 0x6d696e41706f50;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "StaticImage";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_8_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "DialogStyle";
        std::string sso_0 = "NPCTextType";
        auto call_10_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 88, call_10_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_30 = 0;
        local_21 = 0x65707954746e6f46;
        local_10 = 0;
        local_29 = 0;
        sso_0 = "NPCFontType";
        auto call_14_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 92, call_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "SoundBankPrefix";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_18_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x656d614e;
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &local_20, 120, vcall_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_30 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_10 = 0;
        sso_20 = "ArtCornerPosition";
        auto call_22_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 144, call_22_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ArtIsMirrored";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_26_1);
        sso_20 = "FlipHorizontally";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 153, vcall_28_1);
        sso_20 = "LoadResourceGroups";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_30_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_30_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        auto call_30_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 160, call_30_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_29 = 0;
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        arg0->vfunc_13(arg1, &local_20, 232, vcall_34_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "EnterAudioEvent";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_36_2);
        sso_20 = "ExitAudioEvent";
        auto vcall_38_1 = arg0->vfunc_7(4, 1);
        auto vcall_38_2 = arg0->vfunc_10(0, vcall_38_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_38_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_29 = 0;
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &local_20, 232, vcall_40_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IdleWithItemAnim";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x100, vcall_42_2);
        sso_20 = "EatWithItemAnim";
        auto vcall_44_1 = arg0->vfunc_7(4, 1);
        auto vcall_44_2 = arg0->vfunc_10(0, vcall_44_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_44_2);
        sso_20 = "TalkWithItemAnim";
        auto vcall_46_1 = arg0->vfunc_7(4, 1);
        auto vcall_46_2 = arg0->vfunc_10(0, vcall_46_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 304, vcall_46_2);
        sso_20 = "TalkCrazyAnim";
        auto vcall_48_1 = arg0->vfunc_7(4, 1);
        auto vcall_48_2 = arg0->vfunc_10(0, vcall_48_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 328, vcall_48_2);
        sso_20 = "TalkShortAnim";
        auto vcall_50_1 = arg0->vfunc_7(4, 1);
        auto vcall_50_2 = arg0->vfunc_10(0, vcall_50_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 352, vcall_50_2);
        sso_20 = "TalkMediumAnim";
        auto vcall_52_1 = arg0->vfunc_7(4, 1);
        auto vcall_52_2 = arg0->vfunc_10(0, vcall_52_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_52_2);
        sso_20 = "TalkLongAnim";
        auto vcall_54_1 = arg0->vfunc_7(4, 1);
        auto vcall_54_2 = arg0->vfunc_10(0, vcall_54_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 400, vcall_54_2);
        sso_20 = "EnterAnim";
        auto vcall_56_1 = arg0->vfunc_7(4, 1);
        auto vcall_56_2 = arg0->vfunc_10(0, vcall_56_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 424, vcall_56_2);
        sso_20 = "EnterWithItemAnim";
        auto vcall_58_1 = arg0->vfunc_7(4, 1);
        auto vcall_58_2 = arg0->vfunc_10(0, vcall_58_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x1c0, vcall_58_2);
        sso_20 = "LeaveAnim";
        auto vcall_60_1 = arg0->vfunc_7(4, 1);
        auto vcall_60_2 = arg0->vfunc_10(0, vcall_60_1, 0);
        auto vcall_60_3 = arg0->vfunc_13(arg1, &sso_20, 472, vcall_60_2);
        x0 = (int64_t)(vcall_60_3);
        return x0;
        // 0x11f773c..0x11f85e4: 938 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 95 basic blocks (23 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24a7bc8) ---
    //   [0] 0x11f6c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f7734  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11fe86c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11feae0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11f85e4  own implementation (rendered above); introduced by PropertySheetBase
};
