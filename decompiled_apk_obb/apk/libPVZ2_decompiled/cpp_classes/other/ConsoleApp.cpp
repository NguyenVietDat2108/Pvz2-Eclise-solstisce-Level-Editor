// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ConsoleApp | VTable: 0x23a3f30 (123 virtual slots) | type_info 0x23a4340
// C++ name: ConsoleApp
// Inheritance (RTTI primary bases): ConsoleApp -> Sexy::SexyApp -> Sexy::SexyAppBase -> Sexy::ButtonListener
// Output group: other
// Secondary vtable 0x23a4318 (offset_to_top -8, 4 slots): 0x836d10, 0x836e40, 0x14e3578, 0x14e35e4
#pragma once
#include "../../arm64_intrinsics.h"

class ConsoleApp : public Sexy_SexyApp {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_380; // +0x380
    int64_t ptr_978; // +0x978

    // vtable[0] @ 0x836c7c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_ConsoleApp), 1, (&vtable_ConsoleApp + 1016));
        x1 = (int64_t)(this->ptr_978);
        if (x1 != 0) {
            if (x1 == *(int64_t*)(&g_data_0x2571fd8)) {
                *(int64_t*)((char*)(x8) + 0xfd8) = 0;
            }
            ((RtObject*)(this->ptr_380))->vfunc_12();
            x0 = (int64_t)(this->ptr_978);
            if (x0 != 0) {
                x0->vfunc_3();
            }
            this->ptr_978 = 0;
        }
        return Sexy_SexyApp_vfunc_0_0x165b078(this);
        // 0x836c7c..0x836d10: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x836da4 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_ConsoleApp), 1, (&vtable_ConsoleApp + 1016));
        x1 = (int64_t)(this->ptr_978);
        if (x1 != 0) {
            if (x1 == *(int64_t*)(&g_data_0x2571fd8)) {
                *(int64_t*)((char*)(x8) + 0xfd8) = 0;
            }
            ((RtObject*)(this->ptr_380))->vfunc_12();
            x0 = (int64_t)(this->ptr_978);
            if (x0 != 0) {
                x0->vfunc_3();
            }
            this->ptr_978 = 0;
        }
        Sexy_SexyApp_vfunc_0_0x165b078(this);
        return operator_delete@plt(this);
        // 0x836da4..0x836e40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[97] @ 0x836e48 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = Sexy_SexyAppBase_vfunc_97_0x14e5004(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) == 0) {
            x0 = 0;
            if (((int32_t)x20) != 192) {
                loc_836e90:
                return x0;
            }
            x8 = (int64_t)(this->ptr_978);
            if (x8 == 0) goto loc_836e90;
            sub_8b18f0(x8, (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1d8))) == 0));
        }
        x0 = 1;
        goto loc_836e90;
        // 0x836e48..0x836e9c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d6, classCallers=2538)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x836d10 (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ConsoleApp_0x8_vfunc_0_0x836d10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        *(__int128*)((this - 0x8)) = simd_insert_u64(std::bit_cast<double>(&vtable_ConsoleApp), 1, (&vtable_ConsoleApp + 1016));
        x1 = (int64_t)(*(int64_t*)((char*)((this - 0x8)) + 0x978));
        x19 = (int64_t)((this - 0x8));
        if (x1 != 0) {
            if (x1 == *(int64_t*)(&g_data_0x2571fd8)) {
                *(int64_t*)((char*)(x8) + 0xfd8) = 0;
            }
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x380)))->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x978));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0x978) = 0;
        }
        return Sexy_SexyApp_vfunc_0_0x165b078(x19);
        // 0x836d10..0x836da4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x836e40 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ConsoleApp_0x8_vfunc_1_0x836e40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ConsoleApp_vfunc_1_0x836da4((this - 8));
        // 0x836e40..0x836e48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x880aa0 (324 bytes, 81 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_880aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_880bc0;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_880b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_880b4c:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_880b58: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_880bc0:
        x23 = 0;
        goto loc_880b58;
        // 0x880aa0..0x880be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8b1670 (240 bytes, 60 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x224))) != 0) {
            x8 = 0x2599998;
            if ((((int32_t)x1) & 1) != 0) {
                x3 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xf4));
                x8 = (int64_t)(*(int64_t*)(x8));
                goto loc_8b16dc;
            }
            x3 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x8)) + 0xf4));
            x8 = (int64_t)(*(int64_t*)(x8));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
            if (((int32_t)(x9)) != ((int32_t)(x3))) goto loc_8b16dc;
            auto v4_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) + 1));
            x3 = (int64_t)(((int32_t)x9));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x220))) != ((int32_t)(((int32_t)(v4_1))) >> 1)) goto loc_8b16dc;
        }
        return x0;
        loc_8b16dc:
        auto v6_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) : (((int32_t)(*(int32_t*)((char*)(x8) + 0xf8))) + 1));
        *(int32_t*)((char*)(arg0) + 0x220) = ((int32_t)(((int32_t)(((int32_t)(v6_1))) >> 1)));
        arg0->vfunc_52(0, 0, x3, ((int32_t)(((int32_t)(v6_1))) >> 1));
        if (*(int64_t*)((char*)(arg0) + 0x130) != 0) {
            auto call_7_1 = sub_16b5404(*(int64_t*)((char*)(arg0) + 0x128));
            auto v7_2 = (((int32_t)((0xfffffffb - ((int32_t)(((int32_t)((call_7_1 + 10.0f)))))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x220))));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_52(10, v7_2, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - 20), ((int32_t)((call_7_1 + 10.0f))), (call_7_1 + 10.0f), 10.0f);
        }
        return sub_8b229c(arg0);
        // 0x8b1670..0x8b1760: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8b18f0 (760 bytes, 190 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b18f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)((((int32_t)(x1)) & 1))) != ((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d8)))) {
            *(uint8_t*)((char*)(arg0) + 0x1d8) = ((int32_t)x8);
            x9 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x1) & 1) != 0) {
                arg0->vfunc_50(1);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_50(1);
                if (*(int64_t*)((char*)(arg0) + 0x138) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x380)))->vfunc_19();
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                if (x8 != x9) {
                    x10 = 0;
                    x20 = 1;
                    x22 = 0x2599998;
                    do {
                        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xc8) == *(int64_t*)((char*)(x9) + (x10 << 3))) {
                            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x380)))->vfunc_19(0);
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                        }
                        bool cond_8 = ((uint64_t)(((int64_t)((x8 - x9)) >> 3)) > (uint64_t)(((int32_t)x20)));
                        x10 = (int64_t)(((int32_t)x20));
                        x20 = (int64_t)((((int32_t)x20) + 1));
                    } while (cond_8);
                }
                *(int64_t*)((char*)(arg0) + 0x138) = 0;
                *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) | 48)));
                auto call_9_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_9_1);
                *(uint16_t*)((char*)(call_9_1) + 0x20) = 8995;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_9_1) = *(__int128*)("b;0,1,0.01,0.25,####         ~~###");
                *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("b;0,1,0.01,0.25,####         ~~###") + 0x10);
                *(uint8_t*)((char*)(call_9_1) + 0x22) = 0;
                sub_14e137c((arg0 + 320), sp, 0, 0, 0.01 /* rodata 0x1bb34c0: f32x2={89128.96f, 1.035f} */);
                x20 = (int64_t)((arg0 + 320));
                goto loc_8b1b68;
            }
            arg0->vfunc_44(1);
            sub_8b1670(arg0, 0);
            arg0->vfunc_50(0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_44(1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x130)))->vfunc_50(0);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x380));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x380)) + 0xc8));
            if (*(int64_t*)((char*)(x0) + 0xc8) != arg0) {
                if (x8 != x1) {
                    *(int64_t*)((char*)(arg0) + 0x138) = x8;
                } else {
                }
            }
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & 0xffffffcf)));
            x0->vfunc_19();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0xc0))) & 1) == 0) {
                *(int32_t*)((char*)(x8) + 0xc4) = 0;
                *(uint8_t*)((char*)(x8) + 0xc0) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(x8) + 0xd0)) = 0;
                *(int64_t*)((char*)(x8) + 0xc8) = 0;
            }
            auto call_17_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_17_1);
            *(uint16_t*)((char*)(call_17_1) + 0x20) = 8995;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_17_1) = *(__int128*)("b;0,1,0.01,0.25,~###         ~####");
            *(__int128*)((char*)(call_17_1) + 0x10) = *(__int128*)((char*)("b;0,1,0.01,0.25,~###         ~####") + 0x10);
            *(uint8_t*)((char*)(call_17_1) + 0x22) = 0;
            sub_14e137c((arg0 + 320), sp, 0, 0, 0.01 /* rodata 0x1bb34c0: f32x2={89128.96f, 1.035f} */);
            x20 = (int64_t)((arg0 + 320));
            loc_8b1b68:
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_20_1 = sub_14e055c(x20);
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x8b1b8c
            *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) - ((int32_t)(((int32_t)((call_20_1 * d1))))))));
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x8b18f0..0x8b1be8: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x8b229c (508 bytes, 127 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b229c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x0 != 0) {
            auto call_1_1 = sub_16b5404();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(((int32_t)((call_1_1 + 10.0f))));
        } else {
            x20 = 30;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(arg0) + 0x230) != x8) {
            x9 = 0;
            x21 = 0;
            x24 = 1;
            x25 = 36;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
                if (x22 != 0) {
                    local_20 = 0;
                    local_10 = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x168))) & 1) != 0) goto loc_8b2350;
                    local_20 = (int64_t)(*(int64_t*)((char*)((x8 + 360)) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)((x8 + 360));
                    goto loc_8b235c;
                }
                x21 = (int64_t)(((((int32_t)x21) > 36) ? ((int32_t)x21) : ((int32_t)x25)));
                loc_8b2384:
                bool cond_12 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x230) - *(int64_t*)((char*)(arg0) + 0x228))) >> 3)) > (uint64_t)(((int32_t)x24)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                x9 = (int64_t)(((int32_t)x24));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_12);
            if (x10 != x8) {
                x9 = 0;
                x22 = 0;
                x24 = (int64_t)((((int32_t)x21) + 6));
                x25 = 0;
                x26 = (int64_t)((((int32_t)x20) + 4));
                x27 = 1;
                x28 = 6;
                do {
                    auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x9 << 3))))->vfunc_52((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)x27) * ((int32_t)x24))), (((int32_t)x28) + (((int32_t)x22) * ((int32_t)x26))), ((int32_t)x21), ((int32_t)x20));
                    auto v15_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x130)) + 0x50))));
                    auto v15_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x228)) + (x9 << 3))) + 0x50))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x228)) + (x9 << 3))) + 0x48))));
                    auto v15_4 = ((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)((((int32_t)(v15_3)) > ((int32_t)(v15_2)))))))) + 1)));
                    bool cond_15 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x230) - *(int64_t*)((char*)(arg0) + 0x228))) >> 3)) > (uint64_t)((((int32_t)((((int32_t)x25) - ((int32_t)((((int32_t)(v15_3)) > ((int32_t)(v15_2)))))))) + 1)));
                    x0 = (int64_t)(vcall_15_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
                    x9 = (int64_t)((((int32_t)((((int32_t)x25) - ((int32_t)((((int32_t)(v15_3)) > ((int32_t)(v15_2)))))))) + 1));
                    x22 = (int64_t)(((((int32_t)(v15_3)) > ((int32_t)(v15_2))) ? 0 : (((int32_t)x22) + 1)));
                    x25 = (int64_t)(v15_4);
                    x27 = (int64_t)(((((int32_t)(v15_3)) <= ((int32_t)(v15_2))) ? ((int32_t)x27) : (((int32_t)x27) + 1)));
                } while (cond_15);
            }
        }
        return x0;
        loc_8b2350:
        sub_5b5b84(&local_10, *(int64_t*)((char*)(x8) + 0x178), *(int64_t*)((char*)(x8) + 0x170));
        loc_8b235c:
        auto call_10_1 = sub_16b526c(x22, &local_10);
        auto v10_2 = ((((int32_t)x21) < ((int32_t)((((int32_t)(call_10_1)) + 16)))) ? ((int32_t)((((int32_t)(call_10_1)) + 16))) : ((int32_t)x21));
        x0 = (int64_t)(call_10_1);
        x21 = (int64_t)(v10_2);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        goto loc_8b2384;
        // 0x8b229c..0x8b2498: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x9e8130 (344 bytes, 86 instructions, role=helper_d7, classCallers=2535)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_9e8230;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_9e8234;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_9e8234;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_9e8270:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_9e826c;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_9e826c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_9e8270;
        loc_9e8230:
        x25 = 0x3fffffffffffffff;
        loc_9e8234:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_9e826c;
        }
        goto loc_9e8270;
        // 0x9e8130..0x9e8288: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14df0dc (1132 bytes, 283 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14df0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d10 = 0.0, d13 = 0.0;
        int64_t local_14 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_b0 = 0;
        local_30 = (int64_t)(arg0);
        sub_163c938(&local_50);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x19 = 0xaaaaaaab;
        x23 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(&local_38);
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 2))) * x19))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                sub_163c980(&local_50, *(float*)((x8 + x20)), *(float*)((char*)((x8 + x20)) + 0x4));
                auto v2_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * ((int32_t)x19));
                x8 = (int64_t)(*(int64_t*)(arg1));
                x20 = (int64_t)((x20 + 12));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v2_2)))));
        }
        sub_163db60(&local_50, 0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 2))) * 0xaaaaaaab));
        if (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 2))) * 0xaaaaaaab))) > 1) {
            local_14 = (int64_t)(((int32_t)x26));
            x11 = 1;
            x12 = 12;
            x13 = 0xaaaaaaaaaaaaaaab;
            x20 = 0;
            x24 = (int64_t)(&local_44);
            x25 = 1;
            int64_t prev_x26_4 = x26;
            x26 = 0x3f800000;
            x27 = (int64_t)(&local_48);
            x28 = (int64_t)(&local_4c);
            d10 = (double)(0.5);
            s11 = (float)(1.0f);
            s12 = (float)(((float)((int32_t)(((int32_t)((((int32_t)prev_x26_4) - 1)))))));
            do {
                auto v5_1 = (((int32_t)(((int32_t)((((double)((*(float*)((x8 + (x11 * x12))) * s12))) + d10))))) - ((int32_t)(((int32_t)((((double)((*(float*)((char*)((x8 + (x11 * x12))) - 0xc) * s12))) + d10))))));
                x10 = (int64_t)(v5_1);
                x22 = (int64_t)(((int32_t)((((double)((*(float*)((x8 + (x11 * x12))) * s12))) + d10))));
                x23 = (int64_t)(((int32_t)((((double)((*(float*)((char*)((x8 + (x11 * x12))) - 0xc) * s12))) + d10))));
                if ((((int32_t)(x22)) - ((int32_t)(x23))) >= 0) {
                    local_20 = (int64_t)(x11);
                    x19 = (int64_t)(((int32_t)x23));
                    s14 = (float)(((float)((int32_t)(((int32_t)((x11 - 1)))))));
                    s15 = (float)(((float)((int32_t)x10)));
                    do {
                        auto call_7_1 = sub_163cee8(&local_50, ((((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x23))))))) / s15) + s14));
                        auto call_7_2 = sub_163ce58(&local_50, ((((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x23))))))) / s15) + s14));
                        auto v7_3 = (((int32_t)((((int32_t)x20) > ((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10)))))))) | ((int32_t)((((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))))) > ((int32_t)x22)))));
                        s0 = (float)(((((int32_t)(v7_3)) != 0) ? s13 : call_7_1)); // 0x14df2a0
                        auto v7_4 = ((((int32_t)(v7_3)) != 0) ? ((int32_t)x20) : ((int32_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))))));
                        x8 = (int64_t)(((int32_t)((((double)((call_7_2 * s12))) + d10))));
                        x9 = (int64_t)(v7_3);
                        x10 = (int64_t)(v7_4);
                        d8 = (double)(call_7_1);
                        if ((((int32_t)((((int32_t)x25) | ((int32_t)(x9))))) & 1) != 0) {
                            x20 = (int64_t)(((int32_t)x10));
                            x25 = (int64_t)((((int32_t)x25) & ((int32_t)x9)));
                            d13 = (double)(d0);
                        } else {
                            if (((int32_t)((((int32_t)x20) + 1))) < ((int32_t)x8)) {
                                x9 = 0;
                                x10 = (int64_t)(*(uint8_t*)((char*)(local_30) + 0x82));
                                x11 = (int64_t)(((int32_t)(x8)));
                                x12 = (int64_t)((((int32_t)(x20)) - 1));
                                x13 = (int64_t)((local_28 + (((int64_t)(int32_t)(((int32_t)x20))) << 2)));
                                s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)x20))))))));
                                do {
                                    float fv11_1 = ((s8 * (((float)((int32_t)x9)) / s0)) + (s13 * (s11 - (((float)((int32_t)x9)) / s0))));
                                    *(float*)(&local_4c) = fv11_1;
                                    s1 = (float)(fv11_1);
                                    if (((int32_t)x10) != 0) {
                                        x14 = (int64_t)(std::bit_cast<uint32_t>(s1));
                                    } else {
                                        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0x14df314
                                        local_44 = (int64_t)(((int32_t)x26));
                                        local_48 = 0;
                                        nzcv = arm64_fcmp_nzcv(*(float*)(((s1 < 0.0f) ? x27 : x28)), s11); // 0x14df324
                                        local_4c = (int64_t)(((int32_t)(*(int32_t*)(((*(float*)(((s1 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s1 < 0.0f) ? x27 : x28))))));
                                        x14 = (int64_t)(*(int32_t*)(((*(float*)(((s1 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s1 < 0.0f) ? x27 : x28))));
                                    }
                                    *(int32_t*)((char*)(x13) + (x9 << 2)) = ((int32_t)x14);
                                    x9 = (int64_t)((x9 + 1));
                                } while ((x12 + x9) < x11);
                                x25 = 0;
                                goto loc_14df394;
                            }
                            *(float*)(&local_4c) = s8;
                            if (((int32_t)(*(uint8_t*)((char*)(local_30) + 0x82))) != 0) {
                                x9 = (int64_t)(std::bit_cast<uint32_t>(s8));
                            } else {
                                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x14df368
                                local_44 = (int64_t)(((int32_t)x26));
                                local_48 = 0;
                                nzcv = arm64_fcmp_nzcv(*(float*)(((s8 < 0.0f) ? x27 : x28)), s11); // 0x14df378
                                local_4c = (int64_t)(((int32_t)(*(int32_t*)(((*(float*)(((s8 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s8 < 0.0f) ? x27 : x28))))));
                                x9 = (int64_t)(*(int32_t*)(((*(float*)(((s8 < 0.0f) ? x27 : x28)) > s11) ? x24 : ((s8 < 0.0f) ? x27 : x28))));
                            }
                            *(int32_t*)((char*)(local_28) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)) = ((int32_t)x9);
                            x25 = 0;
                            loc_14df394:
                            x20 = (int64_t)(((int32_t)x8));
                            d13 = (double)(d8);
                        }
                        bool cond_21 = (((int32_t)x19) < ((int32_t)x22));
                        x19 = (int64_t)((((int32_t)x19) + 1));
                    } while (cond_21);
                    x8 = (int64_t)(*(int64_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    x11 = (int64_t)(local_20);
                    x12 = 12;
                    x13 = 0xaaaaaaaaaaaaaaab;
                }
                x10 = (int64_t)((((int64_t)((x9 - x8)) >> 2) * x13));
                x11 = (int64_t)((x11 + 1));
            } while (x11 < ((int64_t)(int32_t)(((int32_t)(x10)))));
            x24 = (int64_t)(&local_38);
            x26 = (int64_t)(local_14);
        }
        if (((int32_t)x10) >= 1) {
            x8 = (int64_t)((x8 + 4));
            x9 = (int64_t)(((int32_t)x10));
            s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x26) - 1)))))));
            d1 = (double)(0.5);
            do {
                *(int32_t*)((char*)(x25) + (((int64_t)(int32_t)(((int32_t)(((int32_t)((((double)((*(float*)((char*)(x8) - 0x4) * s0))) + d1))))))) << 2)) = ((int32_t)(*(int32_t*)(x8)));
                x8 = (int64_t)((x8 + 0xc));
                x9 = (int64_t)((x9 - 1));
            } while (x9 != 0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0x14df0dc..0x14df548: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 27 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x14df548 (3720 bytes, 930 instructions, role=helper_d3, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14df548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_268 = 0, local_270 = 0, local_280 = 0, local_288 = 0, local_2a0 = 0, local_2b0 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_47 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            local_18 = (int64_t)((arg1 + 0x10));
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((arg1 + 0x10)) : (arg1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
            x26 = (int64_t)((arg1 + 1));
        } else {
            local_18 = (int64_t)((arg1 + 16));
            x26 = (int64_t)((arg1 + 1));
        }
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x82) = 0;
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0x3ff0000000000000;
        *(uint16_t*)((char*)(arg0) + 0x86) = 0;
        auto v3_1 = (((int32_t)(*(uint8_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10))))) - 97);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
        x11 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
        x12 = (int64_t)(*(uint8_t*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10))));
        x24 = 0;
        x28 = 1;
        if ((uint64_t)(((int32_t)(v3_1))) <= (uint64_t)(1)) {
            if (((int32_t)x12) == 98) {
                auto v5_1 = (((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))) - ((int32_t)(((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x11) + 0x1)))) > (uint64_t)(91)))));
                *(uint8_t*)((char*)(arg0) + 0x82) = ((int32_t)((((int32_t)((~((int32_t)(v5_1))))) & 1)));
                *(uint8_t*)((char*)(arg0) + 0x83) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 1) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x84) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 2) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x86) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 3) & 0x1)));
                *(uint8_t*)((char*)(arg0) + 0x87) = ((int32_t)((((uint32_t)(((int32_t)((((int32_t)((((int32_t)(v5_1)) & 255))) - 35)))) >> 4) & 0x1)));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                x10 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                x24 = 1;
                x28 = 2;
            }
        }
        x21 = (int64_t)(((((int32_t)x10) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
        x27 = (int64_t)(((((int32_t)x10) == 0) ? x26 : x9));
        if ((uint64_t)((x21 - x28)) > (uint64_t)(0)) {
            if ((nzcv & 4u) != 0u) goto loc_14df7c8;
            auto call_8_1 = memchr@plt((x27 + x28), 44);
            x0 = (int64_t)(call_8_1);
            goto loc_14df7cc;
        }
        x25 = 0xffffffffffffffff;
        if (x25 != -1) {
            loc_14df6b8: // loop header
            local_38 = 0;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            x8 = (int64_t)((x21 - x28));
            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x25) - ((int32_t)x28)))))) ? x8 : ((int32_t)((((int32_t)x25) - ((int32_t)x28)))));
            x21 = (int64_t)(v11_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_150 | 1));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14df730;
                goto loc_14df740;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            x23 = (int64_t)((&local_150 | 1));
            loc_14df730:
            memcpy@plt(x22, (x27 + x28), x21);
            loc_14df740:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_17_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
            x0 = (int64_t)(call_17_1);
            if (((local_150) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_160);
                x0 = (int64_t)(call_18_1);
            }
            *(double*)((char*)(arg0) + 0x8) = ((double)(((float)(*(double*)(&local_38)))));
            auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v19_1);
            x25 = (int64_t)(((int32_t)((((int32_t)x25) + 1))));
            x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                if ((nzcv & 4u) != 0u) goto loc_14df7ec;
                auto call_21_1 = memchr@plt((x27 + x25), 44);
                x0 = (int64_t)(call_21_1);
                goto loc_14df7f0;
            }
            x28 = 0xffffffffffffffff;
            if (x28 != -1) goto loc_14df804;
            goto loc_14dfbec;
        }
        loc_14df7e0:
        *(uint8_t*)((char*)(arg0) + 0x86) = 1;
        loc_14dfbec: // loop header
        return x0;
        loc_14df7c8:
        x0 = 0;
        loc_14df7cc:
        x25 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x25)) != -1) goto loc_14df6b8;
        goto loc_14df7e0;
        loc_14df7ec:
        x0 = 0;
        loc_14df7f0:
        x28 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x28)) != -1) {
            loc_14df804:
            local_38 = 0;
            local_150 = 0;
            local_158 = 0;
            local_160 = 0;
            x8 = (int64_t)((x21 - x25));
            if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
            auto v30_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x28) - ((int32_t)x25)))))) ? x8 : ((int32_t)((((int32_t)x28) - ((int32_t)x25)))));
            x21 = (int64_t)(v30_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((&local_150 | 1));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14df87c;
                goto loc_14df88c;
            }
            auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_34_1);
            x23 = (int64_t)((&local_150 | 1));
            loc_14df87c:
            memcpy@plt(x22, (x27 + x25), x21);
            loc_14df88c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_36_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
            x0 = (int64_t)(call_36_1);
            if (((local_150) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_160);
                x0 = (int64_t)(call_37_1);
            }
            *(double*)((char*)(arg0) + 0x10) = ((double)(((float)(*(double*)(&local_38)))));
            auto v38_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(v38_1);
            x25 = (int64_t)(((int32_t)((((int32_t)x28) + 1))));
            x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
            if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                if ((nzcv & 4u) != 0u) goto loc_14df914;
                auto call_40_1 = memchr@plt((x27 + x25), 44);
                x0 = (int64_t)(call_40_1);
                goto loc_14df918;
            }
            x28 = 0xffffffffffffffff;
            if (x28 == -1) {
            } else {
                loc_14df92c:
                local_38 = 0;
                local_150 = 0;
                local_158 = 0;
                local_160 = 0;
                x8 = (int64_t)((x21 - x25));
                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
                auto v46_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x28) - ((int32_t)x25)))))) ? x8 : ((int32_t)((((int32_t)x28) - ((int32_t)x25)))));
                x21 = (int64_t)(v46_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_150 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_150 | 1));
                    x23 = (int64_t)((&local_150 | 1));
                    if (x21 != 0) goto loc_14df9a4;
                    goto loc_14df9b4;
                }
                auto call_50_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_50_1);
                x23 = (int64_t)((&local_150 | 1));
                loc_14df9a4:
                memcpy@plt(x22, (x27 + x25), x21);
                loc_14df9b4:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                auto call_52_1 = sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
                x0 = (int64_t)(call_52_1);
                if (((local_150) & 1) != 0) {
                    auto call_53_1 = operator_delete@plt(local_160);
                    x0 = (int64_t)(call_53_1);
                }
                *(double*)(arg0) = ((double)(((float)(*(double*)(&local_38)))));
                x28 = (int64_t)((((int32_t)x28) + 1));
                if (((int32_t)x24) != 0) {
                    auto v55_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x21 = (int64_t)(v55_1);
                    x25 = (int64_t)(((int32_t)(x28)));
                    x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((uint64_t)((x21 - x25)) > (uint64_t)(0)) {
                        if ((nzcv & 4u) != 0u) goto loc_14dfa40;
                        auto call_57_1 = memchr@plt((x27 + x25), 44);
                        x0 = (int64_t)(call_57_1);
                        goto loc_14dfa44;
                    }
                    x24 = 0xffffffffffffffff;
                    if (x24 == -1) {
                        goto loc_14dfbec;
                    }
                    loc_14dfa58:
                    local_38 = 0;
                    local_150 = 0;
                    local_158 = 0;
                    local_160 = 0;
                    x8 = (int64_t)((x21 - x25));
                    if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02a4;
                    auto v63_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x24) - ((int32_t)x28)))))) ? x8 : ((int32_t)((((int32_t)x24) - ((int32_t)x28)))));
                    x21 = (int64_t)(v63_1);
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02ac;
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_150 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((&local_150 | 1));
                        x23 = (int64_t)((&local_150 | 1));
                        if (x21 != 0) goto loc_14dfad0;
                        goto loc_14dfae0;
                    }
                    auto call_67_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_67_1);
                    x23 = (int64_t)((&local_150 | 1));
                    loc_14dfad0:
                    memcpy@plt(x22, (x27 + x25), x21);
                    loc_14dfae0:
                    *(uint8_t*)((char*)(x22) + x21) = 0;
                    sub_14d18b0(((((local_150) & 1) == 0) ? x23 : local_160), &local_38);
                    if (((local_150) & 1) != 0) {
                        operator_delete@plt(local_160);
                    }
                    *(double*)((char*)(arg0) + 0x78) = ((double)(((float)(*(double*)(&local_38)))));
                    x28 = (int64_t)((((int32_t)x24) + 1));
                }
                local_20 = 0;
                local_30 = 0;
                auto v72_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x21 = (int64_t)((v72_1 - ((int32_t)(x28))));
                x24 = (int64_t)(((int32_t)(x28)));
                if ((uint64_t)(x21) < (uint64_t)(0)) goto loc_14e02d4;
                x25 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)(local_18)));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02dc;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_14dfba0;
                    goto loc_14dfbb0;
                }
                auto call_77_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_77_1);
                loc_14dfba0:
                memcpy@plt(x22, (x25 + x24), x21);
                loc_14dfbb0:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                auto call_79_1 = sub_14e1bdc(g_data_0x25998e0, &local_20);
                x0 = (int64_t)(call_79_1);
                x21 = (int64_t)(g_data_0x25998e0);
                if (x0 == (x21 + 8)) goto loc_14dfc30;
                *(int64_t*)((char*)(arg0) + 0x58) = (x0 + 56);
                loc_14dfbdc: // loop header
                if (((local_20) & 1) != 0) {
                    loc_14dfbe4: // loop header
                    auto call_82_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_82_1);
                }
            }
        }
        goto loc_14dfbec;
        loc_14df914:
        x0 = 0;
        loc_14df918:
        x28 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x28)) == -1) goto loc_14dfbec;
        goto loc_14df92c;
        loc_14dfa40:
        x0 = 0;
        loc_14dfa44:
        x24 = (int64_t)(((x0 != 0) ? (x0 - x27) : (~0)));
        if (((int32_t)(x24)) == -1) goto loc_14dfbec;
        goto loc_14dfa58;
        loc_14dfc30:
        memset@plt(&local_50, 0, 0x100);
        local_47 = 0;
        local_40 = 0;
        local_158 = 0;
        local_160 = 0;
        local_150 = 0;
        if (((local_20) & 1) == 0) {
            local_160 = (int64_t)(local_30);
            *(__int128*)(&local_150) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02e4;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_150 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_150 | 1));
                if (x21 != 0) goto loc_14dfcbc;
                goto loc_14dfccc;
            }
            auto call_91_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_150 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_91_1);
            loc_14dfcbc:
            memcpy@plt(x23, x22, x21);
            loc_14dfccc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        memcpy@plt(((char*)(&local_150) + 24), &local_50, 0x100);
        local_2a0 = 0;
        local_288 = 0;
        local_280 = 0;
        local_270 = 0;
        local_268 = 0;
        *(int64_t*)(((char*)(&local_150) + 337)) = local_40;
        local_47 = 0;
        local_2b0 = 0;
        local_40 = 0;
        auto call_94_2 = sub_14e1cec(g_data_0x25998e0, &local_150, &local_150, /* sret_x8= */ ((char*)(&local_150) + 337));
        x21 = (int64_t)(call_94_2);
        if (((local_2a0) & 1) != 0) {
            operator_delete@plt(local_2b0);
        }
        x0 = (int64_t)(local_280);
        if (x0 != 0) {
            local_288 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_268);
        if (x0 != 0) {
            local_270 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_150) & 1) != 0) {
            operator_delete@plt(local_160);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = (x21 + 56);
        local_150 = 0;
        local_158 = 0;
        local_160 = 0;
        auto v102_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1))) : ((int32_t)(*(int64_t*)((char*)(arg1) + 0x8))));
        x2 = (int64_t)((x21 + 56));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0));
        if (((int32_t)x28) < ((int32_t)(v102_1))) {
            local_8 = (int64_t)((&local_50 | 1));
            s8 = (float)(0.0f);
            s9 = (float)(1.0f);
            s10 = (float)(90.0f);
            s11 = (float)(0.1f);
            s12 = (float)(360.0f);
            s13 = (float)(729000.0f);
            loc_14dfe24: // loop header
            auto v107_1 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18))) + ((int32_t)(x28)))))) > (uint64_t)(91));
            x23 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18))) + ((int32_t)(x28))));
            x24 = (int64_t)((((int32_t)(x28)) + 1));
            x25 = (int64_t)(v107_1);
            x27 = (int64_t)((((((int32_t)x10) & 1) != 0) ? x26 : *(int64_t*)(local_18)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x86))) != 0) {
                local_50 = 0;
                local_60 = 0;
                x8 = (int64_t)(((((((int32_t)x10) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9) - x24));
                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_14e02b8;
                x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(3)) ? x8 : 3));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e02c0;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14dfeac;
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                if (x21 != 0) goto loc_14dfec4;
                goto loc_14dfed4;
            }
            x28 = (int64_t)(((int32_t)x24));
            s14 = (float)(0.0f);
            loc_14dff58:
            float fv119_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x25)))) & 255))) - 35))))));
            x8 = (int64_t)(local_158);
            x9 = (int64_t)(local_160);
            s15 = (float)((fv119_1 / s10));
            if (x8 != x9) {
                *(float*)(x8) = s8;
                *(float*)((char*)(x8) + 0x4) = s15;
                *(float*)((char*)(x8) + 0x8) = s14;
                local_158 = (int64_t)((local_158 + 12));
            } else {
                int64_t prev_x8_121 = x8;
                x8 = (int64_t)(((((int64_t)((x8 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
                x11 = 0xaaaaaaaaaaaaaaab;
                x22 = (int64_t)((prev_x8_121 - x21));
                x23 = (int64_t)((((int64_t)((prev_x8_121 - x21)) >> 2) * 0xaaaaaaaaaaaaaaab));
                if ((uint64_t)(x8) > (uint64_t)(0x1555555555555555)) goto loc_14e02cc;
                x9 = (int64_t)((((int64_t)((x9 - x21)) >> 2) * x11));
                x24 = 0x1555555555555555;
                if ((uint64_t)(x9) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                    x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x24 == 0) goto loc_14dfe1c;
                }
                auto call_124_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
                x0 = (int64_t)(call_124_1);
                loc_14dfffc:
                auto v125_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
                auto v125_2 = (v125_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(float*)((x0 + (x23 * 12))) = s8;
                *(float*)((char*)((x0 + (x23 * 12))) + 0x4) = s15;
                *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = s14;
                x23 = (int64_t)(((x0 + (x23 * 12)) + (v125_2 * 12)));
                if (x22 >= 1) {
                    memcpy@plt(x23, x21, x22);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
            }
            auto v129_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x20));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x10 = (int64_t)(((((int32_t)(*(uint8_t*)(x20))) & 1) == 0));
            x11 = (int64_t)(v129_1);
            if (((int32_t)x28) < ((int32_t)(x11))) {
                x12 = (int64_t)(((int32_t)(x11)));
                x13 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x26 : *(int64_t*)(local_18)));
                x28 = (int64_t)(((int32_t)(x28)));
                do {
                    x14 = (int64_t)(*(uint8_t*)((char*)(x13) + x28));
                    if (((int32_t)(x14)) != 32) goto loc_14dfde4;
                    x28 = (int64_t)((x28 + 1));
                    s8 = (float)((s8 + s11));
                } while (x28 < x12);
            }
            if (((int32_t)x28) < ((int32_t)x11)) goto loc_14dfe24;
            loc_14e00b4:
            x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        sub_14df0dc(arg0, &local_150, x2, 64);
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) + 312));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x0 != x20) {
            auto v136_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? x26 : *(int64_t*)((char*)(x20) + 0x10)), v136_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        *(int64_t*)((char*)(x8) + 0x108) = *(int64_t*)((char*)(x8) + 0x100);
        x0 = (int64_t)(local_150);
        x21 = 0xaaaaaaab;
        if (((int32_t)((((int32_t)(((uint64_t)((local_158 - x0)) >> 2))) * x21))) >= 1) {
            x24 = 0;
            x26 = 0;
            x28 = 0xaaaaaaaaaaaaaaab;
            s9 = (float)(3.1415927f);
            s10 = (float)(180.0f);
            do {
                auto call_140_1 = tanf@plt(x0, ((*(float*)((char*)((x0 + x24)) + 0x8) * s9) / s10));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x110));
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x58)) + 0x108));
                x22 = (int64_t)(*(int32_t*)((char*)((x0 + x24)) + 0x4));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                x27 = (int64_t)(*(int32_t*)((x0 + x24)));
                d8 = (double)(call_140_1);
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x27);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x22);
                    *(float*)((char*)(x9) + 0x8) = s8;
                    *(int64_t*)((char*)(x25) + 0x108) = (*(int64_t*)((char*)(x25) + 0x108) + 12);
                } else {
                    int64_t prev_x9_142 = x9;
                    x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((x25 + 256)))) >> 2) * x28) + 1));
                    x20 = (int64_t)(*(int64_t*)((x25 + 256)));
                    x21 = (int64_t)((prev_x9_142 - *(int64_t*)((x25 + 256))));
                    x23 = (int64_t)((((int64_t)((prev_x9_142 - *(int64_t*)((x25 + 256)))) >> 2) * x28));
                    if ((uint64_t)(x9) > (uint64_t)(0x1555555555555555)) goto loc_14e02c8;
                    bool cond_143 = ((uint64_t)((((int64_t)((x8 - x20)) >> 2) * x28)) >= (uint64_t)(0xaaaaaaaaaaaaaaa));
                    x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x28));
                    x28 = 0x1555555555555555;
                    if (!cond_143) {
                        x28 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                        if (x28 == 0) goto loc_14e0144;
                    }
                    auto call_145_1 = operator_new@plt(((x28 + (x28 << 1)) << 2));
                    x0 = (int64_t)(call_145_1);
                    loc_14e01f8:
                    auto v146_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
                    auto v146_2 = (v146_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
                    *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x27);
                    *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x4) = ((int32_t)x22);
                    *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = s8;
                    x22 = (int64_t)(((x0 + (x23 * 12)) + (v146_2 * 12)));
                    int64_t prev_x23_146 = x23;
                    x23 = (int64_t)((x0 + (x28 * 12)));
                    x27 = (int64_t)(((x0 + (prev_x23_146 * 12)) + 12));
                    if (x21 >= 1) {
                        memcpy@plt(x22, x20, x21);
                    }
                    *(int64_t*)((char*)(x25) + 0x100) = x22;
                    *(int64_t*)((char*)(x25) + 0x108) = x27;
                    *(int64_t*)((char*)(x25) + 0x110) = x23;
                    x21 = 0xaaaaaaab;
                    x28 = 0xaaaaaaaaaaaaaaab;
                    if (x20 != 0) {
                        operator_delete@plt(x20);
                    }
                }
                x0 = (int64_t)(local_150);
                x24 = (int64_t)((x24 + 12));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)((((int32_t)(((uint64_t)((local_158 - x0)) >> 2))) * ((int32_t)x21)))))));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        }
        *(uint8_t*)((char*)(x8) + 0x130) = 0;
        if (x0 == 0) goto loc_14dfbdc;
        local_158 = (int64_t)(x0);
        auto call_153_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_153_1);
        if (((local_20) & 1) != 0) goto loc_14dfbe4;
        goto loc_14dfbec;
        loc_14dfde4: // loop header
        auto v104_1 = (((int32_t)((((int32_t)((((int32_t)x14) - ((int32_t)(((uint64_t)(((int32_t)x14)) > (uint64_t)(91))))))) & 255))) - 35);
        x28 = (int64_t)((((int32_t)x28) + 1));
        s8 = (float)(fminf((s8 + ((((float)((int32_t)(((int32_t)(v104_1))))) / s10) * s11)), s9));
        if (((int32_t)(x28)) >= ((int32_t)x11)) {
            goto loc_14e00b4;
        }
        goto loc_14dfe24;
        loc_14dfe1c: // loop header
        x0 = 0;
        goto loc_14dfffc;
        loc_14dfeac:
        auto call_114_1 = operator_new@plt(16);
        local_50 = 17;
        x22 = (int64_t)(call_114_1);
        loc_14dfec4:
        memcpy@plt(x22, (x27 + x24), x21);
        loc_14dfed4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto v116_1 = ((uint64_t)(((int32_t)(*(uint8_t*)(((((local_50) & 1) == 0) ? local_8 : local_60))))) > (uint64_t)(91));
        auto v116_2 = (((int32_t)(*(uint8_t*)(((((local_50) & 1) == 0) ? local_8 : local_60)))) - ((int32_t)(v116_1)));
        auto v116_3 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x1)))) > (uint64_t)(91));
        auto v116_4 = (((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x1))) - ((int32_t)(v116_3)));
        auto v116_5 = ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x2)))) > (uint64_t)(91));
        auto v116_6 = (((int32_t)(*(uint8_t*)((char*)(((((local_50) & 1) == 0) ? local_8 : local_60)) + 0x2))) - ((int32_t)(v116_5)));
        auto v116_7 = (((int32_t)((((int32_t)((((int32_t)((((int32_t)(v116_2)) & 255))) * 90))) + ((uint8_t)(((int32_t)(v116_4))))))) * 90);
        float fv116_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v116_7)) + ((uint8_t)(((int32_t)(v116_6))))))) + 0xfffba023))))));
        x0 = (int64_t)(local_60);
        x28 = (int64_t)((((int32_t)x28) + 4));
        s14 = (float)((fv116_8 * s12));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(x0);
        }
        s14 = (float)((s14 / s13));
        goto loc_14dff58;
        loc_14e0144: // loop header
        x0 = 0;
        goto loc_14e01f8;
        loc_14e02a4:
        throw_length_error_0x6aab58(&local_150);
        loc_14e02ac:
        throw_length_error_0x5ac64c(&local_150);
        loc_14e02b8:
        throw_length_error_0x6aab58(&local_50);
        loc_14e02c0:
        throw_length_error_0x5ac64c(&local_50);
        loc_14e02c8:
        throw_length_error_0x5ac8b8();
        loc_14e02cc:
        throw_length_error_0x5ac8b8(&local_150);
        loc_14e02d4:
        throw_length_error_0x6aab58(&local_20);
        loc_14e02dc:
        throw_length_error_0x5ac64c(&local_20);
        loc_14e02e4:
        throw_length_error_0x5ac64c(&local_150);
        // 0x14df548..0x14e03d0: 930 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 194 basic blocks (10 unwind)
    }

    // helper @ 0x14e055c (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e055c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14e0ca8(arg0);
        auto call_0_2 = sub_14e0804(arg0);
        *(double*)((char*)(arg0) + 0x60) = call_0_2;
        return call_0_2;
        // 0x14e055c..0x14e0588: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14e061c (300 bytes, 75 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e061c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)(x8));
            if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
                *(int64_t*)((char*)(arg0) + 0x20) = x20;
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(x20);
                x21 = (int64_t)(call_2_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e0724;
                if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14e06a4;
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_14e06c4;
                goto loc_14e06d4;
            }
        }
        x0 = 0;
        loc_14e06f8:
        return x0;
        loc_14e06a4:
        auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_7_1);
        loc_14e06c4:
        memcpy@plt(x22, x20, x21);
        loc_14e06d4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        sub_14df548(arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = 1;
        goto loc_14e06f8;
        loc_14e0724:
        throw_length_error_0x5ac64c(sp);
        // 0x14e061c..0x14e0748: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x14e0804 (980 bytes, 245 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x81));
        x19 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x0) + 0x81)))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c150) + (x8 << 2)) + g_data_0x1c4c150)))))) { // jump table @ 0x1c4c150
                case 0: case 1: goto loc_14e0850;
                case 2: goto loc_14e0918;
                case 3: goto loc_14e08c0;
                case 4: goto loc_14e0ab8;
                case 5: goto loc_14e0984;
                case 6: goto loc_14e0a08;
                default: goto loc_14e0910;
            }
            loc_14e0850:
            d1 = (double)(*(double*)((char*)(arg0) + 0x70));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
                nzcv = arm64_fcmp_nzcv((d8 - d1), ((*(double*)((char*)(arg0) + 0x78) - d1) * 0.5)); // 0x14e0878
                bool cond_3 = ((d8 - d1) <= ((*(double*)((char*)(arg0) + 0x78) - d1) * 0.5));
                d0 = (double)(*(double*)((char*)(arg0) + 0x8));
                d1 = (double)(((d8 - d1) / (*(double*)((char*)(arg0) + 0x78) - d1)));
                if (cond_3) goto loc_14e0b10;
                d1 = (double)((1.0 - d1));
                d2 = (double)(*(double*)((char*)(arg0) + 0x10));
                goto loc_14e0b14;
            }
            nzcv = arm64_fcmp_nzcv(d1, *(double*)((char*)(arg0) + 0x78)); // 0x14e089c
            d0 = (double)(*(double*)((char*)(arg0) + 0x8));
            d2 = (double)(*(double*)((char*)(arg0) + 0x78));
            if (d1 == d2) goto loc_14e0b24;
            d1 = (double)((((d8 - d1) / (d2 - d1)) * (*(double*)((char*)(arg0) + 0x10) - d0)));
            goto loc_14e0b20;
        }
        loc_14e0910:
        loc_14e0b24: // loop header
        return x0;
        loc_14e08c0:
        double fv7_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? (((fv7_1 * 3.14159) * 0.5) + ((fv7_1 * 3.14159) * 0.5)) : ((fv7_1 * 3.14159) * 0.5))); // 0x14e08f4
        auto call_7_2 = sinf@plt(((float)(d0)), (((fv7_1 * 3.14159) * 0.5) + ((fv7_1 * 3.14159) * 0.5)), 0.5);
        x0 = (int64_t)(call_7_2);
        d0 = (double)(((double)(call_7_2)));
        d1 = (double)((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)));
        d8 = (double)(*(double*)((char*)(arg0) + 0x8));
        loc_14e09fc:
        goto loc_14e0b24;
        loc_14e0918:
        double fv9_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? (((fv9_1 * 3.14159) * 0.5) + ((fv9_1 * 3.14159) * 0.5)) : ((fv9_1 * 3.14159) * 0.5))); // 0x14e0950
        nzcv = arm64_fcmp_nzcv(d0, 1.570795); // 0x14e0958
        double prev_d0_9_2 = d0;
        d0 = (double)(((d0 > 1.570795) ? (3.14159 - d0) : d0)); // 0x14e0960
        auto call_9_3 = cos@plt(d0, (3.14159 - prev_d0_9_2), 3.14159, (((fv9_1 * 3.14159) * 0.5) + ((fv9_1 * 3.14159) * 0.5)));
        double fv9_4 = (*(double*)((char*)(arg0) + 0x8) + ((1.0 - call_9_3) * (*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(call_9_3);
        goto loc_14e0b24;
        loc_14e0984:
        double fv10_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? ((fv10_1 * 3.14159) + (fv10_1 * 3.14159)) : (fv10_1 * 3.14159))); // 0x14e09b4
        nzcv = arm64_fcmp_nzcv(d0, 3.14159); // 0x14e09b8
        d9 = (double)(((d0 > 3.14159) ? (6.28318 - d0) : d0)); // 0x14e09c4
        auto call_10_2 = sinf@plt(((float)(d9)), (6.28318 - d0), 3.14159, ((fv10_1 * 3.14159) + (fv10_1 * 3.14159)));
        nzcv = arm64_fcmp_nzcv(d9, 1.570795); // 0x14e09e8
        d0 = (double)(((d9 < 1.570795) ? ((double)(call_10_2)) : (2.0 - ((double)(call_10_2))))); // 0x14e09f0
        x0 = (int64_t)(call_10_2);
        d0 = (double)((d0 * 0.5));
        d1 = (double)((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)));
        d8 = (double)(*(double*)((char*)(arg0) + 0x8));
        goto loc_14e09fc;
        loc_14e0a08:
        auto call_12_1 = sub_14e061c(arg0);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x8 != 0) {
            nzcv = arm64_fcmp_nzcv((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)), 0.0); // 0x14e0a24
            d1 = (double)((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
            d2 = (double)(*(double*)((char*)(arg0) + 0x70));
            if (d1 != 0.0) {
                s0 = (float)(fminf(((float)(((d8 - d2) / d1))), 1.0f));
                s1 = (float)(1.0f);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
                    nzcv = arm64_fcmp_nzcv(s0, 0.5f); // 0x14e0a50
                    if (s0 > 0.5f) {
                        s0 = (float)((s1 - s0));
                    }
                    s0 = (float)((s0 + s0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x86))) == 0) goto loc_14e0b4c;
                auto call_19_1 = sub_14e0bd8((x8 + 256));
                double fv19_2 = (*(double*)((arg0 + 0x8)) + ((*(double*)((arg0 + 0x10)) - *(double*)((arg0 + 0x8))) * ((double)(call_19_1))));
                *(double*)(&local_0) = fv19_2;
                x0 = (int64_t)(call_19_1);
                x19 = (int64_t)((arg0 + 0x10));
                x21 = (int64_t)((arg0 + 0x8));
                d0 = (double)(fv19_2);
                d1 = (double)(*(double*)((arg0 + 0x10)));
                d2 = (double)(*(double*)((arg0 + 0x8)));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x72))) == 0) {
                    nzcv = arm64_fcmp_nzcv(d2, d1); // 0x14e0a9c
                    if (d2 >= d1) goto loc_14e0ba4;
                    nzcv = arm64_fcmp_nzcv(d0, d2); // 0x14e0aa4
                    x8 = (int64_t)(((d0 < d2) ? x21 : sp));
                    d0 = (double)(*(double*)(((d0 < d2) ? x21 : sp)));
                    goto loc_14e0bbc;
                }
            }
        }
        goto loc_14e0b24;
        loc_14e0ab8:
        double fv22_1 = ((d8 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
        d0 = (double)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) ? ((fv22_1 * 3.14159) + (fv22_1 * 3.14159)) : (fv22_1 * 3.14159))); // 0x14e0ae4
        auto call_22_2 = cos@plt(d0, ((fv22_1 * 3.14159) + (fv22_1 * 3.14159)), 3.14159, (d8 - *(double*)((char*)(arg0) + 0x70)));
        double fv22_3 = (*(double*)((char*)(arg0) + 0x8) + (((1.0 - call_22_2) * 0.5) * (*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8))));
        x0 = (int64_t)(call_22_2);
        goto loc_14e0b24;
        loc_14e0b10:
        d2 = (double)(*(double*)((char*)(arg0) + 0x10));
        loc_14e0b14:
        d1 = (double)(((d1 * (d2 - d0)) + (d1 * (d2 - d0))));
        loc_14e0b20:
        goto loc_14e0b24;
        loc_14e0b4c:
        x9 = (int64_t)(((int32_t)((s0 * 63.0f))));
        s0 = (float)((s0 * 63.0f));
        if (((int32_t)(x9)) == 63) {
            s0 = (float)(*(float*)((char*)(x8) + 0xfc));
        } else {
            float fv30_1 = ((s1 - (s0 - ((float)((int32_t)x9)))) * *(float*)((x8 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))));
            float fv30_2 = ((s0 - ((float)((int32_t)x9))) * *(float*)((char*)((x8 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x4));
            s0 = (float)((fv30_1 + fv30_2));
        }
        double fv31_1 = (*(double*)((char*)(arg0) + 0x8) + ((*(double*)((char*)(arg0) + 0x10) - *(double*)((char*)(arg0) + 0x8)) * ((double)(s0))));
        goto loc_14e0b24;
        loc_14e0ba4:
        nzcv = arm64_fcmp_nzcv(d2, d0); // 0x14e0ba4
        x8 = (int64_t)(((d2 < d0) ? x21 : sp));
        double prev_d0_32 = d0;
        d0 = (double)(d1);
        d1 = (double)(*(double*)(((d2 < prev_d0_32) ? x21 : sp)));
        loc_14e0bbc:
        nzcv = arm64_fcmp_nzcv(d1, d0); // 0x14e0bbc
        local_0 = (int64_t)(*(int64_t*)(((d1 < d0) ? x19 : x8)));
        goto loc_14e0b24;
        // 0x14e0804..0x14e0bd8: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x14e0bd8 (208 bytes, 52 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30))) == 0) {
            auto call_1_1 = sub_14e1870(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_14e0c98:
                return x0;
            }
            *(uint8_t*)((char*)(arg0) + 0x30) = 1;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) - x8)) >> 4))) != 0) {
            x8 = (int64_t)((x8 + 8));
            int64_t prev_x9_4 = x9;
            x9 = (int64_t)((*(int64_t*)(arg0) + 12));
            x10 = 0;
            x11 = (int64_t)((((uint64_t)(prev_x9_4) >> 4) & 0xffffffff));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)(x9), farg0); // 0x14e0c38
                if (*(float*)(x9) > farg0) goto loc_14e0c60;
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 12));
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x11));
        }
        goto loc_14e0c98;
        loc_14e0c60:
        float fv8_1 = (*(float*)((char*)(x8) - 0x8) + ((farg0 - *(float*)((char*)(x9) - 0xc)) * *(float*)((char*)(x8) - 0x4)));
        float fv8_2 = (((farg0 - *(float*)((char*)(x9) - 0xc)) * (farg0 - *(float*)((char*)(x9) - 0xc))) * (farg0 - *(float*)(x9)));
        float fv8_3 = (fv8_1 + (((farg0 - *(float*)((char*)(x9) - 0xc)) * (farg0 - *(float*)((char*)(x9) - 0xc))) * *(float*)(x8)));
        goto loc_14e0c98;
        // 0x14e0bd8..0x14e0ca8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14e0ca8 (252 bytes, 63 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            auto call_1_1 = sub_14e0ca8(x20);
            x0 = (int64_t)(call_1_1);
            s0 = (float)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x84))) == 0) goto loc_14e0d50;
            auto call_2_1 = sub_14e0804(x20);
            *(double*)((char*)(x20) + 0x60) = call_2_1;
            x0 = (int64_t)(call_2_1);
            s0 = (float)(call_2_1);
            goto loc_14e0d50;
        }
        d0 = (double)(*(double*)((char*)(arg0) + 0x90));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x87))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x8 != 0) {
                double fv5_1 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x40)))))))));
                d0 = (double)((*(double*)((char*)(arg0) + 0x70) + (*(double*)(arg0) * fv5_1)));
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) - 1)))) <= (uint64_t)(1)) {
                auto call_7_1 = fmod@plt((d0 - *(double*)((char*)(arg0) + 0x70)), (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)), *(double*)((char*)(arg0) + 0x78));
                x0 = (int64_t)(call_7_1);
                d0 = (double)((call_7_1 + *(double*)((char*)(arg0) + 0x70)));
            } else {
                nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x78), d0); // 0x14e0d48
                double prev_d0_8_1 = d0;
                d0 = (double)(((*(double*)((char*)(arg0) + 0x78) < d0) ? *(double*)((char*)(arg0) + 0x78) : d0)); // 0x14e0d4c
            }
        }
        loc_14e0d50:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) == 2) {
            double fv10_1 = ((d0 - *(double*)((char*)(arg0) + 0x70)) / (*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)));
            nzcv = arm64_fcmp_nzcv(((float)(fv10_1)), 0.5f); // 0x14e0d80
            d0 = (double)(((((float)(fv10_1)) > 0.5f) ? (1.0 - ((double)(((float)(fv10_1))))) : ((double)(((float)(fv10_1)))))); // 0x14e0d84
            double fv10_2 = (*(double*)((char*)(arg0) + 0x70) + ((*(double*)((char*)(arg0) + 0x78) - *(double*)((char*)(arg0) + 0x70)) * (d0 + d0)));
        }
        return x0;
        // 0x14e0ca8..0x14e0da4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14e0da4 (276 bytes, 69 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e0da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d8 = 0.0;
        sub_14e0ca8(arg0);
        auto call_0_2 = sub_14e0804(arg0);
        *(double*)((char*)(arg0) + 0x60) = call_0_2;
        *(double*)((char*)(arg0) + 0x68) = call_0_2;
        *(uint8_t*)((char*)(arg0) + 0x85) = 0;
        *(double*)((char*)(arg0) + 0x88) = farg0;
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x87))) != 0) {
            if ((((int32_t)x20) & 1) != 0) {
                auto v2_1 = ((int32_t)(((d8 - *(double*)((char*)(arg0) + 0x90)) * 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */)));
                *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x40))) - ((int32_t)(v2_1)))));
            }
        }
        *(double*)((char*)(arg0) + 0x90) = d8;
        sub_14e061c(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x80));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x90), *(double*)((char*)(arg0) + 0x78)); // 0x14e0e2c
            d0 = (double)(*(double*)((char*)(arg0) + 0x78));
            d2 = (double)(*(double*)((char*)(arg0) + 0x90));
            d8 = (double)(*(double*)((char*)(arg0) + 0x70));
            if (d2 <= d0) {
                nzcv = arm64_fcmp_nzcv(d2, d8); // 0x14e0e34
                if (d2 >= d8) goto loc_14e0e94;
            }
            auto call_6_1 = fmod@plt(((d0 - d8) + (d2 - d8)), (d0 - d8));
            *(double*)((char*)(arg0) + 0x90) = (d8 + call_6_1);
            goto loc_14e0e94;
        }
        if (((int32_t)x8) == 0) {
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x90), *(double*)((char*)(arg0) + 0x70)); // 0x14e0e64
            d0 = (double)(*(double*)((char*)(arg0) + 0x70));
            d1 = (double)(*(double*)((char*)(arg0) + 0x90));
            if (d1 >= d0) {
                nzcv = arm64_fcmp_nzcv(d1, *(double*)((char*)(arg0) + 0x78)); // 0x14e0e70
                d0 = (double)(*(double*)((char*)(arg0) + 0x78));
                if (d1 <= d0) goto loc_14e0e94;
            }
            *(double*)((char*)(arg0) + 0x90) = d0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x85))) == 0) goto loc_14e0ea8;
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x83))) != 0));
            goto loc_14e0e98;
        }
        loc_14e0e94:
        x0 = 1;
        loc_14e0e98: // loop header
        return x0;
        loc_14e0ea8:
        *(uint8_t*)((char*)(arg0) + 0x85) = 1;
        x0 = 0;
        goto loc_14e0e98;
        // 0x14e0da4..0x14e0eb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14e137c (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e137c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0;
        sub_14e0ca8(((arg2 == 0) ? arg0 : arg2));
        auto call_0_2 = sub_14e0804(((arg2 == 0) ? arg0 : arg2));
        *(double*)((char*)(((arg2 == 0) ? arg0 : arg2)) + 0x60) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x20 = (int64_t)(((int32_t)(arg3)));
        d8 = (double)(call_0_2);
        d9 = (double)(farg0);
        if (x8 != 0) {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)(x8)));
        }
        *(uint8_t*)((char*)(arg0) + 0x85) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0x81) = 6;
        sub_14df548(arg0, arg1);
        double fv2_2 = ((*(double*)((char*)(arg0) + 0x78) - std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70))) * 0.0);
        double fv2_3 = ((*(double*)((char*)(arg0) + 0x78) - std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70))) + std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70)));
        nzcv = arm64_fcmp_nzcv((fv2_2 + std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70))), fv2_3); // 0x14e1418
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg0) + 0x70);
        d0 = (double)((*(double*)((char*)(arg0) + 0x78) - std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70))));
        d10 = (double)((fv2_2 + std::bit_cast<double>(*(int64_t*)((char*)(arg0) + 0x70))));
        d11 = (double)(0.0);
        d12 = (double)(fv2_3);
        if (d10 > d12) {
            d9 = (double)(-1.0);
        } else {
            x20 = (int64_t)((((int32_t)x20) ^ 1));
            double prev_d9_4 = d9;
            d9 = (double)(-1.0);
            d13 = (double)((d0 * prev_d9_4));
            loc_14e1438: // loop header
            auto call_5_1 = sub_14e0804(arg0, d10);
            nzcv = arm64_fcmp_nzcv(d9, 0.0); // 0x14e1448
            nzcv = arm64_fcmp_nzcv(fabs((d8 - call_5_1)), d11); // 0x14e1454
            x8 = (int64_t)((((int32_t)((d9 < 0.0))) | ((int32_t)((fabs((d8 - call_5_1)) < d11)))));
            d0 = (double)(fabs((d8 - call_5_1)));
            if ((((int32_t)((((int32_t)(x8)) | ((int32_t)x20)))) & 1) != 0) {
                d9 = (double)(((((int32_t)x8) != 0) ? d10 : d9)); // 0x14e146c
                d11 = (double)(((((int32_t)x8) != 0) ? d0 : d11)); // 0x14e1474
                nzcv = arm64_fcmp_nzcv((d13 + d10), d12); // 0x14e1478
                d10 = (double)((d13 + d10));
                if (d10 <= d12) goto loc_14e1438;
            }
        }
        return sub_14e0da4(arg0, 1, d9);
        // 0x14e137c..0x14e14a8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14e1870 (248 bytes, 62 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((arg0 + 0x18));
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x21 = (int64_t)((arg0 + 0x18));
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(2)) {
            x0 = 0;
        } else {
            sub_14e1968(arg0, (((int32_t)x8) - 1));
            auto v2_2 = ((((int32_t)x8) - 1) - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 4));
            bool cond_2 = ((uint64_t)(((((int32_t)x8) - 1) - ((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 4))) <= (uint64_t)(0));
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x19 = (int64_t)((((int32_t)prev_x8_2) - 1));
            if (!cond_2) {
                sub_14e1a64(arg0);
            } else {
                if ((nzcv & 2u) == 0u) {
                    *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x19 << 4));
                }
            }
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 8));
            x9 = (int64_t)((*(int64_t*)(arg0) + 12));
            do {
                float fv7_1 = ((*(float*)((char*)(x9) + 0x4) - std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x9) - 0x8))))) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                float fv7_2 = ((fv7_1 - std::bit_cast<float>(((int32_t)(*(int32_t*)((char*)(x9) - 0x4))))) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                float fv7_3 = ((((*(float*)((char*)(x9) + 0x8) - fv7_1) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc))) - fv7_2) / (*(float*)(x9) - *(float*)((char*)(x9) - 0xc)));
                *(int32_t*)((char*)(x8) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x8)));
                *(int32_t*)((char*)(x8) - 0x4) = ((int32_t)(*(int32_t*)((char*)(x9) - 0x4)));
                *(float*)(x8) = fv7_2;
                *(float*)((char*)(x8) + 0x4) = fv7_3;
                x8 = (int64_t)((x8 + 0x10));
                x9 = (int64_t)((x9 + 12));
                x19 = (int64_t)((x19 - 1));
            } while (x19 != 0);
            x0 = 1;
        }
        return x0;
        // 0x14e1870..0x14e1968: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x14e1968 (252 bytes, 63 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 60) != 0) goto loc_14e1a10;
            auto call_2_1 = operator_new@plt((x1 << 4));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((call_2_1 + (x1 << 4)));
            x24 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            if (x21 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x19, x21);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        return x0;
        loc_14e1a10:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_7_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x14e1968..0x14e1a64: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14e1a64 (376 bytes, 94 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_14e1bc0;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_14e1b38;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_14e1bb8;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_14e1b3c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_14e1ba0:
        return x0;
        loc_14e1b38:
        x26 = 0xfffffffffffffff;
        loc_14e1b3c:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_14e1b48: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_14e1ba0;
        loc_14e1bb8:
        x23 = 0;
        goto loc_14e1b48;
        loc_14e1bc0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14e1a64..0x14e1bdc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x14e1bdc (272 bytes, 68 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_14e1c64;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_14e1c64:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1cd0;
                        goto loc_14e1cd4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_14e1cd4:
                    return x20;
                }
            }
        }
        loc_14e1cd0:
        x20 = (int64_t)(arg0);
        goto loc_14e1cd4;
        // 0x14e1bdc..0x14e1cec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14e1cec (240 bytes, 60 instructions, role=helper_d4, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14e1ddc(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(392);
            sub_14e1ef4((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x14e1cec..0x14e1ddc: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14e1ddc (280 bytes, 70 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_14e1e28:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1e9c;
                    loc_14e1e68: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14e1eac;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14e1eac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14e1eb4;
                    goto loc_14e1ec0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14e1e68;
            loc_14e1e9c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14e1ed0;
            x20 = (int64_t)(x22);
            goto loc_14e1e24;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14e1ed8:
        return x20;
        loc_14e1e24: // loop header
        x22 = (int64_t)(x8);
        goto loc_14e1e28;
        loc_14e1eac:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14e1eb4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14e1e24;
        }
        loc_14e1ec0:
        *(int64_t*)(arg1) = x22;
        goto loc_14e1ed8;
        loc_14e1ed0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14e1ed8;
        // 0x14e1ddc..0x14e1ef4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14e1ef4 (308 bytes, 77 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14e2020;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_14e1f80;
                goto loc_14e1f90;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_14e1f80:
            memcpy@plt(x23, x22, x21);
            loc_14e1f90:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = memcpy@plt((arg0 + 24), (arg1 + 24), 0x100);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)((arg1 + 280));
        *(int64_t*)((char*)(arg0) + 0x128) = *(int64_t*)((char*)(arg1) + 0x128);
        *(int64_t*)((char*)(arg1) + 0x120) = 0;
        *(int64_t*)((char*)(arg1) + 0x128) = 0;
        *(int64_t*)((char*)(arg1) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)((char*)(arg1) + 0x130);
        *(int64_t*)((char*)(arg0) + 0x140) = *(int64_t*)((char*)(arg1) + 0x140);
        *(int64_t*)((char*)(arg1) + 0x138) = 0;
        *(int64_t*)((char*)(arg1) + 0x140) = 0;
        *(int64_t*)((char*)(arg1) + 0x130) = 0;
        *(uint8_t*)((char*)(arg0) + 0x148) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x148)));
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg1) + 0x160);
        *(__int128*)((char*)(arg0) + 0x150) = *(__int128*)((char*)(arg1) + 0x150);
        *(int64_t*)((char*)(arg1) + 0x150) = 0;
        *(int64_t*)((char*)(arg1) + 0x158) = 0;
        *(int64_t*)((char*)(arg1) + 0x160) = 0;
        return call_9_1;
        loc_14e2020:
        throw_length_error_0x5ac64c(arg0);
        // 0x14e1ef4..0x14e2028: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14e3578 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_2_0x14e3578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_2((((int32_t)x1) + 2000));
        }
        return x0->vfunc_2((((int32_t)x1) + 3000));
        // 0x14e3578..0x14e35b0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14e35e4 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    auto ScaledApp_0x8_vfunc_3_0x14e35e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((this - 8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) != 1001) {
            if (((int32_t)x2) != 1000) {
                return x0;
            }
            return x0->vfunc_4((((int32_t)x1) + 2000));
        }
        return x0->vfunc_4((((int32_t)x1) + 3000));
        // 0x14e35e4..0x14e361c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163c980 (148 bytes, 37 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(float*)(x8) = s0;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_880aa0(arg0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x28)) {
            *(int32_t*)(x8) = ((int32_t)(local_0));
            *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_880aa0((arg0 + 24), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x163c980..0x163ca14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163ce58 (144 bytes, 36 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ce58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163ce8c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163ce8c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163ce8c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163ce58..0x163cee8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cee8 (144 bytes, 36 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163cf1c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163cf1c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163cf1c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163cee8..0x163cf78: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cf78 (212 bytes, 53 instructions, role=helper_d7, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1)));
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) + 1))) * ((int32_t)(((int32_t)(arg1))))));
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) != 0) {
            auto call_1_1 = sub_5fdcf8(arg0, ((int32_t)(x8)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        } else {
            x8 = 0;
            x10 = 0;
        }
        x9 = (int64_t)(((int32_t)(x21)));
        x10 = (int64_t)(((int64_t)((x10 - x8)) >> 2));
        if ((uint64_t)(x10) < (uint64_t)(x9)) {
            auto call_4_1 = sub_5fdcf8(x20, (x9 - x10));
            x0 = (int64_t)(call_4_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x20) = (x8 + (x9 << 2));
            }
        }
        return x0;
        // 0x163cf78..0x163d04c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x163d078 (1140 bytes, 285 instructions, role=helper_d7, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0, x30 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x5 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) >= 2) {
            local_40 = (int64_t)(x0);
            local_48 = (int64_t)((x5 & 0xfffffff8));
            local_18 = (int64_t)(((((int32_t)(x5)) << 1) - 1));
            local_20 = (int64_t)((((int32_t)(x5)) << 1));
            local_30 = (int64_t)(*(int64_t*)(x0));
            local_38 = (int64_t)(x5);
            local_28 = (int64_t)((((int32_t)(x5)) - 1));
            x1 = (int64_t)(((int32_t)((((int32_t)(x5)) - 1))));
            x4 = (int64_t)(((((int32_t)(x5)) << 1) - 4));
            x6 = (int64_t)(*(int64_t*)(x0));
            x7 = (int64_t)((((int32_t)(x5)) - 1));
            x8 = (int64_t)(((int32_t)(x5)));
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int32_t)(x5)) << 2));
            x13 = 1;
            x16 = 0xffffffffffffffff;
            x18 = (int64_t)((((int32_t)(x5)) - 4));
            x19 = (int64_t)(((((int32_t)(x5)) << 2) + 4));
            x20 = 0;
            x21 = (int64_t)((((int32_t)(x5)) - 1));
            x22 = (int64_t)(((int32_t)(x5)));
            x23 = (int64_t)((*(int64_t*)(x0) + 16));
            do {
                x14 = (int64_t)(((int32_t)x20));
                x24 = (int64_t)((x20 + 1));
                if (x24 < x7) {
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x14 = (int64_t)(((int32_t)x20));
                    x15 = (int64_t)(((*(int64_t*)(x0) + (x8 << 2)) + x11));
                    x17 = (int64_t)(x13);
                    do {
                        float fv8_1 = *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + (((int32_t)x14) * ((int32_t)x8))))))) << 2));
                        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(x15)), fabsf(fv8_1)); // 0x163d18c
                        x14 = (int64_t)(((fabsf(*(float*)(x15)) > fabsf(fv8_1)) ? ((int32_t)x17) : ((int32_t)x14)));
                        x15 = (int64_t)((x15 + x12));
                        x17 = (int64_t)((x17 + 1));
                    } while (x1 != x17);
                }
                x9 = (int64_t)((x20 * x8));
                x14 = (int64_t)(((int32_t)((((int32_t)x14) * ((int32_t)x8)))));
                if ((uint64_t)(((int32_t)x5)) >= (uint64_t)(8)) {
                    x15 = (int64_t)((x14 << 2));
                    if ((uint64_t)((x6 + (x9 << 2))) >= (uint64_t)((local_8 + x15))) goto loc_163d10c;
                    if ((uint64_t)((x6 + x15)) >= (uint64_t)((x6 + ((x9 + x5) << 2)))) goto loc_163d10c;
                }
                x17 = 0;
                loc_163d1e4:
                int64_t prev_x14_13 = x14;
                x14 = (int64_t)((x6 + ((x17 + x10) << 2)));
                x15 = (int64_t)((x6 + ((x17 + prev_x14_13) << 2)));
                x17 = (int64_t)((x5 - x17));
                do {
                    *(int32_t*)(x14) = ((int32_t)(*(int32_t*)(x15)));
                    *(int32_t*)(x15) = ((int32_t)(*(int32_t*)(x14)));
                    x14 = (int64_t)((x14 + 0x4));
                    x15 = (int64_t)((x15 + 0x4));
                    x17 = (int64_t)((x17 - 1));
                } while (x17 != 0);
                loc_163d210:
                if (x24 < x7) {
                    local_68 = (int64_t)((x22 & 0xfffffffffffffff8));
                    local_78 = (int64_t)((local_20 + x9));
                    local_60 = (int64_t)(((x8 - x20) & 0xfffffffffffffff8));
                    local_70 = (int64_t)((*(int64_t*)(x0) + (x19 * x20)));
                    local_58 = (int64_t)((x8 - ((x8 - x20) & 0xfffffffffffffff8)));
                    auto v16_1 = (0 != ((uint64_t)(((unsigned __int128)(uint64_t)((x7 - x20)) * (unsigned __int128)(uint64_t)(4)) >> 64)));
                    auto v16_2 = ((uint64_t)(((*(int64_t*)(x0) + ((x7 + x9) << 2)) - ((x7 - x20) << 2))) > (uint64_t)((*(int64_t*)(x0) + ((x7 + x9) << 2))));
                    int64_t prev_x0_16 = x0;
                    x0 = (int64_t)((*(int64_t*)(x0) + ((x9 + x8) << 2)));
                    x2 = (int64_t)(((x7 - x20) << 2));
                    x5 = (int64_t)((*(int64_t*)(prev_x0_16) + (x4 << 2)));
                    x6 = (int64_t)(((int32_t)((((int32_t)x20) + (((int32_t)x20) * ((int32_t)x8))))));
                    x7 = (int64_t)(x13);
                    x14 = (int64_t)((*(int64_t*)(prev_x0_16) + (x21 << 2)));
                    x15 = (int64_t)(v16_1);
                    x17 = (int64_t)((*(int64_t*)(prev_x0_16) + (x16 << 2)));
                    int64_t prev_x19_16 = x19;
                    x19 = (int64_t)(*(int64_t*)(prev_x0_16));
                    x25 = 0;
                    x26 = (int64_t)((((int32_t)(v16_2)) | ((int32_t)(v16_1))));
                    x27 = (int64_t)((prev_x19_16 * x20));
                    x29 = (int64_t)((local_18 + x9));
                    x30 = (int64_t)((x8 - x20));
                    do {
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))), 0.0f); // 0x163d2c0
                        s0 = (float)((*(float*)((char*)(x19) + ((x20 + (x7 * x8)) << 2)) / *(float*)((char*)(x19) + (x6 << 2))));
                        if (s0 != 0.0f) {
                            if (x20 < x8) {
                                x9 = (int64_t)(x8);
                                if ((uint64_t)(x30) >= (uint64_t)(8)) {
                                    auto v20_1 = (((int32_t)(((uint64_t)(((x19 + ((x29 + (x25 * x8)) << 2)) - x2)) > (uint64_t)((x19 + ((x29 + (x25 * x8)) << 2)))))) | ((int32_t)x15));
                                    x3 = (int64_t)((x25 * x8));
                                    x9 = (int64_t)(x8);
                                    x28 = (int64_t)((((int32_t)(v20_1)) | ((int32_t)x26)));
                                    if (((x28) & 1) == 0) {
                                        if ((uint64_t)(((x19 + ((x3 + x8) << 2)) + x27)) < (uint64_t)(x0)) {
                                            x9 = (int64_t)(x8);
                                            if ((uint64_t)(local_70) < (uint64_t)((x19 + ((local_78 + x3) << 2)))) goto loc_163d3b0;
                                        }
                                        x3 = (int64_t)(local_68);
                                        x9 = (int64_t)(x5);
                                        d1 = (double)(simd_splat_f32x4(s0));
                                        do {
                                            d2 = (double)(simd_rev64_4s(*(__int128*)(x28))); // 0x163d354
                                            d3 = (double)(simd_rev64_4s(*(__int128*)((char*)(x28) - 0x10))); // 0x163d358
                                            d4 = (double)(simd_rev64_4s(*(__int128*)(x9))); // 0x163d35c
                                            d5 = (double)(simd_rev64_4s(*(__int128*)((char*)(x9) - 0x10))); // 0x163d360
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d364
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d368
                                            d4 = (double)(simd_ext_16b(d4, d4, 8)); // 0x163d36c
                                            d5 = (double)(simd_ext_16b(d5, d5, 8)); // 0x163d370
                                            double fv24_1 = simd_f32x4((s1 * simd_lane_f32(d2, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3)));
                                            double fv24_2 = simd_f32x4((s1 * simd_lane_f32(d3, 0)), (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1)), (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2)), (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3)));
                                            double fv24_3 = simd_f32x4((simd_lane_f32(d4, 0) - (s1 * simd_lane_f32(d2, 0))), (simd_lane_f32(d4, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d2, 1))), (simd_lane_f32(d4, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d2, 2))), (simd_lane_f32(d4, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d2, 3))));
                                            double fv24_4 = simd_f32x4((simd_lane_f32(d5, 0) - (s1 * simd_lane_f32(d3, 0))), (simd_lane_f32(d5, 1) - (simd_lane_f32(d1, 1) * simd_lane_f32(d3, 1))), (simd_lane_f32(d5, 2) - (simd_lane_f32(d1, 2) * simd_lane_f32(d3, 2))), (simd_lane_f32(d5, 3) - (simd_lane_f32(d1, 3) * simd_lane_f32(d3, 3))));
                                            d2 = (double)(simd_rev64_4s(fv24_3)); // 0x163d384
                                            d3 = (double)(simd_rev64_4s(fv24_4)); // 0x163d388
                                            d2 = (double)(simd_ext_16b(d2, d2, 8)); // 0x163d38c
                                            d3 = (double)(simd_ext_16b(d3, d3, 8)); // 0x163d390
                                            *(__int128*)((char*)(x9) - 0x10) = d3;
                                            *(__int128*)(x9) = d2;
                                            x3 = (int64_t)((x3 - 8));
                                            x9 = (int64_t)((x9 - 32));
                                            x28 = (int64_t)((x28 - 32));
                                        } while (x3 != 0);
                                        x9 = (int64_t)(local_58);
                                        if (x30 == local_60) goto loc_163d3d4;
                                    }
                                }
                                loc_163d3b0: // loop header
                                *(float*)((char*)(x14) + (x9 << 2)) = (*(float*)((char*)(x14) + (x9 << 2)) - (s0 * *(float*)((char*)(x17) + (x9 << 2))));
                                x9 = (int64_t)((x9 - 1));
                                if (x9 > x20) goto loc_163d3b0;
                            }
                        }
                        loc_163d3d4:
                        x5 = (int64_t)((x5 + x12));
                        x7 = (int64_t)((x7 + 1));
                        x14 = (int64_t)((x14 + x12));
                        x25 = (int64_t)((x25 + 1));
                    } while (x7 != x1);
                    x0 = (int64_t)(local_40);
                    x5 = (int64_t)(local_38);
                    x6 = (int64_t)(local_30);
                    x7 = (int64_t)(local_28);
                }
                x4 = (int64_t)((x4 + x8));
                x10 = (int64_t)((x10 + x8));
                x11 = (int64_t)((x11 + x19));
                x13 = (int64_t)((x13 + 1));
                x16 = (int64_t)((x16 + x8));
                x18 = (int64_t)((x18 + x8));
                x20 = (int64_t)(x24);
                x21 = (int64_t)((x21 + x8));
                x22 = (int64_t)((x22 - 1));
                x23 = (int64_t)((x23 + x12));
            } while (x20 != x1);
            if (((int32_t)x8) >= 2) {
                x9 = (int64_t)(*(int64_t*)(x0));
                x10 = (int64_t)((x8 - 2));
                x11 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                int64_t prev_x12_31 = x12;
                x12 = (int64_t)((*(int64_t*)((char*)(x0) + 0x18) + x12));
                x13 = (int64_t)(((int32_t)(x7)));
                x14 = (int64_t)((0xfffffffffffffffc - prev_x12_31));
                x15 = (int64_t)(((*(int64_t*)(x0) + ((x7 * x8) << 2)) - 4));
                x16 = 0xffffffffffffffff;
                do {
                    x0 = (int64_t)((x10 + 1));
                    x17 = (int64_t)((((int32_t)x10) * ((int32_t)x8)));
                    x18 = (int64_t)((x10 * x8));
                    s0 = (float)(0.0f);
                    if (x0 < x13) {
                        x0 = (int64_t)(x15);
                        x1 = (int64_t)(x16);
                        s0 = (float)(0.0f);
                        do {
                            int64_t prev_x0_34 = x0;
                            x0 = (int64_t)((x0 + 0x4));
                            int64_t prev_x1_34 = x1;
                            x1 = (int64_t)((x1 + 1));
                            s0 = (float)((s0 + (*(float*)(prev_x0_34) * *(float*)((char*)(x12) + (prev_x1_34 << 2)))));
                        } while (((int32_t)(x1)) != -1);
                    }
                    float fv35_1 = ((*(float*)((char*)(x9) + ((x18 + x13) << 2)) - s0) / *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x17) + ((int32_t)x10)))))) << 2)));
                    *(float*)((char*)(x11) + (x10 << 2)) = fv35_1;
                    bool cond_35 = (x10 > 0);
                    x10 = (int64_t)((x10 - 1));
                    x15 = (int64_t)((x15 + x14));
                    x16 = (int64_t)((x16 - 1));
                } while (cond_35);
            }
        }
        return x0;
        loc_163d10c: // loop header
        x2 = (int64_t)(x23);
        x15 = (int64_t)((local_0 + (x14 << 2)));
        x17 = (int64_t)(local_48);
        do {
            *(__int128*)((char*)(x2) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x2) = *(__int128*)(x15);
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x2) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x2);
            x2 = (int64_t)((x2 + 32));
            x15 = (int64_t)((x15 + 32));
            x17 = (int64_t)((x17 - 8));
        } while (x17 != 0);
        x17 = (int64_t)(local_48);
        if (x17 != x5) {
            goto loc_163d1e4;
        }
        goto loc_163d210;
        // 0x163d078..0x163d4ec: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x163d4ec (552 bytes, 138 instructions, role=helper_d6, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2)) >= (uint64_t)(2)) {
            sub_163cf78(sp, (((int32_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1))) << 2));
            *(int32_t*)((char*)(local_0) + (((int64_t)(int32_t)(((int32_t)((2 + (((int32_t)(local_30)) * ((int32_t)(local_34)))))))) << 2)) = 0x3f800000;
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_0);
            x10 = 0x3f800000;
            x13 = (int64_t)((((int32_t)(local_34)) + 1));
            x22 = (int64_t)(sp);
            x24 = (int64_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1));
            if (((int32_t)(((uint64_t)(x23) >> 2))) >= 2) {
                x0 = (int64_t)(((int64_t)((0xfffffffe00000000 + (x23 << 30))) >> 32));
                x1 = 0x40c00000;
                x2 = 0xc0000000;
                x3 = 0;
                x11 = 0;
                x12 = (int64_t)(*(int64_t*)(arg1));
                x14 = (int64_t)((((int32_t)x8) - 1));
                x15 = (int64_t)(((int32_t)x24));
                x16 = 0x40400000;
                x17 = 0x40000000;
                x18 = 0xbf800000;
                do {
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)x13) * ((int32_t)x8))))))) + 3))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x13) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = ((int32_t)(*(int32_t*)((x12 + x11))));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = (*(float*)((char*)((x12 + x11)) + 0x4) - *(float*)((x12 + x11)));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x16);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    bool cond_3 = (x3 >= x0);
                    int64_t prev_x3_3 = x3;
                    x3 = (int64_t)((((int32_t)x13) + 2));
                    x4 = (int64_t)((prev_x3_3 + 1));
                    x5 = (int64_t)((((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8)));
                    if (!cond_3) {
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x5)))) + 6))))) << 2)) = ((int32_t)x18);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x1);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 5))))) << 2)) = ((int32_t)x2);
                        x3 = (int64_t)((((int32_t)x13) + 3));
                    }
                    int64_t prev_x3_5 = x3;
                    x3 = (int64_t)(x4);
                    x11 = (int64_t)((x11 + 4));
                    x13 = (int64_t)((((int32_t)prev_x3_5) + 1));
                } while (x15 != x3);
                local_34 = (int64_t)(((int32_t)x13));
            }
            sub_163d078(sp);
            if ((x22 + 24) != arg2) {
                sub_9e8130(arg2, local_18, local_20);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x163d4ec..0x163d714: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x163db60 (996 bytes, 249 instructions, role=helper_d5, classCallers=2535)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163db60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((arg0 + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) >= 2) {
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163dbc4:
            float fv3_1 = ((*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))) * (*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))));
            float fv3_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_1 + (fv3_2 * fv3_2))), sqrtf((fv3_1 + (fv3_2 * fv3_2)))); // 0x163dbf4
            s0 = (float)(sqrtf((fv3_1 + (fv3_2 * fv3_2))));
            s1 = (float)((fv3_1 + (fv3_2 * fv3_2)));
            if __overflow(s0, s0) {
                auto call_4_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_4_1);
                s0 = (float)(call_4_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x24 != x23) goto loc_163dbbc;
                goto loc_163dc3c;
            }
            auto call_8_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_8_1);
            if (x24 != x23) goto loc_163dbbc;
        }
        loc_163dc3c:
        x2 = (int64_t)((arg0 + 72));
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(2)) goto loc_163dd28;
            bool cond_11 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2)) >= (uint64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2)))));
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1))) << 2))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_11) >> 2));
            if (cond_11) goto loc_163dcac;
            auto call_12_1 = sub_5fdcf8(x2, (x9 - x10));
            x0 = (int64_t)(call_12_1);
            if (((int32_t)x23) >= 2) goto loc_163dcc0;
            goto loc_163dd28;
        }
        auto call_14_1 = sub_163d4ec(x0, arg0);
        auto call_14_2 = sub_163d4ec(call_14_1, (arg0 + 24), (arg0 + 96));
        x0 = (int64_t)(call_14_2);
        loc_163ddf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2))) >= 2) {
            x21 = 0;
            x23 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163de28:
            float fv40_1 = ((*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))) * (*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))));
            float fv40_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv40_1 + (fv40_2 * fv40_2))), sqrtf((fv40_1 + (fv40_2 * fv40_2)))); // 0x163de58
            s0 = (float)(sqrtf((fv40_1 + (fv40_2 * fv40_2))));
            s1 = (float)((fv40_1 + (fv40_2 * fv40_2)));
            if __overflow(s0, s0) {
                auto call_41_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_41_1);
                s0 = (float)(call_41_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x23 != x21) goto loc_163de20;
                goto loc_163dea0;
            }
            auto call_45_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_45_1);
            if (x23 != x21) goto loc_163de20;
        }
        loc_163dea0:
        return x0;
        loc_163dbbc: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x23 + 1));
        goto loc_163dbc4;
        loc_163dcac:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x50) = (x8 + (x9 << 2));
        }
        if (((int32_t)x23) >= 2) {
            loc_163dcc0:
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x10 = (int64_t)(((int32_t)x21));
            if ((uint64_t)(x10) >= (uint64_t)(4)) {
                if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163dec8;
                if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163dec8;
            }
            x11 = 0;
            loc_163dcf4: // loop header
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
            x9 = (int64_t)(((prev_x8_22 + (x11 << 2)) + 4));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x8) - 0xc) = 0;
                *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 4));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_163dd28: // loop header
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((uint64_t)(((int64_t)(x8) >> 2)) >= (uint64_t)(2)) {
            int64_t prev_x8_25 = x8;
            x8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_25) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_25) >> 2));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - x9)) >> 2)) < (uint64_t)(x8)) {
                auto call_26_1 = sub_5fdcf8((arg0 + 96), (x8 - x10));
                x0 = (int64_t)(call_26_1);
                if (((int32_t)x23) >= 2) goto loc_163dd8c;
                goto loc_163ddf4;
            }
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x68) = (x9 + (x8 << 2));
            }
            if (((int32_t)x23) >= 2) {
                loc_163dd8c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x10 = (int64_t)(((int32_t)x21));
                if ((uint64_t)(x10) >= (uint64_t)(4)) {
                    if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163df04;
                    if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163df04;
                }
                x11 = 0;
                loc_163ddc0: // loop header
                int64_t prev_x8_35 = x8;
                x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
                x9 = (int64_t)(((prev_x8_35 + (x11 << 2)) + 4));
                x10 = (int64_t)((x10 - x11));
                do {
                    *(int64_t*)((char*)(x8) - 0xc) = 0;
                    *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                    *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                    x8 = (int64_t)((x8 + 16));
                    x9 = (int64_t)((x9 + 4));
                    x10 = (int64_t)((x10 - 1));
                } while (x10 != 0);
            }
        }
        goto loc_163ddf4;
        loc_163de20: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x21 + 1));
        goto loc_163de28;
        loc_163dec8:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv49_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv49_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163dd28;
        goto loc_163dcf4;
        loc_163df04:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv53_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv53_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163ddf4;
        goto loc_163ddc0;
        // 0x163db60..0x163df44: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (123 slots of 0x23a3f30) ---
    //   [0] 0x836c7c  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [1] 0x836da4  own implementation (rendered above); introduced by Sexy::SexyAppBase; deleting destructor (calls operator delete)
    //   [2] 0x5daf20  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [3] 0x5afa04  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [4] 0x6d0fd4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [5] 0x5afa10  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [6] 0x5afa14  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [7] 0x5afa18  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [8] 0x5afa1c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [9] 0x14e5218  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [10] 0x14e5070  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [11] 0x14e5134  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [12] 0x14e52e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [13] 0x165d8b8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [14] 0x165d8bc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [15] 0x14e4d84  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [16] 0x6d0fd8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [17] 0x14e6a08  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [18] 0x14e4d60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [19] 0x14e52dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [20] 0x165b5f8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [21] 0x165b5f4  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [22] 0x14e2fa4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [23] 0x165d228  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [24] 0x14e866c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [25] 0x14e868c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [26] 0x14e8690  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [27] 0x6d0fdc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [28] 0x14e8564  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [29] 0x6d0fe0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [30] 0x6d0fe4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [31] 0x6d0fe8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [32] 0x6d0fec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [33] 0x14e6a60  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [34] 0x14e6a64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [35] 0x14e4f38  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [36] 0x14e4f48  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [37] 0x14e4f58  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [38] 0x14e4f68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [39] 0x14e4f78  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [40] 0x14e4f88  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [41] 0x14e4f98  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [42] 0x14e3758  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [43] 0x165b898  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [44] 0x14e377c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [45] 0x14e3790  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [46] 0x165b8c8  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [47] 0x165c2cc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [48] 0x14e4d64  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [49] 0x14e69c0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [50] 0x14e69d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [51] 0x165bc90  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [52] 0x14e6a68  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [53] 0x14e5528  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [54] 0x165d71c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [55] 0x14e69f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [56] 0x14e69f8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [57] 0x14e69fc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [58] 0x14e8250  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [59] 0x14e81ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [60] 0x14e820c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [61] 0x14e8120  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [62] 0x14e8278  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [63] 0x14e81f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [64] 0x14e8214  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [65] 0x14e8130  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [66] 0x14e818c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [67] 0x6d0ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [68] 0x6d0ff8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [69] 0x14e37ac  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [70] 0x14e86f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [71] 0x14e87b4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [72] 0x14e8808  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [73] 0x14e5378  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [74] 0x14e5310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [75] 0x14e52f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [76] 0x14e302c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [77] 0x14e30cc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [78] 0x14e3318  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [79] 0x14e3510  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [80] 0x14e3524  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [81] 0x14e312c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [82] 0x14e32ec  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [83] 0x14e3300  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [84] 0x14e3310  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [85] 0x14e353c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [86] 0x14e3540  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [87] 0x14e3544  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [88] 0x14e35b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [89] 0x14e86e0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [90] 0x14e86d4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [91] 0x14e361c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [92] 0x14e36dc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [93] 0x6d0ffc  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [94] 0x14e3738  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [95] 0x14e3748  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [96] 0x14e4ff4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [97] 0x836e48  own implementation (rendered above); introduced by Sexy::SexyAppBase
    //   [98] 0x14e5014  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [99] 0x14e505c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [100] 0x14e84f4  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [101] 0x14e5060  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [102] 0x14e5064  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [103] 0x14e501c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [104] 0x14e502c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [105] 0x14e503c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [106] 0x14e504c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [107] 0x165b8cc  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [108] 0x165d22c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyAppBase
    //   [109] 0x14e5484  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [110] 0x14e5494  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [111] 0x14e2f94  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [112] 0x14e8568  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [113] 0x14e8570  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [114] 0x14e8578  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [115] 0x14e8580  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [116] 0x14e85b0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [117] 0x14e8604  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [118] 0x14e8658  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [119] 0x14e865c  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [120] 0x14e86d0  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [121] 0x14e86c8  inherited, implemented by Sexy::SexyAppBase; introduced by Sexy::SexyAppBase
    //   [122] 0x165c96c  inherited, implemented by Sexy::SexyApp; introduced by Sexy::SexyApp
};
