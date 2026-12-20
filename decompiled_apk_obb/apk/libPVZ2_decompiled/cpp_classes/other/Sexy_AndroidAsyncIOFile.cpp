// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidAsyncIOFile | VTable: 0x24e44a0 (13 virtual slots) | type_info 0x24e46a0
// C++ name: Sexy::AndroidAsyncIOFile
// Inheritance (RTTI primary bases): Sexy::AndroidAsyncIOFile -> Sexy::IFile
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidAsyncIOFile : public Sexy_IFile {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int32_t i32_1c; // +0x1c
    uint8_t u8_20; // +0x20
    uint8_t u8_21; // +0x21
    int32_t i32_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int32_t i32_64; // +0x64
    int32_t i32_68; // +0x68
    int32_t i32_70; // +0x70

    // vtable[0] @ 0x1689770 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->vtable = &vtable_Sexy_AndroidAsyncIOFile;
        x8 = (int64_t)(&vtable_Sexy_AndroidAsyncIOFile);
        if (((int32_t)(this->u8_8)) != 0) {
            free@plt(this->ptr_10);
            x8 = (int64_t)(this->vtable);
        }
        auto vcall_2_1 = this->vfunc_8();
        return vcall_2_1;
        // 0x1689770..0x16897c0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x16897c0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        this->vtable = &vtable_Sexy_AndroidAsyncIOFile;
        x8 = (int64_t)(&vtable_Sexy_AndroidAsyncIOFile);
        if (((int32_t)(this->u8_8)) != 0) {
            free@plt(this->ptr_10);
            x8 = (int64_t)(this->vtable);
        }
        this->vfunc_8();
        return operator_delete@plt(this);
        // 0x16897c0..0x1689814: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1689814 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_20)) != 0) {
            x0 = 1;
        } else {
            if (((int32_t)(this->u8_21)) != 0) {
                x0 = 0;
            } else {
                this->vfunc_4() /* Sexy::AndroidAsyncIOFile::vfunc_4 */;
                x0 = (int64_t)((((int32_t)(this->u8_20)) != 0));
            }
        }
        return x0;
        // 0x1689814..0x168986c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168986c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->u8_20)) != 0) {
            x0 = 1;
        } else {
            if (((int32_t)(this->u8_21)) != 0) {
                x0 = 0;
            } else {
                this->vfunc_4() /* Sexy::AndroidAsyncIOFile::vfunc_4 */;
                x0 = (int64_t)((((int32_t)(this->u8_21)) != 0));
            }
        }
        return x0;
        // 0x168986c..0x16898c4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16898c4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_20)) == 0) {
            if (((int32_t)(this->u8_21)) == 0) {
                auto call_2_1 = sub_168c860((this + 40));
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)((this + 40));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((int32_t)(((int32_t)(x0)))) != 115) {
                    auto call_3_1 = sub_168c888(x20);
                    x0 = (int64_t)(call_3_1);
                    x8 = 1;
                    if (((int32_t)x21) != 0) {
                        this->u8_21 = ((int32_t)x8);
                    } else {
                        this->u8_20 = ((int32_t)x8);
                    }
                }
            }
        }
        return x0;
        // 0x16898c4..0x168992c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168992c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_20)) != 0) {
        } else {
            loc_1689960:
            if (((int32_t)(this->u8_21)) == 0) goto loc_1689948;
        }
        do {
            return (((int32_t)(this->u8_21)) == 0);
            loc_1689948: // loop header
            this->vfunc_4() /* Sexy::AndroidAsyncIOFile::vfunc_4 */;
        } while (((int32_t)(this->u8_20)) != 0);
        goto loc_1689960;
        // 0x168992c..0x1689980: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1689980 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_10;
        // 0x1689980..0x1689988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1689988 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_1c;
        // 0x1689988..0x1689990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1689990 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->i32_28);
        if (((int32_t)(x0)) != -1) {
            auto call_1_1 = close@plt();
            this->i32_28 = -1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1689990..0x16899c4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16899c4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_11() /* Sexy::AndroidAsyncIOFile::vfunc_11 */;
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(x0)) != 1) {
            this->i32_64 = ((int32_t)(arg1));
        }
        return x0;
        // 0x16899c4..0x16899fc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16899fc (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_11() /* Sexy::AndroidAsyncIOFile::vfunc_11 */;
        if (((int32_t)(vcall_0_1)) == 1) {
            x0 = 0;
        } else {
            this->u8_21 = 0;
            this->i32_68 = ((int32_t)(arg2));
            this->ptr_30 = arg1;
            this->ptr_38 = arg2;
            this->ptr_40 = (((int32_t)(this->i32_64)) + ((int32_t)(this->i32_70)));
            this->ptr_50 = this->ptr_58;
            auto call_2_1 = sub_168c844((this + 40));
            if (((int32_t)(call_2_1)) != 0) {
                this->u8_21 = 1;
                x0 = 0;
            } else {
                this->i32_64 = ((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)(arg2)))));
                x0 = 1;
            }
        }
        return x0;
        // 0x16899fc..0x1689a94: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1689a94 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        if (((int32_t)(this->i32_68)) != 0) {
            if (((int32_t)(this->u8_21)) == 0) goto loc_1689ac8;
            loc_1689ab8: // loop header
            x0 = 2;
            goto loc_1689b08;
        }
        x0 = 0;
        loc_1689b08:
        return x0;
        loc_1689ac8:
        auto call_4_1 = sub_168c860((this + 40));
        x20 = (int64_t)((this + 40));
        x21 = (int64_t)(((int32_t)(call_4_1)));
        if (((int32_t)(x21)) == 115) {
            x0 = 1;
        } else {
            sub_168c888(x20);
            if (((int32_t)x21) != 0) {
                this->u8_21 = 1;
                goto loc_1689ab8;
            }
            this->i32_68 = 0;
            x0 = 0;
        }
        goto loc_1689b08;
        // 0x1689a94..0x1689b18: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1689b18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x800;
        // 0x1689b18..0x1689b20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x168bd78 (172 bytes, 43 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168bd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 112));
        auto call_0_2 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_2) + 0x8) = (arg0 + 256);
        *(int64_t*)((char*)(call_0_2) + 0x10) = arg1;
        *(int64_t*)(call_0_2) = *(int64_t*)((char*)(arg0) + 0x100);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x100)) + 0x8) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x100) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = (*(int64_t*)((char*)(arg0) + 0x110) + 1);
        pthread_mutex_lock@plt((arg0 + 152));
        *(int32_t*)((char*)(arg0) + 0xf0) = 1;
        pthread_cond_signal@plt((arg0 + 192));
        pthread_mutex_unlock@plt((arg0 + 152));
        pthread_mutex_unlock@plt((arg0 + 112));
        return 0;
        // 0x168bd78..0x168be24: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x168c844 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168c844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x20) = 4.6683907458e-313;
        return sub_168bd78(*(int64_t*)((char*)(arg0) + 0x28), arg0);
        // 0x168c844..0x168c860: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168c860 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168c860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)((arg0 + 32));
        loc_168c86c:
        x0 = (int64_t)(*(int32_t*)(x8));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
            if (((int32_t)(excl_3_1)) != ((int32_t)x0)) goto loc_168c868;
            *(volatile uint32_t*)(x8) = ((int32_t)x0);
        } while (0 != 0);
        return x0;
        loc_168c868: // loop header
        goto loc_168c86c;
        // 0x168c860..0x168c888: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x168c888 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168c888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)((arg0 + 36));
        loc_168c894:
        x0 = (int64_t)(((int32_t)(*(int32_t*)(x8))));
        x9 = (int64_t)(*(int32_t*)(x8));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x8);
            if (((int32_t)(excl_3_1)) != ((int32_t)x9)) goto loc_168c890;
            *(volatile uint32_t*)(x8) = ((int32_t)x9);
        } while (0 != 0);
        return x0;
        loc_168c890: // loop header
        goto loc_168c894;
        // 0x168c888..0x168c8b4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24e44a0) ---
    //   [0] 0x1689770  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [1] 0x16897c0  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile; deleting destructor (calls operator delete)
    //   [2] 0x1689814  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [3] 0x168986c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [4] 0x16898c4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [5] 0x168992c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [6] 0x1689980  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [7] 0x1689988  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [8] 0x1689990  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [9] 0x16899c4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [10] 0x16899fc  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [11] 0x1689a94  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
    //   [12] 0x1689b18  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFile
};
