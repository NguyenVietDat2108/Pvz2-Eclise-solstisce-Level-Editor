// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomRaidingPartyDesigner | VTable: 0x24b4910 (23 virtual slots) | type_info 0x24b49d0 | sizeof: 0x40 (64 bytes)
// C++ name: DangerRoomRaidingPartyDesigner
// Inheritance (RTTI primary bases): DangerRoomRaidingPartyDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomRaidingPartyDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    uint8_t BasePartyCount; // +0x28 (DangerRoomRaidingPartyDesigner :: unsigned char, default=0)
    float BasePartyCountPerLevel; // +0x2c (DangerRoomRaidingPartyDesigner :: float, default=0.5)
    uint8_t BasePartyZombiesCount; // +0x30 (DangerRoomRaidingPartyDesigner :: unsigned char, default=1)
    float BasePartyZombiesCountPerLevel; // +0x34 (DangerRoomRaidingPartyDesigner :: float, default=0.5)
    uint8_t MaxPartyZombies; // +0x38 (DangerRoomRaidingPartyDesigner :: unsigned char, default=10)
    uint8_t MaxPartyCount; // +0x39 (DangerRoomRaidingPartyDesigner :: unsigned char, default=8)
    uint8_t BasePartyStartWave; // +0x3a (DangerRoomRaidingPartyDesigner :: unsigned char, default=3)

    // vtable[0] @ 0x125cb3c (104 bytes, 26 instructions)
    // strings: ["DangerRoomRaidingPartyDesigner"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e320));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e320) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRaidingPartyDesigner", call_1_2, &DangerRoomRaidingPartyDesigner_construct_0x125cba4);
            DangerRoomRaidingPartyDesigner_registerClass_0x125cc24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e320));
        }
        return x0;
        // 0x125cb3c..0x125cba4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x125cd04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x125cd04..0x125cd0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x125dd08 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_125dd6c;
            }
            x0 = (int64_t)(x20);
            loc_125dd6c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x125dd08..0x125dd90: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x125d1c4 (660 bytes, 165 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x125d20c
        auto v0_1 = ((((int32_t)(((int32_t)((this->BasePartyCountPerLevel * s0))))) < ((int32_t)(this->MaxPartyCount))) ? ((int32_t)(((int32_t)((this->BasePartyCountPerLevel * s0))))) : ((int32_t)(this->MaxPartyCount)));
        auto v0_2 = ((((int32_t)(v0_1)) > ((int32_t)(this->BasePartyCount))) ? ((int32_t)(v0_1)) : ((int32_t)(this->BasePartyCount)));
        auto call_0_3 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)((1 - ((int32_t)(this->BasePartyCount))))) + ((int32_t)(v0_2))), (this->BasePartyCountPerLevel * s0), this->BasePartyCountPerLevel);
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(this);
        x24 = (int64_t)(this->BasePartyCount);
        if (((int32_t)((((int32_t)(((int32_t)(x0)))) + ((int32_t)(x22->BasePartyCount))))) >= 1) {
            local_20 = (int64_t)(((int32_t)(this->BasePartyZombiesCount)));
            local_8 = 0;
            local_10 = 0;
            s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0x125d264
            auto v1_1 = ((((int32_t)(((int32_t)((this->BasePartyZombiesCountPerLevel * s1))))) < ((int32_t)(this->MaxPartyZombies))) ? ((int32_t)(((int32_t)((this->BasePartyZombiesCountPerLevel * s1))))) : ((int32_t)(this->MaxPartyZombies)));
            auto v1_2 = ((((int32_t)(v1_1)) > ((int32_t)(this->BasePartyZombiesCount))) ? ((int32_t)(v1_1)) : ((int32_t)(this->BasePartyZombiesCount)));
            local_18 = 0;
            local_0 = (int64_t)(((int32_t)((this->BasePartyStartWave - 1))));
            auto v1_3 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x30) - *(int64_t*)((char*)(arg2) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            x10 = (int64_t)((this->BasePartyStartWave - 1));
            x22 = 0xaaaaaaaaaaaaaaab;
            if ((uint64_t)(v1_3) > (uint64_t)(x10)) {
                x11 = 0;
                if (0 == 0) {
                } else {
                    loc_125d2d4:
                    *(int32_t*)(x11) = ((int32_t)x10);
                    local_10 = (int64_t)((x11 + 0x4));
                    goto loc_125d2f0;
                }
                loc_125d2e0:
                sub_5ff174(&local_8, sp);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                loc_125d2f0:
                local_0 = (int64_t)(((int32_t)((local_0 + 1))));
                x10 = (int64_t)((local_0 + 1));
                if ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x22)) > (uint64_t)(x10)) goto loc_125d2c8;
            }
            x9 = (int64_t)(local_10);
            x22 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x24)))) + 1));
            x24 = 24;
            loc_125d320: // loop header
            x0 = (int64_t)(local_8);
            if (x0 != x9) {
                auto call_10_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((x9 - x0)) >> 2));
                sub_125d458(&local_20, *(int64_t*)((char*)(arg1) + 0x8), /* sret_x8= */ sp);
                auto v10_3 = (*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)((char*)(local_8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_10_1)))))) << 2)) * x24));
                x0 = (int64_t)(*(int64_t*)((v10_3 + 0x8)));
                x21 = (int64_t)(((int32_t)(call_10_1)));
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x26 = (int64_t)((v10_3 + 0x8));
                x27 = (int64_t)(*(int32_t*)((char*)(local_8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_10_1)))))) << 2)));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x26) + 0x8))) {
                    sub_14d90ec(x0, sp);
                    *(int64_t*)(x26) = (*(int64_t*)(x26) + 8);
                } else {
                    sub_8db024((x25 + (x27 * x24)), sp);
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                int64_t prev_x21_13 = x21;
                x21 = (int64_t)((local_8 + (((int32_t)(x21)) << 2)));
                x25 = (int64_t)(((int64_t)((local_10 - ((local_8 + (((int32_t)(prev_x21_13)) << 2)) + 4))) >> 2));
                if ((local_10 - (x21 + 4)) != 0) {
                    memmove@plt(x21);
                }
                local_10 = (int64_t)((x21 + (x25 << 2)));
                x9 = (int64_t)((x21 + (x25 << 2)));
                x22 = (int64_t)((((int32_t)x22) - 1));
                if (((int32_t)(x22)) > 1) goto loc_125d320;
                x0 = (int64_t)(local_8);
            }
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_125d2c8: // loop header
        x11 = (int64_t)(local_10);
        if (x11 == local_18) goto loc_125d2e0;
        goto loc_125d2d4;
        // 0x125d1c4..0x125d458: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x125cad4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto DangerRoomRaidingPartyDesigner_getRtClass_0x125cad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e320));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e320) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRaidingPartyDesigner", call_1_2, &DangerRoomRaidingPartyDesigner_construct_0x125cba4);
            DangerRoomRaidingPartyDesigner_registerClass_0x125cc24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e320));
        }
        return x0;
        // 0x125cad4..0x125cb3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x125cba4 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto DangerRoomRaidingPartyDesigner_construct_0x125cba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(uint8_t*)((char*)(call_0_1) + 0x30) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x2c) = 0x3f000000;
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0x3f000000;
        *(uint16_t*)((char*)(call_0_1) + 0x38) = 2058;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomRaidingPartyDesigner;
        *(uint8_t*)((char*)(call_0_1) + 0x3a) = 3;
        return call_0_1;
        // 0x125cba4..0x125cc24: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x125cc24 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto DangerRoomRaidingPartyDesigner_registerClass_0x125cc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("DangerRoomRaidingPartyDesigner") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomRaidingPartyDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomRaidingPartyDesigner_buildSymbols_0x125cd0c, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x125cc24..0x125cd04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x125cd0c (1208 bytes, 302 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto DangerRoomRaidingPartyDesigner_buildSymbols_0x125cd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e320));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x320) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomRaidingPartyDesigner", call_1_2, &DangerRoomRaidingPartyDesigner_construct_0x125cba4);
            DangerRoomRaidingPartyDesigner_registerClass_0x125cc24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x320));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x320));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x320) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomRaidingPartyDesigner", call_3_2, &DangerRoomRaidingPartyDesigner_construct_0x125cba4);
            DangerRoomRaidingPartyDesigner_registerClass_0x125cc24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x320));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "BasePartyCount";
        auto vcall_6_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 40, vcall_6_2);
        sso_0 = "BasePartyCountPerLevel";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 44, vcall_8_1);
        sso_0 = "BasePartyZombiesCount";
        auto vcall_10_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 48, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("BasePartyZombiesCountPerLevel") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("BasePartyZombiesCountPerLevel");
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 52, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "MaxPartyZombies";
        auto vcall_14_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 56, vcall_14_1);
        sso_0 = "MaxPartyCount";
        auto vcall_16_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 57, vcall_16_1);
        sso_0 = "BasePartyStartWave";
        auto vcall_18_1 = arg0->vfunc_7(7, 1);
        auto vcall_18_2 = arg0->vfunc_13(arg1, sp, 58, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0x125cd0c..0x125d1c4: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x125d458 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125d458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RaidingPartyZombieSpawnerProps_getRtClass_0x11df8bc(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 79, 1);
        auto call_0_3 = sub_1557fc0(arg1, 4);
        *(int32_t*)((char*)(call_0_2) + 0x5c) = ((int32_t)((((int32_t)(call_0_3)) + 2)));
        *(int32_t*)((char*)(call_0_2) + 0x60) = 0x40000000;
        auto call_0_4 = sub_1557fec(arg1, *(int32_t*)(arg0), *(int32_t*)((char*)(arg0) + 0x4));
        *(int32_t*)((char*)(call_0_2) + 0x58) = ((int32_t)(call_0_4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x125d458..0x125d548: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24b4910) ---
    //   [0] 0x125cb3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x125cd04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x125dd08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x125d1c4  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
