// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomSpiderRainDesigner | VTable: 0x2490eb0 (24 virtual slots) | type_info 0x2490f70 | sizeof: 0x48 (72 bytes)
// C++ name: DangerRoomSpiderRainDesigner
// Inheritance (RTTI primary bases): DangerRoomSpiderRainDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomSpiderRainDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t BaseSpiderRainCount; // +0x28 (DangerRoomSpiderRainDesigner :: long)
    int32_t MaxSpiderRainCount; // +0x2c (DangerRoomSpiderRainDesigner :: long)
    float BaseSpiderRainCountPerLevel; // +0x30 (DangerRoomSpiderRainDesigner :: float)
    int32_t BaseSpiderRainZombieCount; // +0x34 (DangerRoomSpiderRainDesigner :: long)
    int32_t MaxSpiderRainZombies; // +0x38 (DangerRoomSpiderRainDesigner :: long)
    float BaseSpiderRainZombiesCountPerLevel; // +0x3c (DangerRoomSpiderRainDesigner :: float)
    int32_t BaseSpiderRainStartWave; // +0x40 (DangerRoomSpiderRainDesigner :: long)

    // vtable[0] @ 0x10b92d8 (104 bytes, 26 instructions)
    // strings: ["DangerRoomSpiderRainDesigner"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4a0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomSpiderRainDesigner", call_1_2, &DangerRoomSpiderRainDesigner_construct_0x10b9340);
            DangerRoomSpiderRainDesigner_registerClass_0x10b9398();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a0));
        }
        return x0;
        // 0x10b92d8..0x10b9340: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b9478 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b9478..0x10b9480: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10bc44c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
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
                goto loc_10bc4b0;
            }
            x0 = (int64_t)(x20);
            loc_10bc4b0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10bc44c..0x10bc4d4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10b9960 (748 bytes, 187 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x10b99a8
        auto v0_1 = ((((int32_t)(this->MaxSpiderRainCount)) > ((int32_t)(((int32_t)((this->BaseSpiderRainCountPerLevel * s0)))))) ? ((int32_t)(((int32_t)((this->BaseSpiderRainCountPerLevel * s0))))) : ((int32_t)(this->MaxSpiderRainCount)));
        auto v0_2 = ((((int32_t)(this->BaseSpiderRainCount)) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(this->BaseSpiderRainCount)));
        auto call_0_3 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), this->BaseSpiderRainCount, v0_2, (this->BaseSpiderRainCountPerLevel * s0), this->BaseSpiderRainCountPerLevel);
        x0 = (int64_t)(call_0_3);
        x24 = (int64_t)(((int32_t)(call_0_3)));
        x26 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_18 = (int64_t)(((int32_t)((this->BaseSpiderRainStartWave - 1))));
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(((int32_t)(this->BaseSpiderRainZombiesCountPerLevel))))))) < ((int32_t)(this->MaxSpiderRainZombies))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(((int32_t)(this->BaseSpiderRainZombiesCountPerLevel))))))) : ((int32_t)(this->MaxSpiderRainZombies)));
            auto v1_2 = ((((int32_t)(this->BaseSpiderRainZombieCount)) < ((int32_t)(v1_1))) ? ((int32_t)(v1_1)) : ((int32_t)(this->BaseSpiderRainZombieCount)));
            auto v1_3 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x30) - *(int64_t*)((char*)(arg2) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
            x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
            x10 = (int64_t)((this->BaseSpiderRainStartWave - 1));
            x22 = (int64_t)(this->BaseSpiderRainZombieCount);
            x23 = (int64_t)(v1_2);
            x25 = 0xaaaaaaaaaaaaaaab;
            if ((uint64_t)(v1_3) > (uint64_t)(x10)) {
                x11 = 0;
                if (0 == 0) {
                } else {
                    loc_10b9a4c:
                    *(int32_t*)(x11) = ((int32_t)x10);
                    local_28 = (int64_t)((x11 + 0x4));
                    goto loc_10b9a68;
                }
                loc_10b9a58:
                sub_5ff174(&local_20, &local_18);
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                loc_10b9a68:
                local_18 = (int64_t)(((int32_t)((local_18 + 1))));
                x10 = (int64_t)((local_18 + 1));
                if ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(x10)) goto loc_10b9a40;
            }
            x9 = (int64_t)(local_28);
            x27 = (int64_t)((((int32_t)x24) + 1));
            loc_10b9a94: // loop header
            x0 = (int64_t)(local_20);
            if (x0 != x9) {
                auto call_10_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((x9 - x0)) >> 2));
                auto vcall_10_2 = this->vfunc_23() /* DangerRoomSpiderRainDesigner::vfunc_23 */;
                auto call_10_3 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), 4);
                *(int32_t*)((char*)(vcall_10_2) + 0x58) = ((int32_t)((((int32_t)(call_10_3)) + 2)));
                auto call_10_4 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), ((int32_t)x22), ((int32_t)x23));
                *(int32_t*)((char*)(vcall_10_2) + 0x5c) = ((int32_t)(call_10_4));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (vcall_10_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
                auto v10_9 = (*(int64_t*)((char*)(arg2) + 0x28) + (*(int32_t*)((char*)(local_20) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_10_1)))))) << 2)) * 24));
                x0 = (int64_t)(*(int64_t*)((v10_9 + 0x8)));
                x9 = 24;
                x24 = (int64_t)(((int32_t)(call_10_1)));
                x25 = (int64_t)((v10_9 + 0x8));
                x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                x28 = (int64_t)(*(int32_t*)((char*)(local_20) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_10_1)))))) << 2)));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x25) + 0x8))) {
                    sub_14d90ec(x0, &local_18);
                    *(int64_t*)(x25) = (*(int64_t*)(x25) + 8);
                } else {
                    sub_8db024((x26 + (x28 * x9)), &local_18);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                int64_t prev_x24_13 = x24;
                x24 = (int64_t)((local_20 + (((int32_t)(x24)) << 2)));
                x25 = (int64_t)(((int64_t)((local_28 - ((local_20 + (((int32_t)(prev_x24_13)) << 2)) + 4))) >> 2));
                if ((local_28 - (x24 + 4)) != 0) {
                    memmove@plt(x24);
                }
                local_28 = (int64_t)((x24 + (x25 << 2)));
                x9 = (int64_t)((x24 + (x25 << 2)));
                x27 = (int64_t)((((int32_t)x27) - 1));
                if (((int32_t)(x27)) > 1) goto loc_10b9a94;
                x0 = (int64_t)(local_20);
            }
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_10b9a40: // loop header
        x11 = (int64_t)(local_28);
        if (x11 == local_30) goto loc_10b9a58;
        goto loc_10b9a4c;
        // 0x10b9960..0x10b9c4c: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // vtable[23] @ 0x10b9c4c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = SpiderRainZombieSpawnerProps_getRtClass_0x91f994();
        return sub_8ae4cc(call_0_1, 79, 1);
        // 0x10b9c4c..0x10b9c68: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x10b9270 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomSpiderRainDesigner_getRtClass_0x10b9270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4a0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomSpiderRainDesigner", call_1_2, &DangerRoomSpiderRainDesigner_construct_0x10b9340);
            DangerRoomSpiderRainDesigner_registerClass_0x10b9398();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a0));
        }
        return x0;
        // 0x10b9270..0x10b92d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b9340 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomSpiderRainDesigner_construct_0x10b9340(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomSpiderRainDesigner;
        return call_0_1;
        // 0x10b9340..0x10b9398: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10b9398 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomSpiderRainDesigner_registerClass_0x10b9398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("DangerRoomSpiderRainDesigner") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomSpiderRainDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomSpiderRainDesigner_buildSymbols_0x10b9480, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10b9398..0x10b9478: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b9480 (1248 bytes, 312 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomSpiderRainDesigner_buildSymbols_0x10b9480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomSpiderRainDesigner", call_1_2, &DangerRoomSpiderRainDesigner_construct_0x10b9340);
            DangerRoomSpiderRainDesigner_registerClass_0x10b9398();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a0) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomSpiderRainDesigner", call_3_2, &DangerRoomSpiderRainDesigner_construct_0x10b9340);
            DangerRoomSpiderRainDesigner_registerClass_0x10b9398();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_10 = "BaseSpiderRainCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 40, vcall_6_2);
        sso_10 = "MaxSpiderRainCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 44, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("BaseSpiderRainCountPerLevel") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("BaseSpiderRainCountPerLevel");
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 48, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("BaseSpiderRainZombieCount") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("BaseSpiderRainZombieCount");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 52, vcall_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "MaxSpiderRainZombies";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 56, vcall_14_1);
        auto call_16_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_16_1);
        *(uint16_t*)((char*)(call_16_1) + 0x20) = 27749;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("BaseSpiderRainZombiesCountPerLevel");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("BaseSpiderRainZombiesCountPerLevel") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x22) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 60, vcall_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("BaseSpiderRainStartWave") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("BaseSpiderRainStartWave");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto vcall_18_2 = arg0->vfunc_7(6, 4);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_10, 64, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_10) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10b9480..0x10b9960: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (24 slots of 0x2490eb0) ---
    //   [0] 0x10b92d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b9478  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x10bc44c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0x10b9960  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [23] 0x10b9c4c  own implementation (rendered above); introduced by DangerRoomSpiderRainDesigner
};
