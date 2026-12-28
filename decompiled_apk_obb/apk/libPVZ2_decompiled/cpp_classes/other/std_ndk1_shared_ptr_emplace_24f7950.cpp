// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE | VTable: 0x24f7928 (5 virtual slots) | type_info 0x24f7950
// C++ name: std::__ndk1::__shared_ptr_emplace<std::__ndk1::vector<EA::Nimble::Nexus::NimbleCppNexusPersona, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusPersona> >, std::__ndk1::allocator<std::__ndk1::vector<EA::Nimble::Nexus::NimbleCppNexusPersona, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusPersona> > > >
// Inheritance (RTTI primary bases): NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE -> NSt6__ndk119__shared_weak_countE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_shared_ptr_emplace_std_ndk1_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusPersona_std_ndk1_allocator_std_ndk1_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusPersona : public std_shared_weak_count {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x193f658 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_allocator_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona;
        this->vtable = v0_1;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    sub_18f5b2c((x20 - 344));
                    x20 = (int64_t)((x20 - 344));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_193f6ac;
            }
            x0 = (int64_t)(x21);
            loc_193f6ac:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        return std_shared_weak_count_shared_weak_count_dtor@plt(this);
        // 0x193f658..0x193f6c8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193f6c8 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto v0_1 = &vtable_std_shared_ptr_emplace_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_allocator_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona;
        this->vtable = v0_1;
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    sub_18f5b2c((x20 - 344));
                    x20 = (int64_t)((x20 - 344));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_193f71c;
            }
            x0 = (int64_t)(x21);
            loc_193f71c:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        std_shared_weak_count_shared_weak_count_dtor@plt(this);
        return operator_delete@plt(this);
        // 0x193f6c8..0x193f740: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193f740 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x19 = (int64_t)(x0);
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (*(int64_t*)((char*)(x19) + 0x20) == x21) goto loc_193f794;
            do {
                sub_18f5b2c((x20 - 344));
                x20 = (int64_t)((x20 - 344));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_193f798;
        }
        return x0;
        loc_193f794:
        x0 = (int64_t)(x21);
        loc_193f798:
        *(int64_t*)((char*)(x19) + 0x20) = x21;
        return operator_delete@plt(x0);
        // 0x193f740..0x193f7ac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] -> _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported function, no body in this module)

    // vtable[4] @ 0x193f7ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x193f7ac..0x193f7b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f5b2c (332 bytes, 83 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 320));
        auto call_0_2 = EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 296));
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_18f5bc8;
            loc_18f5b5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) goto loc_18f5bd8;
            loc_18f5b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_18f5be8;
            loc_18f5b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_18f5bf8;
            loc_18f5b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_18f5c08;
            loc_18f5b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_18f5c18;
            loc_18f5b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_18f5c28;
            loc_18f5b8c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_18f5c38;
            loc_18f5b94: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_18f5c48;
            loc_18f5b9c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_18f5c58;
            loc_18f5ba4: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_18f5c68;
            loc_18f5bac: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_18f5b5c;
        loc_18f5bc8:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) == 0) goto loc_18f5b64;
        loc_18f5bd8:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_18f5b6c;
        loc_18f5be8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_18f5b74;
        loc_18f5bf8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_18f5b7c;
        loc_18f5c08:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_18f5b84;
        loc_18f5c18:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_18f5b8c;
        loc_18f5c28:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_18f5b94;
        loc_18f5c38:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_18f5b9c;
        loc_18f5c48:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_18f5ba4;
        loc_18f5c58:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_18f5bac;
        loc_18f5c68:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x18f5b2c..0x18f5c78: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24f7928) ---
    //   [0] 0x193f658  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE; deleting destructor (calls operator delete)
    //   [1] 0x193f6c8  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE; deleting destructor (calls operator delete)
    //   [2] 0x193f740  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE; deleting destructor (calls operator delete)
    //   [3] _ZNKSt6__ndk119__shared_weak_count13__get_deleterERKSt9type_info (imported)  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE
    //   [4] 0x193f7ac  own or inherited (primary base outside this module); introduced by NSt6__ndk120__shared_ptr_emplaceINS_6vectorIN2EA6Nimble5Nexus21NimbleCppNexusPersonaENS_9allocatorIS5_EEEENS6_IS8_EEEE
};
