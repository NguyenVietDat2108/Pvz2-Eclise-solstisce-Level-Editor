// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameToggleQuestInProfile | VTable: 0x24a5098 (10 virtual slots) | type_info 0x24a50f0 | sizeof: 0x30 (48 bytes)
// C++ name: CheatGameToggleQuestInProfile
// Inheritance (RTTI primary bases): CheatGameToggleQuestInProfile -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameToggleQuestInProfile : public CheatToggle {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x11d2d90 (100 bytes, 25 instructions)
    // strings: ["CheatGameToggleQuestInProfile"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d4d0) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameToggleQuestInProfile", call_1_2, &CheatGameToggleQuestInProfile_construct_0x11d2df4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4d0));
        }
        return x0;
        // 0x11d2d90..0x11d2df4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d2e8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d2e8c..0x11d2e94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d5d74 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameToggleQuestInProfile;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11d5d74..0x11d5dcc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d5dcc (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameToggleQuestInProfile;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d5dcc..0x11d5e2c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11d2e94 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((this + 40));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xc0))) & 1) == 0) ? (x20 + 193) : *(int64_t*)((char*)(x20) + 0xd0));
            auto v7_3 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0xc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0xc0)) >> 1) : *(int64_t*)((char*)(x20) + 0xc8));
            auto call_7_4 = EA_StdC_FNV1@plt(v7_2, v7_3, 0x811c9dc5);
            x0 = (int64_t)(call_7_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x460));
            x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x468));
            if (x9 == x8) {
            } else {
                loc_11d2f8c:
                if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x0)) goto loc_11d2f80;
            }
            loc_11d2f98:
            x0 = (int64_t)((x9 != x8));
        }
        return x0;
        loc_11d2f80: // loop header
        x8 = (int64_t)((x8 + 16));
        if (x9 == x8) goto loc_11d2f98;
        goto loc_11d2f8c;
        // 0x11d2e94..0x11d2ff4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[8] @ 0x11d2ff4 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        x19 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            this->vfunc_7() /* CheatGameToggleQuestInProfile::vfunc_7 */;
            x21 = (int64_t)(call_3_2);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 0x28));
            x21 = (int64_t)((x21 + 192));
            if ((((int32_t)x20) & 1) != 0) {
                auto call_8_1 = sub_124cc90(x19, x21);
                x0 = (int64_t)(call_8_1);
            } else {
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_11_1 = sub_111b214(x20);
                auto call_11_2 = sub_124cb68(x19, x21, 2, call_11_1);
                x0 = (int64_t)(call_11_2);
            }
        }
        return x0;
        // 0x11d2ff4..0x11d3184: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x11d3184 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatGameToggleQuestInProfile::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatGameToggleQuestInProfile::vfunc_8 */;
        return this->vfunc_7() /* CheatGameToggleQuestInProfile::vfunc_7 */;
        // 0x11d3184..0x11d31d0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11d2d2c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatGameToggleQuestInProfile_getRtClass_0x11d2d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d4d0) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameToggleQuestInProfile", call_1_2, &CheatGameToggleQuestInProfile_construct_0x11d2df4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4d0));
        }
        return x0;
        // 0x11d2d2c..0x11d2d90: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d2df4 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatGameToggleQuestInProfile_construct_0x11d2df4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatGameToggleQuestInProfile;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        return call_0_1;
        // 0x11d2df4..0x11d2e8c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x124cb68 (296 bytes, 74 instructions, role=helper_d1, classCallers=34)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cb68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        local_8 = (int64_t)(((int32_t)(call_0_2)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x8 == x9) {
        } else {
            loc_124cbe0:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_124cbd4;
            if (x8 != x9) {
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x21);
                *(int64_t*)((char*)(x9) + 0x8) = x20;
                goto loc_124cc30;
            }
        }
        do {
            if (x8 != *(int64_t*)((char*)(x19) + 0x470)) {
                *(__int128*)(x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(x19) + 0x468) = (*(int64_t*)((char*)(x19) + 0x468) + 16);
            } else {
                sub_1255f60((x19 + 1120), &local_8);
            }
            loc_124cc30:
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_11_1 = sub_9ebcec();
            x0 = (int64_t)(call_11_1);
            return x0;
            loc_124cbd4: // loop header
            x9 = (int64_t)((x9 + 16));
        } while (x8 == x9);
        goto loc_124cbe0;
        // 0x124cb68..0x124cc90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x124cc90 (220 bytes, 55 instructions, role=helper_d1, classCallers=52)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124cc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        if (*(int64_t*)((char*)(x19) + 0x460) != x8) {
            loc_124ccd8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) {
                x20 = (int64_t)((x20 + 16));
                if (x8 != x20) goto loc_124ccd8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 16))) >> 4));
            if ((x8 - (x20 + 16)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x468) = (x20 + (x21 << 4));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x124cc90..0x124cd6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1255f60 (328 bytes, 82 instructions, role=helper_d2, classCallers=36)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1255f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_1256084;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_125600c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_125600c:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1256018: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1256084:
        x23 = 0;
        goto loc_1256018;
        // 0x1255f60..0x12560a8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a5098) ---
    //   [0] 0x11d2d90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d2e8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11d5d74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11d5dcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11d2e94  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11d2ff4  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11d3184  own implementation (rendered above); introduced by CheatToggle
};
