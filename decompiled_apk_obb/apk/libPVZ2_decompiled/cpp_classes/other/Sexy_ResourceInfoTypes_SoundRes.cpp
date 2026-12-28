// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::SoundRes | VTable: 0x24e06d8 (11 virtual slots) | type_info 0x24e0730
// C++ name: Sexy::ResourceInfoTypes::SoundRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::SoundRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_SoundRes : public Sexy_ResourceInfo {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    double f64_88; // +0x88
    int32_t i32_90; // +0x90

    // vtable[0] @ 0x1641238 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_164111c(this);
        // 0x1641238..0x164123c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1641358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1641358..0x1641360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f5fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f5fc..0x164f620: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1642da4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_8() /* Sexy::ResourceInfoTypes::SoundRes::vfunc_8 */;
        // 0x1642da4..0x1642db0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x164b360 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 32));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_0_3) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x18)))) >> 31))) ^ 1));
        }
        goto loc_164b468;
        // 0x164b360..0x164b4cc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[9] @ 0x164b358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x164b358..0x164b360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1646690 (348 bytes, 87 instructions)
    // strings: ["volume","pan"]
    // floats: [-99999,-99999]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "volume", 6);
        auto call_0_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), sp);
        auto call_0_3 = sub_14fd590(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_0_2)), -99999.0 /* rodata 0x1c55218: f32x2={0.0f, -7.762932f} */);
        s8 = (float)(((float)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        nzcv = arm64_fcmp_nzcv(s8, -99999.0f); // 0x1646718
        if (s8 != -99999.0f) {
            this->f64_88 = ((double)(s8));
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "pan", 3);
        auto call_4_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), sp);
        auto call_4_3 = sub_14fc8a0(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_4_2)), 99999);
        x20 = (int64_t)(((int32_t)(call_4_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)x20) != 99999) {
            this->i32_90 = ((int32_t)x20);
        }
        return 1;
        // 0x1646690..0x16467ec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14fd590 (740 bytes, 185 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4ced8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ced8) + (x10 << 2)) + g_data_0x1c4ced8)))))) { // jump table @ 0x1c4ced8
                    case 0: goto loc_14fd64c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd834;
                    case 2: goto loc_14fd600;
                    case 8: goto loc_14fd664;
                    case 10: goto loc_14fd684;
                    case 24: goto loc_14fd6a4;
                    case 26: goto loc_14fd6c8;
                    case 30: goto loc_14fd6e4;
                    case 56: goto loc_14fd6fc;
                    case 58: goto loc_14fd73c;
                    case 62: goto loc_14fd71c;
                    default: goto loc_14fd618;
                }
                loc_14fd64c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd658;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd658;
            }
            loc_14fd618:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cfd4) + (x10 << 2)) + g_data_0x1c4cfd4)))))) { // jump table @ 0x1c4cfd4
                    case 0: goto loc_14fd638;
                    case 1: goto loc_14fd758;
                    case 2: goto loc_14fd770;
                    case 3: goto loc_14fd784;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd834;
                    case 10: goto loc_14fd79c;
                    case 12: goto loc_14fd64c;
                    default: goto loc_14fd834;
                }
                loc_14fd638:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd7d8:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd7e0:
                auto call_51_1 = atof@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_51_1);
                    loc_14fd848:
                    return x0;
                }
                goto loc_14fd85c;
            }
        }
        loc_14fd834:
            loc_14fd85c:
        goto loc_14fd848;
        loc_14fd600:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd698:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((uint32_t)(((int32_t)x8)))));
        goto loc_14fd834;
        loc_14fd658:
        x8 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd678:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((int32_t)x8)));
        goto loc_14fd834;
        loc_14fd664:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd678;
        loc_14fd684:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd698;
        loc_14fd6a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        d8 = (double)(simd_scvtf(0.0f)); // 0x14fd6c0
        goto loc_14fd834;
        loc_14fd6c8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s0 = (float)(*(float*)((char*)(x8) + x9));
        loc_14fd830:
        d8 = (double)(((double)(s0)));
        goto loc_14fd834;
        loc_14fd6e4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_31 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        s0 = (float)(*(float*)((char*)(prev_x8_31) + x9));
        loc_14fd730:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x8);
        d8 = (double)(simd_ucvtf(d0)); // 0x14fd734
        goto loc_14fd834;
        loc_14fd6fc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(simd_scvtf(*(double*)((char*)(x8) + x9))); // 0x14fd714
        goto loc_14fd834;
        loc_14fd71c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_37 = x8;
        x8 = (int64_t)((((int32_t)x1) + 9));
        d0 = (double)(*(double*)((char*)(prev_x8_37) + x9));
        goto loc_14fd730;
        loc_14fd73c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(*(double*)((char*)(x8) + x9));
        goto loc_14fd834;
        loc_14fd758:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd7d8;
        }
        goto loc_14fd7e0;
        loc_14fd770:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd80c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd814:
        local_0 = 0;
        auto call_55_1 = swscanf@plt((x8 + ((uint32_t)(((int32_t)x9)))), "%", sp);
        x0 = (int64_t)(call_55_1);
        s0 = (float)(*(float*)(&local_0));
        goto loc_14fd830;
        loc_14fd784:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd80c;
        }
        goto loc_14fd814;
        loc_14fd79c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_48_3 = sub_14d9170(sp);
        auto call_48_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_48_4);
        d8 = (double)(((double)((uint64_t)(call_48_3))));
        goto loc_14fd834;
        // 0x14fd590..0x14fd874: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 61 basic blocks (0 unwind)
    }

    // helper @ 0x1631688 (148 bytes, 37 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1631688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0410));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(80);
            sub_163a40c();
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceClass;
            *(int64_t*)(&g_data_0x25a0410) = call_1_1;
            auto call_1_3 = sub_1631774();
            Sexy_RtClass_vfunc_8_0x163ac20(call_1_1, "SoundResource", call_1_3, g_data_0x16317fc);
            auto call_1_5 = sub_1631688();
            auto call_1_6 = sub_164111c();
            *(int64_t*)((char*)(call_1_5) + 0x48) = call_1_6;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a0410));
        }
        return x0;
        // 0x1631688..0x163171c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16317fc (160 bytes, 40 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16317fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)(call_0_1) = &vtable_Sexy_SoundResource;
        *(int32_t*)((char*)(call_0_1) + 0x18) = -1;
        return call_0_1;
        // 0x16317fc..0x163189c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x164111c (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164111c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4530));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4530) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = RtObject_getRtClass_0x1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::SoundRes", x2, g_data_0x164123c);
            sub_1641298();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4530));
        }
        return x0;
        // 0x164111c..0x1641238: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x164123c (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164123c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_164f978();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0xbff0000000000000;
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoTypes_SoundRes;
        *(int32_t*)((char*)(call_0_1) + 0x90) = 0;
        return call_0_1;
        // 0x164123c..0x1641298: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1641298 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_164111c();
        auto call_0_2 = sub_1631688();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_164111c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "S");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641298..0x1641358: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e06d8) ---
    //   [0] 0x1641238  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1641358  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f7d0  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::RtObject
    //   [3] 0x164f5fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1642da4  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [8] 0x164b360  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [9] 0x164b358  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x1646690  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
