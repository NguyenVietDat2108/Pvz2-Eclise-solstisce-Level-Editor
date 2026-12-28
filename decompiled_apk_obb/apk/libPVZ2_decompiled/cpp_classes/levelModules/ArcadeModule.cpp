// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeModule | VTable: 0x24bc6f8 (19 virtual slots) | type_info 0x24bc790 | sizeof: 0x18 (24 bytes)
// C++ name: ArcadeModule
// Inheritance (RTTI primary bases): ArcadeModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x12cb59c (104 bytes, 26 instructions)
    // strings: ["ArcadeModule"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, &ArcadeModule_construct_0x12cb604);
            ArcadeModule_registerClass_0x12cb67c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        return x0;
        // 0x12cb59c..0x12cb604: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cb748 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cb748..0x12cb750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12ccce0 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12ccce0..0x12ccd1c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12cb8dc (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12cbaac);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_68);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12cbad0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_38);
        auto call_3_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12cbaec);
        x0 = (int64_t)(call_3_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = (x21 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 384), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12cb8dc..0x12cbaac: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x12cc1e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12cbcf8(this);
        // 0x12cc1e4..0x12cc1e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66a820 (12 bytes, 3 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        return sub_66a584(arg0, 0);
        // 0x66a820..0x66a82c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a950 (44 bytes, 11 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_66a584(arg0, 0);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_8e3444();
        // 0x66a950..0x66a97c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6fa8;
            }
        }
        x19 = 0;
        loc_6b6fa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x6b6f38..0x6b6ff4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x75e680 (1356 bytes, 339 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75e680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_75ea9c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_75e718;
                goto loc_75e728;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_75e718:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_75e728:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_75eaa4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_75e7a4;
                goto loc_75e7b4;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_75e7a4:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_75e7b4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_75eaac;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_75e830;
                goto loc_75e840;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_75e830:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_75e840:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_75eab4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_75e8bc;
                goto loc_75e8cc;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_75e8bc:
            auto call_34_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_34_1);
            loc_75e8cc:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_75eabc;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_75e948;
                goto loc_75e958;
            }
            auto call_42_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_42_1);
            loc_75e948:
            auto call_43_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_43_1);
            loc_75e958:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x25 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_75eac4;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_75e9dc;
                goto loc_75e9ec;
            }
            auto call_51_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x26;
            *(int64_t*)((char*)(arg0) + 0x88) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_51_1);
            loc_75e9dc:
            auto call_52_1 = memcpy@plt(x28, x27, x26);
            x0 = (int64_t)(call_52_1);
            loc_75e9ec:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x90));
        x26 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_75ead0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x27 << 1)));
                x26 = (int64_t)((x26 + 0x1));
                if (x27 != 0) goto loc_75ea68;
                goto loc_75ea78;
            }
            auto call_60_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x27;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x27 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_60_1);
            loc_75ea68:
            auto call_61_1 = memcpy@plt(x26, x21, x27);
            x0 = (int64_t)(call_61_1);
            loc_75ea78:
            *(uint8_t*)((char*)(x26) + x27) = 0;
        }
        return x0;
        loc_75ea9c:
        throw_length_error_0x5ac64c(arg0);
        loc_75eaa4:
        throw_length_error_0x5ac64c(x20);
        loc_75eaac:
        throw_length_error_0x5ac64c(x22);
        loc_75eab4:
        throw_length_error_0x5ac64c(x23);
        loc_75eabc:
        throw_length_error_0x5ac64c(x24);
        loc_75eac4:
        throw_length_error_0x5ac64c(x25);
        loc_75ead0:
        throw_length_error_0x5ac64c(x26);
        // 0x75e680..0x75ebcc: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 93 basic blocks (7 unwind)
    }

    // helper @ 0x75ebcc (196 bytes, 49 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ebcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_75ec30;
            loc_75ebec: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_75ec40;
            loc_75ebf4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_75ec50;
            loc_75ebfc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_75ec60;
            loc_75ec04: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_75ec70;
            loc_75ec0c: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_75ec80;
            loc_75ec14: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_75ebec;
        loc_75ec30:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_75ebf4;
        loc_75ec40:
        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_75ebfc;
        loc_75ec50:
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_75ec04;
        loc_75ec60:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_75ec0c;
        loc_75ec70:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_75ec14;
        loc_75ec80:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x75ebcc..0x75ec90: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x75ecec (256 bytes, 64 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ecec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcf3cf3cf3cf3cf3d));
            if ((uint64_t)(x21) >= (uint64_t)(0x186186186186187)) goto loc_75ed98;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 168));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_75e680(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 168);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 168));
                    x21 = (int64_t)((x21 + 168));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_75ed98:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75ecec..0x75edec: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8a2944 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_8a2a8c(&local_20, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_8);
        sub_a90ce0(arg1, &local_8, &local_20);
        auto call_0_4 = sub_124c990(*(int64_t*)(arg0), &local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8a29f0;
            }
            x0 = (int64_t)(arg1);
            loc_8a29f0:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8a2944..0x8a2a8c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8a2dcc (160 bytes, 40 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a914b0(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x8a2dcc..0x8a2e6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a3544 (160 bytes, 40 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a9166c(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a3544..0x8a35e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a38a0 (332 bytes, 83 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a38a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_8a2a8c(&local_20, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_8);
        sub_a9181c(arg1, &local_8, 0, &local_20);
        auto call_0_4 = sub_124c990(*(int64_t*)(arg0), &local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8a3950;
            }
            x0 = (int64_t)(arg1);
            loc_8a3950:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8a38a0..0x8a39ec: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8a3c1c (676 bytes, 169 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_8a3ec0(&local_28, (*(int64_t*)(arg0) + 1096));
        sub_a92228(arg1, arg2, &local_28);
        sub_124c9f4(*(int64_t*)(arg0), &local_28);
        auto call_0_4 = sub_138c988(*(int64_t*)((char*)(arg0) + 0x8), arg2);
        auto call_0_5 = sub_138e924(call_0_4, arg1);
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_5 + 0x48));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x48)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a3e10;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8a3d04;
                goto loc_8a3d14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_8a3d04:
            memcpy@plt(x22, x21, x20);
            loc_8a3d14:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_10813b4(sp, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)(call_11_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x19, *(int32_t*)((char*)(x20) + 0x68));
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_15_3);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (x20 != x19);
                x0 = (int64_t)(local_28);
                goto loc_8a3ddc;
            }
            x0 = (int64_t)(x20);
            loc_8a3ddc:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        loc_8a3e10:
        throw_length_error_0x5ac64c(sp);
        // 0x8a3c1c..0x8a3ec0: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e14ec (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14ec..0x8e14f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e40c8 (1500 bytes, 375 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e40c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x23 = (int64_t)((arg0 + 0x10));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((char*)(x23) + 0x8) == *(int64_t*)(x23)) {
            loc_8e41b4: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_60, /* sret_x8= */ &local_38);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x24 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_8e42ec;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_8e42ec;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x24 = (int64_t)(call_8_1);
            goto loc_8e42f0;
        }
        x27 = 0;
        x28 = 0;
        loc_8e4208: // loop header
        x24 = (int64_t)RtWeakPtr_Resolve((x25 + x27));
        sub_7ef588(x24);
        x25 = (int64_t)(call_14_3);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_60);
        if (x24 != x25) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x27 = (int64_t)((x27 + 8));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x28)) goto loc_8e4208;
            goto loc_8e41b4;
        }
        loc_8e4544:
        auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_44_1);
        return x0;
        loc_8e42ec:
        x24 = 0;
        loc_8e42f0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x8 = (int64_t)((x24 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_25_1 = sub_163a83c();
        auto call_25_2 = sub_8ae4cc(call_25_1, 80, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_CopyAssign_0x14d920c((call_25_2 + 16), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        *(uint8_t*)((char*)(call_25_2) + 0x19) = ((int32_t)((((int32_t)x22) & 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_25_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x0, &local_38);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
        } else {
            sub_8e60d0(x23, &local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        std::string sso_38 = "UIPowerupHolder";
        auto call_28_3 = sub_5beb44(&sso_38);
        x21 = (int64_t)(call_28_3);
        if (x21 == 0) {
            auto call_31_1 = sub_14d8788();
            auto call_31_2 = sub_14d8934(call_31_1, "U");
            local_28 = (int64_t)(((int32_t)(call_31_2)));
            auto call_31_3 = sub_14d8788();
            sub_14d89c4(call_31_3, local_28);
            auto call_31_5 = sub_14d8788();
            auto call_31_6 = sub_14d896c(call_31_5, local_28);
            local_30 = (int64_t)(call_31_6);
            auto call_31_7 = sub_5beed8(&local_28, 0);
            auto call_31_8 = sub_14d8788();
            sub_14d89ec(call_31_8, local_28);
            local_30 = (int64_t)(g_data_0x1c48058);
            x21 = (int64_t)(call_31_7);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_60);
        sub_ca3658(x21, &local_20, (((int32_t)x20) & 1));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)x20) & 1) == 0) {
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8e4580;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_8e450c;
                    goto loc_8e451c;
                }
                auto call_39_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_39_1);
                loc_8e450c:
                memcpy@plt(x22, x19, x21);
                loc_8e451c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_6aa9dc(x20, g_data_0x8e14ec, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        goto loc_8e4544;
        loc_8e4580:
        throw_length_error_0x5ac64c(sp);
        // 0x8e40c8..0x8e46a4: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 77 basic blocks (20 unwind)
    }

    // helper @ 0x8e4b0c (1936 bytes, 484 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e4b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (*(int64_t*)((char*)(arg0) + 0x18) == *(int64_t*)((char*)(arg0) + 0x10)) {
            loc_8e4be4: // loop header
            auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_1);
            return x0;
        }
        x22 = 0;
        x25 = 0;
        loc_8e4c20: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x25));
        auto call_17_2 = sub_7ef588(x21);
        if (call_17_2 != x20) {
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 8));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3)) > (uint64_t)(x22)) goto loc_8e4c20;
            goto loc_8e4be4;
        }
        std::string sso_8 = "UIPowerupHolder";
        auto call_20_1 = sub_5beb44(&sso_8);
        x20 = (int64_t)(call_20_1);
        if (x20 != 0) {
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))) >= 1) {
                x21 = 0;
                loc_8e4d64: // loop header
                sub_5be5a4(x20, ((int32_t)x21), /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_6b6f38(x22);
                x23 = (int64_t)(call_29_3);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_20);
                if (x22 != x23) {
                    RtWeakPtr_Reset_0x14d9154(sp);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    if (((int32_t)(x21)) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3)))) goto loc_8e4d64;
                    goto loc_8e4ee0;
                }
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_8aeb28(x20);
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        loc_8e4ee0:
        auto call_41_1 = sub_5ab660((arg0 + 48), (*(int64_t*)((char*)(arg0) + 0x10) + x25));
        x20 = (int64_t)((arg0 + 48));
        if (((call_41_1) & 1) != 0) {
            auto call_42_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_42_1, x20, /* sret_x8= */ &local_8);
            auto call_42_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_42_1);
            if (((call_42_3) & 1) != 0) goto loc_8e4fa8;
            auto call_43_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_43_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_43_1)));
            x0 = (int64_t)(call_43_2);
            if (x0 == 0) goto loc_8e4fa8;
            auto call_44_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_44_1);
            goto loc_8e4fac;
        }
        auto call_45_1 = sub_5ab660((arg0 + 40), (*(int64_t*)((char*)(arg0) + 0x10) + x25));
        x20 = (int64_t)((arg0 + 40));
        if (((call_45_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_66a820(x21);
            x22 = (int64_t)(call_52_3);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_56_2 = x21->vfunc_3(g_data_0x8e14e8);
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
            x23 = (int64_t)(*(int64_t*)(vcall_56_2));
            x26 = (int64_t)(*(int64_t*)((char*)(vcall_56_2) + 0x8));
            if (x23 != x26) {
                do {
                    x23->vfunc_5(x22);
                    x23 = (int64_t)((x23 + 48));
                } while (x26 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            sub_14d90e4(&local_8, 0);
            sub_14d91c8(x20, &local_8);
            loc_8e50cc:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x25));
        sub_8aeb28(x20);
        x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x25));
        x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + x25) + 8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((x20 + 8) != x23) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                int64_t prev_x20_68 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_68 + 8));
            } while (x22 != x23);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 == x20) goto loc_8e5190;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        loc_8e5190:
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        goto loc_8e4be4;
        loc_8e4fa8:
        x21 = 0;
        loc_8e4fac:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_66a950(x21);
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(x20, &local_8);
        goto loc_8e50cc;
        // 0x8e4b0c..0x8e529c: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 110 basic blocks (28 unwind)
    }

    // helper @ 0x8e529c (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e529c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        loc_8e52e0:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) != x21) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_1_2 = sub_7ef588(x20);
        auto call_1_3 = sub_8e4b0c(arg0, (call_1_2 + 8));
        x0 = (int64_t)(call_1_3);
        goto loc_8e52e0;
        // 0x8e529c..0x8e537c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e60d0 (496 bytes, 124 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e60d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8e623c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8e617c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8e617c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8e6188: // loop header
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
                goto loc_8e61dc;
            }
            x24 = (int64_t)(x23);
            loc_8e61dc:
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
        loc_8e623c:
        x19 = 0;
        goto loc_8e6188;
        // 0x8e60d0..0x8e62c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9f43e4 (580 bytes, 145 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f43e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f4560;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4548;
            do {
                ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x28));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f454c;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v5_1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9));
        if (x26 != arg1) {
            x22 = (int64_t)((x24 + 16));
            do {
                *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                if (x21 != (x22 - 16)) {
                    auto call_8_1 = sub_9f4628(x22, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 40));
            } while (x26 != x21);
            x24 = (int64_t)((x22 - 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_9f4604:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(&vtable_ArcadePackProgress);
            do {
                *(int64_t*)(x8) = x21;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                auto call_14_1 = sub_8a4304((x8 + 16), (x25 + 16));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x25 = (int64_t)((x25 + 40));
            } while (arg2 != x25);
            goto loc_9f4604;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4604;
        loc_9f4548:
        x0 = (int64_t)(x24);
        loc_9f454c:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4560:
        x9 = 0x666666666666666;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_24_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_24_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_24_1);
            if (arg1 != arg2) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_9f4604;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f43e4..0x9f4628: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x9f4628 (528 bytes, 132 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f4780;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4768;
            do {
                ((RtObject*)((x22 - 0x18)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x18));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f476c;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        int64_t prev_x9_5 = x9;
        x9 = (int64_t)(v5_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * prev_x9_5));
        if (x9 != arg1) {
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                *(int64_t*)((char*)(x24) + 0xc) = *(int64_t*)((char*)(x21) + 0xc);
                x21 = (int64_t)((x21 + 24));
                x24 = (int64_t)((x24 + 24));
            } while (x9 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x10)) {
            if (x9 == arg2) {
                loc_9f481c:
                return x0;
            }
            x9 = (int64_t)(&vtable_ArcadeLevelProgress);
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)(x10) = x9;
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)));
                *(int64_t*)((char*)(x10) + 0xc) = *(int64_t*)((char*)(x8) + 0xc);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x8 = (int64_t)((x8 + 24));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (arg2 != x8);
            goto loc_9f481c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_13_1 = ((RtObject*)((x20 - 0x18)))->vfunc_0();
                x0 = (int64_t)(vcall_13_1);
                x20 = (int64_t)((x20 - 0x18));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f481c;
        loc_9f4768:
        x0 = (int64_t)(x24);
        loc_9f476c:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4780:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                x8 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)(x0) = x8;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    *(int64_t*)((char*)(x0) + 0xc) = *(int64_t*)((char*)(x21) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_9f481c;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f4628..0x9f4838: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x9f4838 (580 bytes, 145 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f49b4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f499c;
            do {
                ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x28));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f49a0;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v5_1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9));
        if (x26 != arg1) {
            x22 = (int64_t)((x24 + 16));
            do {
                *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                if (x21 != (x22 - 16)) {
                    auto call_8_1 = sub_9f4a7c(x22, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 40));
            } while (x26 != x21);
            x24 = (int64_t)((x22 - 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_9f4a58:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                *(int64_t*)(x8) = x21;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                auto call_14_1 = sub_8a4414((x8 + 16), (x25 + 16));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x25 = (int64_t)((x25 + 40));
            } while (arg2 != x25);
            goto loc_9f4a58;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4a58;
        loc_9f499c:
        x0 = (int64_t)(x24);
        loc_9f49a0:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f49b4:
        x9 = 0x666666666666666;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_24_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_24_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_24_1);
            if (arg1 != arg2) {
                x22 = (int64_t)(&vtable_PowerUpCollectionProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4414((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_9f4a58;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f4838..0x9f4a7c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x9f4a7c (500 bytes, 125 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((arg2 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f4bc0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4ba8;
            do {
                ((RtObject*)((x22 - 0x10)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x10));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f4bac;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x9 = (int64_t)(v5_1);
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != arg1) {
            x11 = (int64_t)(((x9 - 16) - arg1));
            x12 = (int64_t)((x24 + 8));
            do {
                *(int64_t*)(x12) = *(int64_t*)((char*)(x21) + 0x8);
                x12 = (int64_t)((x12 + 0x10));
                x21 = (int64_t)((x21 + 16));
            } while (x9 != x21);
            x24 = (int64_t)(((x24 + (x11 & 0xfffffffffffffff0)) + 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x10)) {
            if (x9 == arg2) {
                loc_9f4c5c:
                return x0;
            }
            x9 = (int64_t)(((arg2 - 16) - x9));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)(x12) = x11;
                *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                x8 = (int64_t)((x8 + 16));
                x12 = (int64_t)((x12 + 16));
            } while (arg2 != x8);
            x8 = (int64_t)((x10 + (x9 & 0xfffffffffffffff0)));
            goto loc_9f4c54;
        }
        loc_9f4b98:
        if (x24 != x22) goto loc_9f4b88;
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4c5c;
        loc_9f4b88: // loop header
        auto vcall_14_1 = ((RtObject*)((x22 - 0x10)))->vfunc_0();
        x0 = (int64_t)(vcall_14_1);
        x22 = (int64_t)((x22 - 0x10));
        goto loc_9f4b98;
        loc_9f4ba8:
        x0 = (int64_t)(x24);
        loc_9f4bac:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4bc0:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f4bf8;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f4bfc;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f4bfc;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f4bf8:
        x23 = 0xfffffffffffffff;
        loc_9f4bfc:
        auto call_25_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_25_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_25_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_25_1 + (x23 << 4));
        x0 = (int64_t)(call_25_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 16) - arg1));
            x9 = (int64_t)(&vtable_PowerUpProgress);
            x10 = (int64_t)(x0);
            do {
                *(int64_t*)(x10) = x9;
                *(int64_t*)((char*)(x10) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                x10 = (int64_t)((x10 + 16));
                x21 = (int64_t)((x21 + 16));
            } while (arg2 != x21);
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff0)));
            loc_9f4c54:
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 16);
        }
        goto loc_9f4c5c;
        // 0x9f4a7c..0x9f4c70: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0xa90ce0 (308 bytes, 77 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a90de0;
                x10 = (int64_t)((x10 + 24));
            } while (x9 != x10);
        }
        local_c = 0;
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        if (x9 != *(int64_t*)((char*)(x19) + 0x20)) {
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x9) = x10;
            *(int64_t*)((char*)(x9) + 0xc) = local_c;
            *(int64_t*)((char*)(x19) + 0x18) = (*(int64_t*)((char*)(x19) + 0x18) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x18) + 24));
        } else {
            auto call_5_1 = sub_a92d08(x8, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        }
        x10 = (int64_t)((x8 - 24));
        loc_a90de0:
        *(int32_t*)((char*)(x10) + 0x10) = 1;
        return x0;
        // 0xa90ce0..0xa90e14: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa90e14 (372 bytes, 93 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == ((int32_t)x0)) goto loc_a90f08;
                x19 = (int64_t)((x19 + 40));
            } while (x8 != x19);
        }
        local_10 = 0;
        local_0 = (int64_t)(&vtable_ArcadePackProgress);
        x9 = (int64_t)(&vtable_ArcadePackProgress);
        x19 = (int64_t)(&vtable_ArcadePackProgress);
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x8) = x9;
            sub_8a4304((x8 + 16), (sp + 16));
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 40));
        } else {
            sub_a92b50(arg1, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        local_0 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x8 - 40));
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x22 != x20);
                x0 = (int64_t)(local_10);
                goto loc_a90f00;
            }
            x0 = (int64_t)(x22);
            loc_a90f00:
            operator_delete@plt(x0);
        }
        loc_a90f08:
        return x19;
        // 0xa90e14..0xa90f88: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa9166c (432 bytes, 108 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91714: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91768;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a917c4;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91768;
            }
            loc_a91768:
            x20 = 0;
            loc_a9176c: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a917a8;
                }
                x0 = (int64_t)(x24);
                loc_a917a8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91714;
                goto loc_a917e0;
            }
            x0 = (int64_t)(local_c);
            goto loc_a917e8;
        }
        loc_a917e4:
        x0 = 0;
        loc_a917e8:
        return x0;
        loc_a917c4:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xe))));
        x20 = 1;
        goto loc_a9176c;
        loc_a917e0:
        goto loc_a917e4;
        // 0xa9166c..0xa9181c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa9181c (308 bytes, 77 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9181c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg3);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a91920;
                x10 = (int64_t)((x10 + 24));
            } while (x9 != x10);
        }
        local_c = 0;
        x10 = (int64_t)(&vtable_ArcadeLevelProgress);
        if (x9 != *(int64_t*)((char*)(x20) + 0x20)) {
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x9) = x10;
            *(int64_t*)((char*)(x9) + 0xc) = local_c;
            *(int64_t*)((char*)(x20) + 0x18) = (*(int64_t*)((char*)(x20) + 0x18) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(x20) + 0x18) + 24));
        } else {
            auto call_5_1 = sub_a92d08(x8, sp);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        }
        x10 = (int64_t)((x8 - 24));
        loc_a91920:
        *(uint16_t*)((char*)(x10) + 0xe) = ((int32_t)x19);
        return x0;
        // 0xa9181c..0xa91950: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa92228 (276 bytes, 69 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a9233c(call_0_2, arg2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((call_0_3 + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x10 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        x19 = (int64_t)(call_0_3);
        if (*(int64_t*)(x8) != x9) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == ((int32_t)x0)) goto loc_a92310;
                x10 = (int64_t)((x10 + 16));
            } while (x9 != x10);
        }
        local_8 = (int64_t)(&vtable_PowerUpProgress);
        x10 = (int64_t)(&vtable_PowerUpProgress);
        if (x9 != *(int64_t*)((char*)(x19) + 0x20)) {
            *(int64_t*)(x9) = x10;
            *(int32_t*)((char*)(x9) + 0x8) = ((int32_t)x0);
            *(int32_t*)((char*)(x9) + 0xc) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = (x9 + 16);
        } else {
            auto call_5_1 = sub_a9302c(x8, &local_8);
            x0 = (int64_t)(call_5_1);
        }
        loc_a92310:
        return x0;
        // 0xa92228..0xa9233c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa9233c (372 bytes, 93 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9233c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == ((int32_t)x0)) goto loc_a92430;
                x19 = (int64_t)((x19 + 40));
            } while (x8 != x19);
        }
        local_10 = 0;
        local_0 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x9 = (int64_t)(&vtable_PowerUpCollectionProgress);
        x19 = (int64_t)(&vtable_PowerUpCollectionProgress);
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x8) = x9;
            sub_8a4414((x8 + 16), (sp + 16));
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 40));
        } else {
            sub_a92e74(arg1, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        local_0 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x8 - 40));
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x10)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x10));
                } while (x22 != x20);
                x0 = (int64_t)(local_10);
                goto loc_a92428;
            }
            x0 = (int64_t)(x22);
            loc_a92428:
            operator_delete@plt(x0);
        }
        loc_a92430:
        return x19;
        // 0xa9233c..0xa924b0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a929a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x26 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                sub_8a4414(x21, (x24 + 16));
                x8 = (int64_t)(local_18);
                if (((int32_t)(x8)) == ((int32_t)x19)) {
                    x9 = (int64_t)(x28);
                    if (x9 == x8) goto loc_a92aa0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a92afc;
                        x9 = (int64_t)((x9 + 16));
                    } while (x8 != x9);
                    goto loc_a92aa0;
                }
                loc_a92aa0:
                x23 = 0;
                loc_a92aa4: // loop header
                local_10 = (int64_t)((x26 + 16));
                if (x28 != 0) {
                    if (x22 != x28) {
                        do {
                            ((RtObject*)((x22 - 0x10)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x10));
                        } while (x28 != x22);
                        x0 = (int64_t)(local_20);
                        goto loc_a92ae0;
                    }
                    x0 = (int64_t)(x28);
                    loc_a92ae0:
                    operator_delete@plt(x0);
                }
                if (((int32_t)x23) != 0) goto loc_a92b0c;
                x24 = (int64_t)((x24 + 40));
            } while (x24 != x25);
            goto loc_a92b14;
        }
        x0 = 0;
        loc_a92b1c:
        return x0;
        loc_a92afc:
        x23 = 1;
        goto loc_a92aa4;
        loc_a92b0c:
        x0 = 1;
        loc_a92b18:
        goto loc_a92b1c;
        loc_a92b14:
        x0 = 0;
        goto loc_a92b18;
        // 0xa929a4..0xa92b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa92b50 (440 bytes, 110 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92ce0;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92be0: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4304(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_ArcadePackProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92c80;
            }
            x21 = (int64_t)(x20);
            loc_a92c80:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92ce0:
        x21 = 0;
        goto loc_a92be0;
        // 0xa92b50..0xa92d08: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa92d08 (364 bytes, 91 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0xaaaaaaaaaaaaaaa;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92e64;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_a92d90: // loop header
            *(int32_t*)((char*)((x0 + (x24 * 24))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int64_t*)((x0 + (x24 * 24))) = &vtable_ArcadeLevelProgress;
            *(int64_t*)((char*)((x0 + (x24 * 24))) + 0xc) = *(int64_t*)((char*)(arg1) + 0xc);
            x8 = (int64_t)((x0 + (x24 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x10 = (int64_t)(((x0 + (x24 * 24)) + 24));
            x11 = (int64_t)(&vtable_ArcadeLevelProgress);
            if (x22 != x19) {
                x12 = 0;
                x13 = (int64_t)((x19 - x22));
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = x11;
                    *(int32_t*)((char*)((x8 + x12)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x22 + x12)) - 0x10)));
                    *(int64_t*)((char*)((x8 + x12)) - 0xc) = *(int64_t*)((char*)((x22 + x12)) - 0xc);
                    x12 = (int64_t)((x12 - 24));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x19 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x19) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x18)))->vfunc_0();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x18));
                    } while (x19 != x21);
                }
                if (x19 == 0) {
                    loc_a92e50:
                    return x0;
                }
                loc_a92e2c: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a92e2c;
            goto loc_a92e50;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92e64:
        x0 = 0;
        goto loc_a92d90;
        // 0xa92d08..0xa92e74: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa92e74 (440 bytes, 110 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a93004;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92f04: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_PowerUpCollectionProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4414(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_PowerUpCollectionProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92fa4;
            }
            x21 = (int64_t)(x20);
            loc_a92fa4:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a93004:
        x21 = 0;
        goto loc_a92f04;
        // 0xa92e74..0xa9302c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xa9302c (404 bytes, 101 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9302c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_a9319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_a930d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_a930d4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_a930dc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = &vtable_PowerUpProgress;
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)((x0 + (x23 << 4)));
            x9 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)(((x0 + (x23 << 4)) + 16));
            x11 = (int64_t)(&vtable_PowerUpProgress);
            if (x20 != x19) {
                x12 = (int64_t)(((x20 - 16) - x19));
                x13 = (int64_t)((x8 - 8));
                x14 = (int64_t)(x20);
                do {
                    *(int64_t*)((char*)(x13) - 0x8) = x11;
                    *(int64_t*)(x13) = *(int64_t*)((char*)(x14) - 0x8);
                    x13 = (int64_t)((x13 - 0x10));
                    x14 = (int64_t)((x14 - 16));
                } while (x19 != x14);
                *(int64_t*)(arg0) = (x8 + ((~x12) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                if (x20 != x19) {
                    do {
                        auto vcall_11_1 = ((RtObject*)((x20 - 0x10)))->vfunc_0();
                        x0 = (int64_t)(vcall_11_1);
                        x20 = (int64_t)((x20 - 0x10));
                    } while (x19 != x20);
                }
                if (x19 == 0) {
                    loc_a93188:
                    return x0;
                }
                loc_a93164: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x19 != 0) goto loc_a93164;
            goto loc_a93188;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a9319c:
        x0 = 0;
        goto loc_a930dc;
        // 0xa9302c..0xa931c0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xaa133c (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x308) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xaa133c..0xaa1348: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca3658 (464 bytes, 116 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca3658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_119bbbc(call_0_7, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_119be70(call_0_7, (((int32_t)(((int32_t)(arg2)))) & 1));
        auto call_0_15 = sub_5beae8();
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 * 15.0f), (call_0_15 * 15.0f), 19.5f);
        float fv0_17 = ((float)((int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))))));
        auto call_0_18 = sub_6d0e88(*(int64_t*)(0x25a4618), ((call_0_15 * 19.5f) * fv0_17));
        auto v0_19 = (((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x60))) * ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))));
        auto call_0_20 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 + call_0_15), ((float)((int32_t)(((int32_t)(v0_19))))));
        sub_5be3c0(call_0_7, arg0);
        auto call_0_22 = sub_5c1a08(call_0_7, ((call_0_16 + call_0_18) + ((float)((int32_t)(((int32_t)(v0_19)))))), call_0_20);
        x0 = (int64_t)(call_0_22);
        return x0;
        // 0xca3658..0xca3828: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xca3830 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca3830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x19a) = 1;
        return;
        // 0xca3830..0xca383c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119bbbc (692 bytes, 173 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 416));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 424), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 432), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_8 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 416));
        x0 = (int64_t)(call_0_8);
        x19 = (int64_t)((arg0 + 432));
        x20 = (int64_t)((arg0 + 416));
        x21 = (int64_t)((arg0 + 424));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x23 = (int64_t)(call_6_1);
                x25 = 0x2593760;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_9579c0(x22, (x23 + 56), /* sret_x8= */ &local_20);
                sub_14d91c8(x21, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_10_5);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                sub_14d5764("%s_DOWN", /* sret_x8= */ sp);
                sub_9579c0(x21, sp, /* sret_x8= */ &local_18);
                sub_14d91c8(x19, &local_18);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_17_4);
                if (((local_0) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x119bbbc..0x119be70: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x119be70 (12 bytes, 3 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c8) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x119be70..0x119be7c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12456b0 (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12456b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1455ebc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        if (x0 != 0) {
            x0 = (int64_t)((x20 + 32));
            if (x0 != arg2) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v2_1);
            }
            *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b214(x21);
            *(int64_t*)((char*)(x20) + 0x38) = call_5_1;
            *(int32_t*)((char*)(x20) + 0x40) = ((int32_t)x19);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12456b0..0x124575c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x124c990 (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1072));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f43e4(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c990..0x124c9f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x124c9f4 (100 bytes, 25 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1096));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f4838(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c9f4..0x124ca58: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x12cb534 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ArcadeModule_getRtClass_0x12cb534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, &ArcadeModule_construct_0x12cb604);
            ArcadeModule_registerClass_0x12cb67c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        return x0;
        // 0x12cb534..0x12cb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12cb604 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto ArcadeModule_construct_0x12cb604(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_ArcadeModule;
        return call_0_1;
        // 0x12cb604..0x12cb67c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x12cb67c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ArcadeModule_registerClass_0x12cb67c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &ArcadeModule_buildSymbols_0x12cb750, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cb67c..0x12cb748: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cb750 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto ArcadeModule_buildSymbols_0x12cb750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, &ArcadeModule_construct_0x12cb604);
            ArcadeModule_registerClass_0x12cb67c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("ArcadeModule", call_3_2, &ArcadeModule_construct_0x12cb604);
            ArcadeModule_registerClass_0x12cb67c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12cb750..0x12cb8dc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12cbaac (36 bytes, 9 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cbaac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_12cbcf8(arg0);
        return sub_12cc03c(arg0);
        // 0x12cbaac..0x12cbad0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12cbad0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cbad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340))) != 0) {
            return x0;
        }
        return sub_12cc854();
        // 0x12cbad0..0x12cbaec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12cbaec (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cbaec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340))) == 0) {
            auto call_1_1 = sub_8bf6fc();
            auto call_1_2 = sub_138b7bc();
            sub_8a293c(&local_20, call_1_1, call_1_2);
            sub_8bf6fc();
            sub_1240f14(/* sret_x8= */ &local_30);
            sub_14cf3cc(&local_30, /* sret_x8= */ &local_8);
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_3_1 = sub_138bc64(x20, &local_8);
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_3_1);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x0);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12cbca0;
                x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_30 | 1));
                    if (x21 != 0) goto loc_12cbbf0;
                    goto loc_12cbc00;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_12cbbf0:
                memcpy@plt(x23, x22, x21);
                loc_12cbc00:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_138cfbc(x20, &local_8);
            if (((call_12_1) & 1) != 0) {
                auto call_13_1 = sub_8a3544(&local_20, &local_8);
                sub_8a38a0(&local_20, &local_8);
                x20 = (int64_t)(((int32_t)(call_13_1)));
            } else {
                x20 = 0;
            }
            auto call_15_1 = sub_12456b0(x19, &local_30, &local_8, 3, ((int32_t)x20));
            x0 = (int64_t)(call_15_1);
            if (((local_30) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_16_1);
            }
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        loc_12cbca0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x12cbaec..0x12cbcf8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x12cbcf8 (836 bytes, 209 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12cbcf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_12cc270();
        std::string sso_30 = "UIPowerupHolder";
        auto call_0_2 = sub_5beb44(&sso_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_ca3830(x19);
        auto call_6_3 = sub_138b7bc();
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_30);
        sub_14cf3cc(&local_30, /* sret_x8= */ &local_10);
        x19 = (int64_t)(call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = sub_138bc64(x19, &local_10);
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12cbf68;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_12cbea4;
                goto loc_12cbeb4;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_12cbea4:
            memcpy@plt(x22, x21, x20);
            loc_12cbeb4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_17_1 = sub_138cfbc(x19, &local_10);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = sub_8a2910();
            auto call_18_2 = sub_8a3544(sp, &local_10);
            x19 = (int64_t)(((int32_t)(call_18_2)));
        } else {
            x19 = 0;
        }
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340))) == 0) {
            auto call_21_1 = sub_8bf6fc();
            sub_12456b0(call_21_1, &local_30, &local_10, 1, ((int32_t)x19));
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_12cbf68:
        throw_length_error_0x5ac64c(&local_30);
        // 0x12cbcf8..0x12cc03c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x12cc03c (424 bytes, 106 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cc03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_18, call_0_1, call_0_2);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_28);
        sub_14cf3cc(&local_28, /* sret_x8= */ sp);
        x19 = (int64_t)(call_0_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_8e529c();
        auto call_2_3 = sub_138bc64(x19, sp);
        sub_68561c(&local_28, call_2_3);
        auto call_2_5 = sub_138e2d4(&local_28);
        x23 = 0x2593760;
        if (((call_2_5) & 1) != 0) {
            auto call_3_1 = sub_138cb48(x19, &local_28);
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x20));
            if (*(int64_t*)((char*)(x19) + 0x18) != *(int64_t*)((char*)(x19) + 0x20)) {
                do {
                    auto call_4_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
                    auto call_4_2 = sub_8a4280(&local_18, x20, x19);
                    sub_8e40c8(call_4_1, x20, (((int32_t)((~((int32_t)(call_4_2))))) & 1), 0);
                    x20 = (int64_t)((x20 + 168));
                } while (x24 != x20);
            }
        }
        auto call_5_1 = sub_686018(&local_28);
        x0 = (int64_t)(call_5_1);
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12cc03c..0x12cc1e4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x12cc270 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cc270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_20, call_0_1, call_0_2);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_30);
        sub_14cf3cc(&local_30, /* sret_x8= */ &local_8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_8a2dcc(&local_20, &local_8);
        auto call_2_2 = sub_aa133c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (((int32_t)(call_2_1)) & 1));
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12cc270..0x12cc35c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12cc854 (1024 bytes, 256 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cc854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_38 = 0, local_48 = 0, local_e0 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_138, call_0_1, call_0_2);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_38);
        sub_14cf3cc(&local_38, /* sret_x8= */ &local_120);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_2_1 = sub_138bc64(x20, &local_120);
        local_108 = 0;
        local_110 = 0;
        local_100 = 0;
        x0 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ccb6c;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_100 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_100 | 1));
                if (x21 != 0) goto loc_12cc944;
                goto loc_12cc954;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_108 = (int64_t)(x21);
            local_110 = (int64_t)(call_8_1);
            local_100 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_12cc944:
            memcpy@plt(x23, x22, x21);
            loc_12cc954:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_11_1 = sub_8a2dcc(&local_138, &local_120);
        if (((call_11_1) & 1) == 0) {
            x0 = (int64_t)((*(int64_t*)(0x2593760) + 3088));
            x8 = (int64_t)(&local_120);
            if (x0 != x8) {
                sub_5afa28(x0, ((((local_120) & 1) == 0) ? (x8 | 1) : local_130), ((((local_120) & 1) == 0) ? ((uint64_t)(local_120) >> 1) : local_128));
            }
        }
        sub_8a2944(&local_138, &local_120);
        auto call_14_2 = sub_138cfbc(x20, &local_120);
        if (((call_14_2) & 1) == 0) {
            auto call_15_1 = sub_138c0ac(x20, &local_120);
            sub_686818(&local_38, call_15_1);
            auto call_15_3 = sub_138d2b0(&local_38, &local_120);
            if (((call_15_3) & 1) != 0) {
                if (((int32_t)(local_e0)) == 2) {
                    auto call_17_1 = sub_138cc44(x20, &local_120);
                    local_10 = 0;
                    local_0 = 0;
                    x20 = (int64_t)(call_17_1);
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_12ccb74;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((sp | 1));
                            if (x21 != 0) goto loc_12cca78;
                            goto loc_12cca88;
                        }
                        auto call_23_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_23_1);
                        loc_12cca78:
                        memcpy@plt(x23, x22, x21);
                        loc_12cca88:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_75ecec((sp + 24), (x20 + 24), /* sret_x8= */ sp);
                    sub_8a3c1c(&local_138, ((char*)(&local_38) + 176), sp, /* sret_x8= */ &local_38);
                    if (x21 != 0) {
                        if (x20 != x21) {
                            do {
                                sub_75ebcc((x20 - 168));
                                x20 = (int64_t)((x20 - 168));
                            } while (x21 != x20);
                            x0 = (int64_t)(local_18);
                            goto loc_12ccae4;
                        }
                        x0 = (int64_t)(x21);
                        loc_12ccae4:
                        operator_delete@plt(x0);
                    }
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                }
            }
            sub_686f14(&local_38);
        }
        auto call_35_1 = sub_12456b0(x19, &local_100, &local_120, 2, 0);
        x0 = (int64_t)(call_35_1);
        if (((local_100) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_36_1);
        }
        if (((local_120) & 1) != 0) {
            auto call_38_1 = operator_delete@plt(local_130);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        loc_12ccb6c:
        throw_length_error_0x5ac64c(&local_100);
        loc_12ccb74:
        throw_length_error_0x5ac64c(sp);
        // 0x12cc854..0x12ccc54: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 69 basic blocks (7 unwind)
    }

    // helper @ 0x12ccd1c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ccd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12ccd1c..0x12ccd38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138b98c (332 bytes, 83 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138b98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ba50:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138ba2c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ba50;
                    }
                    if (x20 == 0) goto loc_138ba50;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ba50;
                }
                loc_138ba2c:
                x19 = (int64_t)((x19 + 208));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25928c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25927f8);
            goto loc_138ba50;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x25928c8);
        x19 = (int64_t)(g_data_0x25927f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ba50;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25928c8);
        goto loc_138ba50;
        // 0x138b98c..0x138bad8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138c988 (24 bytes, 6 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138ca24((arg0 + 64));
        return call_0_1;
        // 0x138c988..0x138c9a0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138ca24 (292 bytes, 73 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138ca24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138cae8:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138cac4;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138cae8;
                    }
                    if (x20 == 0) goto loc_138cae8;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138cae8;
                }
                loc_138cac4:
                x19 = (int64_t)((x19 + 48));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592900), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25928d0);
            goto loc_138cae8;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592900);
        x19 = (int64_t)(g_data_0x25928d0);
        if (((int32_t)(call_15_1)) == 0) goto loc_138cae8;
        *(__int128*)((char*)(x19) + 0x10) = 0.0;
        *(__int128*)((char*)(x19) + 0x20) = 0.0;
        *(__int128*)(x19) = 0.0;
        __cxa_atexit@plt(g_data_0x138c9a8, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592900);
        goto loc_138cae8;
        // 0x138ca24..0x138cb48: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138cb48 (128 bytes, 32 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cb48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_138b98c((arg0 + 40));
        sub_68561c(&local_8, call_0_1);
        auto call_0_3 = sub_138ca24((arg0 + 64), ((char*)(&local_8) + 48));
        sub_686018(&local_8);
        x19 = (int64_t)(call_0_3);
        return x19;
        // 0x138cb48..0x138cbc8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138cc44 (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x19) + 0x28) != *(int64_t*)((char*)(x19) + 0x30)) {
            do {
                auto call_1_1 = sub_138bd40(x20, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138ccb0;
                x20 = (int64_t)((x20 + 208));
            } while (x23 != x20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x20 = (int64_t)(g_data_0x2592380);
            loc_138ccb0: // loop header
            sub_68561c(&local_8, x20);
            auto call_5_2 = sub_138ca24((arg0 + 64), ((char*)(&local_8) + 48));
            sub_686018(&local_8);
            x19 = (int64_t)(call_5_2);
            return x19;
        }
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x20 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_7_1)) == 0) goto loc_138ccb0;
        *(__int128*)((char*)(x20) + 0x88) = 0.0;
        *(__int128*)((char*)(x20) + 0x78) = 0.0;
        *(__int128*)((char*)(x20) + 0x68) = 0.0;
        memset@plt(x20, 0, 97);
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(int64_t*)((char*)(x20) + 0xc8) = 0;
        *(int64_t*)((char*)(x20) + 0xb0) = 0;
        *(int64_t*)((char*)(x20) + 0xb8) = 0;
        *(int32_t*)((char*)(x20) + 0x98) = 1;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138ccb0;
        // 0x138cc44..0x138cd7c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x138d2b0 (204 bytes, 51 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (*(int64_t*)((char*)(arg0) + 0x90) != x10) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((x10 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1) : *(int64_t*)((char*)((x10 - 0x18)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x2 = (int64_t)(v1_1);
            x8 = (int64_t)((x10 - 0x18));
            x9 = (int64_t)(*(uint8_t*)((x10 - 0x18)));
            x11 = (int64_t)(((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1));
            x12 = (int64_t)(*(uint8_t*)(x1));
            if (x2 != v1_2) {
                return 0;
            }
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if ((((int32_t)x9) & 1) != 0) goto loc_138d34c;
            if (x2 == 0) {
                loc_138d36c:
                return 1;
            }
            x8 = (int64_t)((x8 + 1));
            x9 = (int64_t)((-x11));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                    return 0;
                }
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_138d36c;
        }
        return 0;
        loc_138d34c:
        if (x2 != 0) {
            auto call_11_1 = memcmp@plt();
            return (((int32_t)(call_11_1)) == 0);
        }
        goto loc_138d36c;
        // 0x138d2b0..0x138d37c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x138e2d4 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x30));
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        }
        return (x8 != 0);
        // 0x138e2d4..0x138e2f4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x138e924 (24 bytes, 6 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138e93c((arg0 + 24));
        return call_0_1;
        // 0x138e924..0x138e93c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138e93c (296 bytes, 74 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ea00:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138e9dc;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ea00;
                    }
                    if (x20 == 0) goto loc_138ea00;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ea00;
                }
                loc_138e9dc:
                x19 = (int64_t)((x19 + 168));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592aa0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25929f8);
            goto loc_138ea00;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x2592aa0);
        x19 = (int64_t)(g_data_0x25929f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ea00;
        memset@plt(x19, 0, 168);
        __cxa_atexit@plt(g_data_0x75ebcc, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592aa0);
        goto loc_138ea00;
        // 0x138e93c..0x138ea64: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24bc6f8) ---
    //   [0] 0x12cb59c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cb748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x12ccce0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12cb8dc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x12cc1e4  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
