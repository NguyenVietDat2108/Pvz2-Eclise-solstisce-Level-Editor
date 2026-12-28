// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentTypeKey | VTable: 0x24bcad8 (8 virtual slots) | type_info 0x24bcb20 | sizeof: 0x90 (144 bytes)
// C++ name: PresentTypeKey
// Inheritance (RTTI primary bases): PresentTypeKey -> PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentTypeKey : public PresentType {
public:
    // Member Fields (12 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PopAnim; // +0x20 (PresentType :: std::string, default="")
    char* PopAnim_data; // +0x30 (PresentType::PopAnim.__data_ :: char*)
    void* Animation; // +0x38 (PresentType :: std::string, default="")
    char* Animation_data; // +0x48 (PresentType::Animation.__data_ :: char*)
    void* Image; // +0x50 (PresentType :: std::string, default="")
    char* Image_data; // +0x60 (PresentType::Image.__data_ :: char*)
    float Scale; // +0x68 (PresentType :: float, default=1)
    void* WorldName; // +0x70 (PresentTypeKey :: std::string, default="")
    char* WorldName_data; // +0x80 (PresentTypeKey::WorldName.__data_ :: char*)
    int32_t KeyCount; // +0x88 (PresentTypeKey :: long, default=1)

    // vtable[0] @ 0x12cfb1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PresentTypeKey_getRtClass_0x12cfa6c(this);
        // 0x12cfb1c..0x12cfb20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cfc5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cfc5c..0x12cfc64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d0ba0 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypeKey;
        if (((this->WorldName) & 1) != 0) {
            operator_delete@plt(this->WorldName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0c40;
            loc_12d0bf0: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0bf8: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0c00: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0bf0;
        loc_12d0c40:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0bf8;
        goto loc_12d0c00;
        // 0x12d0ba0..0x12d0c54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0c54 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypeKey;
        if (((this->WorldName) & 1) != 0) {
            operator_delete@plt(this->WorldName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0cfc;
            loc_12d0ca4: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0cac: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0cb4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0ca4;
        loc_12d0cfc:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0cac;
        goto loc_12d0cb4;
        // 0x12d0c54..0x12d0d10: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12cfe60 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        return sub_12407e4(vcall_2_1, &this->WorldName, this->KeyCount);
        // 0x12cfe60..0x12cfed0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa25cec (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cec..0xa25cf0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12407e4 (788 bytes, 197 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12407e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x290) - *(int64_t*)((char*)(arg0) + 0x288)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        x21 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x8 == 0) {
            loc_124082c: // loop header
            local_8 = 0;
            local_18 = 0;
            if (&local_8 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
            }
            local_20 = (int64_t)(((int32_t)(((((int32_t)x21) < 99) ? ((int32_t)x21) : 99))));
            if (x20 == *(int64_t*)((char*)(arg0) + 0x298)) goto loc_12409a8;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_8) & 1) != 0) goto loc_12409b8;
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
            goto loc_1240a18;
        }
        auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(v6_1);
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x27 = 0;
        x28 = (int64_t)(((int64_t)(x8) >> 5));
        do {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((x26 + (x27 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x27 << 5)))) >> 1) : *(int64_t*)((char*)((x26 + (x27 << 5))) + 0x8));
            x8 = (int64_t)((x26 + (x27 << 5)));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + (x27 << 5)))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x26 + (x27 << 5))));
            if (v7_1 == x23) {
                x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
                if ((((int32_t)x10) & 1) == 0) {
                    if (x23 == 0) goto loc_124094c;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_124093c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_124094c;
                }
                if (x23 == 0) goto loc_124094c;
                auto call_15_1 = memcmp@plt(x0, x24, x23);
                if (((int32_t)(call_15_1)) == 0) goto loc_124094c;
            }
            loc_124093c:
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x27));
        goto loc_124082c;
        loc_124094c:
        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)((x26 + (x27 << 5))) + 0x18))) + ((int32_t)x21)))) < 99) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x26 + (x27 << 5))) + 0x18))) + ((int32_t)x21)))) : 99);
        *(int32_t*)((char*)((x26 + (x27 << 5))) + 0x18) = ((int32_t)(v18_1));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ebcec();
        auto call_20_2 = sub_96c79c(*(int64_t*)(0x2513070), 0xa25cec);
        x0 = (int64_t)(call_20_2);
        loc_1240a7c:
        return x0;
        loc_12409a8:
        sub_1253dc8((arg0 + 648), &local_8);
        loc_1240a2c:
        sub_96c79c(*(int64_t*)(0x2513070), 0xa25cec);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_31_1 = operator_new@plt(232);
            sub_9ea554(call_31_1);
        }
        auto call_32_1 = sub_9ebcec();
        x0 = (int64_t)(call_32_1);
        if (((local_8) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_33_1);
        }
        goto loc_1240a7c;
        loc_12409b8:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1240a04;
                goto loc_1240a14;
            }
            auto call_26_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_26_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_26_1);
            loc_1240a04:
            memcpy@plt(x23, arg1, x21);
            loc_1240a14:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_1240a18:
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_20));
            *(int64_t*)((char*)(arg0) + 0x290) = (*(int64_t*)((char*)(arg0) + 0x290) + 32);
            goto loc_1240a2c;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x12407e4..0x1240af8: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (2 unwind)
    }

    // helper @ 0x1253dc8 (612 bytes, 153 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1253dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_1253fe8;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_1253e78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_1253e78:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_1253e84: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1253ff8;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1253efc;
                    goto loc_1253f0c;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_1253efc:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_1253f0c:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x21 + (x27 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1253fe8:
        x21 = 0;
        goto loc_1253e84;
        loc_1253ff8:
        throw_length_error_0x5ac64c(x23);
        // 0x1253dc8..0x125402c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x12cfa6c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeKey_getRtClass_0x12cfa6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd88) = call_2_1;
                auto call_2_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
                call_2_1->vfunc_8("PresentType", call_2_2, &PresentType_construct_0x12cef1c);
                PresentType_registerClass_0x12cef88();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
            }
            ((auto(*)(...))(x22))(x19, "PresentTypeKey", x2, &PresentTypeKey_construct_0x12cfb20);
            PresentTypeKey_registerClass_0x12cfb98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd98));
        }
        return x0;
        // 0x12cfa6c..0x12cfb1c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12cfb20 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PresentTypeKey_construct_0x12cfb20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)(call_0_1) = &vtable_PresentTypeKey;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 1;
        return call_0_1;
        // 0x12cfb20..0x12cfb98: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12cfb98 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeKey_registerClass_0x12cfb98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentTypeKey";
                auto vcall_2_1 = x0->vfunc_5(sp, &PresentTypeKey_buildSymbols_0x12cfc64, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cfb98..0x12cfc5c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cfc64 (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeKey_buildSymbols_0x12cfc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PresentTypeKey_getRtClass_0x12cfa6c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PresentTypeKey_getRtClass_0x12cfa6c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PresentType";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "WorldName";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, sp, 112, vcall_2_3);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 136, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12cfc64..0x12cfe60: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bcad8) ---
    //   [0] 0x12cfb1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cfc5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0ba0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d0c54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12cfe60  own implementation (rendered above); introduced by PresentType
};
