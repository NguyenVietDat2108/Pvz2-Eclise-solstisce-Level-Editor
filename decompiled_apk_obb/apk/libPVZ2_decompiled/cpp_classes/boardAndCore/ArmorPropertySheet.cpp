// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArmorPropertySheet | VTable: 0x2393a58 (14 virtual slots) | type_info 0x2393ad0 | sizeof: 0xf0 (240 bytes)
// C++ name: ArmorPropertySheet
// Inheritance (RTTI primary bases): ArmorPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root ArmorPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ArmorPropertySheet : public PropertySheetBase {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* ClassName; // +0x28 (ArmorPropertySheet :: std::string, default="Armor")
    char* ClassName_data; // +0x38 (ArmorPropertySheet::ClassName.__data_ :: char*)
    void* ArmorType; // +0x40 (ArmorPropertySheet :: std::string, default="Unknown")
    char* ArmorType_data; // +0x50 (ArmorPropertySheet::ArmorType.__data_ :: char*)
    float BaseHealth; // +0x58 (ArmorPropertySheet :: float, default=0)
    int32_t i32_5c; // +0x5c
    int64_t ArmorLayers; // +0x60 (ArmorPropertySheet :: std::vector<std::string>, default=[])
    int64_t ArmorLayers_end; // +0x68 (ArmorPropertySheet::ArmorLayers.__end_ :: int64_t)
    int64_t ArmorLayerHealth; // +0x78 (ArmorPropertySheet :: std::vector<float>, default=[])
    int64_t ArmorLayerHealth_end; // +0x80 (ArmorPropertySheet::ArmorLayerHealth.__end_ :: int64_t)
    int64_t ParticleLayerOverride; // +0x90 (ArmorPropertySheet :: std::vector<std::string>, default=[])
    int64_t ParticleLayerOverride_end; // +0x98 (ArmorPropertySheet::ParticleLayerOverride.__end_ :: int64_t)
    void* ImpactSoundEvent; // +0xa8 (ArmorPropertySheet :: std::string, default="")
    char* ImpactSoundEvent_data; // +0xb8 (ArmorPropertySheet::ImpactSoundEvent.__data_ :: char*)
    void* DropSoundEvent; // +0xc0 (ArmorPropertySheet :: std::string, default="")
    char* DropSoundEvent_data; // +0xd0 (ArmorPropertySheet::DropSoundEvent.__data_ :: char*)
    int64_t ArmorFlags; // +0xd8 (ArmorPropertySheet :: std::vector<ArmorTypeFlags>, default=[])
    int64_t ArmorFlags_end; // +0xe0 (ArmorPropertySheet::ArmorFlags.__end_ :: int64_t)

    // vtable[0] @ 0x739ef0 (104 bytes, 26 instructions)
    // strings: ["ArmorPropertySheet"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f308) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheet", call_1_2, &ArmorPropertySheet_construct_0x739f58);
            ArmorPropertySheet_registerClass_0x739f98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f308));
        }
        return x0;
        // 0x739ef0..0x739f58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x73a93c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x73a93c..0x73a944: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x73b5dc (412 bytes, 103 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArmorPropertySheet;
        x0 = (int64_t)(this->ArmorFlags);
        if (x0 != 0) {
            this->ArmorFlags_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->DropSoundEvent) & 1) == 0) {
            if (((this->ImpactSoundEvent) & 1) != 0) goto loc_73b684;
            loc_73b620: // loop header
            x20 = (int64_t)(this->ParticleLayerOverride);
            if (x20 != 0) goto loc_73b694;
            loc_73b628: // loop header
            x0 = (int64_t)(this->ArmorLayerHealth);
            if (x0 != 0) {
                loc_73b630: // loop header
                this->ArmorLayerHealth_end = x0;
                operator_delete@plt(x0);
            }
            loc_73b638: // loop header
            x20 = (int64_t)(this->ArmorLayers);
            if (x20 == 0) goto loc_73b6d4;
            x8 = (int64_t)(this->ArmorLayers_end);
            if (x8 == x20) goto loc_73b6c8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ArmorLayers);
            goto loc_73b6cc;
        }
        operator_delete@plt(this->DropSoundEvent_data);
        if (((this->ImpactSoundEvent) & 1) == 0) goto loc_73b620;
        loc_73b684:
        operator_delete@plt(this->ImpactSoundEvent_data);
        x20 = (int64_t)(this->ParticleLayerOverride);
        if (x20 == 0) goto loc_73b628;
        loc_73b694:
        x8 = (int64_t)(this->ParticleLayerOverride_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ParticleLayerOverride);
            goto loc_73b744;
        }
        x0 = (int64_t)(x20);
        loc_73b744:
        this->ParticleLayerOverride_end = x20;
        operator_delete@plt(x0);
        x0 = (int64_t)(this->ArmorLayerHealth);
        if (x0 != 0) goto loc_73b630;
        goto loc_73b638;
        loc_73b6c8:
        x0 = (int64_t)(x20);
        loc_73b6cc:
        this->ArmorLayers_end = x20;
        operator_delete@plt(x0);
        loc_73b6d4:
        if (((this->ArmorType) & 1) != 0) {
            operator_delete@plt(this->ArmorType_data);
        }
        if (((this->ClassName) & 1) != 0) {
            operator_delete@plt(this->ClassName_data);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_73b75c;
            }
            x0 = (int64_t)(x20);
            loc_73b75c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x73b5dc..0x73b778: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x73b778 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ArmorPropertySheet_vfunc_2_0x73b5dc(this);
        return operator_delete@plt(this);
        // 0x73b778..0x73b79c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x73b04c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto call_0_1 = GameObject_vfunc_6_0x8ae788(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
            x8 = (int64_t)(this->ArmorFlags);
            x11 = (int64_t)((this->ArmorFlags_end - this->ArmorFlags));
            if ((x8_end - x8) != 0) {
                x9 = 0;
                x10 = (int64_t)(this->i32_5c);
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    this->i32_5c = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2)))) | ((int32_t)x10))));
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (prev_x9_3 << 2)))) | ((int32_t)x10)));
                } while ((uint64_t)(x11) > (uint64_t)(x9));
            }
        }
        return (((int32_t)x0) & 1);
        // 0x73b04c..0x73b0b0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6de860 (788 bytes, 197 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6de860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x22 == 0) goto loc_6dea44;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_6dea2c;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6dea30;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3) * x9));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 24));
            } while (x24 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x24 == arg2) {
                loc_6deb44:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x25);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6deb64;
                    x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_6de9c8;
                        goto loc_6de9d8;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_21_1);
                    loc_6de9c8:
                    auto call_22_1 = memcpy@plt(x21, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_6de9d8:
                    *(uint8_t*)((char*)(x21) + x22) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x25 = (int64_t)((x25 + 24));
            } while (arg2 != x25);
            goto loc_6deb44;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_6deb44;
        loc_6dea2c:
        x0 = (int64_t)(x22);
        loc_6dea30:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_6dea44:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_37_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_37_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_37_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_37_1);
            x22 = (int64_t)(call_37_1);
            if (arg1 != arg2) {
                do {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x21);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6deb5c;
                        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                            x22 = (int64_t)((x22 + 0x1));
                            if (x23 != 0) goto loc_6deb18;
                            goto loc_6deb28;
                        }
                        auto call_44_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x22) + 0x8) = x23;
                        *(int64_t*)((char*)(x22) + 0x10) = call_44_1;
                        *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                        x22 = (int64_t)(call_44_1);
                        loc_6deb18:
                        auto call_45_1 = memcpy@plt(x22, x24, x23);
                        x0 = (int64_t)(call_45_1);
                        loc_6deb28:
                        *(uint8_t*)((char*)(x22) + x23) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while (arg2 != x21);
            }
            goto loc_6deb44;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6deb5c:
        throw_length_error_0x5ac64c(x22);
        loc_6deb64:
        throw_length_error_0x5ac64c(x21);
        // 0x6de860..0x6deb74: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // helper @ 0x739e88 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheet_getRtClass_0x739e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f308) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheet", call_1_2, &ArmorPropertySheet_construct_0x739f58);
            ArmorPropertySheet_registerClass_0x739f98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f308));
        }
        return x0;
        // 0x739e88..0x739ef0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x739f58 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto ArmorPropertySheet_construct_0x739f58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(240);
        sub_73a6a8();
        return call_0_1;
        // 0x739f58..0x739f98: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x739f98 (1808 bytes, 452 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheet_registerClass_0x739f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x63696c6c6174656d;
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
        std::string sso_18 = "damageable";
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
        sso_18 = "droppable";
        local_30 = 4;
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
        sso_18 = "passdamage";
        local_30 = 8;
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
        sso_18 = "absorboverflow";
        local_30 = 16;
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
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x79646f62;
        local_1d = 0;
        local_30 = 32;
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
        local_19 = 0x6d6c6568;
        local_1d = 0;
        local_30 = 64;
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
        sso_18 = "invincible";
        local_30 = 128;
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
        sso_18 = "visibleondestroy";
        local_30 = 0x100;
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
        auto call_38_1 = sub_1624024();
        if (call_38_1 != 0) {
            auto call_39_1 = sub_162413c();
            x0 = (int64_t)(call_39_1);
            if (x0 != 0) {
                sso_18 = "ArmorTypeFlags";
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
                goto loc_73a55c;
            }
            x0 = (int64_t)(x20);
            loc_73a55c:
            operator_delete@plt(x0);
        }
        auto call_51_1 = sub_1624024();
        x0 = (int64_t)(call_51_1);
        if (x0 != 0) {
            auto call_52_1 = sub_162413c();
            x0 = (int64_t)(call_52_1);
            if (x0 != 0) {
                sso_18 = "ArmorPropertySheet";
                auto vcall_53_1 = x0->vfunc_5(&sso_18, &ArmorPropertySheet_buildSymbols_0x73a944, 240, 0);
                x0 = (int64_t)(vcall_53_1);
            }
        }
        return x0;
        // 0x739f98..0x73a6a8: 452 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 84 basic blocks (12 unwind)
    }

    // helper @ 0x73a6a8 (660 bytes, 165 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73a6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)(arg0) = &vtable_ArmorPropertySheet;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        memset@plt((arg0 + 96), 0, 144);
        sub_5afa28((arg0 + 0x28), "Armor", 5);
        sub_5afa28((arg0 + 0x40), "Unknown", 7);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        sub_6de860((arg0 + 96), 0, 0);
        sub_73c498((arg0 + 120), 0, 0);
        sub_6de860((arg0 + 144), 0, 0);
        sub_5afa28((arg0 + 168), g_data_0x1c7dc30, 0);
        auto call_0_9 = sub_5afa28((arg0 + 192), g_data_0x1c7dc30, 0);
        return call_0_9;
        // 0x73a6a8..0x73a93c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // helper @ 0x73a944 (1800 bytes, 450 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto ArmorPropertySheet_buildSymbols_0x73a944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f308));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x308) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ArmorPropertySheet", call_1_2, &ArmorPropertySheet_construct_0x739f58);
            ArmorPropertySheet_registerClass_0x739f98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x308) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ArmorPropertySheet", call_3_2, &ArmorPropertySheet_construct_0x739f58);
            ArmorPropertySheet_registerClass_0x739f98();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "ClassName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_6_3);
        sso_40 = "ArmorType";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_8_2);
        sso_40 = "BaseHealth";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 88, vcall_10_1);
        sso_40 = "ArmorLayers";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 96, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ArmorLayerHealth";
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_40 = 32;
        local_30 = 0;
        std::string sso_20 = "std::vector<float>";
        auto call_16_1 = sub_5fd9c4(arg0, &sso_20);
        arg0->vfunc_13(arg1, &local_40, 120, call_16_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "ParticleLayerOverride";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(int64_t*)((char*)(call_20_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_20_1) = *(__int128*)(&local_0);
        auto call_20_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 144, call_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "ImpactSoundEvent";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 168, vcall_24_2);
        sso_40 = "DropSoundEvent";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 192, vcall_26_2);
        sso_40 = "ArmorFlags";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_28_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_28_1) + 0xb) = *(__int128*)((char*)("std::vector<ArmorTypeFlags>") + 0xb);
        *(__int128*)(call_28_1) = *(__int128*)("std::vector<ArmorTypeFlags>");
        *(uint8_t*)((char*)(call_28_1) + 0x1b) = 0;
        auto call_28_2 = sub_73c6ec(arg0, &local_20);
        auto vcall_28_3 = arg0->vfunc_13(arg1, &sso_40, 216, call_28_2);
        x0 = (int64_t)(vcall_28_3);
        if (((local_20) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x73a944..0x73b04c: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (9 unwind)
    }

    // helper @ 0x73c498 (596 bytes, 149 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73c498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_73c5ac;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_73c5b0;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_73c5b0;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            if (x27 == arg2) {
                loc_73c6d0:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 4) - x27));
            x10 = (int64_t)(((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2));
            x11 = (int64_t)((((uint64_t)(((arg2 + ((~x26) << 2)) - arg1)) >> 2) + 1));
            if ((uint64_t)((x10 + 1)) >= (uint64_t)(8)) goto loc_73c648;
            x10 = (int64_t)(x8);
            goto loc_73c6b0;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 2) << 2)));
        loc_73c6cc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_73c6d0;
        loc_73c5ac:
        x25 = 0x3fffffffffffffff;
        loc_73c5b0:
        auto call_16_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_16_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_16_1 + (x25 << 2));
        x0 = (int64_t)(call_16_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 4) - arg1));
            x10 = (int64_t)((((uint64_t)(((arg2 - 4) - arg1)) >> 2) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
            } else {
                x9 = (int64_t)((x0 + ((x10 & 0x7ffffffffffffff8) << 2)));
                x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x12 = (int64_t)((arg1 + 16));
                x13 = (int64_t)((x0 + 16));
                x14 = (int64_t)((x10 & 0x7ffffffffffffff8));
                x21 = (int64_t)((arg1 + ((x10 & 0x7ffffffffffffff8) << 2)));
                do {
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x12);
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 - 8));
                } while (x14 != 0);
                if (x10 == x11) goto loc_73c63c;
            }
            do {
                *(int32_t*)(x9) = ((int32_t)(*(int32_t*)(x21)));
                x9 = (int64_t)((x9 + 0x4));
                x21 = (int64_t)((x21 + 0x4));
            } while (arg2 != x21);
            loc_73c63c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffffc)));
            loc_73c6c8:
            x8 = (int64_t)((x8 + 4));
            goto loc_73c6cc;
        }
        goto loc_73c6d0;
        loc_73c648:
        if ((uint64_t)(x8) < (uint64_t)(((arg1 + ((x26 + x10) << 2)) + 4))) {
            bool cond_25 = ((uint64_t)(x24) < (uint64_t)(((x8 + (x10 << 2)) + 4)));
            x10 = (int64_t)(x8);
            if (cond_25) goto loc_73c6b0;
        }
        x10 = (int64_t)((x8 + ((x11 & 0x7ffffffffffffff8) << 2)));
        x12 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x13 = (int64_t)(((arg1 + (x26 << 2)) + 16));
        x14 = (int64_t)((x8 + 16));
        x15 = (int64_t)((x11 & 0x7ffffffffffffff8));
        x24 = (int64_t)((x24 + ((x11 & 0x7ffffffffffffff8) << 2)));
        do {
            *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
            *(__int128*)(x14) = *(__int128*)(x13);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 8));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_73c6b0: // loop header
            *(int32_t*)(x10) = ((int32_t)(*(int32_t*)(x24)));
            x10 = (int64_t)((x10 + 0x4));
            x24 = (int64_t)((x24 + 0x4));
            if (arg2 != x24) goto loc_73c6b0;
        }
        x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffffc)));
        goto loc_73c6c8;
        // 0x73c498..0x73c6ec: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x73c6ec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73c6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ArmorTypeFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x73c6ec..0x73c7c0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2393a58) ---
    //   [0] 0x739ef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x73a93c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x73b5dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x73b778  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x73b04c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
