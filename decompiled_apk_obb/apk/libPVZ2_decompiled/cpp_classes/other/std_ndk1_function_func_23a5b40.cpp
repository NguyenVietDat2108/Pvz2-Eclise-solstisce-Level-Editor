// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE | VTable: 0x23a5af8 (9 virtual slots) | type_info 0x23a5b40
// C++ name: std::__ndk1::__function::__func<DangerRoomObstaclePlacer::SetMetaDataFromGridMap(BoardGridMapProps const&, DangerRoomBoardGridType, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_1, std::__ndk1::allocator<DangerRoomObstaclePlacer::SetMetaDataFromGridMap(BoardGridMapProps const&, DangerRoomBoardGridType, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&)::$_1>, void (int, int)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE -> NSt6__ndk110__function6__baseIFviiEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_std_ndk1_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_1_void_int_int : public std_function_base_F_void_int32_t_int32_t {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x875abc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_std_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_void_int_int;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x875abc..0x875ae0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x875ae0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_std_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_void_int_int;
        this->vtable = (v0_1 + 16);
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x875ae0..0x875b20: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x875b20 (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_std_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_void_int_int;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int32_t*)((char*)(call_0_1) + 0x10) = ((int32_t)(this->i32_10));
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        x0 = (int64_t)((call_0_1 + 0x18));
        x8 = (int64_t)((this + 0x18));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_875c04;
            x21 = (int64_t)(this->ptr_28);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x18) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x19 + 25));
                if (x20 != 0) goto loc_875bd8;
                goto loc_875be8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x20;
            *(int64_t*)((char*)(x19) + 0x28) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_875bd8:
            memcpy@plt(x22, x21, x20);
            loc_875be8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_875c04:
        throw_length_error_0x5ac64c();
        // 0x875b20..0x875c1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x875c1c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_std_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_void_int_int;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x18)) = 0;
        *(int32_t*)((char*)((arg1 + 0x18)) - 0x8) = ((int32_t)(this->i32_10));
        *(int64_t*)((char*)((arg1 + 0x18)) - 0x10) = this->ptr_8;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x18));
        x19 = (int64_t)((arg1 + 0x18));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x18)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_875cf0;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_875cc8;
                goto loc_875cd8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x20) = x20;
            *(int64_t*)((char*)(arg1) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x18) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_875cc8:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_875cd8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_875cf0:
        throw_length_error_0x5ac64c(arg1);
        // 0x875c1c..0x875cf8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x875cf8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x875cf8..0x875d0c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x875d0c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x875d0c..0x875d3c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x875d3c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_874434(this->ptr_8, *(int32_t*)(arg1), *(int32_t*)(arg2), this->i32_10, (this + 24));
        // 0x875d3c..0x875d58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x875d58 (28 bytes, 7 instructions)
    // strings: ["ZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEE3$_1"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNSt6__ndk112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEE3$_1") ? (this + 8) : 0);
        return v0_1;
        // 0x875d58..0x875d74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x875d74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x875d74..0x875d80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x874434 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = *(int64_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)));
        x24 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)));
        x25 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x26 = (int64_t)(v0_1);
        if (x26 != 0) {
            x25 = (int64_t)(((x23 + (arg2 * 24)) + 8));
            loc_874490: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_874488;
                goto loc_874508;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_8744c4;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_8744c4;
            x26 = (int64_t)(x8);
            goto loc_874490;
        }
        x26 = (int64_t)(x25);
        loc_8744c4:
        x22 = (int64_t)(*(int64_t*)(x25));
        if (x22 == 0) {
            loc_8744cc: // loop header
            auto call_11_1 = operator_new@plt(64);
            *(int32_t*)((char*)(call_11_1) + 0x20) = ((int32_t)x21);
            *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = x26;
            *(int64_t*)(x25) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
            x22 = (int64_t)(call_11_1);
            if (x8 != 0) {
                *(int64_t*)(x24) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)((x23 + (x20 * 24))) + 0x8));
            *(int64_t*)((char*)((x23 + (x20 * 24))) + 0x10) = (*(int64_t*)((char*)((x23 + (x20 * 24))) + 0x10) + 1);
        }
        loc_874538:
        x0 = (int64_t)((x22 + 40));
        if (x0 != arg4) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_18_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v18_1);
            x0 = (int64_t)(call_18_2);
        }
        return x0;
        loc_874488: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_874490;
        loc_874508:
        x22 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x22 == 0) {
            goto loc_8744cc;
        }
        goto loc_874538;
        // 0x874434..0x874578: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23a5af8) ---
    //   [0] 0x875abc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE; deleting destructor (calls operator delete)
    //   [1] 0x875ae0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE; deleting destructor (calls operator delete)
    //   [2] 0x875b20  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE; deleting destructor (calls operator delete)
    //   [3] 0x875c1c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
    //   [4] 0x875cf8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
    //   [5] 0x875d0c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
    //   [6] 0x875d3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
    //   [7] 0x875d58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
    //   [8] 0x875d74  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN24DangerRoomObstaclePlacer22SetMetaDataFromGridMapERK17BoardGridMapProps23DangerRoomBoardGridTypeRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_1NSA_ISF_EEFviiEEE
};
