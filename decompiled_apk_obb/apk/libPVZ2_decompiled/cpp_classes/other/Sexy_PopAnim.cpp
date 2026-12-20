// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::PopAnim | VTable: 0x24de480 (7 virtual slots) | type_info 0x24de4c0
// C++ name: Sexy::PopAnim
// Inheritance (RTTI primary bases): Sexy::PopAnim -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_PopAnim : public Sexy_BaseResource {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x15407e0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_154076c(this);
        // 0x15407e0..0x15407e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1540854 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1540854..0x154085c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1540cfc (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_PopAnim;
        sub_15409d8(this);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        this->vtable = &vtable_Sexy_BaseResource;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1540cfc..0x1540d80: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1540d80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_PopAnim_vfunc_2_0x1540cfc(this);
        return operator_delete@plt(this);
        // 0x1540d80..0x1540da4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x15406e0 (140 bytes, 35 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15406e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (((int32_t)(((uint64_t)((x8 - x0)) >> 6))) >= 1) {
            x21 = 0;
            x22 = 8;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + x22));
                if (x20 != 0) {
                    sub_15406e0(x20);
                    operator_delete@plt(x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                }
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 64));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x0)) >> 6))))));
        }
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x15406e0..0x154076c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x15409d8 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15409d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153bc90(&local_8, 1);
        *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)((char*)(arg0) + 0xa0) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x22 = 1;
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x80));
            if (((int32_t)(x8)) != 0) {
                *(int32_t*)((char*)(x20) + 0x80) = ((int32_t)((((int32_t)x8) - 1)));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x24 != x23) {
                    x25 = 0;
                    x26 = (int64_t)((x23 - x24));
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)((x24 + x25)) - 0x20));
                        x27 = (int64_t)((x24 + x25));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x27) - 0x18) = x0;
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) - 0x38));
                        if (x0 != 0) {
                            *(int64_t*)((char*)((x24 + x25)) - 0x30) = x0;
                            operator_delete@plt(x0);
                        }
                        sub_5ac5a0(((x24 + x25) - 80), *(int64_t*)((char*)((x24 + x25)) - 0x48));
                        auto call_9_2 = sub_1547938(((x24 + x25) - 112));
                        x0 = (int64_t)(call_9_2);
                        x27 = (int64_t)((x24 + x25));
                        if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x88))) & 1) != 0) {
                            auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x27) - 0x78));
                            x0 = (int64_t)(call_10_1);
                        }
                        x25 = (int64_t)((x25 - 144));
                    } while (x26 != x25);
                    *(int64_t*)((char*)(x20) + 0x10) = x23;
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                    if (x20 != 0) goto loc_1540acc;
                    goto loc_1540adc;
                }
                *(int64_t*)((char*)(x20) + 0x10) = x23;
                loc_1540acc:
                sub_1540da4(x20);
                auto call_15_2 = operator_delete@plt(x20);
                x0 = (int64_t)(call_15_2);
            }
        }
        loc_1540adc:
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb1) = ((int32_t)x22);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            sub_15406e0(x20);
            auto call_17_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_17_2);
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        return x0;
        // 0x15409d8..0x1540b34: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1540da4 (328 bytes, 82 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1540da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x78) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x60) = x0;
                operator_delete@plt(x0);
            }
            sub_5ac5a0((x20 + 64), *(int64_t*)((char*)(x20) + 0x48));
            sub_1547938((x20 + 32));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x18));
            }
            operator_delete@plt(x20);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_1540e40;
            loc_1540e1c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x20 != 0) goto loc_1540e50;
            loc_1540e24: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != 0) goto loc_1540e98;
            goto loc_1540ed8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_1540e1c;
        loc_1540e40:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 == 0) goto loc_1540e24;
        loc_1540e50:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 80));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1540e88;
        }
        x0 = (int64_t)(x20);
        loc_1540e88:
        *(int64_t*)((char*)(arg0) + 0x40) = x20;
        operator_delete@plt(x0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != 0) {
            loc_1540e98:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                goto loc_1540ed0;
            }
            x0 = (int64_t)(x20);
            loc_1540ed0:
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            operator_delete@plt(x0);
        }
        loc_1540ed8:
        return sub_1547870((arg0 + 8));
        // 0x1540da4..0x1540eec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1547870 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1547870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_154791c;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)((x21 + x22)) - 0x20));
                x24 = (int64_t)((x21 + x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x24) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x38));
                if (x0 != 0) {
                    *(int64_t*)((char*)((x21 + x22)) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                sub_5ac5a0(((x21 + x22) - 80), *(int64_t*)((char*)((x21 + x22)) - 0x48));
                sub_1547938(((x21 + x22) - 112));
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x78));
                }
                x22 = (int64_t)((x22 - 144));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1547920;
        }
        return x0;
        loc_154791c:
        x0 = (int64_t)(x20);
        loc_1547920:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1547870..0x1547938: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1547938 (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1547938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_1547a00;
            do {
                x22 = (int64_t)((x21 - 56));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                            }
                            x25 = (int64_t)((x24 - 48));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_15479bc;
                    }
                    x0 = (int64_t)(x23);
                    loc_15479bc:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1547a04;
        }
        return x0;
        loc_1547a00:
        x0 = (int64_t)(x20);
        loc_1547a04:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1547938..0x1547a20: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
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
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24de480) ---
    //   [0] 0x15407e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1540854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1540cfc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1540d80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
