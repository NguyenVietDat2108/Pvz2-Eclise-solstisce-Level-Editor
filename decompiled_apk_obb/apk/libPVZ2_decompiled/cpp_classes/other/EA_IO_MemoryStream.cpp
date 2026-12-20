// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::IO::MemoryStream | VTable: 0x24e5fb8 (16 virtual slots) | type_info 0x24e6060
// C++ name: EA::IO::MemoryStream
// Inheritance (RTTI primary bases): EA::IO::MemoryStream -> EA::IO::IStream
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_IO_MemoryStream : public EA_IO_IStream {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    float f32_4c; // +0x4c
    float f32_50; // +0x50

    // vtable[0] @ 0x16cca1c (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        this->vtable = &vtable_EA_IO_MemoryStream;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_8);
        if (x0->ptr_8 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x18));
            if (((int32_t)(x8)) < 2) goto loc_16cca60;
            *(int32_t*)((char*)(x19) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
        }
        return x0;
        loc_16cca60:
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x1c))) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x19) + 0x10), 0);
        }
        return x19->vfunc_1();
        // 0x16cca1c..0x16cca98: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x16cc99c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        this->vtable = &vtable_EA_IO_MemoryStream;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
            if (((int32_t)(x8)) >= 2) {
                *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x20) + 0x10), 0);
                }
                x20->vfunc_1();
            }
        }
        return operator_delete@plt(this);
        // 0x16cc99c..0x16cca1c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x16cd4f4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) + 1)));
        return ((int32_t)((((int32_t)(this->i32_28)) + 1)));
        // 0x16cd4f4..0x16cd508: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16ccfac (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->i32_28 = ((int32_t)((((int32_t)(this->i32_28)) - 1)));
        x0 = (int64_t)((((int32_t)(this->i32_28)) - 1));
        if (x0 == 0) {
            this->i32_28 = 1;
            x8 = (int64_t)(this->vtable);
            if (this->ptr_18 != 0) {
                ((auto(*)(...))(*(int64_t*)(x8)))(this);
                ((RtObject*)(this->ptr_18))->vfunc_4(this, 88);
            } else {
                this->vfunc_1();
            }
            x0 = 0;
        }
        return x0;
        // 0x16ccfac..0x16cd024: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16cd508 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x347223d2;
        // 0x16cd508..0x16cd514: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16cd514 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 3;
        // 0x16cd514..0x16cd51c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16cd51c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x16cd51c..0x16cd524: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x16cd524 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
            if (((int32_t)(x8)) >= 2) {
                *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x20) + 0x10), 0);
                }
                x20->vfunc_1();
            }
        }
        this->ptr_8 = 0;
        this->ptr_38 = 0;
        this->ptr_40 = 0;
        this->ptr_30 = 0;
        return 1;
        // 0x16cd524..0x16cd59c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16cd59c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_30;
        // 0x16cd59c..0x16cd5a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16cd0dc (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(this->ptr_30);
        if (x8 == arg1) {
            loc_16cd0fc: // loop header
            x0 = 1;
        } else {
            if (((int32_t)(this->u8_48)) != 0) {
                if ((uint64_t)(x8) > (uint64_t)(arg1)) {
                    this->ptr_30 = arg1;
                    if ((uint64_t)(this->ptr_40) <= (uint64_t)(arg1)) goto loc_16cd0fc;
                    this->ptr_40 = arg1;
                    goto loc_16cd0fc;
                }
                auto call_6_1 = sub_16cd154(this, arg1);
                if (((call_6_1) & 1) != 0) {
                    this->ptr_30 = arg1;
                    goto loc_16cd0fc;
                }
            }
            x0 = 0;
        }
        return x0;
        // 0x16cd0dc..0x16cd154: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16cd2d0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 2) {
            if (((int32_t)x1) != 0) {
                return 0;
            }
            return *(int64_t*)((char*)(x0) + 0x40);
        }
        return (*(int64_t*)((char*)(x0) + 0x40) - *(int64_t*)((char*)(x0) + 0x30));
        // 0x16cd2d0..0x16cd2fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x16cd2fc (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(this->ptr_40);
        if (((int32_t)(x2)) != 0) {
            if (((int32_t)x2) != 2) {
                x8 = (int64_t)(x20);
                if (((int32_t)x2) != 1) goto loc_16cd340;
                x1 = (int64_t)((x20 + x1));
                goto loc_16cd338;
            }
            x1 = (int64_t)((this->ptr_30 + x1));
        }
        loc_16cd338:
        this->ptr_40 = x1;
        x8 = (int64_t)(x1);
        loc_16cd340:
        x9 = (int64_t)(this->ptr_30);
        if ((uint64_t)(x8) > (uint64_t)(x9)) {
            if (((int32_t)(this->u8_48)) == 0) goto loc_16cd378;
            if ((uint64_t)((x8 + 1)) > (uint64_t)(this->ptr_38)) {
                auto call_9_1 = sub_16cd154(this);
                if (((call_9_1) & 1) == 0) goto loc_16cd384;
            }
        }
        x0 = 1;
        loc_16cd38c:
        return x0;
        loc_16cd378:
        this->ptr_40 = x9;
        x0 = 0;
        goto loc_16cd38c;
        loc_16cd384:
        this->ptr_40 = x20;
        x0 = 0;
        goto loc_16cd38c;
        // 0x16cd2fc..0x16cd398: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x16cd5a4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this->ptr_30 - this->ptr_40);
        // 0x16cd5a4..0x16cd5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x16cd3b0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            x8 = (int64_t)(this->ptr_40);
            x9 = (int64_t)((this->ptr_30 - this->ptr_40));
            if ((this->ptr_30 - x8) != 0) {
                memcpy@plt(x1, (*(int64_t*)((char*)(this->ptr_8) + 0x10) + x8), (((uint64_t)(x9) < (uint64_t)(x2)) ? x9 : x2));
                this->ptr_40 = (this->ptr_40 + (((uint64_t)(x9) < (uint64_t)(x2)) ? x9 : x2));
                x20 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x2)) ? x9 : x2));
                goto loc_16cd40c;
            }
        }
        x20 = 0;
        loc_16cd40c:
        return x20;
        // 0x16cd3b0..0x16cd41c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x16cd5b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x16cd5b4..0x16cd5bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x16cd41c (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        float s1 = 0.0f;
        if (arg2 != 0) {
            x8 = (int64_t)(this->ptr_40);
            x9 = (int64_t)(this->ptr_38);
            x22 = (int64_t)((this->ptr_40 + arg2));
            if ((uint64_t)((x8 + arg2)) <= (uint64_t)(x9)) goto loc_16cd490;
            if (((int32_t)(this->u8_48)) == 0) goto loc_16cd4a8;
            s1 = (float)(simd_scvtf(this->f32_50)); // 0x16cd464
            auto v3_1 = (((uint64_t)(x22) > (uint64_t)(((uint64_t)(((this->f32_4c * ((float)((uint64_t)(x9)))) + s1))))) ? x22 : ((uint64_t)(((this->f32_4c * ((float)((uint64_t)(x9)))) + s1))));
            auto call_3_2 = sub_16cd154(this, v3_1, ((this->f32_4c * ((float)((uint64_t)(x9)))) + s1), s1, ((float)((uint64_t)(x9))));
            if (((call_3_2) & 1) == 0) goto loc_16cd4ec;
            x8 = (int64_t)(this->ptr_40);
            goto loc_16cd49c;
        }
        x0 = 1;
        loc_16cd4dc: // loop header
        return x0;
        loc_16cd490:
        if ((uint64_t)(this->ptr_30) < (uint64_t)(x22)) {
            loc_16cd49c:
            this->ptr_30 = x22;
        }
        x22 = (int64_t)(arg2);
        loc_16cd4b0:
        memcpy@plt((*(int64_t*)((char*)(this->ptr_8) + 0x10) + x8), arg1, x22);
        this->ptr_40 = (this->ptr_40 + x22);
        x0 = (int64_t)((x22 == arg2));
        goto loc_16cd4dc;
        loc_16cd4a8:
        x22 = (int64_t)((this->ptr_30 - x8));
        goto loc_16cd4b0;
        loc_16cd4ec:
        x0 = 0;
        goto loc_16cd4dc;
        // 0x16cd41c..0x16cd4f4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16cd154 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16cd154(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x8 = (int64_t)(this->ptr_8);
        if (x8 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x22 != 0) goto loc_16cd188;
        }
        x22 = (int64_t)(this->ptr_10);
        if (x22 != 0) {
            loc_16cd188:
            if (arg1 == 0) goto loc_16cd288;
            loc_16cd18c: // loop header
            auto call_4_1 = sub_16cd6b0(32, x22, ((this->ptr_20 == 0) ? "EAIO/EAStreamMemory/ptr" : this->ptr_20));
            *(int64_t*)(call_4_1) = &vtable_EA_IO_SharedPointer;
            x0 = (int64_t)(x22);
            x21 = (int64_t)(call_4_1);
            x24 = (int64_t)(this->ptr_20);
            if (x0 == 0) {
                auto call_5_1 = sub_179fb80();
                x0 = (int64_t)(call_5_1);
            }
            *(int64_t*)((char*)(x21) + 0x8) = x0;
            auto vcall_6_1 = x0->vfunc_2(arg1, ((x24 == 0) ? "EAIO/EAStreamMemory/data" : x24), 0);
            *(int64_t*)((char*)(x21) + 0x10) = vcall_6_1;
            *(uint8_t*)((char*)(x21) + 0x1c) = 1;
            *(int32_t*)((char*)(x21) + 0x18) = 1;
            x22 = (int64_t)(this->ptr_8);
            if (x22 == 0) {
                loc_16cd294:
                this->ptr_8 = x21;
                this->ptr_38 = arg1;
                return 1;
            }
            loc_16cd214: // loop header
            if (x21 != 0) {
                memcpy@plt(*(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x22) + 0x10), (((uint64_t)(this->ptr_38) > (uint64_t)(arg1)) ? arg1 : this->ptr_38));
                x22 = (int64_t)(this->ptr_8);
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x18));
            if (((int32_t)(x8)) >= 2) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
                goto loc_16cd294;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(x22) + 0x8)))->vfunc_4(*(int64_t*)((char*)(x22) + 0x10), 0);
            }
            x22->vfunc_1();
            goto loc_16cd294;
        }
        auto call_14_1 = sub_179fb80();
        x22 = (int64_t)(call_14_1);
        if (arg1 != 0) goto loc_16cd18c;
        loc_16cd288:
        x21 = 0;
        x22 = (int64_t)(this->ptr_8);
        if (x22 != 0) goto loc_16cd214;
        goto loc_16cd294;
        // 0x16cd154..0x16cd2d0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x16cd6b0 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cd6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = sub_179fb80();
            x19 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = x19->vfunc_3((arg0 + 16), arg2, 0, 8, 16);
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            *(int64_t*)(x0) = x19;
            x0 = (int64_t)((x0 + 0x10));
        }
        return x0;
        // 0x16cd6b0..0x16cd714: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16cd7fc (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cd7fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((x8 - 0x10))))->vfunc_4((x8 - 0x10), 0);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x16cd7fc..0x16cd830: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x179fb80 (44 bytes, 11 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179fb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f3f0));
        if (x0 == 0) {
            auto call_1_1 = sub_16ba650();
            *(int64_t*)(&g_data_0x260f3f0) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x179fb80..0x179fbac: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24e5fb8) ---
    //   [0] 0x16cca1c  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [1] 0x16cc99c  own implementation (rendered above); introduced by EA::IO::MemoryStream; deleting destructor (calls operator delete)
    //   [2] 0x16cd4f4  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [3] 0x16ccfac  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [4] 0x16cd508  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [5] 0x16cd514  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [6] 0x16cd51c  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [7] 0x16cd524  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [8] 0x16cd59c  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [9] 0x16cd0dc  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [10] 0x16cd2d0  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [11] 0x16cd2fc  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [12] 0x16cd5a4  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [13] 0x16cd3b0  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [14] 0x16cd5b4  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [15] 0x16cd41c  own implementation (rendered above); introduced by EA::IO::MemoryStream
};
